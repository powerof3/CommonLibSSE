#pragma once

#include "RE/H/hkArray.h"
#include "RE/H/hkPointerMap.h"
#include "RE/H/hkReferencedObject.h"

namespace RE
{
	class hkbSymbolIdMap : public hkReferencedObject
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkbSymbolIdMap;
		inline static constexpr auto VTABLE = VTABLE_hkbSymbolIdMap;

		~hkbSymbolIdMap() override;  // 00

		// members
		hkArray<std::int32_t>                    internalToExternalMap;  // 10
		hkPointerMap<std::int32_t, std::int32_t> externalToInternalMap;  // 20 - key is external id + 1
	};
	static_assert(sizeof(hkbSymbolIdMap) == 0x30);
}
