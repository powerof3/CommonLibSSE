#pragma once

#include "RE/B/bhkConstraint.h"

namespace RE
{
	class bhkRagdollConstraint : public bhkConstraint
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkRagdollConstraint;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkRagdollConstraint;
		inline static constexpr auto VTABLE = VTABLE_bhkRagdollConstraint;

		~bhkRagdollConstraint() override;  // 00

		// override (bhkConstraint)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 0x28; }
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F
	};
	static_assert(sizeof(bhkRagdollConstraint) == 0x20);
}
