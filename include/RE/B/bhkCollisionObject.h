#pragma once

#include "RE/B/bhkNiCollisionObject.h"

namespace RE
{
	class bhkCollisionObject : public bhkNiCollisionObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkCollisionObject;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkCollisionObject;
		inline static constexpr auto VTABLE = VTABLE_bhkCollisionObject;

		~bhkCollisionObject() override;  // 00

		// override (bhkNiCollisionObject)
		const NiRTTI* GetRTTI() const override;                                                                       // 02
		NiObject*     CreateClone(NiCloningProcess& a_cloning) override;                                              // 17
		void          LoadBinary(NiStream& a_stream) override;                                                        // 18 - { bhkNiCollisionObject::LoadBinary(a_stream); }
		void          LinkObject(NiStream& a_stream) override;                                                        // 19 - { bhkNiCollisionObject::LinkObject(a_stream); }
		bool          RegisterStreamables(NiStream& a_stream) override;                                               // 1A - { return bhkNiCollisionObject::RegisterStreamables(a_stream); }
		void          SaveBinary(NiStream& a_stream) override;                                                        // 1B - { bhkNiCollisionObject::SaveBinary(a_stream); }
		void          UpdateWorldData(NiUpdateData* a_data) override;                                                 // 26
		NiPoint3      GetVelocity() override;                                                                         // 2A
		void          hktoNiTransform() override;                                                                     // 2B
		void          NitohkTransform() override;                                                                     // 2C
		void          ClearVelocities() override;                                                                     // 2D
		void          SetMotionType(hkpMotion::MotionType a_type, bhkWorldObject* a_body, bool a_activate) override;  // 2E
		bool          QKeyframe() override;                                                                           // 2F

		[[nodiscard]] bhkRigidBody* GetRigidBody() const
		{
			using func_t = decltype(&bhkCollisionObject::GetRigidBody);
			static REL::Relocation<func_t> func{ RELOCATION_ID(12784, 20014) };
			return func(this);
		}
	};
	static_assert(sizeof(bhkCollisionObject) == 0x28);
}
