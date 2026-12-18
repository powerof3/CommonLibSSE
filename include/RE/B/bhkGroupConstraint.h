#pragma once

#include "RE/B/bhkConstraint.h"

namespace RE
{
	class bhkGroupConstraint : public bhkConstraint
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkGroupConstraint;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkGroupConstraint;
		inline static constexpr auto VTABLE = VTABLE_bhkGroupConstraint;

		~bhkGroupConstraint() override;  // 00

		// override (bhkConstraint)
		const NiRTTI*        GetRTTI() const override;                           // 02
		NiObject*            CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                 KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t        QCinfoSize() const override;                        // 2C - { return 0x28; }
		hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F

		// members
		std::uint32_t entityBOriginalGroup;  // 20
		std::uint32_t pad24;                 // 24
	};
	static_assert(sizeof(bhkGroupConstraint) == 0x28);
}
