#pragma once

namespace RE
{
	class alignas(0x10) hkbPoweredRagdollControlData
	{
	public:
		// members
		float         maxForce;                      // 00
		float         tau;                           // 04
		float         damping;                       // 08
		float         proportionalRecoveryVelocity;  // 0C
		float         constantRecoveryVelocity;      // 10
		std::uint32_t pad14;                         // 14
		std::uint64_t pad18;                         // 18
	};
	static_assert(sizeof(hkbPoweredRagdollControlData) == 0x20);
}
