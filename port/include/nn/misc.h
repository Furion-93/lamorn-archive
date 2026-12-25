#pragma once
// Small SDK parts: nn::time (include/nn/time.h), nn::pl, nn::util string formatting, the applets the game
// can call (nn::err, nn::ec) and nn::result / nn::ro.
#include "nn/Common.h"
#include "nn/account.h"
#include "nn/time.h"

#include <cstdarg>

namespace nn::pl {
bool IsRunningOnOunce();  // Switch 2 ("Ounce"): port::Config::switch2
}  // namespace nn::pl

namespace nn::util {
int TSNPrintf(char* buffer, size_t size, const char* format, ...);
int VSNPrintf(char* buffer, size_t size, const char* format, va_list args);
}  // namespace nn::util

namespace nn::err {
// Error applet: on the host a log line and, with a window, a message box (blocks like the applet)
void ShowError(Result result);
void ShowUnacceptableApplicationVersionError();  // "update the game" (patch required online)
}  // namespace nn::err

namespace nn::ec {
enum UpgradeEdition : int {};  // the edition to upgrade to; the game passes 1
// eShop page of the upgrade: the host has no shop, the call logs and returns
void ShowShopApplicationInformationForUpgrade(UpgradeEdition edition);
void ShowShopApplicationInformationForUpgrade(UpgradeEdition edition, const account::UserHandle& user);
}  // namespace nn::ec

namespace nn::result::detail {
[[noreturn]] void OnUnhandledResult(Result result);  // NN_ABORT_UNLESS on a failed Result
}  // namespace nn::result::detail

namespace nn::ro {
// Called from _init after relocation to make the module's relocated read-only data read-only again;
// nothing to do on the host
void ProtectRelro(const void*, const void*, const void*, const void*, const void*);
}  // namespace nn::ro

// port: the Nintendo error code of a Result as the error applet shows it ("2115-0064")
namespace port {
void FormatErrorCode(nn::Result result, char* buffer, size_t size);
}
