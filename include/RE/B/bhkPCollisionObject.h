#pragma once

#include "RE/B/bhkNiCollisionObject.h"

namespace RE
{
	class bhkPCollisionObject : public bhkNiCollisionObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkPCollisionObject;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkPCollisionObject;
		inline static constexpr auto VTABLE = VTABLE_bhkPCollisionObject;

		~bhkPCollisionObject() override;  // 00

		// override (bhkNiCollisionObject)
		const NiRTTI* GetRTTI() const override;                                                                       // 02
		NiObject*     CreateClone(NiCloningProcess& a_cloning) override;                                              // 17
		void          LoadBinary(NiStream& a_stream) override;                                                        // 18
		void          LinkObject(NiStream& a_stream) override;                                                        // 19
		bool          RegisterStreamables(NiStream& a_stream) override;                                               // 1A
		void          SaveBinary(NiStream& a_stream) override;                                                        // 1B
		void          hktoNiTransform() override;                                                                     // 2B
		void          NitohkTransform() override;                                                                     // 2C
		void          ClearVelocities() override;                                                                     // 2D - { return; }
		void          SetMotionType(hkpMotion::MotionType a_type, bhkWorldObject* a_body, bool a_activate) override;  // 2E - { return; }
		bool          QKeyframe() override;                                                                           // 2F
	};
	static_assert(sizeof(bhkPCollisionObject) == 0x28);
}
