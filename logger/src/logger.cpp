#include "logger.h"

#include <spdlog/sinks/stdout_color_sinks-inl.h>

auto InitLogger() -> void
{
    spdlog::set_pattern("[%Y-%m-%d %H:%M:%S.%e] [%^%l%$] %v");
    spdlog::set_level(spdlog::level::trace);
}

auto LOG(const LogLevel logLevel, const std::string_view msg) -> void
{
    switch (logLevel)
    {
    case trace:
        spdlog::trace(msg);
        break;
    case debug:
        spdlog::debug(msg);
        break;
    case info:
        spdlog::info(msg);
        break;
    case warn:
        spdlog::warn(msg);
        break;
    case err:
        spdlog::error(msg);
        break;
    case crit:
        spdlog::critical(msg);
        break;
    }
}