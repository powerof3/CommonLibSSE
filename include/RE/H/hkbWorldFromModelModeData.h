#pragma once

namespace RE
{
	class hkbWorldFromModelModeData
	{
	public:
		enum class WorldFromModelMode : std::int8_t
		{
			kUseOld = 0,
			kUseInput = 1,
			kCompute = 2,
			kNone = 3,
			kRagdoll = 4
		};

		// members
		std::int16_t       poseMatchingBone0;  // 0
		std::int16_t       poseMatchingBone1;  // 2
		std::int16_t       poseMatchingBone2;  // 4
		WorldFromModelMode mode;               // 6
		std::uint8_t       pad7;               // 7
	};
	static_assert(sizeof(hkbWorldFromModelModeData) == 0x8);
}
