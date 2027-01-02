// MP4_HITCHLOG=<ms>: every frame that takes longer goes to the log with the time split by cause, and every 10 s a
// summary of all frames. The game itself (PlayHitchLog) does so without the variable too, but briefly: one line every
// 30 s and at most five slow frames between two of them; MP4_HITCHLOG=0 turns it off. The time of the presenting thread adds up to the frame; what no timer covers there is the
// game's own code (or the wait for another thread). Work of other threads runs beside it and is listed separately, in
// the frame it ends in: a shader translated on another thread may be what the presenting thread waited for.

#include "Hitch.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <mutex>
#include <string>
#include <thread>
#include <utility>

#include <SDL.h>

#include "../vk/VkGl.h"
#include "port/Memory.h"
#include "port/Pause.h"
#include "port/Port.h"

namespace port::nvn {
namespace {

using namespace gl;
using Clock = std::chrono::steady_clock;

constexpr const char* kNames[kHitchCauses] = {"shader translation", "program link", "cached programs", "program store", "texture upload",
                                              "ASTC decoding",      "texture read-back", "region read-back", "storage read-back",
                                              "wait before read-back", "buffer copies", "storage buffers", "GPU wait",
                                              "draws",              "pipelines", "submit", "graphics memory", "picture held for programs", "display wait", "file reads", "saving", "game code / other"};
constexpr double kGpuSlowMs = 12;
constexpr int kMaxLines = 2000;  // a limit below the usual frame time would log every frame
constexpr double kSummarySeconds = 10, kPlaySummarySeconds = 30;
constexpr double kPlayLimitMs = 25;  // one and a half images at 60 Hz: the display showed one twice
constexpr uint64_t kPlayLines = 5;   // per summary; a PC that is always slower would fill the log

struct Counter {
    std::atomic<uint64_t> ns{0}, count{0}, bytes{0};
    HitchPart Take() {
        return {ns.exchange(0, std::memory_order_relaxed), count.exchange(0, std::memory_order_relaxed),
                bytes.exchange(0, std::memory_order_relaxed)};
    }
};
Counter gOwn[kHitchCauses], gOther[kHitchCauses];
std::atomic<std::thread::id> gPresenting{};
thread_local HitchTimer* tTimer = nullptr;

double FromEnvironment() {
    const char* v = std::getenv("MP4_HITCHLOG");
    if (!v || !*v) return 0;
    const double ms = std::atof(v);
    if (ms > 0 && std::isfinite(ms)) return ms;
    if (std::string(v) != "0") port::Log("hitch: MP4_HITCHLOG=%s is not a time in ms: off", v);
    return 0;
}

std::mutex gMutex;  // everything below
double gLimitMs = FromEnvironment();
bool gStarted = false;
Clock::time_point gFrameStart, gLogStart, gSummaryStart, gFrameEnd;
double gPlayed = 0;  // seconds of the frames in gSum, with the waits of the frame limit
HitchFrame gLast, gSum;  // gSum: all frames since the last summary
uint64_t gSlow = 0, gLines = 0, gLinesHere = 0;  // gLinesHere: since the last summary
double gWorstMs = 0;
uint64_t gDrawsLast = 0;
// When the draws alone make images slow, the next ones are measured phase by phase: which part of them it is
constexpr double kSplitMs = 25, kSplitEvery = 60;
constexpr int kSplitImages = 30;
uint64_t gLastSlow = 0;  // ns of the draws of the image before
int gSplitLeft = 0;  // images still to measure
double gSplitAt = -kSplitEvery;
double gPaused = 0;  // port::pause::Seconds() at the last frame
uint64_t gPresentingId = 0;
AheadStats gAheadLast;
ReadBackStats gReadsLast;
vk::WorkTimes gWorkLast, gWork;  // of the image before; of the images in gSum
uint64_t gLeftOutLast = 0;
uint64_t gHeldLast = 0;

double Ms(uint64_t ns) { return (double)ns / 1e6; }

// "texture upload 80.1 ms (12, 34.2 MiB), draws 9.0 ms": the largest first; divided by `frames` for the summary
std::string Parts(const HitchPart (&parts)[kHitchCauses], double frames) {
    int order[kHitchCauses];
    for (int i = 0; i < kHitchCauses; i++) order[i] = i;
    std::stable_sort(order, order + kHitchCauses, [&](int a, int b) { return parts[a].ns > parts[b].ns; });
    std::string out;
    for (int c : order) {
        const HitchPart& p = parts[c];
        const double ms = Ms(p.ns) / frames;
        if (ms < 0.05) break;
        char text[128];
        std::snprintf(text, sizeof(text), "%s%s %.1f ms", out.empty() ? "" : ", ", kNames[c], ms);
        out += text;
        if (p.bytes) std::snprintf(text, sizeof(text), " (%llu, %.1f MiB)", (unsigned long long)p.count, (double)p.bytes / 1048576);
        else if (p.count) std::snprintf(text, sizeof(text), " (%llu)", (unsigned long long)p.count);
        else continue;
        out += text;
    }
    return out.empty() ? "nothing measurable" : out;
}

bool Any(const HitchPart (&parts)[kHitchCauses]) {
    return std::any_of(parts, parts + kHitchCauses, [](const HitchPart& p) { return p.ns >= 50000; });
}

double Seconds(Clock::time_point a, Clock::time_point b) { return std::chrono::duration<double>(b - a).count(); }

void NextSummary(Clock::time_point now) {
    gSum = {}, gWork = {};
    gSlow = gLinesHere = 0;
    gWorstMs = gPlayed = 0;
    gSummaryStart = now;
}

void Summary(Clock::time_point now) {
    if (!gHitchDetails.load(std::memory_order_relaxed)) {
        const MemoryState m = VideoMemory();
        char memory[160] = "";
        if (m.total)
            std::snprintf(memory, sizeof(memory), "; video memory: %.1f of %.1f GiB free", (double)m.free / (1 << 30), (double)m.total / (1 << 30));
        if (m.idleFreed)
            std::snprintf(memory + std::strlen(memory), sizeof(memory) - std::strlen(memory), ", %llu textures given back (%.1f GiB)",
                          (unsigned long long)m.idleFreed, (double)m.idleBytes / (1 << 30));
        const ReadBackStats r = ReadWaits();
        char waits[320] = "";
        if ((r.waits - gReadsLast.waits) * 4 > gSum.frame)  // it costs the frame rate: why
            std::snprintf(waits, sizeof(waits), "; waits before read-backs: %llu memory changed by the game, %llu not all on the GPU, %llu read by the game, %llu ring full",
                          (unsigned long long)(r.waitsFor[0] - gReadsLast.waitsFor[0]), (unsigned long long)(r.waitsFor[1] - gReadsLast.waitsFor[1]),
                          (unsigned long long)(r.waitsFor[2] - gReadsLast.waitsFor[2]), (unsigned long long)(r.waitsFor[3] - gReadsLast.waitsFor[3]));
        if (*waits)
            for (int i = 0; i < 8; i++)  // which commands read
                if (const uint64_t n = (r.waitsAt[i] - gReadsLast.waitsAt[i]) & 0xFFFFFFFFFF; n && std::strlen(waits) + 40 < sizeof(waits))
                    std::snprintf(waits + std::strlen(waits), sizeof(waits) - std::strlen(waits), ", line %d: %llu", (int)(r.waitsAt[i] >> 40), (unsigned long long)n);
        gReadsLast = r;
        char card[120] = "";
        if (gWork.busy)
            std::snprintf(card, sizeof(card), "; the graphics card worked %.1f ms", (double)gWork.busy / 1e6 / (double)gSum.frame);
        if (gWork.upscale)
            std::snprintf(card + std::strlen(card), sizeof(card) - std::strlen(card), ", %.2f of them for FSR", (double)gWork.upscale / 1e6 / (double)gSum.frame);
        port::Log("fps: at %.0f s: %.1f images per second, %llu over %.0f ms, longest %.1f ms; average: %s%s%s%s", Seconds(gLogStart, now),
                  (double)gSum.frame / gPlayed, (unsigned long long)gSlow, gLimitMs, gWorstMs,
                  Parts(gSum.own, (double)gSum.frame).c_str(), card, memory, waits);
        static Clock::time_point memoryNext{};
        if (now >= memoryNext) {  // for players' logs: whether the PC has too little of it
            const port::memory::Use u = port::memory::Now();
            port::Log("memory: the game has %.1f GiB, %.1f of %.1f GiB are free", (double)u.process / (1 << 30), (double)u.free / (1 << 30), (double)u.total / (1 << 30));
            memoryNext = now + std::chrono::minutes(5);
        }
        return NextSummary(now);
    }
    const double seconds = Seconds(gSummaryStart, now);
    port::Log("hitch: last %.0f s: %llu frames (%.1f per second), %llu over %.1f ms, longest %.1f ms; average frame: %s%s%s",
              seconds, (unsigned long long)gSum.frame, (double)gSum.frame / seconds, (unsigned long long)gSlow, gLimitMs,
              gWorstMs, Parts(gSum.own, (double)gSum.frame).c_str(), Any(gSum.other) ? "; other threads in total: " : "",
              Any(gSum.other) ? Parts(gSum.other, 1).c_str() : "");
    const AheadStats a = TexturesAhead();
    std::string late;
    for (int i = 0; i < kLateCauses; i++)
        if (const uint64_t n = a.late[i] - gAheadLast.late[i]) {
            static const char* const kWhy[kLateCauses] = {"memory not written by known calls", "too new", "still waiting", "other"};
            char text[100];
            std::snprintf(text, sizeof(text), "%s%llu (%.1f MiB) %s", late.empty() ? "" : ", ", (unsigned long long)n,
                          (double)(a.lateBytes[i] - gAheadLast.lateBytes[i]) / 1048576, kWhy[i]);
            late += text;
        }
    if (!late.empty() || a.uploaded != gAheadLast.uploaded || a.used != gAheadLast.used)
        port::Log("hitch:   textures uploaded ahead of their first draw: %llu (%.1f MiB), drawn since: %llu, of these out of date: %llu; "
                  "uploaded by a draw: %s", (unsigned long long)(a.uploaded - gAheadLast.uploaded),
                  (double)(a.uploadedBytes - gAheadLast.uploadedBytes) / 1048576, (unsigned long long)(a.used - gAheadLast.used),
                  (unsigned long long)(a.stale - gAheadLast.stale), late.empty() ? "none" : late.c_str());
    gAheadLast = a;
    const ReadBackStats r = ReadBacks();
    if (r.copies != gReadsLast.copies || r.counters != gReadsLast.counters || r.captures != gReadsLast.captures ||
        r.storage != gReadsLast.storage)
        port::Log("hitch:   read-backs behind the GPU: %llu copies, %llu counters, %llu captured draws, %llu storage writes; "
                  "%llu times a later draw got the data on the GPU, %llu times a later command had to wait (%llu memory changed by the game, %llu not all on the GPU, "
                  "%llu read by the game, %llu ring full); %llu large buffers kept on the GPU, %llu KiB from the CPU",
                  (unsigned long long)(r.copies - gReadsLast.copies), (unsigned long long)(r.counters - gReadsLast.counters),
                  (unsigned long long)(r.captures - gReadsLast.captures), (unsigned long long)(r.storage - gReadsLast.storage),
                  (unsigned long long)(r.handedOn - gReadsLast.handedOn),
                  (unsigned long long)(r.waits - gReadsLast.waits), (unsigned long long)(r.waitsFor[0] - gReadsLast.waitsFor[0]),
                  (unsigned long long)(r.waitsFor[1] - gReadsLast.waitsFor[1]), (unsigned long long)(r.waitsFor[2] - gReadsLast.waitsFor[2]),
                  (unsigned long long)(r.waitsFor[3] - gReadsLast.waitsFor[3]), (unsigned long long)(r.homes - gReadsLast.homes),
                  (unsigned long long)((r.homeBytes - gReadsLast.homeBytes) >> 10));
    gReadsLast = r;
    const uint64_t leftOut = DrawsLeftOut();
    if (leftOut != gLeftOutLast)
        port::Log("hitch:   %llu draws left out while their programs linked, %llu incomplete pictures not shown", (unsigned long long)(leftOut - gLeftOutLast),
                  (unsigned long long)(gl::PicturesHeld() - gHeldLast));
    gHeldLast = gl::PicturesHeld();
    gLeftOutLast = leftOut;
    NextSummary(now);
}

}  // namespace

std::atomic<bool> gHitchOn{gLimitMs > 0}, gHitchDetails{gLimitMs > 0};

void HitchTimer::Start(HitchCause cause, uint64_t count, uint64_t bytes) {
    mRunning = true;
    mCause = cause, mCount = count, mBytes = bytes, mInner = 0;
    mOuter = tTimer;
    tTimer = this;
    mStart = Clock::now();
}

void HitchTimer::Stop() {
    const uint64_t ns = (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(Clock::now() - mStart).count();
    tTimer = mOuter;
    if (mOuter) mOuter->mInner += ns;
    Counter& c = (gPresenting.load(std::memory_order_relaxed) == std::this_thread::get_id() ? gOwn : gOther)[mCause];
    c.ns.fetch_add(ns - std::min(ns, mInner), std::memory_order_relaxed);
    c.count.fetch_add(mCount, std::memory_order_relaxed);
    c.bytes.fetch_add(mBytes, std::memory_order_relaxed);
}

static void EndFrame(bool* begin, bool* end);
void HitchEndFrame() {
    if (!gHitchOn.load(std::memory_order_relaxed)) return;
    bool begin = false, end = false;
    EndFrame(&begin, &end);
    if (begin) SetProfiling(true), ProfileLine();  // without gMutex: they take the renderer's lock
    if (end) port::Log("fps: the draws were slow; per image: %s", ProfileLine().c_str()), SetProfiling(false);
}
static void EndFrame(bool* begin, bool* end) {
    std::lock_guard<std::mutex> lock(gMutex);
    const auto now = Clock::now();
    gPresenting.store(std::this_thread::get_id(), std::memory_order_relaxed);
    gPresentingId = SDL_ThreadID();
    HitchFrame f;
    f.frame = gLast.frame + 1;
    uint64_t known = 0;
    for (int c = 0; c < kHitchCauses; c++) {
        f.own[c] = gOwn[c].Take();
        f.other[c] = gOther[c].Take();
        known += f.own[c].ns;
    }
    const uint64_t draws = DrawCount();
    f.own[kHitchDraws].count = draws - gDrawsLast;
    gDrawsLast = draws;
    if (!gStarted) {  // the first present only starts the clock
        gStarted = true;
        gLast = {};
        gFrameStart = gLogStart = gSummaryStart = gFrameEnd = now;
        gPaused = port::pause::Seconds();
        return;
    }
    // the time the game stood still behind another window belongs to no frame
    const auto pause = std::chrono::duration_cast<Clock::duration>(std::chrono::duration<double>(port::pause::Seconds() - gPaused));
    gPaused = port::pause::Seconds();
    gFrameStart = std::min(gFrameStart + pause, now), gSummaryStart = std::min(gSummaryStart + pause, now);
    const double shown = std::max(Seconds(gFrameEnd + pause, now), 0.0);
    gFrameEnd = now;
    f.ns = (uint64_t)std::chrono::duration_cast<std::chrono::nanoseconds>(now - gFrameStart).count();
    f.own[kHitchGame].ns = f.ns - std::min(f.ns, known);
    gLast = f;
    const vk::WorkTimes work = vk::Times(), workBefore = std::exchange(gWorkLast, work);
    const bool details = gHitchDetails.load(std::memory_order_relaxed);
    if (!details && LoadingScreen()) {  // nobody sees those, there can be 1000 a second, and WatchLoading has a line for them
        gFrameStart = Clock::now();
        return;
    }
    gSum.frame++;
    gSum.ns += f.ns;
    gWork.busy += work.busy - workBefore.busy, gWork.upscale += work.upscale - workBefore.upscale;
    gPlayed += shown;
    for (int c = 0; c < kHitchCauses; c++) gSum.own[c] += f.own[c], gSum.other[c] += f.other[c];
    gWorstMs = std::max(gWorstMs, Ms(f.ns));
    if (gSplitLeft > 0) {
        *end = --gSplitLeft == 0;
    } else if (!details && Ms(f.own[kHitchDraws].ns) > kSplitMs && Seconds(gLogStart, now) - gSplitAt >= kSplitEvery &&
               Ms(gLastSlow) > kSplitMs && !std::getenv("MP4_GLPROFILE")) {  // two in a row: not a single hitch
        *begin = true, gSplitLeft = kSplitImages, gSplitAt = Seconds(gLogStart, now);
    }
    gLastSlow = f.own[kHitchDraws].ns;
    if (Ms(f.ns) > gLimitMs) {
        gSlow++;
        if (gLines < kMaxLines && (details || gLinesHere < kPlayLines)) {
            gLinesHere++;
            port::Log("hitch: frame %llu at %.1f s%s took %.1f ms: %s%s%s", (unsigned long long)f.frame, Seconds(gLogStart, now),
                      LoadingScreen() ? " (loading screen)" : "", Ms(f.ns), Parts(f.own, 1).c_str(), Any(f.other) ? "; other threads: " : "",
                      Any(f.other) ? Parts(f.other, 1).c_str() : "");
            if (Ms(f.own[kHitchReadWait].ns + f.own[kHitchGpuWait].ns) > kGpuSlowMs) vk::LogClocks("the image waited for it");  // awake, or saving power?
            if (++gLines == kMaxLines) port::Log("hitch: %d slow frames logged, from here on only the summaries", kMaxLines);
        }
    }
    if (details ? Seconds(gSummaryStart, now) >= kSummarySeconds : gPlayed >= kPlaySummarySeconds) Summary(now);
    gFrameStart = Clock::now();  // without the time the log took
}

void HitchSkipWait() {
    if (!gHitchOn.load(std::memory_order_relaxed)) return;
    std::lock_guard<std::mutex> lock(gMutex);
    gFrameStart = Clock::now();
}

namespace gl {

const char* HitchCauseName(HitchCause cause) { return kNames[cause]; }

static void Restart(double ms, bool details) {
    std::lock_guard<std::mutex> lock(gMutex);
    gLimitMs = ms;
    gStarted = false;
    gLast = gSum = {};
    gSlow = gLines = gLinesHere = 0;
    gWorstMs = gPlayed = 0;
    for (int c = 0; c < kHitchCauses; c++) gOwn[c].Take(), gOther[c].Take();
    gHitchDetails.store(ms > 0 && details);
    gHitchOn.store(ms > 0);
}

void SetHitchLog(double ms) { Restart(ms, true); }

void PlayHitchLog() {
    const char* v = std::getenv("MP4_HITCHLOG");
    if (!v || !*v) Restart(kPlayLimitMs, false);
}

RunningFrame HitchRunning() {
    RunningFrame r;
    if (!gHitchOn.load(std::memory_order_relaxed) || port::pause::Held() || LoadingScreen()) return r;
    std::lock_guard<std::mutex> lock(gMutex);
    if (!gStarted || gPaused != port::pause::Seconds()) return r;
    r.frame = gLast.frame + 1, r.ms = Seconds(gFrameStart, Clock::now()) * 1000, r.thread = gPresentingId;
    return r;
}

HitchFrame LastHitchFrame() {
    std::lock_guard<std::mutex> lock(gMutex);
    return gLast;
}

}  // namespace gl
}  // namespace port::nvn
