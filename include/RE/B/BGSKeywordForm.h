#pragma once

#include "RE/B/BGSKeyword.h"
#include "RE/B/BSContainer.h"
#include "RE/B/BaseFormComponent.h"

namespace RE
{
	class BGSKeyword;

	class BGSKeywordForm : public BaseFormComponent
	{
	public:
		inline static constexpr auto RTTI = RTTI_BGSKeywordForm;
		inline static constexpr auto VTABLE = VTABLE_BGSKeywordForm;

		~BGSKeywordForm() override;  // 00

		// override (BaseFormComponent)
		void InitializeDataComponent() override;                // 01 - { return; }
		void ClearDataComponent() override;                     // 02
		void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

		// add
		virtual bool                      HasKeyword(const BGSKeyword* a_keyword) const;  // 04
		[[nodiscard]] virtual BGSKeyword* GetDefaultKeyword() const;                      // 05 - { return 0; }

		bool                                       AddKeyword(BGSKeyword* a_keyword);
		bool                                       AddKeywords(const std::vector<BGSKeyword*>& a_keywords);
		[[nodiscard]] bool                         ContainsKeywordString(std::string_view a_str) const;
		void                                       ForEachKeyword(const std::function<BSContainer::ForEachResult(BGSKeyword*)>& a_callback) const;
		[[nodiscard]] std::optional<BGSKeyword*>   GetKeywordAt(std::uint32_t a_idx) const;
		[[nodiscard]] std::optional<std::uint32_t> GetKeywordIndex(BGSKeyword* a_keyword) const;
		[[nodiscard]] std::uint32_t                GetNumKeywords() const;
		[[nodiscard]] bool                         HasKeywordByEditorID(std::string_view a_editorID) const;
		[[nodiscard]] bool                         HasKeywordByID(FormID a_formID) const;
		bool                                       RemoveKeyword(std::uint32_t a_index);
		bool                                       RemoveKeyword(BGSKeyword* a_keyword);
		bool                                       RemoveKeywords(const std::vector<BGSKeyword*>& a_keywords);

		template <std::ranges::forward_range R = std::initializer_list<std::string_view>>
			requires std::convertible_to<std::ranges::range_reference_t<R>, std::string_view>
		[[nodiscard]] bool HasAnyKeywordByEditorID(R&& a_editorIDs) const
		{
			bool result = false;
			ForEachKeyword([&](const BGSKeyword* a_keyword) {
				if (std::ranges::any_of(a_editorIDs, [&](const auto& editorID) { return a_keyword->formEditorID == static_cast<std::string_view>(editorID); })) {
					result = true;
					return BSContainer::ForEachResult::kStop;
				}
				return BSContainer::ForEachResult::kContinue;
			});
			return result;
		}

		// deprecated
		[[nodiscard, deprecated("Use HasKeywordByID instead")]] bool       HasKeywordID(FormID a_formID) const { return HasKeywordByID(a_formID); }
		[[nodiscard, deprecated("Use HasKeywordByEditorID instead")]] bool HasKeywordString(std::string_view a_editorID) const { return HasKeywordByEditorID(a_editorID); }

		// members
		BGSKeyword**  keywords;     // 08 - KWDA
		std::uint32_t numKeywords;  // 10 - KSIZ
		std::uint32_t pad14;        // 14

	private:
		void CopyKeywords(const std::vector<RE::BGSKeyword*>& a_copiedData);
	};
	static_assert(sizeof(BGSKeywordForm) == 0x18);
}
