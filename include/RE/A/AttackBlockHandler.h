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
#ifdef SKYRIM_SUPPORT_AE
		BSFixedString gestureEngageLL;     // 18
		BSFixedString gestureEngageLR;     // 20
		BSFixedString gestureEngageRL;     // 28
		BSFixedString gestureEngageRR;     // 30
		BSFixedString gesturePunchLeft;    // 38
		BSFixedString gesturePunchRight;   // 40
		BSFixedString gestureRaiseShield;  // 48
		BSFixedString gestureDropShield;   // 50
#endif
		std::uint32_t heldTimeMs;  // 18
		std::uint32_t unk1C;       // 1C
		BSFixedString controlID;   // 20
#ifdef SKYRIM_SUPPORT_AE
		std::uint64_t unk68;  // 68
		std::uint64_t unk70;  // 70
		std::uint64_t unk78;  // 78
		std::uint32_t unk80;  // 80
		std::uint32_t pad84;  // 84
		std::uint64_t unk88;  // 88
		std::uint32_t unk90;  // 90
		std::uint32_t unk94;  // 94
		std::uint32_t unk98;  // 98
#endif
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
#ifndef SKYRIM_SUPPORT_AE
	static_assert(sizeof(AttackBlockHandler) == 0x48);
#else
	static_assert(sizeof(AttackBlockHandler) == 0xC0);
#endif
}
