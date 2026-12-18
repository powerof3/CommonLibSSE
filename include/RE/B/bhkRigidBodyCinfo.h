#pragma once

#include "RE/H/hkEntityCinfo.h"
#include "RE/H/hkpRigidBodyCinfo.h"

namespace RE
{
	struct bhkRigidBodyCinfo : public hkEntityCinfo
	{
	public:
		// members
		hkpRigidBodyCinfo rigidBodyCinfo;  // 030
	};
	static_assert(sizeof(bhkRigidBodyCinfo) == 0x110);
}
