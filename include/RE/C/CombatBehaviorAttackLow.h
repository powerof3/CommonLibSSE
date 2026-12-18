#pragma once

#include "RE/C/CombatBehaviorAction.h"

namespace RE
{
	class CombatBehaviorAttackLow : public CombatBehaviorAction
	{
	public:
		void Update()
		{
			using func_t = decltype(&CombatBehaviorAttackLow::Update);
			static REL::Relocation<func_t> func{ RELOCATION_ID(47987, 49044) };
			func(this);
		}
	};
	static_assert(std::is_empty_v<CombatBehaviorAttackLow>);
}
