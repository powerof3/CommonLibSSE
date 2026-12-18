#pragma once

#include "RE/C/CFilter.h"
#include "RE/H/hkMatrix3.h"
#include "RE/H/hkQuaternion.h"
#include "RE/H/hkVector4.h"
#include "RE/H/hkpMaterial.h"
#include "RE/H/hkpMotion.h"
#include "RE/H/hkpSolverInfo.h"

namespace RE
{
	class hkLocalFrame;
	class hkpShape;

	class hkpRigidBodyCinfo
	{
	public:
		// members
		CFilter                                                   collisionFilterInfo;                   // 00
		std::uint32_t                                             pad04;                                 // 04
		const hkpShape*                                           shape;                                 // 08
		hkLocalFrame*                                             localFrame;                            // 10
		REX::TEnum<hkpMaterial::ResponseType, std::int8_t>        collisionResponse;                     // 18
		std::uint8_t                                              pad19;                                 // 19
		std::uint16_t                                             contactPointCallbackDelay;             // 1A
		std::uint32_t                                             pad1C;                                 // 1C
		hkVector4                                                 position;                              // 20
		hkQuaternion                                              rotation;                              // 30
		hkVector4                                                 linearVelocity;                        // 40
		hkVector4                                                 angularVelocity;                       // 50
		hkMatrix3                                                 inertiaTensor;                         // 60
		hkVector4                                                 centerOfMass;                          // 90
		float                                                     mass;                                  // A0
		float                                                     linearDamping;                         // A4
		float                                                     angularDamping;                        // A8
		float                                                     timeFactor;                            // AC
		float                                                     gravityFactor;                         // B0
		float                                                     friction;                              // B4
		float                                                     rollingFrictionMultiplier;             // B8
		float                                                     restitution;                           // BC
		float                                                     maxLinearVelocity;                     // C0
		float                                                     maxAngularVelocity;                    // C4
		float                                                     allowedPenetrationDepth;               // C8
		REX::TEnum<hkpMotion::MotionType, std::int8_t>            motionType;                            // CC
		bool                                                      enableDeactivation;                    // CD
		REX::TEnum<hkpSolverInfo::DeactivationClass, std::int8_t> solverDeactivation;                    // CE
		std::int8_t                                               qualityType;                           // CF
		std::int8_t                                               autoRemoveLevel;                       // D0
		std::uint8_t                                              responseModifierFlags;                 // D1
		std::int8_t                                               numShapeKeysInContactPointProperties;  // D2
		bool                                                      forceCollideOntoPpu;                   // D3
		std::uint32_t                                             padD4;                                 // D4
		std::uint64_t                                             padD8;                                 // D8
	};
	static_assert(sizeof(hkpRigidBodyCinfo) == 0xE0);
}
