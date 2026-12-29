#pragma once

#include "RE/H/hkbBlendingTransitionEffect.h"
#include "RE/H/hkbEventProperty.h"
#include "RE/H/hkbGenerator.h"

namespace RE
{
	class hkbBlenderGenerator;

	class BSCyclicBlendTransitionGenerator : public hkbGenerator
	{
	public:
		inline static constexpr auto RTTI = RTTI_BSCyclicBlendTransitionGenerator;
		inline static constexpr auto VTABLE = VTABLE_BSCyclicBlendTransitionGenerator;

		enum class CurrentBlendMode : std::int8_t
		{
			kInactive = -1,
			kDefault = 0,
			kFrozen = 1,
			kBlending = 2,
			kWaitingForBlending = 3
		};

		~BSCyclicBlendTransitionGenerator() override;  // 00

		// override (hkbGenerator)
		const hkClass* GetClassType() const override;                                                                                                                              // 01
		void           Activate(const hkbContext& a_context) override;                                                                                                             // 04
		void           Update(const hkbContext& a_context, float a_timestep) override;                                                                                             // 05
		void           HandleEvent(const hkbContext& a_context, const hkbEvent& a_event) override;                                                                                 // 06
		void           Deactivate(const hkbContext& a_context) override;                                                                                                           // 07
		std::int32_t   GetMaxNumChildren(std::int32_t a_flags) override;                                                                                                           // 08
		void           GetChildren(std::int32_t a_flags, ChildrenInfo& a_childrenInfo) override;                                                                                   // 09
		bool           IsValid(hkStringPtr& a_errorString) const override;                                                                                                         // 0A
		hkbNode*       CloneNode(hkbBehaviorGraph& a_rootBehavior) const override;                                                                                                 // 0C
		void           Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timeOffset) const override;  // 17
		bool           CanRecycleOutput() const override;                                                                                                                          // 18 - { return currentMode != kBlending; }
		void           UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_inOutNodeInfo) override;                                                                             // 19

		// members
		std::uint64_t                           pad48;                       // 48
		hkbGenerator*                           blenderGenerator;            // 50
		hkbEventProperty                        eventToFreezeBlendValue;     // 58
		hkbEventProperty                        eventToCrossBlend;           // 68
		float                                   blendParameter;              // 78
		float                                   transitionDuration;          // 7C
		hkbBlendingTransitionEffect::BlendCurve blendCurve;                  // 80
		std::uint8_t                            pad81;                       // 81
		std::uint16_t                           pad82;                       // 82
		std::uint32_t                           pad84;                       // 84
		std::uint64_t                           pad88;                       // 88
		hkbBlenderGenerator*                    transitionBlenderGenerator;  // 90
		std::uint64_t                           pad98;                       // 98
		hkbBlendingTransitionEffect*            transitionEffect;            // A0
		CurrentBlendMode                        currentMode;                 // A8
		std::uint8_t                            padA9;                       // A9
		std::uint16_t                           padAA;                       // AA
		std::uint32_t                           padAC;                       // AC
	};
	static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0);
}
