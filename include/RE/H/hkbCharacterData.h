#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkRefPtr.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkVector4.h"
#include "RE/H/hkbVariableInfo.h"

namespace RE
{
	class hkbCharacterStringData;
	class hkbFootIkDriverInfo;
	class hkbHandIkDriverInfo;
	class hkbMirroredSkeletonInfo;
	class hkbVariableValueSet;
	class hkpCharacterControllerCinfo;

	class hkbCharacterData : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbCharacterData;
		inline static constexpr auto VTABLE = VTABLE_hkbCharacterData;

		class CharacterControllerInfo
		{
		public:
			// members
			float                                 capsuleHeight;             // 00
			float                                 capsuleRadius;             // 04
			std::uint32_t                         collisionFilterInfo;       // 08
			std::uint32_t                         pad0C;                     // 0C
			hkRefPtr<hkpCharacterControllerCinfo> characterControllerCinfo;  // 10
		};
		static_assert(sizeof(CharacterControllerInfo) == 0x18);

		~hkbCharacterData() override;  // 00

		// members
		CharacterControllerInfo           characterControllerInfo;  // 10
		std::uint64_t                     pad28;                    // 28
		hkVector4                         modelUpMS;                // 30
		hkVector4                         modelForwardMS;           // 40
		hkVector4                         modelRightMS;             // 50
		hkArray<hkbVariableInfo>          characterPropertyInfos;   // 60
		hkArray<std::int32_t>             numBonesPerLod;           // 70
		hkRefPtr<hkbVariableValueSet>     characterPropertyValues;  // 80
		hkRefPtr<hkbFootIkDriverInfo>     footIkDriverInfo;         // 88
		hkRefPtr<hkbHandIkDriverInfo>     handIkDriverInfo;         // 90
		hkRefPtr<hkbCharacterStringData>  stringData;               // 98
		hkRefPtr<hkbMirroredSkeletonInfo> mirroredSkeletonInfo;     // A0
		float                             scale;                    // A8
		std::int16_t                      numHands;                 // AC
		std::int16_t                      numFloatSlots;            // AE
	};
	static_assert(sizeof(hkbCharacterData) == 0xB0);
}
