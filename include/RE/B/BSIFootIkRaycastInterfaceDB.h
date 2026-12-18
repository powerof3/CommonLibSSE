#pragma once

namespace RE
{
	class hkaRaycastInterface;
	class hkbCharacter;

	class BSIFootIkRaycastInterfaceDB
	{
	public:
		inline static constexpr auto RTTI = RTTI_BSIFootIkRaycastInterfaceDB;
		inline static constexpr auto VTABLE = VTABLE_BSIFootIkRaycastInterfaceDB;

		virtual ~BSIFootIkRaycastInterfaceDB();  // 00

		// add
		virtual hkaRaycastInterface* RequestImpl(const hkbCharacter* a_character) = 0;  // 01
		virtual float                GetPhysicsToAnimConversionImpl() = 0;              // 02
	};
	static_assert(sizeof(BSIFootIkRaycastInterfaceDB) == 0x8);
}
