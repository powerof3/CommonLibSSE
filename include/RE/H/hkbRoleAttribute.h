#pragma once

namespace RE
{
	class hkbRoleAttribute
	{
	public:
		enum class Role : std::int16_t
		{
			kDefault = 0,
			kFileName = 1,
			kBoneIndex = 2,
			kBoneIndexMap = 3,
			kEventID = 4,
			kVariableIndex = 5,
			kAttributeIndex = 6,
			kTime = 7
		};

		enum class RoleFlags
		{
			kNone = 0,
			kRagdoll = 1 << 0,
			kNormalized = 1 << 1,
			kNotVariable = 1 << 2,
			kHidden = 1 << 3,
			kOutput = 1 << 4,
			kNotCharacterProperty = 1 << 5
		};

		// members
		Role                                   role;   // 0
		REX::TEnumSet<RoleFlags, std::int16_t> flags;  // 2
	};
	static_assert(sizeof(hkbRoleAttribute) == 0x4);
}
