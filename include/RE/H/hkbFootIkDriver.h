#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkQuaternion.h"
#include "RE/H/hkReferencedObject.h"
#include "RE/H/hkVector4.h"

namespace RE
{
	class hkaFootPlacementIkSolver;

	class hkbFootIkDriver : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbFootIkDriver;
		inline static constexpr auto VTABLE = VTABLE_hkbFootIkDriver;

		struct InternalLegData
		{
		public:
			// members
			hkVector4                 groundPosition;  // 00
			hkVector4                 groundNormal;    // 10
			hkaFootPlacementIkSolver* footIkSolver;    // 20
			float                     verticalError;   // 28
			bool                      hitSomething;    // 2C
			bool                      isFootPlanted;   // 2D
			std::uint16_t             pad2E;           // 2E
		};
		static_assert(sizeof(InternalLegData) == 0x30);

		~hkbFootIkDriver() override;  // 00

		// members
		hkArray<InternalLegData> internalLegData;          // 10
		hkVector4                errorOutTranslation;      // 20
		hkQuaternion             alignWithGroundRotation;  // 30
		float                    worldFromModelFeedback;   // 40
		float                    prevOnFraction;           // 44
		bool                     isSetup;                  // 48
		bool                     isGroundPositionValid;    // 49
		bool                     disabled;                 // 4A
		std::uint8_t             pad4B;                    // 4B
		float                    timestep;                 // 4C
	};
	static_assert(sizeof(hkbFootIkDriver) == 0x50);
}
