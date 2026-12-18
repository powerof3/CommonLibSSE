#pragma once

#include "RE/H/hkConstraintCinfo.h"

namespace RE
{
	struct hkMalleableConstraintCinfo : public hkConstraintCinfo
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkMalleableConstraintCinfo;
		inline static constexpr auto VTABLE = VTABLE_hkMalleableConstraintCinfo;

		~hkMalleableConstraintCinfo() override;  // 00

		// override (hkConstraintCinfo)
		void          CloneData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
		void          LoadBinary(NiStream& a_stream) override;                                     // 02
		void          SaveBinary(NiStream& a_stream) override;                                     // 03
		std::uint32_t CreateData() override;                                                       // 04 - { return 0x40; }
	};
	static_assert(sizeof(hkMalleableConstraintCinfo) == 0x28);
}
