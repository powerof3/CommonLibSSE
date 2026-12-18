#pragma once

#include "RE/B/BSIFootIkRaycastInterfaceDB.h"
#include "RE/B/BSPointerHandle.h"
#include "RE/B/BSTArray.h"
#include "RE/B/BSTHashMap.h"
#include "RE/B/BSTSingleton.h"
#include "RE/B/BSTTuple.h"

namespace RE
{
	class CachedRaycastData;
	class hkbCharacter;

	class BGSFootIkRaycastInterfaceDB :
		public BSIFootIkRaycastInterfaceDB,                  // 00
		public BSTSingletonSDM<BGSFootIkRaycastInterfaceDB>  // 08
	{
	public:
		inline static constexpr auto RTTI = RTTI_BGSFootIkRaycastInterfaceDB;
		inline static constexpr auto VTABLE = VTABLE_BGSFootIkRaycastInterfaceDB;

		static BGSFootIkRaycastInterfaceDB* GetSingleton()
		{
			static REL::Relocation<BGSFootIkRaycastInterfaceDB**> singleton{ RELOCATION_ID(514961, 401101) };
			return *singleton;
		}

		~BGSFootIkRaycastInterfaceDB() override;  // 00

		// override (BSIFootIkRaycastInterfaceDB)
		hkaRaycastInterface* RequestImpl(const hkbCharacter* a_character) override;  // 01
		float                GetPhysicsToAnimConversionImpl() override;              // 02 - { return 1.0f; }

		// members
		std::uint8_t                                                             pad09;         // 09
		std::uint16_t                                                            pad0A;         // 0A
		std::uint32_t                                                            pad0C;         // 0C
		BSTHashMap<const hkbCharacter*, BSTTuple<ObjectRefHandle, std::int32_t>> characterMap;  // 10
		BSTArray<CachedRaycastData>                                              castData;      // 40
	};
	static_assert(sizeof(BGSFootIkRaycastInterfaceDB) == 0x58);
}
