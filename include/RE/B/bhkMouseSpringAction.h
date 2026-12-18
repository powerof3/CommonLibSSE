#pragma once

#include "RE/B/bhkUnaryAction.h"

namespace RE
{
	class bhkMouseSpringAction : public bhkUnaryAction
	{
	public:
		inline static constexpr auto RTTI = RTTI_bhkMouseSpringAction;
		inline static constexpr auto Ni_RTTI = NiRTTI_bhkMouseSpringAction;
		inline static constexpr auto VTABLE = VTABLE_bhkMouseSpringAction;

		~bhkMouseSpringAction() override;  // 00

		// override (bhkSerializable)
		const NiRTTI*                GetRTTI() const override;                           // 02
		NiObject*                    CreateClone(NiCloningProcess& a_cloning) override;  // 17
		void                         LoadBinary(NiStream& a_stream) override;            // 18
		void                         SaveBinary(NiStream& a_stream) override;            // 1B
		void                         KillCinfo(bool a_free) override;                    // 2B
		std::uint32_t                QCinfoSize() const override;                        // 2C - { return 0x40; }
		virtual void                 Init(const hkSerializableCinfo& a_cinfo) override;  // 2E
		virtual hkSerializableCinfo& CreateCinfo(bool& a_created) override;              // 2F
	};
	static_assert(sizeof(bhkMouseSpringAction) == 0x20);
}
