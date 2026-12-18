#pragma once

#include "RE/B/bhkCharacterPointCollector.h"
#include "RE/B/bhkSerializable.h"

namespace RE
{
	class bhkRigidBody;
	class NiAVObject;

	class bhkCharacterRigidBody : public bhkSerializable
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkCharacterRigidBody;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkCharacterRigidBody;
		inline static constexpr auto VTABLE = VTABLE_bhkCharacterRigidBody;

		~bhkCharacterRigidBody() override;  // 00

		// override (bhkSerializable)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 LoadBinary(NiStream& a_stream) override;            // 18
		void                 LinkObject(NiStream& a_stream) override;            // 19
		bool                 RegisterStreamables(NiStream& a_stream) override;   // 1A
		void                 SaveBinary(NiStream& a_stream) override;            // 1B
		void                 AdjustRefCount(bool a_increment) override;          // 26
		hkpWorld*            GetWorld1() override;                               // 27
		ahkpWorld*           GetWorld2() override;                               // 28
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 0x80; }
		void                 Init(const hkSerializableCinfo& a_cinfo) override;  // 2E
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F

		// members
		bhkRigidBody*              rigidBody;                       // 20
		NiAVObject*                unk28;                           // 28
		bhkCharacterPointCollector ignoredCollisionStartCollector;  // 30
	};
	static_assert(offsetof(bhkCharacterRigidBody, ignoredCollisionStartCollector) == 0x30);
}
