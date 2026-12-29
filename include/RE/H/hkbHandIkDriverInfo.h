#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkQuaternion.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkStringPtr.h"
#include "RE/H/hkVector4.h"
#include "RE/H/hkbBlendingTransitionEffect.h"

namespace RE
{
	class hkbHandIkDriverInfo : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbHandIkDriverInfo;
		inline static constexpr auto VTABLE = VTABLE_hkbHandIkDriverInfo;

		class Hand
		{
		public:
			// members
			hkVector4     elbowAxisLS;              // 00
			hkVector4     backHandNormalLS;         // 10
			hkVector4     handOffsetLS;             // 20
			hkQuaternion  handOrientationOffsetLS;  // 30
			float         maxElbowAngleDegrees;     // 40
			float         minElbowAngleDegrees;     // 44
			std::int16_t  shoulderIndex;            // 48
			std::int16_t  shoulderSiblingIndex;     // 4A
			std::int16_t  elbowIndex;               // 4C
			std::int16_t  elbowSiblingIndex;        // 4E
			std::int16_t  wristIndex;               // 50
			bool          enforceEndPosition;       // 52
			bool          enforceEndRotation;       // 53
			std::uint32_t pad54;                    // 54
			hkStringPtr   localFrameName;           // 58
		};
		static_assert(sizeof(Hand) == 0x60);

		~hkbHandIkDriverInfo() override;  // 00

		// members
		hkArray<Hand>                           hands;           // 10
		hkbBlendingTransitionEffect::BlendCurve fadeInOutCurve;  // 20
		std::uint8_t                            pad21;           // 21
		std::uint16_t                           pad22;           // 22
		std::uint32_t                           pad24;           // 24
	};
	static_assert(sizeof(hkbHandIkDriverInfo) == 0x28);
}
