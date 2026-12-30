#pragma once
// The game stands still while another window is in front, or after the controller the player used is gone (settings::PauseAway).
// As with the console's HOME button it is not told: the image stays, the sound stops, its clock (nn::os::GetSystemTick) too.
#include <atomic>
#include <cstdint>
#include <functional>

namespace port::pause {

// Main thread, from PumpEvents: comes back when the game goes on. pump: the window's events. The game's other threads wait for the
// main one; it stops where it reads its input, a few images after the message about it is on them
void Check(const std::function<void()>& pump);
double Seconds();  // stood still since the start; any thread
bool Held();    // any thread
void Never();   // test runs
void PadGone();  // the one the player used
bool PadBack();  // or a key was pressed instead. true: the game stood still for it

void SoundToo(bool on);  // any thread: silence for another reason, the photo mode

// A cutscene stands still because the picture waits for its shaders (HoldPicture in NvnGl.cpp): its sound waits too, or it would be over before
// the scene is. One thread
void SceneWaits(bool on);
double SceneWaited();  // seconds so far, with the wait under way; any thread

void HoldTicks(bool on);  // os/Os.cpp

// A clock that stands still meanwhile, never runs backwards, on any thread. `raw` reads the one below it
class Clock {
public:
    template <class Raw>
    int64_t Now(Raw raw) const {
        for (;;) {
            const int64_t s = state.load(std::memory_order_acquire);
            if (s == kChanging) continue;
            if (s & 1) return s >> 1;
            const int64_t t = raw() - (s >> 1);
            std::atomic_thread_fence(std::memory_order_acquire);
            if (state.load(std::memory_order_relaxed) == s) return t;
        }
    }
    template <class Raw>
    void Hold(bool on, Raw raw) {  // one thread
        const int64_t s = state.load();
        if ((s & 1) == on) return;
        state.store(kChanging);  // whoever still gets the state before this one has read `raw` before the line below does
        std::atomic_thread_fence(std::memory_order_seq_cst);
        const int64_t t = raw() - (s >> 1);
        state.store(on ? t << 1 | 1 : t << 1, std::memory_order_release);
    }

private:
    static constexpr int64_t kChanging = INT64_MIN;
    std::atomic<int64_t> state{0};  // odd: stands still at state / 2; even: raw - state / 2
};

}  // namespace port::pause
