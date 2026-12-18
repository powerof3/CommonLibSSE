#pragma once

#include "RE/B/bhkShapeCollection.h"

namespace RE
{
	class bhkListShape : public bhkShapeCollection
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkListShape;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkListShape;
		inline static constexpr auto VTABLE = VTABLE_bhkListShape;

		~bhkListShape() override;  // 00

		// override (bhkShapeCollection)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 LoadBinary(NiStream& a_stream) override;            // 18
		void                 LinkObject(NiStream& a_stream) override;            // 19
		bool                 RegisterStreamables(NiStream& a_stream) override;   // 1A
		void                 SaveBinary(NiStream& a_stream) override;            // 1B
		void                 AdjustRefCount(bool a_increment) override;          // 26
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 40; }
		std::int32_t         LoadCInfo(NiStream& a_stream) override;             // 2D
		void                 Init(const hkSerializableCinfo& a_cinfo) override;  // 2E
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F
		void                 Unk_32(void) override;                              // 32
		void                 Unk_35(void) override;                              // 35
		void                 Unk_36(void) override;                              // 36

		// members
		std::uint64_t unk28;  // 28
	};
	static_assert(sizeof(bhkListShape) == 0x30);
}
