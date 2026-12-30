#pragma once

#include "RE/B/BSResourceHandle.h"
#include "RE/B/BSSoundHandle.h"
#include "RE/B/BSTEvent.h"
#include "RE/I/IMenu.h"
#include "RE/M/MenuEventHandler.h"
#include "RE/N/NiMatrix3.h"
#include "RE/N/NiPoint3.h"
#include "RE/T/TESObjectREFR.h"

namespace RE
{
	class MenuOpenCloseEvent;
	class NiAVObject;
	class NiControllerManager;
	class NiControllerSequence;

	// menuDepth = 3
	// flags = kPausesGame | kDisablePauseMenu | kRequiresUpdate
	// context = kLockpicking
	class LockpickingMenu :
		public IMenu,                            // 00
		public MenuEventHandler,                 // 30
		public BSTEventSink<MenuOpenCloseEvent>  // 40
	{
	public:
		inline static constexpr auto      RTTI = RTTI_LockpickingMenu;
		inline static constexpr auto      VTABLE = VTABLE_LockpickingMenu;
		constexpr static std::string_view MENU_NAME = "Lockpicking Menu";

		~LockpickingMenu() override;  // 00

		// override (IMenu)
		UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override;  // 04

		// override (MenuEventHandler)
		bool CanProcess(InputEvent* a_event) override;              // 01
		bool ProcessThumbstick(ThumbstickEvent* a_event) override;  // 03
		bool ProcessMouseMove(MouseMoveEvent* a_event) override;    // 04
		bool ProcessButton(ButtonEvent* a_event) override;          // 05

		// override (BSTEventSink<MenuOpenCloseEvent>)
		BSEventNotifyControl ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>* a_eventSource) override;  // 01

		[[nodiscard]] static TESObjectREFRPtr GetTargetReference();
		[[nodiscard]] static std::int32_t     GetCurrentLockDifficulty();

		static void OpenMenu(TESObjectREFR* a_target);  // a_ref must be locked and player must have lockpicks

		// members
		ModelDBHandle         lockModel;            // 048
		ModelDBHandle         pickModel;            // 050
		NiMatrix3             pickRotation;         // 058
		NiPoint3              lockRotCenter;        // 07C
		NiControllerManager*  lockController;       // 088
		NiControllerSequence* lockIntro;            // 090
		NiControllerSequence* lockRotate;           // 098
		NiControllerManager*  pickController;       // 0A0
		NiControllerSequence* pickIntro;            // 0A8
		NiControllerSequence* pickDamage;           // 0B0
		NiControllerSequence* pickBreak;            // 0B8
		NiControllerSequence* currentPickSequence;  // 0C0
		float                 pickKeyTime;          // 0C8
		std::uint32_t         unk0CC;               // 0CC
		NiControllerSequence* currentLockSequence;  // 0D0
		float                 lockKeyTime;          // 0D8
		float                 pickAngle;            // 0DC
		float                 lockAngle;            // 0E0
		float                 damagePickAngle;      // 0E4
#ifdef SKYRIM_SUPPORT_AE
		std::uint64_t unk0E8;    // 0E8
		std::uint32_t unk0F0;    // 0F0
		bool          unk0F4;    // 0F4
		bool          unk0F5;    // 0F5
		bool          unk0F6;    // 0F6
		std::uint8_t  pad0F7;    // 0F7
		std::uint32_t unk0F8AE;  // 0F8
#endif
		float         pickBreakSeconds;    // 0E8, 0FC
		BSSoundHandle pickTensionSound;    // 0EC, 100
		float         unk0F8;              // 0F8, 10C
		float         sweetSpotAngle;      // 0FC, 110
		float         partialPickAngle;    // 100, 114
		std::uint32_t numBrokenPicks;      // 104, 118
		bool          init3DElements;      // 108, 11C
		bool          animating;           // 109, 11D
		bool          unk10A;              // 10A, 11E
		bool          menuCleared;         // 10B, 11F
		bool          animationFinished;   // 10C, 120
		bool          isLockpickingCrime;  // 10D, 121
		std::uint8_t  unk10E;              // 10E, 122
		std::uint8_t  pad10F;              // 10F, 123
	};
#ifndef SKYRIM_SUPPORT_AE
	static_assert(sizeof(LockpickingMenu) == 0x110);
#else
	static_assert(sizeof(LockpickingMenu) == 0x128);
#endif
}
