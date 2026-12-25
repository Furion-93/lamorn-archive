#include "CopyThreads.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>
#include <vector>
#if defined(__x86_64__) || defined(_M_X64)
#include <immintrin.h>
#endif

namespace port::nvn::copies {
namespace {

struct Copy {
    uint8_t* to;
    const uint8_t* from;
    size_t size;  // with `work`: the part
    void (*work)(int, void*) = nullptr;
};
constexpr size_t kLeast = 8 << 10;    // smaller ones are quicker made than handed on
constexpr size_t kMost = 128 << 10;   // larger ones are divided
constexpr uint64_t kCopies = 1024;
Copy gCopies[kCopies];  // a place is used again only after a Finish (Add)
std::atomic<uint64_t> gAdded{0}, gTaken{0}, gDone{0};
uint64_t gFirst = 0;  // copies before it are made (the thread that adds)
std::atomic<int> gAsleep{0};
bool gStop = false;
// never destroyed: the threads may still wait there when the program ends without Stop
std::mutex& gMutex = *new std::mutex;
std::condition_variable& gWork = *new std::condition_variable;
std::vector<std::thread>& gThreads = *new std::vector<std::thread>;

void Pause() {
#if defined(__x86_64__) || defined(_M_X64)
    _mm_pause();
#else
    std::this_thread::yield();
#endif
}

bool MakeOne() {
    uint64_t n = gTaken.load(std::memory_order_relaxed);
    do {
        if (n >= gAdded.load(std::memory_order_acquire)) return false;
    } while (!gTaken.compare_exchange_weak(n, n + 1, std::memory_order_acq_rel, std::memory_order_relaxed));
    const Copy& c = gCopies[n % kCopies];
    if (c.work) c.work((int)c.size, c.to);
    else std::memcpy(c.to, c.from, c.size);
    gDone.fetch_add(1, std::memory_order_release);
    return true;
}

void Put(const Copy& c) {
    const uint64_t n = gAdded.load(std::memory_order_relaxed);
    if (n - gFirst >= kCopies) Finish(), gFirst = n;
    gCopies[n % kCopies] = c;
    gAdded.store(n + 1);
}

void Wake(bool all) {
    if (!gAsleep.load()) return;
    std::lock_guard<std::mutex> lock(gMutex);
    if (all) gWork.notify_all();
    else gWork.notify_one();
}

void Run() {
    for (;;) {
        while (MakeOne()) {}
        // the next copy of an image comes within microseconds: waking up takes longer
        const auto until = std::chrono::steady_clock::now() + std::chrono::microseconds(30);
        bool more = false;
        while (!more && std::chrono::steady_clock::now() < until) {
            for (int i = 0; i < 16; i++) Pause();
            more = gTaken.load(std::memory_order_relaxed) < gAdded.load(std::memory_order_relaxed);
        }
        if (more) continue;
        std::unique_lock<std::mutex> lock(gMutex);
        gAsleep++;  // before the look at gAdded, as Add looks at it after its store
        gWork.wait(lock, [] { return gStop || gTaken.load() < gAdded.load(); });
        gAsleep--;
        if (gStop) return;
    }
}

}  // namespace

void Start() {
    if (!gThreads.empty()) return;
    const char* set = std::getenv("MP4_COPYTHREADS");
    const int n = set ? std::clamp(std::atoi(set), 0, 8) : std::clamp((int)std::thread::hardware_concurrency() / 4, 0, 3);
    for (int i = 0; i < n; i++) gThreads.emplace_back(Run);
}

void Stop() {
    Finish();
    {
        std::lock_guard<std::mutex> lock(gMutex);
        gStop = true;
    }
    gWork.notify_all();
    for (std::thread& t : gThreads) t.join();
    gThreads.clear();
    gStop = false;
}

void Add(void* to, const void* from, size_t size) {
    if (size < kLeast || gThreads.empty()) return void(std::memcpy(to, from, size));
    for (size_t at = 0; at < size;) {
        const size_t part = size - at < 2 * kMost ? size - at : kMost;
        Put({static_cast<uint8_t*>(to) + at, static_cast<const uint8_t*>(from) + at, part});
        at += part;
    }
    Wake(false);
}

void Split(int parts, void (*work)(int, void*), void* with) {
    if (gThreads.empty() || parts < 2) {
        for (int i = 0; i < parts; i++) work(i, with);
        return;
    }
    for (int i = 0; i < parts; i++) Put({static_cast<uint8_t*>(with), nullptr, (size_t)i, work});
    Wake(true);
    Finish();
}

void Finish() {
    const uint64_t all = gAdded.load(std::memory_order_acquire);
    if (gDone.load(std::memory_order_acquire) >= all) return;
    while (MakeOne()) {}
    while (gDone.load(std::memory_order_acquire) < all) Pause();
}

void Finish(const void* data, size_t size) {
    const uint64_t all = gAdded.load(std::memory_order_relaxed);
    if (gDone.load(std::memory_order_acquire) >= all) return void(gFirst = all);
    const uint8_t* a = static_cast<const uint8_t*>(data);
    for (uint64_t n = gFirst; n < all; n++) {
        const Copy& c = gCopies[n % kCopies];
        if (!c.work && c.from < a + size && a < c.from + c.size) return Finish(), void(gFirst = all);
    }
}

}  // namespace port::nvn::copies
