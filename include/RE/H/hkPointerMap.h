#pragma once

namespace RE
{
	template <class Key, class Value>
	class hkPointerMap
	{
	public:
		struct Pair
		{
		public:
			// members
			std::uint64_t key;    // 00
			std::uint64_t value;  // 08
		};
		static_assert(sizeof(Pair) == 0x10);

		// members
		Pair*        elem;      // 00
		std::int32_t numElems;  // 08
		std::int32_t hashMod;   // 0C
	};
	static_assert(sizeof(hkPointerMap<void*, void*>) == 0x10);
}
