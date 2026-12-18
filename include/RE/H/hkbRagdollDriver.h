#pragma once

#include "RE/H/hkBitField.h"
#include "RE/H/hkPointerMap.h"
#include "RE/H/hkQsTransform.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkbWorldFromModelModeData.h"

namespace RE
{
	class hkaRagdollInstance;
	class hkaRagdollRigidBodyController;
	class hkbCharacter;
	class hkpRigidBody;

	class hkbRagdollDriver : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbRagdollDriver;
		inline static constexpr auto VTABLE = VTABLE_hkbRagdollDriver;

		~hkbRagdollDriver() override;  // 00

		// members
		float                                     ragdollPoseBlendOutDuration;          // 10
		hkbWorldFromModelModeData                 defaultWorldFromModelModeData;        // 14
		bool                                      manageRagdollInWorld;                 // 1C
		bool                                      useApproxPoseWS;                      // 1D
		std::uint16_t                             pad1E;                                // 1E
		hkQsTransform                             prevWorldFromModel;                   // 20
		hkbWorldFromModelModeData                 worldFromModelModeData;               // 50
		hkBitField                                reportingWhenKeyframed;               // 58
		hkPointerMap<hkpRigidBody*, std::int32_t> attachedRigidBodies;                  // 70
		hkbCharacter*                             character;                            // 80
		hkaRagdollInstance*                       ragdoll;                              // 88
		hkQsTransform*                            ragdollPoseWS;                        // 90
		hkaRagdollRigidBodyController*            rigidBodyController;                  // 98
		hkQsTransform*                            ragdollPoseHiResLocal;                // A0
		hkQsTransform*                            prevPoseLocal;                        // A8
		std::int32_t                              numPrevPoseLocal;                     // B0
		float                                     prevRigidBodyControllerOnFraction;    // B4
		float                                     prevPoweredControllerOnFraction;      // B8
		float                                     timeSinceRigidBodyControllerEnabled;  // BC
		float                                     timeSinceRagdollActive;               // C0
		bool                                      shouldInitRagdoll;                    // C4
		bool                                      shouldReinitRigidBodyController;      // C5
		bool                                      enabled;                              // C6
		bool                                      isPoweredControllerEnabled;           // C7
		bool                                      isRigidBodyControllerEnabled;         // C8
		bool                                      wasRigidBodyControllerEnabled;        // C9
		bool                                      isRagdollPoseWSUsed;                  // CA
		bool                                      areAllBonesKeyframed;                 // CB
		std::uint32_t                             padCC;                                // CC
	};
	static_assert(sizeof(hkbRagdollDriver) == 0xD0);
}
