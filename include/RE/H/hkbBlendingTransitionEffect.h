#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkQsTransform.h"
#include "RE/H/hkbTransitionEffect.h"

namespace RE
{
	class hkbBehaviorGraph;
	class hkbGeneratorSyncInfo;

	class hkbBlendingTransitionEffect : public hkbTransitionEffect
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbBlendingTransitionEffect;
		inline static constexpr auto VTABLE = VTABLE_hkbBlendingTransitionEffect;

		enum class FlagBits
		{
			kNone = 0,
			kIgnoreFromWorldFromModel = 1 << 0,
			kSync = 1 << 1,
			kIgnoreToWorldFromModel = 1 << 2
		};

		enum class EndMode : std::int8_t
		{
			kNone = 0,
			kTransitionUntilEndOfFromGenerator = 1,
			kCapDurationAtEndOfFromGenerator = 2
		};

		enum class BlendCurve : std::int8_t
		{
			kSmooth = 0,
			kLinear = 1,
			kLinearToSmooth = 2,
			kSmoothToLinear = 3
		};

		~hkbBlendingTransitionEffect() override;  // 00

		// override (hkbTransitionEffect)
		const hkClass*      GetClassType() const override;                                                                                                                              // 01
		void                Activate(const hkbContext& a_context) override;                                                                                                             // 04
		void                Update(const hkbContext& a_context, float a_timestep) override;                                                                                             // 05
		void                Deactivate(const hkbContext& a_context) override;                                                                                                           // 07
		void                GetChildren(std::int32_t a_flags, ChildrenInfo& a_childrenInfo) override;                                                                                   // 09
		hkbNode*            CloneNode(hkbBehaviorGraph& a_rootBehavior) const override;                                                                                                 // 0C
		hkReferencedObject* CreateInternalState() override;                                                                                                                             // 0D
		void                GetInternalState(hkReferencedObject& a_internalState) const override;                                                                                       // 0E
		void                SetInternalState(const hkReferencedObject& a_internalState) override;                                                                                       // 10
		void                Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timeOffset) const override;  // 17
		bool                CanRecycleOutput() const override;                                                                                                                          // 18
		void                UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_inOutNodeInfo) override;                                                                             // 19
		bool                IsDone() override;                                                                                                                                          // 1C
		void                SetFromGenerator(hkbGenerator* a_fromGen) override;                                                                                                         // 1D
		void                SetToGenerator(hkbGenerator* a_toGen) override;                                                                                                             // 1E
		float               GetFromGeneratorBlendOutTime() override;                                                                                                                    // 1F
		float               GetToGeneratorBlendInTime() override;                                                                                                                       // 20

		// add
		virtual bool                  IsSyncable(hkbBehaviorGraph& a_behaviorGraph);                // 21
		virtual bool                  HasToGeneratorBeenActivatedInThisFrame() const;               // 22
		virtual bool                  UseFromGeneratorToSyncOnly() const;                           // 23 - { return false; }
		virtual hkbGeneratorSyncInfo& GetFromGeneratorSyncInfo(hkbBehaviorGraph& a_behaviorGraph);  // 24
		virtual float                 GetTransitionDuration() const;                                // 25 - { return duration; }
		virtual bool                  IsFirstFrame() const;                                         // 26

		// members
		float                                  duration;                              // 50
		float                                  toGeneratorStartTimeFraction;          // 54
		REX::TEnumSet<FlagBits, std::uint16_t> flags;                                 // 58
		EndMode                                endMode;                               // 5A
		BlendCurve                             blendCurve;                            // 5B
		std::uint32_t                          pad5C;                                 // 5C
		hkbGenerator*                          fromGenerator;                         // 60
		hkbGenerator*                          toGenerator;                           // 68
		hkArray<hkQsTransform>                 characterPoseAtBeginningOfTransition;  // 70
		float                                  timeRemaining;                         // 80
		float                                  timeInTransition;                      // 84
		bool                                   applySelfTransition;                   // 88
		bool                                   initializeCharacterPose;               // 89
		std::uint16_t                          pad8A;                                 // 8A
		std::uint32_t                          pad8C;                                 // 8C
	};
	static_assert(sizeof(hkbBlendingTransitionEffect) == 0x90);
}
