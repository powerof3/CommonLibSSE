#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkVector4.h"

namespace RE
{
	class hkbMirroredSkeletonInfo : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbMirroredSkeletonInfo;
		inline static constexpr auto VTABLE = VTABLE_hkbMirroredSkeletonInfo;

		~hkbMirroredSkeletonInfo() override;  // 00

		// members
		hkVector4             mirrorAxis;   // 10
		hkArray<std::int16_t> bonePairMap;  // 20
	};
	static_assert(sizeof(hkbMirroredSkeletonInfo) == 0x30);
}
