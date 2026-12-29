#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkbGenerator.h"

namespace RE
{
	class hkbBlenderGeneratorChild;

	class hkbBlenderGeneratorChildInternalState
	{
	public:
		// members
		bool isActive;       // 0
		bool syncNextFrame;  // 1
	};
	static_assert(sizeof(hkbBlenderGeneratorChildInternalState) == 0x2);

	class hkbBlenderGenerator : public hkbGenerator
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbBlenderGenerator;
		inline static constexpr auto VTABLE = VTABLE_hkbBlenderGenerator;

		enum class BlenderFlags
		{
			kSync = 1 << 0,
			kSmoothGeneratorWeights = 1 << 2,
			kDontDeactivateChildrenWithZeroWeights = 1 << 3,
			kParametricBlend = 1 << 4,
			kIsParametricBlendCyclic = 1 << 5,
			kForceDensePose = 1 << 6
		};

		~hkbBlenderGenerator() override;  // 00

		// override (hkbGenerator)
		const hkClass*      GetClassType() const override;                                                                                                                              // 01
		void                CollectBindables(hkbBindableCollector& a_collector) override;                                                                                               // 03
		void                Activate(const hkbContext& a_context) override;                                                                                                             // 04
		void                Update(const hkbContext& a_context, float a_timestep) override;                                                                                             // 05
		void                Deactivate(const hkbContext& a_context) override;                                                                                                           // 07
		std::int32_t        GetMaxNumChildren(std::int32_t a_flags) override;                                                                                                           // 08
		void                GetChildren(std::int32_t a_flags, ChildrenInfo& a_childrenInfo) override;                                                                                   // 09
		bool                IsValid(hkStringPtr& a_errorString) const override;                                                                                                         // 0A
		hkbNode*            CloneNode(hkbBehaviorGraph& a_rootBehavior) const override;                                                                                                 // 0C
		hkReferencedObject* CreateInternalState() override;                                                                                                                             // 0D
		void                GetInternalState(hkReferencedObject& a_internalState) const override;                                                                                       // 0E
		void                SetInternalState(const hkReferencedObject& a_internalState) override;                                                                                       // 10
		void                Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timeOffset) const override;  // 17
		bool                CanRecycleOutput() const override;                                                                                                                          // 18
		void                UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_inOutNodeInfo) override;                                                                             // 19
		void                StartEcho(float a_echoDuration) override;                                                                                                                   // 1B - { initSync = true; }

		// members
		float                                          referencePoseWeightThreshold;  // 48
		float                                          blendParameter;                // 4C
		float                                          minCyclicBlendParameter;       // 50
		float                                          maxCyclicBlendParameter;       // 54
		std::int16_t                                   indexOfSyncMasterChild;        // 58
		REX::TEnumSet<BlenderFlags, std::uint16_t>     flags;                         // 5A
		bool                                           subtractLastChild;             // 5C
		std::uint8_t                                   pad5D;                         // 5D
		std::uint16_t                                  pad5E;                         // 5E
		hkArray<hkbBlenderGeneratorChild*>             children;                      // 60
		hkArray<hkbBlenderGeneratorChildInternalState> childrenInternalStates;        // 70
		hkArray<std::int16_t>                          sortedChildren;                // 80
		float                                          endIntervalWeight;             // 90
		std::int32_t                                   numActiveChildren;             // 94
		std::int16_t                                   beginIntervalIndex;            // 98
		std::int16_t                                   endIntervalIndex;              // 9A
		bool                                           initSync;                      // 9C
		bool                                           doSubtractiveBlend;            // 9D
		std::uint16_t                                  pad9E;                         // 9E
	};
	static_assert(sizeof(hkbBlenderGenerator) == 0xA0);
}
