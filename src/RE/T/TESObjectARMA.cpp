#include "RE/T/TESObjectARMA.h"

#include "RE/F/FormTraits.h"
#include "RE/T/TESNPC.h"
#include "RE/T/TESObjectARMO.h"
#include "RE/T/TESObjectREFR.h"
#include "RE/T/TESRace.h"

#include "REX/W32/BASE.h"

namespace RE
{
	bool TESObjectARMA::IsValidRace(TESRace* a_sourceRace) const
	{
		using func_t = decltype(&TESObjectARMA::IsValidRace);
		static REL::Relocation<func_t> func{ RELOCATION_ID(17359, 17757) };
		return func(this, a_sourceRace);
	}

	void TESObjectARMA::GetNodeName(char* a_dstBuff, const TESObjectREFR* a_refr, const TESObjectARMO* a_armor, float a_weightOverride)
	{
		assert(a_refr);

		float weight = 100.0F;
		auto  baseObj = a_refr->GetBaseObject();
		auto  npc = baseObj ? baseObj->As<TESNPC>() : nullptr;
		if (npc) {
			npc = npc->GetRootFaceNPC();
			weight = npc->weight;
		} else {
			weight = a_refr->GetWeight();
		}

		// Determines whether to factor weight into the name, -1 true, 1 false
		if (a_weightOverride >= 0.0F) {
			weight = a_weightOverride * 100.0F;
		}

		std::uint32_t sex = npc ? static_cast<std::uint32_t>(npc->GetSex()) : 0;
		sprintf_s(a_dstBuff, REX::W32::MAX_PATH, " (%08X)[%d]/ (%08X) [%2.0f%%]", GetFormID(), sex, a_armor->GetFormID(), weight);
	}
}
