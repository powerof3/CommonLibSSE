#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkRefPtr.h"
#include "RE/H/hkReferencedObject.h"

namespace RE
{
	class hkaMirroredSkeleton;
	class hkaSkeleton;
	class hkaSkeletonMapper;
	class hkbAnimationBindingSet;
	class hkbCharacterData;
	class hkbSymbolIdMap;

	class hkbCharacterSetup : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbCharacterSetup;
		inline static constexpr auto VTABLE = VTABLE_hkbCharacterSetup;

		~hkbCharacterSetup() override;  // 00

		// members
		hkArray<hkRefPtr<const hkaSkeletonMapper>> retargetingSkeletonMappers;        // 10
		hkRefPtr<const hkaSkeleton>                animationSkeleton;                 // 20
		hkRefPtr<const hkaSkeletonMapper>          ragdollToAnimationSkeletonMapper;  // 28
		hkRefPtr<const hkaSkeletonMapper>          animationToRagdollSkeletonMapper;  // 30
		hkRefPtr<hkbAnimationBindingSet>           animationBindingSet;               // 38
		hkRefPtr<hkbCharacterData>                 data;                              // 40
		mutable hkRefPtr<hkaMirroredSkeleton>      mirroredSkeleton;                  // 48
		hkRefPtr<hkbSymbolIdMap>                   characterPropertyIdMap;            // 50
	};
	static_assert(sizeof(hkbCharacterSetup) == 0x58);
}
