#pragma once

#include "RE/B/bhkRefObject.h"

namespace RE
{
	class ahkpWorld;
	class bhkWorld;
	class hkpWorld;
	class hkSerializableCinfo;

	class bhkSerializable : public bhkRefObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkSerializable;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkSerializable;
		inline static constexpr auto VTABLE = VTABLE_bhkSerializable;

		~bhkSerializable() override;  // 00

		// override (bhkRefObject)
		const NiRTTI* GetRTTI() const override;                                    // 02
		void          LoadBinary(NiStream& a_stream) override;                     // 18
		void          LinkObject(NiStream& a_stream) override;                     // 19
		bool          RegisterStreamables(NiStream& a_stream) override;            // 1A - { return NiObject::RegisterStreamables(a_stream); }
		void          SaveBinary(NiStream& a_stream) override;                     // 1B
		void          SetReferencedObject(hkReferencedObject* a_object) override;  // 25

		// add
		virtual hkpWorld*            GetWorld1();                                   // 27 - { return 0; }
		virtual ahkpWorld*           GetWorld2();                                   // 28 - { return 0; }
		virtual bool                 MoveToWorld(bhkWorld* a_world);                // 29 - { return false; }
		virtual bool                 RemoveFromCurrentWorld();                      // 2A - { return false; }
		virtual void                 KillCinfo(bool a_free);                        // 2B
		virtual std::uint32_t        QCinfoSize() const;                            // 2C - { return 1; }
		virtual std::int32_t         LoadCInfo(NiStream& a_stream);                 // 2D
		virtual void                 Init(const hkSerializableCinfo& a_cinfo) = 0;  // 2E
		virtual hkSerializableCinfo& CreateCinfo(bool& a_created) = 0;              // 2F
		virtual void                 Kill();                                        // 30
		virtual void                 PostInit(const hkSerializableCinfo& a_cinfo);  // 31 - { KillCinfo(true); }

		// members
		hkSerializableCinfo* cinfo;  // 18
	};
	static_assert(sizeof(bhkSerializable) == 0x20);
}
