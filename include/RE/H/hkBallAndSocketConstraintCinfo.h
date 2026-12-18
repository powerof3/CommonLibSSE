#pragma once

#include "RE/H/hkConstraintCinfo.h"

namespace RE
{
	struct hkBallAndSocketConstraintCinfo : public hkConstraintCinfo
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkBallAndSocketConstraintCinfo;
		inline static constexpr auto VTABLE = VTABLE_hkBallAndSocketConstraintCinfo;

		~hkBallAndSocketConstraintCinfo() override;  // 00

		// override (hkConstraintCinfo)
		void          CloneData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
		void          LoadBinary(NiStream& a_stream) override;                                     // 02
		void          SaveBinary(NiStream& a_stream) override;                                     // 03
		std::uint32_t CreateData() override;                                                       // 04 - { return 0x70; }
	};
	static_assert(sizeof(hkBallAndSocketConstraintCinfo) == 0x28);
}
