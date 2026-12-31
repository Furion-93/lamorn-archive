// Frame limit. The game computes one step of 1/60 s per presented image (GameSystem::Update runs its loop at least
// once, src/game/GameSystem.cpp), so its speed is the image rate: on the Switch the display holds it at 60. A host
// display with 120 or 144 Hz, or VSync switched off, would make the game run faster. So the presenting thread waits
// here, whatever the display and the driver do. For other rates the step has to be shorter: StepClock says how long, the game
// takes it at the start of each step (port/launcher/FrameStep.cpp, port/tools/frame_step.py).
#include <SDL.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <thread>

#include "Hitch.h"
#include "NvnExec.h"
#include "nvn/nvn_port.h"
#include "port/Pause.h"
#include "port/Port.h"
#include "port/Settings.h"

namespace port::nvn {
namespace gl {

using Clock = std::chrono::steady_clock;

int SwapInterval(int vsync, int presentInterval, int refreshHz, int fps) {
    if (vsync < 0 ? presentInterval <= 0 : vsync == 0) return 0;
    // a display at a multiple of the limit: every image stays equally long (120 Hz: 2 refreshes)
    const int n = fps > 0 ? (int)std::lround((double)refreshHz / fps) : 0;
    return n > 1 && n <= 4 && std::abs(refreshHz - n * fps) <= n ? n : 1;
}

double PresentPeriod(int fps, int presentInterval, int swapInterval, int refreshHz) {
    if (fps <= 0) return 0;
    const double period = (double)std::max(presentInterval, 1) / fps;
    // The display paces the images already: stay just below its period, or two clocks a little apart would skip a
    // refresh from time to time. The limit still holds when the driver ignores the swap interval.
    const bool paced = swapInterval > 0 && std::abs(refreshHz - swapInterval * fps) <= swapInterval && presentInterval <= 1;
    return paced ? period * 0.985 : period;
}

double FramePacer::Wait(double now, double period) {
    if (period <= 0) {
        mStarted = false;
        return 0;
    }
    // A late image may be made up for by the next one only, a hitch is not followed by a burst of fast images.
    if (!mStarted || now > mNext + period) mNext = now;
    mStarted = true;
    const double wait = std::max(mNext - now, 0.0);
    mNext += period;
    return wait;
}

bool LoadWatch::Next(double now, uint64_t draws, uint64_t bytesRead, double sinceFilm) {
    if (!mStarted) {
        mStarted = true;
        mDraws = draws, mBytes = mWindowBytes = bytesRead, mWindow = mRead = now;
        return false;
    }
    const uint64_t drawn = draws - mDraws;
    mDraws = draws;
    if (bytesRead != mBytes) mBytes = bytesRead, mRead = now;
    if (drawn > (uint64_t)kFewDraws || sinceFilm < kFilmSeconds) {  // the world, a menu, a film
        mFew = 0;
        mWindow = now, mWindowBytes = bytesRead;
        return mLoading = false;
    }
    mFew++;
    if (mLoading) return mLoading = now - mRead < kIdleSeconds;
    if (mFew >= kImages && bytesRead - mWindowBytes >= kBytes) return mLoading = true;
    if (now - mWindow >= kReadSeconds) mWindow = now, mWindowBytes = bytesRead;
    return false;
}

float StepClock::Next(double dt, int fps) {
    constexpr double kLongest = 1.0 / 60, kShortest = 1.0 / kFastest;  // longer: the original's never are
    if (fps == 60) {
        *this = {};
        return 1.0f / 60.0f;
    }
    if (fps > 0 && fps < 60) return NextOfSome(dt, fps);
    mSteps = 1;
    const double target = fps > 0 ? 1.0 / fps : kShortest;
    dt = std::min(dt, 0.05);  // a hitch is no reason to run the next steps differently
    if (mAverage <= 0) mAverage = dt;
    mAverage += (dt - mAverage) * 0.1;
    mHolds = fps > 0 && mAverage < target * (mHolds ? 1.06 : 1.03);
    if (mHolds) {
        mError = mStep = 0;
        return (float)target;
    }
    // the average, and a share of what the game's clock is off by
    if (mStep > 0) mError = std::clamp(mError + dt - mStep, -0.05, 0.05);
    mStep = std::clamp(mAverage + mError * 0.1, std::min(target, kLongest), kLongest);
    return (float)mStep;
}

float StepClock::NextOfSome(double dt, int fps) {
    constexpr double kLongest = 1.0 / 60;
    const double target = 1.0 / fps;
    dt = std::min(dt, 0.1);
    if (mSteps < 2) *this = {}, mSteps = 2;
    if (mAverage <= 0) mAverage = dt;
    mAverage += (dt - mAverage) * 0.1;
    mHolds = mAverage < target * (mHolds ? 1.06 : 1.03);
    double image = target;
    if (mHolds) {
        mError = mStep = 0;
    } else {
        if (mStep > 0) mError = std::clamp(mError + dt - mStep, -0.05, 0.05);
        image = std::max(mAverage + mError * 0.1, target);
    }
    if (image > 2 * kLongest * (mSteps == 3 ? 0.98 : 1.02)) mSteps = 3;
    else mSteps = 2;
    const double step = std::min(image / mSteps, kLongest);
    if (!mHolds) mStep = step * mSteps;
    return (float)step;
}

int DisplayRefreshRate() {
    static int hz = 0, age = 0;  // the presenting thread's; the window may move to another display
    if (age-- > 0) return hz;
    age = 60;
    SDL_DisplayMode mode{};
    SDL_Window* window = port::GetWindow();
    const int display = window ? SDL_GetWindowDisplayIndex(window) : -1;
    hz = display >= 0 && SDL_GetCurrentDisplayMode(display, &mode) == 0 ? mode.refresh_rate : 0;
    return hz;
}

}  // namespace gl

static std::atomic<float> gStep{1.0f / 60.0f};
static std::atomic<int> gSteps{1};

static std::atomic<bool> gLoading{false};        // and there is a frame limit to lift
static std::atomic<bool> gLoadingScreen{false};  // LoadWatch sees one

bool LoadingScreen() { return gLoadingScreen.load(std::memory_order_relaxed); }

int LimitFps() {
    using namespace port::settings;
    if (TriedQuality() >= 0) return 0;  // how fast can it be?
    return gLoading.load(std::memory_order_relaxed) ? Value(LoadRate) : Value(FrameRate);
}

int LimitVsync() {  // no wait for the display while loading, unless MP4_VSYNC asks for it
    const int vsync = port::settings::Value(port::settings::VSync);
    if (port::settings::TriedQuality() >= 0) return 0;
    return vsync < 0 && gLoading.load(std::memory_order_relaxed) ? 0 : vsync;
}

// A swap takes the longest part of an almost empty image and, while a level's textures and programs go to the driver,
// up to 80 ms; the game only counts images.
bool ShowImage() {
    static gl::Clock::time_point shown{};  // the presenting thread's
    const auto now = gl::Clock::now();
    if (gLoading.load(std::memory_order_relaxed) && LimitVsync() == 0 && now - shown < std::chrono::microseconds(16667)) return false;
    shown = now;
    return true;
}

// Notices loading screens and logs each with the numbers that say what it was spent on
static void WatchLoading(double now, double image) {
    static gl::LoadWatch watch;
    static double start = 0, longest = 0;
    static uint64_t images = 0, bytes = 0;
    const int fps = port::settings::Value(port::settings::FrameRate), loadFps = port::settings::Value(port::settings::LoadRate);
    if (!gl::Active()) return;  // the CPU backend counts no draws
    const bool was = watch.Loading();
    const bool is = watch.Next(now, gl::DrawsAsked(), port::FileBytesRead(), port::SecondsSinceFilm());
    if (is && !was) start = now, longest = 0, images = 0, bytes = port::FileBytesRead();
    if (was) images++, longest = std::max(longest, image);
    if (was && !is && now - start >= 0.5)
        port::Log("load: %.1f s behind an almost empty picture: %llu images (%.0f per second), the longest %.2f s, %.1f MiB read",
                  now - start, (unsigned long long)images, (double)images / (now - start), longest,
                  (double)(port::FileBytesRead() - bytes) / 1048576);
    gLoadingScreen.store(is, std::memory_order_relaxed);
    // without a limit, or with one that is no lower, there is nothing to lift
    gLoading.store(is && fps > 0 && loadFps > fps, std::memory_order_relaxed);
}

static void WaitForNextImage(int presentInterval, int fps) {
    static gl::FramePacer pacer;
    static const auto start = gl::Clock::now();
    const int hz = gl::DisplayRefreshRate();
    const int swap = gl::SwapInterval(LimitVsync(), presentInterval, hz, fps);
    const auto now = gl::Clock::now();
    const double wait = pacer.Wait(std::chrono::duration<double>(now - start).count(),
                                   gl::PresentPeriod(fps, presentInterval, swap, hz));
    if (wait <= 0) return;
    const auto until = now + std::chrono::duration_cast<gl::Clock::duration>(std::chrono::duration<double>(wait));
    // SDL sets a timer resolution of 1 ms on Windows; the last bit is awake, a sleep may end late
    if (const int ms = (int)(wait * 1000 - 1.5); ms > 0) SDL_Delay((Uint32)ms);
    while (gl::Clock::now() < until) std::this_thread::yield();
    HitchSkipWait();
}

// MP4_TEST_STEP=<file>: while it holds a number of images per second (60 to 1000), every step is that short, whatever the
// real rate: the steps of a fast PC on a machine that draws a few images per second, in slow motion. Two numbers: the steps
// change between them in every image, as those of a PC that does not reach its frame limit. The file is read every 10 images.
static int TestStepRate() {
    static const char* file = std::getenv("MP4_TEST_STEP");
    if (!file) return 0;
    static int rate[2] = {}, age = 0;
    if (age-- > 0) return rate[age & 1];
    age = 10;
    int v[2] = {};
    if (std::FILE* f = std::fopen(file, "r")) {
        const int n = std::fscanf(f, "%d %d", &v[0], &v[1]);
        if (n < 1) v[0] = 0;
        if (n < 2) v[1] = v[0];
        std::fclose(f);
    }
    for (int& r : v)
        if (r) r = std::clamp(r, 60, gl::StepClock::kFastest);
    if (v[0] != rate[0] || v[1] != rate[1])
        port::Log(v[0] ? "test: steps of 1/%d s and 1/%d s" : "test: steps of the real rate", v[0], v[1]);
    rate[0] = v[0], rate[1] = v[1];
    return rate[age & 1];
}

void LimitFrameRate(int presentInterval) {
    static gl::StepClock clock;
    static auto start = gl::Clock::now();
    static auto last = start;
    static double held = 0;
    const auto pause = std::chrono::duration_cast<gl::Clock::duration>(std::chrono::duration<double>(port::pause::Seconds() - held));
    held += std::chrono::duration<double>(pause).count();  // an image that took so long is none
    start += pause, last += pause;
    const auto done = gl::Clock::now();
    WatchLoading(std::chrono::duration<double>(done - start).count(), std::chrono::duration<double>(done - last).count());
    const int fps = LimitFps();
    WaitForNextImage(presentInterval, fps > 0 ? fps : gl::StepClock::kFastest);  // the game would run too fast above it
    const auto now = gl::Clock::now();
    const float step = clock.Next(std::chrono::duration<double>(now - last).count(), fps);
    const int fixed = TestStepRate();
    gSteps.store(fixed ? 1 : clock.Steps(), std::memory_order_relaxed);
    gStep.store(fixed ? 1.0f / (float)fixed : step, std::memory_order_relaxed);
    last = now;
}

}  // namespace port::nvn

float port::GameStep() { return port::nvn::gStep.load(std::memory_order_relaxed); }
int port::GameSteps() { return port::nvn::gSteps.load(std::memory_order_relaxed); }
