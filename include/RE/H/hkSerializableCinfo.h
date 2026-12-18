#pragma once

namespace RE
{
	class hkSerializableCinfo
	{
	public:
		inline static constexpr auto RTTI = RTTI_hkSerializableCinfo;
	};
	static_assert(std::is_empty_v<hkSerializableCinfo>);
}
