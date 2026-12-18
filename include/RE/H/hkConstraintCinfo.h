#pragma once

#include "RE/H/hkSerializableCinfo.h"
#include "RE/H/hkpConstraintInstance.h"

namespace RE
{
	class hkpConstraintData;
	class hkpEntity;
	class NiCloningProcess;
	class NiStream;

	struct hkConstraintCinfo : public hkSerializableCinfo
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkConstraintCinfo;
		inline static constexpr auto VTABLE = VTABLE_hkConstraintCinfo;

		virtual ~hkConstraintCinfo();  // 00

		// add
		virtual void          CloneData(hkpConstraintData* a_data, NiCloningProcess& a_cloning);  // 01
		virtual void          LoadBinary(NiStream& a_stream);                                     // 02
		virtual void          SaveBinary(NiStream& a_stream);                                     // 03
		virtual std::uint32_t CreateData();                                                       // 04 - { return 0; }

		// members
		hkpConstraintData*                                                   data;      // 08
		REX::TEnum<hkpConstraintInstance::ConstraintPriority, std::uint32_t> priority;  // 10
		std::uint32_t                                                        pad14;     // 14
		hkpEntity*                                                           entityA;   // 18
		hkpEntity*                                                           entityB;   // 20
	};
	static_assert(sizeof(hkConstraintCinfo) == 0x28);
}
