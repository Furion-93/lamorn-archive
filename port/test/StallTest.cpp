// The watch over slow images (launcher/Stalls.cpp) names the function the image hangs in, and the thread that works beside it
#include "../launcher/Stalls.cpp"

#include <cstdarg>
#include <mutex>

namespace {
std::mutex gMutex;
std::string gLog;
uint64_t gFrame = 1, gThread = 0;
std::chrono::steady_clock::time_point gStart;
std::atomic<bool> gOver{false};
volatile uint64_t gSum = 0;

uint64_t Self() {
#ifdef _WIN32
    return GetCurrentThreadId();
#else
    return (uint64_t)pthread_self();
#endif
}
void NextFrame() {
    std::lock_guard<std::mutex> lock(gMutex);
    gFrame++, gThread = Self(), gStart = std::chrono::steady_clock::now();
}
}  // namespace

namespace port {
void Log(const char* format, ...) {
    char text[4096];
    va_list args;
    va_start(args, format);
    std::vsnprintf(text, sizeof(text), format, args);
    va_end(args);
    std::puts(text);
    std::lock_guard<std::mutex> lock(gMutex);
    gLog += std::string(text) + "\n";
}
namespace nvn::gl {
RunningFrame HitchRunning() {
    std::lock_guard<std::mutex> lock(gMutex);
    if (!gThread) return {};
    return {gFrame, std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now() - gStart).count(), gThread};
}
}  // namespace nvn::gl
}  // namespace port

// their names are looked for in the log
__attribute__((noinline)) void SlowPart(int ms) {
    const auto end = std::chrono::steady_clock::now() + std::chrono::milliseconds(ms);
    while (std::chrono::steady_clock::now() < end)
        for (int i = 0; i < 1000; i++) gSum = gSum + 1;
}
__attribute__((noinline)) void SlowImage(int ms) {
    SlowPart(ms);
    gSum = gSum + 1;  // no tail call
}
__attribute__((noinline)) void WorkBeside() {
    while (!gOver)
        for (int i = 0; i < 1000; i++) gSum = gSum + 1;
}

int main() {
    std::setvbuf(stdout, nullptr, _IONBF, 0);
    NextFrame();
    mp4x_start_stalls();
    for (int i = 0; i < 20; i++) std::this_thread::sleep_for(std::chrono::milliseconds(10)), NextFrame();
    std::thread beside(WorkBeside);
    SlowImage(600);
    const uint64_t frame = gFrame;
    NextFrame();
    std::string log;
    for (int i = 0; i < 1000 && log.find("beside it") == std::string::npos; i++) {
        std::this_thread::sleep_for(std::chrono::milliseconds(10));
        NextFrame();
        std::lock_guard<std::mutex> lock(gMutex);
        log = gLog;
    }
    gOver = true;
    beside.join();
    const size_t line = log.find("frame " + std::to_string(frame) + ",");
    const std::string first = line == std::string::npos ? "" : log.substr(line, log.find('\n', line) - line);
    const size_t next = log.find("beside it", line == std::string::npos ? 0 : line);
    const bool ok = first.find("SlowImage > SlowPart") != std::string::npos && next != std::string::npos && log.find("WorkBeside", next) != std::string::npos;
    std::puts(ok ? "all checks passed" : "FAILED: the log does not name the functions");
    std::fflush(stdout);
    std::_Exit(ok ? 0 : 1);  // the watch still runs
}
