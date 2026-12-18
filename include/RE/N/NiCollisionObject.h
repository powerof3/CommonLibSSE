#pragma once

#include "RE/N/NiObject.h"

namespace RE
{
	class NiAVObject;
	class NiUpdateData;

	class NiCollisionObject : public NiObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_NiCollisionObject;
		inline static constexpr auto Ni_RTTI = NiRTTI_NiCollisionObject;
		inline static constexpr auto VTABLE = VTABLE_NiCollisionObject;

		~NiCollisionObject() override = 0;  // 00

		// override (NiObject)
		const NiRTTI* GetRTTI() const override;                          // 02
		void          LoadBinary(NiStream& a_stream) override;           // 18
		void          LinkObject(NiStream& a_stream) override;           // 19
		bool          RegisterStreamables(NiStream& a_stream) override;  // 1A
		void          SaveBinary(NiStream& a_stream) override;           // 1B
		bool          IsEqual(NiObject* a_object) override;              // 1C

		// add
		virtual void SetSceneGraphObject(NiAVObject* a_object);   // 25
		virtual void UpdateWorldData(NiUpdateData& a_data) = 0;   // 26
		virtual void RecreateWorldData() = 0;                     // 27
		virtual void Initialize(void* a_data);                    // 28 - { return; }
		virtual void Convert(std::uint32_t a_unk, void* a_data);  // 29 - { return; }

		// members
		NiAVObject* sceneObject;  // 10
	};
	static_assert(sizeof(NiCollisionObject) == 0x18);
}
