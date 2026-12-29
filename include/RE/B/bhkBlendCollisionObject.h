#pragma once

#include "RE/B/bhkCollisionObject.h"
#include "RE/H/hkpMotion.h"

namespace RE
{
	class bhkWorld;

	class bhkBlendCollisionObject : public bhkCollisionObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkBlendCollisionObject;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkBlendCollisionObject;
		inline static constexpr auto VTABLE = VTABLE_bhkBlendCollisionObject;

		~bhkBlendCollisionObject() override;  // 00

		// override (bhkCollisionObject)
		const NiRTTI*            GetRTTI() const override;                                                                       // 02
		bhkBlendCollisionObject* AsBhkBlendCollisionObject() override;                                                           // 13 - { return this; }
		NiObject*                CreateClone(NiCloningProcess& a_cloning) override;                                              // 17
		void                     LoadBinary(NiStream& a_stream) override;                                                        // 18
		void                     LinkObject(NiStream& a_stream) override;                                                        // 19
		bool                     RegisterStreamables(NiStream& a_stream) override;                                               // 1A - { return bhkCollisionObject::RegisterStreamables(a_stream); }
		void                     SaveBinary(NiStream& a_stream) override;                                                        // 1B
		bool                     IsEqual(NiObject* a_object) override;                                                           // 1C
		void                     UpdateWorldData(NiUpdateData& a_data) override;                                                 // 26
		void                     hktoNiTransform() override;                                                                     // 2B
		void                     SetMotionType(hkpMotion::MotionType a_type, bhkWorldObject* a_body, bool a_activate) override;  // 2E

		void IncForceAdd()
		{
			using func_t = decltype(&bhkBlendCollisionObject::IncForceAdd);
			static REL::Relocation<func_t> func{ RELOCATION_ID(77041, 78916) };
			func(this);
		}

		void DecForceAdd()
		{
			using func_t = decltype(&bhkBlendCollisionObject::DecForceAdd);
			static REL::Relocation<func_t> func{ RELOCATION_ID(77042, 78917) };
			func(this);
		}

		// members
		float                 blendStrength;  // 28
		float                 velGain;        // 2C
		hkpMotion::MotionType motionType;     // 30
		std::uint32_t         pad34;          // 34
		bhkWorld*             world;          // 38
		std::int32_t          forceAddCount;  // 40
		std::uint32_t         pad44;          // 44
	};
	static_assert(sizeof(bhkBlendCollisionObject) == 0x48);
}
