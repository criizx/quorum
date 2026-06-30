#ifndef QUORUM_LOGGER_H
#define QUORUM_LOGGER_H
#include <string>
#include <spdlog/spdlog.h>

enum LogLevel
{
    trace,
    debug,
    info,
    warn,
    err,
    crit
};

auto InitLogger() -> void;

auto LOG(LogLevel logLevel, std::string msg) -> void;

template <typename... Args>
auto LOG(const LogLevel logLevel, spdlog::format_string_t<Args...> fmt, Args &&... args) -> void
{
    switch (logLevel)
    {
    case trace:
        spdlog::trace(fmt, std::forward<Args>(args)...);
        break;
    case debug:
        spdlog::debug(fmt, std::forward<Args>(args)...);
        break;
    case info:
        spdlog::info(fmt, std::forward<Args>(args)...);
        break;
    case warn:
        spdlog::warn(fmt, std::forward<Args>(args)...);
        break;
    case err:
        spdlog::error(fmt, std::forward<Args>(args)...);
        break;
    case crit:
        spdlog::critical(fmt, std::forward<Args>(args)...);
        break;
    }
}

template <typename... Args>
auto LOG(spdlog::format_string_t<Args...> fmt, Args &&... args) -> void
{
    spdlog::trace(fmt, std::forward<Args>(args)...);
}


#endif //QUORUM_LOGGER_H
