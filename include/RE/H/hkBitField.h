#pragma once

#include "RE/H/hkArray.h"

namespace RE
{
	class hkBitField
	{
	public:
		// members
		hkArray<std::uint32_t> words;    // 00
		std::int32_t           numBits;  // 10
		std::uint32_t          pad14;    // 14
	};
	static_assert(sizeof(hkBitField) == 0x18);
}
