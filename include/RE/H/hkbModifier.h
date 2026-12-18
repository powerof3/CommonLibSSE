#pragma once

#include "RE/H/hkbNode.h"

namespace RE
{
	class hkbGeneratorOutput;

	class hkbModifier : public hkbNode
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbModifier;
		inline static constexpr auto VTABLE = VTABLE_hkbModifier;

		~hkbModifier() override;  // 00

		// add
		virtual void Modify(const hkbContext& a_context, hkbGeneratorOutput& a_inOut);  // 17 - { userData |= 2; }
		virtual void Unk_18(void);                                                      // 18 - { return; }

		// members
		bool          enable;          // 48
		std::uint8_t  padModifier[3];  // 49
		std::uint32_t pad4C;           // 4C
	};
	static_assert(sizeof(hkbModifier) == 0x50);
}
