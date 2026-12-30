#pragma once

#include "RE/H/HeldStateHandler.h"

namespace RE
{
	class Setting;

	struct AttackBlockHandler : public HeldStateHandler
	{
	public:
		inline static constexpr auto RTTI = RTTI_AttackBlockHandler;
		inline static constexpr auto VTABLE = VTABLE_AttackBlockHandler;

		enum class AttackType
		{
			kNone = 0,
			kLeft = 1,
			kRight = 2,
			kDual = 3
		};

		virtual ~AttackBlockHandler();  // 00

		// override (PlayerInputHandler)
		virtual bool CanProcess(InputEvent* a_event) override;                                  // 01
		virtual void ProcessButton(ButtonEvent* a_event, PlayerControlsData* a_data) override;  // 04
		virtual void UpdateHeldStateActive(const ButtonEvent* a_event) override;                // 05
		virtual void SetHeldStateActive(bool a_flag) override;                                  // 06

		// members
		std::uint64_t                         heldTimeMs;                  // 18
		BSFixedString                         controlID;                   // 20
		REX::TEnum<AttackType, std::uint32_t> attackType;                  // 28
		std::uint32_t                         attackCount;                 // 2C
		Setting*                              initialPowerAttackDelay;     // 30
		Setting*                              subsequentPowerAttackDelay;  // 38
		bool                                  ignore;                      // 40
		bool                                  unk41;                       // 41
		bool                                  heldLeft;                    // 42
		bool                                  heldRight;                   // 43
		std::uint32_t                         unk44;                       // 44
	};
	static_assert(sizeof(AttackBlockHandler) == 0x48);
}
