// Which part of the port a slow frame went to (MP4_HITCHLOG=<ms>, docs/claude/port.md)
#pragma once
#include <atomic>
#include <chrono>
#include <cstdint>

#include "nvn/nvn_port.h"

namespace port::nvn {

extern std::atomic<bool> gHitchOn;
extern std::atomic<bool> gHitchDetails;  // MP4_HITCHLOG=<ms>: also what costs time of its own, and lines per event

// Measures its scope for one cause. Nested timers of the same thread are exclusive: the inner one's time is taken off
// the outer one. Costs one relaxed load while the log is off.
class HitchTimer {
public:
    explicit HitchTimer(gl::HitchCause cause, uint64_t count = 1, uint64_t bytes = 0) {
        if (gHitchOn.load(std::memory_order_relaxed)) Start(cause, count, bytes);
    }
    ~HitchTimer() {
        if (mRunning) Stop();
    }
    void Add(uint64_t count, uint64_t bytes) { mCount += count, mBytes += bytes; }  // known only later
    HitchTimer(const HitchTimer&) = delete;
    HitchTimer& operator=(const HitchTimer&) = delete;

private:
    void Start(gl::HitchCause cause, uint64_t count, uint64_t bytes);
    void Stop();

    bool mRunning = false;
    gl::HitchCause mCause;
    uint64_t mCount = 0, mBytes = 0, mInner;
    HitchTimer* mOuter;
    std::chrono::steady_clock::time_point mStart;
};

void HitchEndFrame();  // after each present, on the presenting thread, outside of every timer
void HitchSkipWait();  // the frame limit waited since HitchEndFrame: the next frame starts now
void LimitFrameRate(int presentInterval);  // after each present, holding no lock (FrameLimit.cpp)
int LimitFps();    // what it holds now: Config::fps, on loading screens Config::loadFps
int LimitVsync();  // Config::vsync, on loading screens 0 instead of -1
bool ShowImage();  // false on loading screens for images that follow a shown one within 1/60 s: nobody sees them
bool LoadingScreen();  // behind an almost empty picture while files are read (gl::LoadWatch)

}  // namespace port::nvn
