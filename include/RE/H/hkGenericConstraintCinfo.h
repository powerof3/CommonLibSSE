#pragma once

#include "RE/H/hkConstraintCinfo.h"

namespace RE
{
	struct hkGenericConstraintCinfo : public hkConstraintCinfo
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkGenericConstraintCinfo;
		inline static constexpr auto VTABLE = VTABLE_hkGenericConstraintCinfo;

		~hkGenericConstraintCinfo() override;  // 00

		// override (hkConstraintCinfo)
		void          CloneData(hkpConstraintData* a_data, NiCloningProcess& a_cloning) override;  // 01
		void          LoadBinary(NiStream& a_stream) override;                                     // 02
		void          SaveBinary(NiStream& a_stream) override;                                     // 03
		std::uint32_t CreateData() override;                                                       // 04 - { return 0x80; }
	};
	static_assert(sizeof(hkGenericConstraintCinfo) == 0x28);
}
