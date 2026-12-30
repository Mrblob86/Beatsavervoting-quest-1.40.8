#pragma once
#include "beatsaber-hook/shared/utils/logging.hpp"
#include "beatsaber-hook/shared/utils/typedefs.h"
#include "paper2_scotland2/shared/logger.hpp"
#include <string_view>

inline constexpr auto PaperLogger = Paper::ConstLoggerContext("BeatSaverVoting");

#define INFO(...) PaperLogger.info(__VA_ARGS__)
#define ERROR(...) PaperLogger.error(__VA_ARGS__)
#define CRITICAL(...) PaperLogger.critical(__VA_ARGS__)
#define DEBUG(...) PaperLogger.debug(__VA_ARGS__)
#define WARNING(...) PaperLogger.warn(__VA_ARGS__)
