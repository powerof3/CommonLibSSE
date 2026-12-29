#pragma once

#include "RE/B/bhkShapePhantom.h"

namespace RE
{
	class bhkSimpleShapePhantom : public bhkShapePhantom
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkSimpleShapePhantom;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkSimpleShapePhantom;
		inline static constexpr auto VTABLE = VTABLE_bhkSimpleShapePhantom;

		~bhkSimpleShapePhantom() override;  // 00

		// override (bhkShapePhantom)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 LoadBinary(NiStream& a_stream) override;            // 18
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 0x70; }
		std::int32_t         LoadCInfo(NiStream& a_stream) override;             // 2D
		void                 Init(const hkSerializableCinfo& a_cinfo) override;  // 2E
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F
	};
	static_assert(sizeof(bhkSimpleShapePhantom) == 0x30);
}
