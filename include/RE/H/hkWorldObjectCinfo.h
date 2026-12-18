#pragma once

#include "RE/C/CFilter.h"
#include "RE/H/hkArray.h"
#include "RE/H/hkSerializableCinfo.h"
#include "RE/H/hkpWorldObject.h"

namespace RE
{
	class hkpShape;

	class hkWorldObjectCinfo : public hkSerializableCinfo
	{
	public:
		struct Property
		{
		public:
			// members
			std::uint64_t unk00;  // 00
		};
		static_assert(sizeof(Property) == 0x8);

		// members
		CFilter                                                 collisionFilterInfo;  // 00
		std::uint32_t                                           pad04;                // 04
		const hkpShape*                                         shape;                // 08
		REX::TEnum<hkpWorldObject::BroadPhaseType, std::int8_t> broadPhaseType;       // 10
		std::uint8_t                                            pad11;                // 11
		std::uint16_t                                           pad12;                // 12
		std::uint32_t                                           pad14;                // 14
		hkArray<Property>                                       properties;           // 18
	};
	static_assert(sizeof(hkWorldObjectCinfo) == 0x28);
}
