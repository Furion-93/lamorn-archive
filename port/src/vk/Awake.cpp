// The card's own work in menus (Awake.h), and its clocks for the log.
#include "Awake.h"

#include <SDL.h>

#include <algorithm>
#include <chrono>
#include <condition_variable>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <thread>
#include <utility>

#include "VkGl.h"
#include "VkState.h"
#include "port/Port.h"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>
#else
#include <dlfcn.h>
#endif

namespace port::vk {
namespace {

// ---- clocks: NVIDIA's management library, a part of its driver

struct Clocks {
    unsigned gpu, gpuMost, memory, memoryMost;
    int state;  // 0 fastest .. 15
};

void* Library() {
#ifdef _WIN32
    return (void*)LoadLibraryExW(L"nvml.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
#else
    return dlopen("libnvidia-ml.so.1", RTLD_NOW);
#endif
}

template <class F>
bool Load(void* lib, const char* name, F* out) {
#ifdef _WIN32
    *out = (F)(void*)GetProcAddress((HMODULE)lib, name);
#else
    *out = (F)dlsym(lib, name);
#endif
    return *out != nullptr;
}

class Card {
public:
    bool Open(const char* wanted) {
        void* lib = Library();
        int (*init)() = nullptr;
        int (*count)(unsigned*) = nullptr;
        int (*handle)(unsigned, void**) = nullptr;
        int (*name)(void*, char*, unsigned) = nullptr;
        if (!lib || !Load(lib, "nvmlInit_v2", &init) || !Load(lib, "nvmlDeviceGetCount_v2", &count) ||
            !Load(lib, "nvmlDeviceGetHandleByIndex_v2", &handle) || !Load(lib, "nvmlDeviceGetName", &name) ||
            !Load(lib, "nvmlDeviceGetClockInfo", &mClock) || !Load(lib, "nvmlDeviceGetMaxClockInfo", &mMost) ||
            !Load(lib, "nvmlDeviceGetPerformanceState", &mState) || init() != 0)
            return false;
        unsigned n = 0;
        if (count(&n) != 0) return false;
        for (unsigned i = 0; i < n; i++) {
            void* device = nullptr;
            char text[128] = "";
            if (handle(i, &device) == 0 && name(device, text, sizeof(text)) == 0 && (n == 1 || std::strcmp(text, wanted) == 0)) {
                mDevice = device;
                return true;
            }
        }
        return false;
    }
    bool Read(Clocks* c) const {
        constexpr int kGraphics = 0, kMemory = 2;
        return mClock(mDevice, kGraphics, &c->gpu) == 0 && mClock(mDevice, kMemory, &c->memory) == 0 && mMost(mDevice, kGraphics, &c->gpuMost) == 0 &&
               mMost(mDevice, kMemory, &c->memoryMost) == 0 && mState(mDevice, &c->state) == 0;
    }

private:
    void* mDevice = nullptr;
    int (*mClock)(void*, int, unsigned*) = nullptr;
    int (*mMost)(void*, int, unsigned*) = nullptr;
    int (*mState)(void*, int*) = nullptr;
};

// Asking can take milliseconds: a thread of its own. Never destroyed, it may still wait when the program ends.
struct Reader {
    std::mutex mutex;
    std::condition_variable wake;
    const char* why = nullptr;  // null: nothing asked
    bool started = false, none = false;
    int lines = 0;

    void Run() {
        Card card;
        const bool ok = card.Open(gDev.props.deviceName);
        std::unique_lock<std::mutex> lock(mutex);
        none = !ok;
        while (ok) {
            wake.wait(lock, [&] { return why != nullptr; });
            const char* text = std::exchange(why, nullptr);
            lock.unlock();
            Clocks c{};
            if (card.Read(&c))
                port::Log("vk: %s: the graphics card runs at %u of %u MHz, its memory at %u of %u MHz (P%d)", text, c.gpu, c.gpuMost, c.memory,
                          c.memoryMost, c.state);
            lock.lock();
        }
    }
};
Reader& TheReader() {
    static Reader* r = new Reader;
    return *r;
}

// ---- the work

constexpr VkDeviceSize kSize = 32 << 20;
constexpr int kMostFills = 64, kTimers = 8;

double WantedMs() {  // of the card's time per image; 0: off
    static const double ms = [] {
        if (const char* v = std::getenv("MP4_VK_AWAKE"); v && *v) return std::clamp(std::atof(v), 0.0, 8.0);
        return gDev.props.deviceType == VK_PHYSICAL_DEVICE_TYPE_DISCRETE_GPU ? 3.0 : 0.0;  // others share the processor's power
    }();
    return ms;
}

class Work {
public:
    bool Add() {
        if (!mBuffer && !Make()) return false;
        const int t = mTurn % kTimers;
        if (mTurn >= kTimers) {
            uint64_t at[2];  // of kTimers images ago: done by now, else it stays as it was
            if (vk.GetQueryPoolResults(gDev.device, mPool, (uint32_t)t * 2, 2, sizeof(at), at, 8, VK_QUERY_RESULT_64_BIT) == VK_SUCCESS)
                Measured((double)(at[1] - at[0]) * gDev.props.limits.timestampPeriod / 1e6, mCount[t]);
            else return true;  // the card is far behind: no more work for it
        }
        vk.ResetQueryPool(gDev.device, mPool, (uint32_t)t * 2, 2);
        mCount[t] = mFills, mTurn++;
        EndPass();  // neither fills nor barriers inside one
        VkCommandBuffer cmd = Main();
        Barrier(cmd), gEpoch++;
        vk.CmdWriteTimestamp2(cmd, VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, mPool, (uint32_t)t * 2);
        for (int i = 0; i < mFills; i++) {
            if (i) Barrier(cmd);
            vk.CmdFillBuffer(cmd, mBuffer->buffer, 0, kSize, (uint32_t)i);
        }
        Barrier(cmd);
        vk.CmdWriteTimestamp2(cmd, VK_PIPELINE_STAGE_2_ALL_COMMANDS_BIT, mPool, (uint32_t)t * 2 + 1);
        SkipBusy();
        Submit();
        return true;
    }

private:
    bool Make() {
        if (mFailed) return false;
        VkQueryPoolCreateInfo ci{VK_STRUCTURE_TYPE_QUERY_POOL_CREATE_INFO};
        ci.queryType = VK_QUERY_TYPE_TIMESTAMP, ci.queryCount = kTimers * 2;
        mFailed = !Ok(vk.CreateQueryPool(gDev.device, &ci, nullptr, &mPool), "vkCreateQueryPool") || !(mBuffer = MakeBuffer(kSize, Mem::Device));
        return !mFailed;
    }
    // One step at a time: a card that is asleep all the same must not get a pile of work
    void Measured(double ms, int fills) {
        if (ms > WantedMs() * 1.25) mFills = std::max(1, std::min(mFills, fills * 3 / 4));
        else if (ms < WantedMs() * 0.8 && fills == mFills) mFills = std::min(kMostFills, mFills + 1 + mFills / 4);
    }

    std::shared_ptr<Buffer> mBuffer;
    VkQueryPool mPool = VK_NULL_HANDLE;
    int mFills = 1, mTurn = 0, mCount[kTimers] = {};
    bool mFailed = false;
};

}  // namespace

void LogClocks(const char* why) {
    if (!Running()) return;
    Reader& r = TheReader();
    std::lock_guard<std::mutex> lock(r.mutex);
    if (r.none || r.why || r.lines >= 100) return;
    r.lines++;
    r.why = why;
    if (!r.started) r.started = true, std::thread([&r] { r.Run(); }).detach();
    r.wake.notify_one();
}

bool KeepAwake(bool menu, uint64_t draws) {
    if (WantedMs() <= 0) return false;
    static AwakeRule rule;
    static Work& work = *new Work;  // the device frees what it holds
    static uint64_t last = 0;
    static double since = -1;
    static int lines = 0;
    const uint64_t here = draws - std::exchange(last, draws);
    const double now = std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count();
    const bool on = rule.Next(now, here, menu) && work.Add();
    if (on && since < 0) since = now;
    if (!on && since >= 0) {
        if (now - since >= 0.5 && lines < 100) {
            lines++;
            port::Log("vk: the graphics card was kept awake for %.1f s of a menu or a loading screen (MP4_VK_AWAKE=0: not)", now - since);
            LogClocks("after it");
        }
        since = -1;
    }
    return on;
}

}  // namespace port::vk
