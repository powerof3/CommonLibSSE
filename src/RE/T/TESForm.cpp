#include "RE/T/TESForm.h"

#include "RE/B/BGSDefaultObjectManager.h"
#include "RE/B/BGSKeywordForm.h"
#include "RE/F/FormTraits.h"
#include "RE/I/IObjectHandlePolicy.h"
#include "RE/I/InventoryEntryData.h"
#include "RE/T/TESFullName.h"
#include "RE/T/TESGlobal.h"
#include "RE/T/TESModel.h"
#include "RE/T/TESNPC.h"
#include "RE/T/TESObjectREFR.h"
#include "RE/T/TESRace.h"
#include "RE/V/VirtualMachine.h"

namespace RE
{
	std::int32_t TESForm::GetGoldValue() const
	{
		const auto obj = As<TESBoundObject>();
		if (obj) {
			const InventoryEntryData entry{ const_cast<TESBoundObject*>(obj), 1 };
			return entry.GetValue();
		} else {
			return -1;
		}
	}

	const char* TESForm::GetName() const
	{
		const auto fullName = As<TESFullName>();
		if (fullName) {
			const auto str = fullName->GetFullName();
			return str ? str : "";
		} else {
			return "";
		}
	}

	float TESForm::GetWeight() const
	{
		const auto survival = []() {
			const auto dobj = BGSDefaultObjectManager::GetSingleton();
			const auto survival = dobj ? dobj->GetObject<TESGlobal>(DEFAULT_OBJECT::kSurvivalModeEnabled) : nullptr;
			return survival ? survival->value == 1.0F : false;
		};

		const auto ref = As<TESObjectREFR>();
		const auto baseObj = ref ? ref->GetBaseObject() : nullptr;
		const auto form = baseObj ? baseObj : this;
		if (!survival() && (form->IsAmmo() || form->IsLockpick())) {
			return 0.0F;
		} else if (const auto weightForm = form->As<TESWeightForm>(); weightForm) {
			return weightForm->weight;
		} else if (form->Is(FormType::NPC)) {
			const auto npc = static_cast<const TESNPC*>(form);
			return npc->weight;
		} else {
			return -1.0F;
		}
	}

	bool TESForm::HasAnyKeyword(const std::function<bool(const BGSKeyword*)>& a_callback) const
	{
		const auto has_any_keyword = [&](const BGSKeywordForm* a_keywordForm) {
			return a_keywordForm && a_keywordForm->FindKeyword(a_callback) != nullptr;
		};

		const TESForm* base = this;
		if (const auto ref = AsReference()) {
			base = ref->GetObjectReference();
			if (!base) {
				return false;
			}
		}

		if (base->Is(FormType::NPC)) {
			const auto npc = static_cast<const TESNPC*>(base);
			return has_any_keyword(npc) || has_any_keyword(npc->GetRace());
		}

		return has_any_keyword(base->As<BGSKeywordForm>());
	}

	bool TESForm::HasKeywordByEditorID(std::string_view a_editorID) const
	{
		return HasAnyKeyword([&](const BGSKeyword* a_keyword) {
			return a_keyword->formEditorID == a_editorID;
		});
	}

	bool TESForm::HasKeywordByID(FormID a_formID) const
	{
		return HasAnyKeyword([&](const BGSKeyword* a_keyword) {
			return a_keyword->GetFormID() == a_formID;
		});
	}

	bool TESForm::HasKeywordContaining(std::string_view a_str) const
	{
		return HasAnyKeyword([&](const BGSKeyword* a_keyword) {
			return a_keyword->formEditorID.contains(a_str);
		});
	}

	bool TESForm::HasKeywordInArray(const std::vector<BGSKeyword*>& a_keywords, bool a_matchAll) const
	{
		const auto keywordForm = As<BGSKeywordForm>();
		if (!keywordForm) {
			return false;
		}

		bool hasKeyword = false;

		for (const auto& keyword : a_keywords) {
			if (hasKeyword = keyword && keywordForm->HasKeyword(keyword); hasKeyword != a_matchAll) {
				break;
			}
		}

		return hasKeyword;
	}

	bool TESForm::HasKeywordInList(BGSListForm* a_keywordList, bool a_matchAll) const
	{
		if (!a_keywordList) {
			return false;
		}

		const auto keywordForm = As<BGSKeywordForm>();
		if (!keywordForm) {
			return false;
		}

		bool hasKeyword = false;

		a_keywordList->ForEachForm([&](const TESForm* a_form) {
			const auto keyword = a_form->As<BGSKeyword>();
			if (hasKeyword = keyword && keywordForm->HasKeyword(keyword); hasKeyword != a_matchAll) {
				return BSContainer::ForEachResult::kStop;
			}
			return BSContainer::ForEachResult::kContinue;
		});

		return hasKeyword;
	}

	bool TESForm::HasVMAD() const
	{
		const auto vm = RE::BSScript::Internal::VirtualMachine::GetSingleton();
		if (!vm) {
			return false;
		}

		const auto policy = vm->GetObjectHandlePolicy();
		if (!policy) {
			return false;
		}

		const auto handle = policy->GetHandleForObject(GetFormType(), this);
		return handle != policy->EmptyHandle();
	}

	bool TESForm::HasWorldModel() const noexcept
	{
		return As<TESModel>() != nullptr;
	}

	bool TESForm::IsInventoryObject() const
	{
		switch (GetFormType()) {
		case FormType::Scroll:
		case FormType::Armor:
		case FormType::Book:
		case FormType::Ingredient:
		case FormType::Light:
		case FormType::Misc:
		case FormType::Apparatus:
		case FormType::Weapon:
		case FormType::Ammo:
		case FormType::KeyMaster:
		case FormType::AlchemyItem:
		case FormType::Note:
		case FormType::ConstructibleObject:
		case FormType::SoulGem:
		case FormType::LeveledItem:
			return true;
		default:
			return false;
		}
	}

	void TESForm::SetFile(TESFile* a_file)
	{
		using func_t = decltype(&TESForm::SetFile);
		static REL::Relocation<func_t> func{ RELOCATION_ID(14467, 14623) };
		return func(this, a_file);
	}

	void TESForm::SetPlayerKnows(bool a_known)
	{
		using func_t = decltype(&TESForm::SetPlayerKnows);
		static REL::Relocation<func_t> func{ RELOCATION_ID(14482, 14639) };
		return func(this, a_known);
	}
}
