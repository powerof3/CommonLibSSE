#pragma once

#include "RE/H/hkSerializableCinfo.h"

namespace RE
{
	struct hkShapeCinfo : public hkSerializableCinfo
	{
	public:
		// members
		std::uint32_t userData;  // 00
	};
	static_assert(sizeof(hkShapeCinfo) == 0x4);
}
