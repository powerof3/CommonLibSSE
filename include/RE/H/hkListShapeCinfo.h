#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkShapeCinfo.h"

namespace RE
{
	class hkpShape;

	class hkListShapeCinfo : public hkShapeCinfo
	{
	public:
		// members
		std::uint32_t          pad04;             // 04
		hkArray<hkpShape*>     shapes;            // 08
		hkArray<std::uint32_t> childFilterInfos;  // 18
	};
	static_assert(sizeof(hkListShapeCinfo) == 0x28);
}
