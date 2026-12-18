#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkQuaternion.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkVector4.h"

namespace RE
{
	class hkbFootIkDriverInfo : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbFootIkDriverInfo;
		inline static constexpr auto VTABLE = VTABLE_hkbFootIkDriverInfo;

		class Leg
		{
		public:
			// members
			hkQuaternion  prevAnkleRotLS;            // 00
			hkVector4     kneeAxisLS;                // 10
			hkVector4     footEndLS;                 // 20
			float         footPlantedAnkleHeightMS;  // 30
			float         footRaisedAnkleHeightMS;   // 34
			float         maxAnkleHeightMS;          // 38
			float         minAnkleHeightMS;          // 3C
			float         maxKneeAngleDegrees;       // 40
			float         minKneeAngleDegrees;       // 44
			float         maxAnkleAngleDegrees;      // 48
			std::int16_t  hipIndex;                  // 4C
			std::int16_t  kneeIndex;                 // 4E
			std::int16_t  ankleIndex;                // 50
			std::uint16_t pad52;                     // 52
			std::uint32_t pad54;                     // 54
			std::uint64_t pad58;                     // 58
		};
		static_assert(sizeof(Leg) == 0x60);

		~hkbFootIkDriverInfo() override;  // 00

		// members
		hkArray<Leg>  legs;                    // 10
		float         raycastDistanceUp;       // 20
		float         raycastDistanceDown;     // 24
		float         originalGroundHeightMS;  // 28
		float         verticalOffset;          // 2C
		std::uint32_t collisionFilterInfo;     // 30
		float         forwardAlignFraction;    // 34
		float         sidewaysAlignFraction;   // 38
		float         sidewaysSampleWidth;     // 3C
		bool          lockFeetWhenPlanted;     // 40
		bool          useCharacterUpVector;    // 41
		bool          isQuadrupedNarrow;       // 42
		std::uint8_t  pad43;                   // 43
		std::uint32_t pad44;                   // 44
	};
	static_assert(sizeof(hkbFootIkDriverInfo) == 0x48);
}
