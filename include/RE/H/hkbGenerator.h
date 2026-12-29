#pragma once

#include "RE/H/hkbNode.h"

namespace RE
{
	class hkbGeneratorOutput;
	struct hkbNodeInfo;

	class hkbGenerator : public hkbNode
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbGenerator;
		inline static constexpr auto VTABLE = VTABLE_hkbGenerator;

		~hkbGenerator() override;  // 00

		// override (hkbNode)
		bool IsGenerator() const override;  // 15 - { return true; }

		// add
		virtual void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timeOffset) const = 0;  // 17
		virtual bool CanRecycleOutput() const;                                                                                                                              // 18 - { return false; }
		virtual void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_inOutNodeInfo);                                                                                 // 19
		virtual void SetLocalTime(float a_time);                                                                                                                            // 1A - { return; }
		virtual void StartEcho(float a_echoDuration);                                                                                                                       // 1B - { return; }
	};
	static_assert(sizeof(hkbGenerator) == 0x48);
}
