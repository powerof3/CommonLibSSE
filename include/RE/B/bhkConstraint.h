#pragma once

#include "RE/B/bhkSerializable.h"

namespace RE
{
	class hkpEntity;

	class bhkConstraint : public bhkSerializable
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkConstraint;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkConstraint;
		inline static constexpr auto VTABLE = VTABLE_bhkConstraint;

		~bhkConstraint() override;  // 00

		// override (bhkSerializable)
		const NiRTTI* GetRTTI() const override;                                    // 02
		void          LoadBinary(NiStream& a_stream) override;                     // 18 - { bhkSerializable::LoadBinary(a_stream); }
		void          LinkObject(NiStream& a_stream) override;                     // 19
		bool          RegisterStreamables(NiStream& a_stream) override;            // 1A
		void          SaveBinary(NiStream& a_stream) override;                     // 1B
		bool          IsEqual(NiObject* a_object) override;                        // 1C
		void          SetReferencedObject(hkReferencedObject* a_object) override;  // 25
		void          AdjustRefCount(bool a_increment) override;                   // 26
		hkpWorld*     GetWorld1() override;                                        // 27
		ahkpWorld*    GetWorld2() override;                                        // 28 - { return GetWorld1(); }
		void          MoveToWorld(bhkWorld* a_world) override;                     // 29
		void          RemoveFromCurrentWorld() override;                           // 2A
		void          Unk_2D(void) override;                                       // 2D
		void          Unk_2E(void) override;                                       // 2E

		// add
		virtual void       SetEntityA(hkpEntity* a_entity);                // 32
		virtual void       SetEntityB(hkpEntity* a_entity);                // 33
		virtual hkpEntity* GethkEntityA() const;                           // 34
		virtual hkpEntity* GethkEntityB() const;                           // 35
		virtual bool       ProcessEntityB(bhkWorld* a_world, bool a_add);  // 36
	};
	static_assert(sizeof(bhkConstraint) == 0x20);
}
