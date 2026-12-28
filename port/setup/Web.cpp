#include "Web.h"

#include "Session.h"
#include "Update.h"

#ifdef _WIN32
#include <windows.h>
#include <winhttp.h>
#else
#include <dlfcn.h>
#endif

namespace setup {
namespace {

std::string NoConnection() {
    return T("GitHub ist nicht erreichbar. Besteht eine Internetverbindung?", "GitHub cannot be reached. Is there an internet connection?");
}
std::string Refused(long status) {
    if (status == 403 || status == 429)
        return T("GitHub nimmt gerade keine weiteren Anfragen an. Bitte in einer Stunde noch einmal versuchen.",
                 "GitHub takes no more requests right now. Please try again in an hour.");
    return Replace(T("GitHub antwortet mit Fehler %.", "GitHub answers with error %."), std::to_string(status));
}
// a test build may name another list, on the PC itself
bool Plain() { return std::string(update::kReleases).rfind("http://", 0) == 0; }

#ifdef _WIN32
struct Handle {
    HINTERNET h;
    explicit Handle(HINTERNET handle) : h(handle) {}
    Handle(const Handle&) = delete;
    ~Handle() {
        if (h) WinHttpCloseHandle(h);
    }
    operator HINTERNET() const { return h; }
};
#endif
}  // namespace

#ifdef _WIN32

bool Get(const std::string& url, const std::function<bool(const char*, size_t)>& take, std::string* problem) {
    *problem = NoConnection();
    const std::wstring wide(url.begin(), url.end());
    URL_COMPONENTS parts = {};
    parts.dwStructSize = sizeof(parts);
    parts.dwHostNameLength = parts.dwUrlPathLength = parts.dwExtraInfoLength = (DWORD)-1;
    if (!WinHttpCrackUrl(wide.c_str(), 0, 0, &parts) || (parts.nScheme != INTERNET_SCHEME_HTTPS && !Plain())) return false;
    const std::wstring host(parts.lpszHostName, parts.dwHostNameLength), path(parts.lpszUrlPath, parts.dwUrlPathLength + parts.dwExtraInfoLength);
    const Handle session(WinHttpOpen(L"MP4-Launcher", WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, nullptr, nullptr, 0));
    if (!session) return false;
    WinHttpSetTimeouts(session, 10000, 10000, 20000, 30000);
    const Handle connection(WinHttpConnect(session, host.c_str(), parts.nPort, 0));
    if (!connection) return false;
    // redirects are followed, but never from https to http (WinHTTP's standard)
    const Handle request(WinHttpOpenRequest(connection, L"GET", path.c_str(), nullptr, nullptr, nullptr,
                                            parts.nScheme == INTERNET_SCHEME_HTTPS ? WINHTTP_FLAG_SECURE : 0));
    if (!request || !WinHttpSendRequest(request, nullptr, 0, nullptr, 0, 0, 0) || !WinHttpReceiveResponse(request, nullptr)) return false;
    DWORD status = 0, size = sizeof(status);
    if (!WinHttpQueryHeaders(request, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER, nullptr, &status, &size, nullptr)) return false;
    if (status != 200) {
        *problem = Refused((long)status);
        return false;
    }
    std::string buffer(1 << 16, '\0');
    for (DWORD got = 0;;) {
        if (!WinHttpReadData(request, buffer.data(), (DWORD)buffer.size(), &got)) return false;
        if (!got) break;
        if (!take(buffer.data(), got)) return false;
    }
    problem->clear();
    return true;
}

#else

// These numbers and calls are the same in every libcurl.so.4
bool Get(const std::string& url, const std::function<bool(const char*, size_t)>& take, std::string* problem) {
    constexpr int kWriteData = 10001, kUrl = 10002, kAgent = 10018, kWrite = 20011, kSlowBytes = 19, kSlowSeconds = 20, kFollow = 52,
                  kConnectSeconds = 78, kNoSignal = 99, kProtocols = 181, kRedirectProtocols = 182, kStatus = 0x200002;
    constexpr long kHttp = 1, kHttps = 2;
    static void* const library = [] {
        for (const char* name : {"libcurl.so.4", "libcurl-gnutls.so.4", "libcurl-nss.so.4"})
            if (void* l = dlopen(name, RTLD_NOW | RTLD_LOCAL)) return l;
        return (void*)nullptr;
    }();
    const auto find = [](const char* name) { return library ? dlsym(library, name) : nullptr; };
    const auto start = (void* (*)())find("curl_easy_init");
    const auto set = (int (*)(void*, int, ...))find("curl_easy_setopt");
    const auto perform = (int (*)(void*))find("curl_easy_perform");
    const auto info = (int (*)(void*, int, ...))find("curl_easy_getinfo");
    const auto end = (void (*)(void*))find("curl_easy_cleanup");
    if (!start || !set || !perform || !info || !end) {
        *problem = T("Zum Herunterladen fehlt die Bibliothek libcurl (libcurl.so.4).", "Downloading needs the library libcurl (libcurl.so.4), which is missing.");
        return false;
    }
    *problem = NoConnection();
    void* const curl = start();
    if (!curl) return false;
    struct To {
        const std::function<bool(const char*, size_t)>& take;
        void* curl;
        int (*info)(void*, int, ...);
    } to{take, curl, info};
    size_t (*const write)(char*, size_t, size_t, void*) = [](char* data, size_t one, size_t count, void* p) -> size_t {
        const To& t = *(const To*)p;
        long status = 0;
        t.info(t.curl, kStatus, &status);
        if (status != 200) return one * count;      // the text of an error is no part of the file
        return t.take(data, one * count) ? one * count : 0;
    };
    const long protocols = Plain() ? kHttp | kHttps : kHttps;
    set(curl, kUrl, url.c_str());
    set(curl, kAgent, "MP4-Launcher");
    set(curl, kFollow, 1L);
    set(curl, kProtocols, protocols);
    set(curl, kRedirectProtocols, protocols);
    set(curl, kNoSignal, 1L);
    set(curl, kConnectSeconds, 10L);
    set(curl, kSlowBytes, 1L);
    set(curl, kSlowSeconds, 15L);
    set(curl, kWrite, write);
    set(curl, kWriteData, &to);
    const int result = perform(curl);
    long status = 0;
    info(curl, kStatus, &status);
    end(curl);
    if (result == 0 && status == 200) problem->clear();
    else if (result == 0) *problem = Refused(status);
    return result == 0 && status == 200;
}

#endif

}  // namespace setup
