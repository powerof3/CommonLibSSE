#pragma once

#include "RE/H/hkbGenerator.h"

namespace RE
{
	class hkbTransitionEffect : public hkbGenerator
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbTransitionEffect;
		inline static constexpr auto VTABLE = VTABLE_hkbTransitionEffect;

		enum class SelfTransitionMode : std::int8_t
		{
			kContinueIfCyclicBlendIfAcyclic = 0,
			kContinue = 1,
			kReset = 2,
			kBlend = 3
		};

		enum class EventMode : std::int8_t
		{
			kDefault = 0,
			kProcessAll = 1,
			kIgnoreFromGenerator = 2,
			kIgnoreToGenerator = 3
		};

		~hkbTransitionEffect() override;  // 00

		// override (hkbGenerator)
		bool IsTransitionEffect() const override;  // 13 - { return true; }

		// add
		virtual bool  IsDone() = 0;                                   // 1C
		virtual void  SetFromGenerator(hkbGenerator* a_fromGen) = 0;  // 1D
		virtual void  SetToGenerator(hkbGenerator* a_toGen) = 0;      // 1E
		virtual float GetFromGeneratorBlendOutTime() = 0;             // 1F
		virtual float GetToGeneratorBlendInTime() = 0;                // 20

		// members
		SelfTransitionMode selfTransitionMode;  // 48
		EventMode          eventMode;           // 49
		EventMode          defaultEventMode;    // 4A
		std::uint8_t       pad4B;               // 4B
		std::uint32_t      pad4C;               // 4C
	};
	static_assert(sizeof(hkbTransitionEffect) == 0x50);
}
