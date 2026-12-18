#pragma once

#include "RE/N/NiExtraData.h"
#include "RE/N/NiPoint3.h"

namespace RE
{
	class BSFaceGenBaseMorphExtraData : public NiExtraData
	{
	public:
		inline static constexpr auto RTTI = RTTI_BSFaceGenBaseMorphExtraData;
		inline static constexpr auto Ni_RTTI = NiRTTI_BSFaceGenBaseMorphExtraData;
		inline static constexpr auto VTABLE = VTABLE_BSFaceGenBaseMorphExtraData;

		~BSFaceGenBaseMorphExtraData() override;  // 00

		// override (NiExtraData)
		const NiRTTI* GetRTTI() const override;  // 02

		// members
		NiPoint3*     baseVerts;         // 18
		std::uint32_t vertexCount;       // 20
		std::uint32_t modelVertexCount;  // 24
	};
	static_assert(sizeof(BSFaceGenBaseMorphExtraData) == 0x28);
}
