#pragma once

#include "RE/B/bhkConstraint.h"

namespace RE
{
	class bhkMalleableConstraint : public bhkConstraint
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkMalleableConstraint;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkMalleableConstraint;
		inline static constexpr auto VTABLE = VTABLE_bhkMalleableConstraint;

		~bhkMalleableConstraint() override;  // 00

		// override (bhkConstraint)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 LoadBinary(NiStream& a_stream) override;            // 18 - { bhkConstraint::LoadBinary(a_stream); }
		void                 LinkObject(NiStream& a_stream) override;            // 19
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 0x28; }
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F
	};
	static_assert(sizeof(bhkMalleableConstraint) == 0x20);
}
