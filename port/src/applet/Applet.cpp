// nn::oe, nn::account, nn::settings, nn::time, nn::pl, nn::util, the error and shop applets (nn::err,
// nn::ec), nn::result and nn::ro on the host.
#include "nn/account.h"
#include "nn/audio.h"
#include "nn/misc.h"
#include "nn/oe.h"
#include "nn/settings.h"
#include "port/Port.h"

#include <SDL.h>

#include <atomic>
#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <cstring>
#include <deque>
#include <mutex>
#include <string>
#include <ctime>

// ============================================================================ nn::settings

namespace nn::settings {

namespace {
// The console's language list (order as nn::settings reports it)
const char* const kLanguages[] = {"ja", "en-US", "fr", "de", "it", "es", "zh-CN", "ko", "nl",
                                  "pt", "ru", "zh-TW", "en-GB", "fr-CA", "es-419", "zh-Hans", "zh-Hant", "pt-BR"};
constexpr int kLanguageCount = (int)(sizeof(kLanguages) / sizeof(kLanguages[0]));

LanguageCode Make(const char* s) {
    LanguageCode c = {};
    // at most 7 characters ("zh-Hans") and the NUL the zeroed struct already holds
    std::memcpy(c.string, s, std::min(std::strlen(s), sizeof(c.string) - 1));
    return c;
}
}  // namespace

int GetAvailableLanguageCodeCount() { return kLanguageCount; }

int GetAvailableLanguageCodes(LanguageCode* codes, int count) {
    int n = count < kLanguageCount ? count : kLanguageCount;
    for (int i = 0; i < n; i++) codes[i] = Make(kLanguages[i]);
    return n < 0 ? 0 : n;
}

// Host locale ("de_DE", "en-GB", "pt_BR") -> console language code
LanguageCode FromLocale(const std::string& locale) {
    std::string lang, region;
    size_t sep = locale.find_first_of("-_");
    lang = locale.substr(0, sep);
    if (sep != std::string::npos) region = locale.substr(sep + 1, 2);
    for (char& c : lang) c = (char)std::tolower((unsigned char)c);
    for (char& c : region) c = (char)std::toupper((unsigned char)c);
    if (lang == "en") return Make(region == "GB" || region == "AU" || region == "IE" || region == "NZ" ? "en-GB" : "en-US");
    if (lang == "fr") return Make(region == "CA" ? "fr-CA" : "fr");
    if (lang == "es") return Make(region.empty() || region == "ES" ? "es" : "es-419");
    if (lang == "pt") return Make(region == "BR" ? "pt-BR" : "pt");
    if (lang == "zh") return Make(region == "TW" || region == "HK" || region == "MO" ? "zh-Hant" : "zh-Hans");
    for (const char* l : kLanguages)
        if (lang == l) return Make(l);
    return Make("en-US");
}

}  // namespace nn::settings

// ============================================================================ nn::oe

namespace nn::oe {

namespace {
std::mutex gMutex;
std::deque<uint32_t> gMessages;
bool gNotifyOperation = false, gNotifyPerformance = false, gNotifyResume = false;
int gPerformanceConfig[2] = {0x00010000, 0x00020003};  // typical normal / boost configurations
CpuBoostMode gBoost = CpuBoostMode_Normal;
os::SystemEventType* gResolutionEvent = nullptr;
int gOperation = -1;  // -1: from the config

OperationMode Current() {
    if (gOperation < 0) return port::GetConfig().handheld ? OperationMode_Handheld : OperationMode_Console;
    return (OperationMode)gOperation;
}
}  // namespace

void Initialize() {}

OperationMode GetOperationMode() {
    std::lock_guard<std::mutex> lock(gMutex);
    return Current();
}

// Docked runs in boost mode, handheld in normal mode, as on the console
PerformanceMode GetPerformanceMode() {
    std::lock_guard<std::mutex> lock(gMutex);
    return Current() == OperationMode_Console ? PerformanceMode_Boost : PerformanceMode_Normal;
}

void SetCpuBoostMode(CpuBoostMode mode) {
    std::lock_guard<std::mutex> lock(gMutex);
    gBoost = mode;  // the host CPU has no boost clock
}
CpuBoostMode GetHostCpuBoostMode() {
    std::lock_guard<std::mutex> lock(gMutex);
    return gBoost;
}

void SetPerformanceConfiguration(PerformanceMode mode, int configuration) {
    std::lock_guard<std::mutex> lock(gMutex);
    if (mode == PerformanceMode_Normal || mode == PerformanceMode_Boost) gPerformanceConfig[mode] = configuration;
}
int GetPerformanceConfiguration(PerformanceMode mode) {
    std::lock_guard<std::mutex> lock(gMutex);
    return (mode == PerformanceMode_Normal || mode == PerformanceMode_Boost) ? gPerformanceConfig[mode] : 0;
}

void SetOperationModeChangedNotificationEnabled(bool enabled) {
    std::lock_guard<std::mutex> lock(gMutex);
    gNotifyOperation = enabled;
}
void SetPerformanceModeChangedNotificationEnabled(bool enabled) {
    std::lock_guard<std::mutex> lock(gMutex);
    gNotifyPerformance = enabled;
}
void SetResumeNotificationEnabled(bool enabled) {
    std::lock_guard<std::mutex> lock(gMutex);
    gNotifyResume = enabled;
}

bool TryPopNotificationMessage(uint32_t* message) {
    std::lock_guard<std::mutex> lock(gMutex);
    if (gMessages.empty()) return false;
    *message = gMessages.front();
    gMessages.pop_front();
    return true;
}

void SetHostOperationMode(OperationMode mode) {
    {
        std::lock_guard<std::mutex> lock(gMutex);
        if (Current() == mode) return;
        gOperation = mode;
    }
    port::NotifyAudioDevice();
    std::lock_guard<std::mutex> lock(gMutex);
    if (gNotifyOperation) gMessages.push_back(MessageOperationModeChanged);
    if (gNotifyPerformance) gMessages.push_back(MessagePerformanceModeChanged);
    if (gResolutionEvent) os::SignalSystemEvent(gResolutionEvent);
}

settings::LanguageCode GetDesiredLanguage() {
    const std::string& configured = port::GetConfig().language;
    if (!configured.empty()) return settings::FromLocale(configured);
#if SDL_VERSION_ATLEAST(2, 0, 14)
    if (SDL_Locale* locales = SDL_GetPreferredLocales()) {
        std::string l = locales[0].language ? locales[0].language : "";
        if (locales[0].language && locales[0].country) l += std::string("-") + locales[0].country;
        SDL_free(locales);
        if (!l.empty()) return settings::FromLocale(l);
    }
#endif
    const char* env = std::getenv("LANG");
    return settings::FromLocale(env ? env : "en-US");
}

void GetDefaultDisplayResolution(int* width, int* height) {
    // Docked: 1080p, handheld: 720p. The game renders at this size and the window scales it.
    bool handheld = GetOperationMode() == OperationMode_Handheld;
    *width = handheld ? 1280 : 1920;
    *height = handheld ? 720 : 1080;
}

void GetDefaultDisplayResolutionChangeEvent(os::SystemEvent* event) {
    os::CreateSystemEvent(event->GetBase(), os::EventClearMode_AutoClear, false);
    event->mCreated = true;
    std::lock_guard<std::mutex> lock(gMutex);
    gResolutionEvent = event->GetBase();
}

}  // namespace nn::oe

// ============================================================================ nn::account

namespace nn::account {

namespace {
constexpr uint64_t kHandleMagic = 0x4D503441434E5455ull;  // "MP4ACNTU"
std::atomic<int> gOpenHandles{0};  // OpenUser minus CloseUser: ListOpenUsers reports the user while > 0
}

Uid LocalUser() { return Uid{{0x0123456789ABCDEFull, 0xFEDCBA9876543210ull}}; }

Result Initialize() { return ResultSuccess(); }

Result ListAllUsers(int* count, Uid* uids, int max) {
    *count = 0;
    if (max > 0 && uids) {
        uids[0] = LocalUser();
        *count = 1;
    }
    return ResultSuccess();
}

bool TryOpenPreselectedUser(UserHandle* user) { return OpenUser(user, LocalUser()).IsSuccess(); }

Result ShowUserSelector(Uid* uid, const UserSelectionSettings&) {
    *uid = LocalUser();  // one user: selected without asking
    return ResultSuccess();
}

Result OpenUser(UserHandle* user, const Uid& uid) {
    Uid local = LocalUser();
    if (uid.value[0] != local.value[0] || uid.value[1] != local.value[1]) return MakeResult(124, 1);
    user->storage[0] = uid.value[0];
    user->storage[1] = uid.value[1];
    user->storage[2] = kHandleMagic;
    gOpenHandles++;
    return ResultSuccess();
}

void CloseUser(const UserHandle& user) {
    if (user.storage[2] != kHandleMagic) return;
    int open = gOpenHandles.load();
    while (open > 0 && !gOpenHandles.compare_exchange_weak(open, open - 1)) {
    }
}

Result ListOpenUsers(int* count, Uid* uids, int max) {
    *count = 0;
    if (gOpenHandles.load() > 0 && max > 0 && uids) {
        uids[0] = LocalUser();
        *count = 1;
    }
    return ResultSuccess();
}

Result GetUserId(Uid* uid, const UserHandle& user) {
    if (user.storage[2] != kHandleMagic) return MakeResult(124, 2);
    uid->value[0] = user.storage[0];
    uid->value[1] = user.storage[1];
    return ResultSuccess();
}

}  // namespace nn::account

// ============================================================================ time / pl / util

namespace nn::time {

void Initialize() {}  // the host clock needs no service
void Finalize() {}

Result StandardUserSystemClock::GetCurrentTime(PosixTime* out) {
    out->value = (int64_t)std::time(nullptr);
    return ResultSuccess();
}

Result ToCalendarTime(CalendarTime* out, CalendarAdditionalInfo* info, const PosixTime& time) {
    std::tm local = {};
    int32_t offset = 0;
    char zone[8] = {};
#ifdef _WIN32
    __time64_t t = (__time64_t)time.value;
    if (_localtime64_s(&local, &t) != 0) return MakeResult(116, 1);
    std::tm asUtc = local;
    offset = (int32_t)(_mkgmtime64(&asUtc) - t);
#ifdef _MSC_VER
    size_t length = 0;
    char name[64] = {};
    if (_get_tzname(&length, name, sizeof(name), local.tm_isdst > 0 ? 1 : 0) == 0)
        std::strncpy(zone, name, sizeof(zone) - 1);
#else  // MinGW: msvcrt.dll has no _get_tzname
    if (const char* name = _tzname[local.tm_isdst > 0 ? 1 : 0]) std::strncpy(zone, name, sizeof(zone) - 1);
#endif
#else
    time_t t = (time_t)time.value;
    if (!localtime_r(&t, &local)) return MakeResult(116, 1);
    offset = (int32_t)local.tm_gmtoff;
    if (local.tm_zone) std::strncpy(zone, local.tm_zone, sizeof(zone) - 1);
#endif
    if (local.tm_year + 1900 < 0 || local.tm_year + 1900 > 0x7FFF) return MakeResult(116, 1);
    out->year = (int16_t)(local.tm_year + 1900);
    out->month = (int8_t)(local.tm_mon + 1);
    out->day = (int8_t)local.tm_mday;
    out->hour = (int8_t)local.tm_hour;
    out->minute = (int8_t)local.tm_min;
    out->second = (int8_t)(local.tm_sec > 59 ? 59 : local.tm_sec);  // leap second
    if (info) {
        *info = {};
        info->dayOfWeek = local.tm_wday;
        info->dayOfYear = local.tm_yday;
        std::memcpy(info->timeZone.standardTimeName, zone, sizeof(zone));
        info->timeZone.isDaylightSavingTime = local.tm_isdst > 0;
        info->timeZone.utcOffsetSeconds = offset;
    }
    return ResultSuccess();
}

}  // namespace nn::time

namespace nn::pl {
bool IsRunningOnOunce() { return port::GetConfig().switch2; }
}  // namespace nn::pl

namespace nn::util {
int VSNPrintf(char* buffer, size_t size, const char* format, va_list args) {
    return std::vsnprintf(buffer, size, format, args);
}
int TSNPrintf(char* buffer, size_t size, const char* format, ...) {
    va_list args;
    va_start(args, format);
    int n = VSNPrintf(buffer, size, format, args);
    va_end(args);
    return n;
}
}  // namespace nn::util

// ============================================================================ err / ec / result / ro

namespace port {
void FormatErrorCode(nn::Result result, char* buffer, size_t size) {
    unsigned module = result.mValue & 0x1FF, description = (result.mValue >> 9) & 0x1FFF;
    std::snprintf(buffer, size, "%04u-%04u", 2000 + module, description);
}
}  // namespace port

namespace {
// The applet's screen: a message box over the game window while there is one (it blocks until closed,
// like the applet), always a log line.
void ShowMessage(const char* title, const char* text) {
    port::Log("%s: %s", title, text);
    if (SDL_Window* window = port::GetWindow())
        SDL_ShowSimpleMessageBox(SDL_MESSAGEBOX_ERROR, title, text, window);
}
}  // namespace

namespace nn::err {

void ShowError(Result result) {
    char code[16], text[96];
    port::FormatErrorCode(result, code, sizeof(code));
    std::snprintf(text, sizeof(text), "Error code %s (result 0x%08X)", code, result.mValue);
    ShowMessage("Error", text);
}

void ShowUnacceptableApplicationVersionError() {
    ShowMessage("Error", "This version of the software cannot be used online. Update the game data.");
}

}  // namespace nn::err

namespace nn::ec {

void ShowShopApplicationInformationForUpgrade(UpgradeEdition edition) {
    port::Log("eShop: upgrade to edition %d is not available on the host", (int)edition);
}

void ShowShopApplicationInformationForUpgrade(UpgradeEdition edition, const account::UserHandle&) {
    ShowShopApplicationInformationForUpgrade(edition);
}

}  // namespace nn::ec

namespace nn::result::detail {

void OnUnhandledResult(Result result) {
    char code[16];
    port::FormatErrorCode(result, code, sizeof(code));
    port::Log("unhandled result 0x%08X (%s), aborting", result.mValue, code);
    std::fflush(stderr);
    std::abort();
}

}  // namespace nn::result::detail

namespace nn::ro {
void ProtectRelro(const void*, const void*, const void*, const void*, const void*) {}
}  // namespace nn::ro
