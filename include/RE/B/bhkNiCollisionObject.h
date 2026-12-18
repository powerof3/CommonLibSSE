#pragma once

#include "RE/H/hkpMotion.h"
#include "RE/N/NiCollisionObject.h"
#include "RE/N/NiPoint3.h"
#include "RE/N/NiSmartPointer.h"

namespace RE
{
	class bhkWorldObject;

	class bhkNiCollisionObject : public NiCollisionObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkNiCollisionObject;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkNiCollisionObject;
		inline static constexpr auto VTABLE = VTABLE_bhkNiCollisionObject;

		enum class Flag
		{
			kNone = 0,
			kActive = 1 << 0,
			kNotify = 1 << 2,
			kSetLocal = 1 << 3,
			kDebugDisplay = 1 << 4,
			kUseVelocity = 1 << 5,
			kReset = 1 << 6,
			kSyncOnUpdate = 1 << 7,
			kBlendPos = 1 << 8,
			kAnimTargeted = 1 << 10,
			kDismemberLimb = 1 << 11
		};

		~bhkNiCollisionObject() override;  // 00

		// override (NiCollisionObject)
		const NiRTTI*         GetRTTI() const override;                            // 02
		bhkNiCollisionObject* AsBhkNiCollisionObject() override;                   // 12 - { return this; }
		void                  LoadBinary(NiStream& a_stream) override;             // 18
		void                  LinkObject(NiStream& a_stream) override;             // 19
		bool                  RegisterStreamables(NiStream& a_stream) override;    // 1A
		void                  SaveBinary(NiStream& a_stream) override;             // 1B
		bool                  IsEqual(NiObject* a_object) override;                // 1C
		void                  SetSceneGraphObject(NiAVObject* a_object) override;  // 25 - { NiCollisionObject::SetSceneGraphObject(a_object); }
		void                  UpdateWorldData(NiUpdateData& a_data) override;      // 26
		void                  RecreateWorldData() override;                        // 27 - { return; }

		// add
		virtual NiPoint3 GetVelocity();                                                                             // 2A - { return NiPoint3::Zero(); }
		virtual void     hktoNiTransform() = 0;                                                                     // 2B
		virtual void     NitohkTransform() = 0;                                                                     // 2C
		virtual void     ClearVelocities() = 0;                                                                     // 2D
		virtual void     SetMotionType(hkpMotion::MotionType a_type, bhkWorldObject* a_body, bool a_activate) = 0;  // 2E
		virtual bool     QKeyframe();                                                                               // 2F
		virtual bool     Unk_30(void);                                                                              // 30 - { return true; }

		// members
		REX::TEnumSet<Flag, std::uint32_t> flags;  // 18
		std::uint32_t                      pad1C;  // 1C
		NiPointer<bhkWorldObject>          body;   // 20
	};
	static_assert(sizeof(bhkNiCollisionObject) == 0x28);
}
