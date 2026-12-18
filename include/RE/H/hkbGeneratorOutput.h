#pragma once

namespace RE
{
	class hkbGeneratorOutput
	{
	public:
		enum class StandardTracks
		{
			kWorldFromModel = 0,
			kExtractedMotion = 1,
			kPose = 2,
			kFloatSlots = 3,
			kRigidBodyRagdollControls = 4,
			kRigidBodyRagdollBlendTime = 5,
			kPoweredRagdollControls = 6,
			kPoweredRagdollWorldFromModelMode = 7,
			kKeyframedRagdollBones = 8,
			kKeyframeTargets = 9,
			kAttributes = 10,
			kFootIKControls = 11,
			kCharacterControllerControls = 12,
			kHandIKControls = 13,
			kHandIKControlsNonBlended = 17,
			kTotal = 21
		};

		enum class TrackType : std::int8_t
		{
			kReal = 0,
			kQsTransform = 1,
			kBinary = 2
		};

		enum class TrackFlags
		{
			kNone = 0,
			kAdditivePose = 1 << 0,
			kPalette = 1 << 1,
			kSparse = 1 << 2
		};

		struct TrackHeader
		{
		public:
			// members
			std::int16_t                           capacity;          // 00
			std::int16_t                           numData;           // 02
			std::int16_t                           dataOffset;        // 04 - relative to Tracks
			std::int16_t                           elementSizeBytes;  // 06
			float                                  onFraction;        // 08
			REX::TEnumSet<TrackFlags, std::int8_t> flags;             // 0C
			TrackType                              type;              // 0D
			std::uint16_t                          pad0E;             // 0E
		};
		static_assert(sizeof(TrackHeader) == 0x10);

		struct Tracks
		{
		public:
			// members
			std::int32_t  numBytes;         // 00
			std::int32_t  numTracks;        // 04
			std::uint64_t pad08;            // 08
			TrackHeader   trackHeaders[1];  // 10 - variable length
		};
		static_assert(sizeof(Tracks) == 0x20);

		// members
		Tracks*       tracks;        // 00
		bool          deleteTracks;  // 08
		std::uint8_t  pad09;         // 09
		std::uint16_t pad0A;         // 0A
		std::uint32_t pad0C;         // 0C
	};
	static_assert(sizeof(hkbGeneratorOutput) == 0x10);
}
