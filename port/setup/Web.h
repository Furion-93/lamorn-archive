// Reads one address: with WinHTTP on Windows, with the system's libcurl (opened at run time) on Linux
#pragma once
#include <functional>
#include <string>

namespace setup {
// https only. All of it went to `take`, which returns false to stop. problem: a text for the player
bool Get(const std::string& url, const std::function<bool(const char*, size_t)>& take, std::string* problem);
}  // namespace setup
