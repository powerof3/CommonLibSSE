#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkRefVariant.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkStringPtr.h"

namespace RE
{
	class hkaRaycastInterface;
	class hkbAnimationBindingSet;
	class hkbBehaviorGraph;
	class hkbCharacterSetup;
	class hkbEventQueue;
	class hkbFootIkDriver;
	class hkbHandIkDriver;
	class hkbProjectData;
	class hkbRagdollDriver;
	class hkbWorld;
	class hkpRigidBody;
	class hkpWorld;
	class hkQsTransform;
	class hkVector4;

	class hkbCharacter : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbCharacter;
		inline static constexpr auto VTABLE = VTABLE_hkbCharacter;

		~hkbCharacter() override;  // 00

		// add
		virtual void GetNearbyRigidBodies(const hkVector4& a_center, float a_radius, hkpWorld& a_world, hkArray<hkpRigidBody*>& a_rigidBodies, std::uint32_t a_collisionFilterInfo, bool a_ignoreSelf, bool a_onlyCharacters);  // 03
		virtual void GetNearbyCharacters(float a_radius, hkArray<hkbCharacter*>& a_characters);                                                                                                                                 // 04

		// members
		hkArray<hkbCharacter*>           nearbyCharacters;           // 10
		std::int16_t                     currentLOD;                 // 20
		std::int16_t                     numTracksInLOD;             // 22
		std::uint32_t                    pad24;                      // 24
		hkStringPtr                      name;                       // 28
		hkRefPtr<hkbRagdollDriver>       ragdollDriver;              // 30
		hkRefVariant                     characterControllerDriver;  // 38
		hkRefPtr<hkbFootIkDriver>        footIkDriver;               // 40
		hkRefPtr<hkbHandIkDriver>        handIkDriver;               // 48
		hkRefPtr<hkbCharacterSetup>      setup;                      // 50
		hkRefPtr<hkbBehaviorGraph>       behaviorGraph;              // 58
		hkRefPtr<hkbProjectData>         projectData;                // 60
		hkRefPtr<hkbAnimationBindingSet> animationBindingSet;        // 68
		hkaRaycastInterface*             raycastInterface;           // 70
		hkbWorld*                        world;                      // 78
		hkbEventQueue*                   eventQueue;                 // 80
		hkQsTransform*                   worldFromModel;             // 88
		hkQsTransform*                   poseLocal;                  // 90
		std::int32_t                     numPoseLocal;               // 98
		bool                             deleteWorldFromModel;       // 9C
		bool                             deletePoseLocal;            // 9D
		std::uint16_t                    pad9E;                      // 9E
	};
	static_assert(sizeof(hkbCharacter) == 0xA0);
}
