#pragma once

#include "RE/B/bhkCharacterPointCollector.h"
#include "RE/B/bhkSerializable.h"

namespace RE
{
	class bhkCharacterProxy : public bhkSerializable
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkCharacterProxy;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkCharacterProxy;
		inline static constexpr auto VTABLE = VTABLE_bhkCharacterProxy;

		~bhkCharacterProxy() override;  // 00

		// override (bhkSerializable)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 LoadBinary(NiStream& a_stream) override;            // 18
		void                 LinkObject(NiStream& a_stream) override;            // 19
		bool                 RegisterStreamables(NiStream& a_stream) override;   // 1A
		void                 SaveBinary(NiStream& a_stream) override;            // 1B
		void                 AdjustRefCount(bool a_increment) override;          // 26 - "void AdjustRefCount(bool a_increment)"?
		hkpWorld*            GetWorld1() override;                               // 27 - { auto proxy = (hkpCharacterProxy*)referencedObject.get(); if (proxy && proxy->shapePhantom) return proxy->world; else return 0; }
		ahkpWorld*           GetWorld2() override;                               // 28 - { return GetWorld(); }
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 0x90; }
		void                 Init(const hkSerializableCinfo& a_cinfo) override;  // 2E
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F

		// members
		bhkCharacterPointCollector ignoredCollisionStartCollector;  // 020
	};
	static_assert(sizeof(bhkCharacterProxy) == 0x260);
}
