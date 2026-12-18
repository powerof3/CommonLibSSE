#pragma once

#include "RE/H/hkbRoleAttribute.h"

namespace RE
{
	class hkbVariableInfo
	{
	public:
		enum class VariableType : std::int8_t
		{
			kInvalid = -1,
			kBool = 0,
			kInt8 = 1,
			kInt16 = 2,
			kInt32 = 3,
			kReal = 4,
			kPointer = 5,
			kVector3 = 6,
			kVector4 = 7,
			kQuaternion = 8
		};

		// members
		hkbRoleAttribute role;  // 0
		VariableType     type;  // 4
		std::uint8_t     pad5;  // 5
	};
	static_assert(sizeof(hkbVariableInfo) == 0x6);
}
