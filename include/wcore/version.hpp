#pragma once

#include <iosfwd>
#include <string>
#include <string_view>

#include <wcore/types.hpp>
#include <wcore/version.generated.hpp>

namespace wcore
{
	struct Version
	{
		u32 major;
		u32 minor;
		u32 patch;

		constexpr auto operator<=>(const Version&) const = default;
	};

	inline constexpr Version CurrentVersion{
		WCORE_VERSION_MAJOR,
		WCORE_VERSION_MINOR,
		WCORE_VERSION_PATCH,
	};
	inline constexpr std::string_view CurrentVersionString{
		WCORE_VERSION_STRING };

	[[nodiscard]] Version version() noexcept;
	[[nodiscard]] const char* version_str() noexcept;
	[[nodiscard]] std::string_view version_string() noexcept;

	[[nodiscard]] std::string to_string(const Version& v);
	std::ostream& operator<<(std::ostream& os, const Version& v);
} // namespace wcore
