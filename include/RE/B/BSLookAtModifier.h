#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkVector4.h"
#include "RE/H/hkbEventProperty.h"
#include "RE/H/hkbModifier.h"

namespace RE
{
	class BSLookAtModifierBoneData
	{
	public:
		// members
		std::int16_t  index;              // 00
		std::uint16_t pad02;              // 02
		std::uint32_t pad04;              // 04
		std::uint64_t pad08;              // 08
		hkVector4     fwdAxisLS;          // 10
		float         limitAngleDegrees;  // 20
		float         onGain;             // 24
		float         offGain;            // 28
		bool          enabled;            // 2C
		std::uint8_t  pad2D;              // 2D
		std::uint16_t pad2E;              // 2E
		hkVector4     currentFwdAxisLS;   // 30
	};
	static_assert(sizeof(BSLookAtModifierBoneData) == 0x40);

	class BSLookAtModifier : public hkbModifier
	{
	public:
		inline static constexpr auto RTTI = RTTI_BSLookAtModifier;
		inline static constexpr auto VTABLE = VTABLE_BSLookAtModifier;

		~BSLookAtModifier() override;  // 00

		// override (hkbModifier)
		const hkClass* GetClassType() const override;                                              // 01
		void           Activate(const hkbContext& a_context) override;                             // 04
		void           Update(const hkbContext& a_context, float a_timestep) override;             // 05 - { timeStep = a_timestep; }
		void           Deactivate(const hkbContext& a_context) override;                           // 07
		void           Unk_0A(void) override;                                                      // 0A
		void           Unk_0C(void) override;                                                      // 0C
		void           Modify(const hkbContext& a_context, hkbGeneratorOutput& a_inOut) override;  // 17

		// members
		bool                              lookAtTarget;                // 50
		std::uint8_t                      pad51;                       // 51
		std::uint16_t                     pad52;                       // 52
		std::uint32_t                     pad54;                       // 54
		hkArray<BSLookAtModifierBoneData> bones;                       // 58
		hkArray<BSLookAtModifierBoneData> eyeBones;                    // 68
		float                             limitAngleDegrees;           // 78
		float                             limitAngleThresholdDegrees;  // 7C
		bool                              continueLookOutsideOfLimit;  // 80
		std::uint8_t                      pad81;                       // 81
		std::uint16_t                     pad82;                       // 82
		float                             onGain;                      // 84
		float                             offGain;                     // 88
		bool                              useBoneGains;                // 8C
		std::uint8_t                      pad8D;                       // 8D
		std::uint16_t                     pad8E;                       // 8E
		hkVector4                         targetLocation;              // 90
		bool                              targetOutsideLimits;         // A0
		std::uint8_t                      padA1;                       // A1
		std::uint16_t                     padA2;                       // A2
		std::uint32_t                     padA4;                       // A4
		hkbEventProperty                  targetOutOfLimitEvent;       // A8
		bool                              lookAtCamera;                // B8
		std::uint8_t                      padB9;                       // B9
		std::uint16_t                     padBA;                       // BA
		float                             lookAtCameraX;               // BC
		float                             lookAtCameraY;               // C0
		float                             lookAtCameraZ;               // C4
		float                             timeStep;                    // C8
		bool                              ballBonesValid;              // CC
		std::uint8_t                      padCD;                       // CD
		std::uint16_t                     padCE;                       // CE
		void*                             skeletonMemory;              // D0
		std::uint64_t                     padD8;                       // D8
	};
	static_assert(sizeof(BSLookAtModifier) == 0xE0);
}
