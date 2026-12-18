#pragma once

#include "RE/H/hkWorldObjectCinfo.h"
#include "RE/H/hkpMaterial.h"

namespace RE
{
	struct hkEntityCinfo : public hkWorldObjectCinfo
	{
	public:
		// members
		REX::TEnum<hkpMaterial::ResponseType, std::int8_t> collisionResponse;          // 28
		std::uint8_t                                       pad29;                      // 29
		std::uint16_t                                      contactPointCallbackDelay;  // 2A
		std::uint32_t                                      pad2C;                      // 2C
	};
	static_assert(sizeof(hkEntityCinfo) == 0x30);
}
