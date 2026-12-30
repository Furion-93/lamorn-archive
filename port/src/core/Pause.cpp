#include "port/Pause.h"

#include <SDL.h>

#include <atomic>
#include <chrono>
#include <mutex>

#include "../audio/AudioOut.h"
#include "../nvn/Hitch.h"
#include "nvn/nvn_port.h"
#include "port/Message.h"
#include "port/Port.h"
#include "port/Settings.h"

namespace port::pause {
namespace {
std::atomic<bool> gHeld{false}, gNever{false}, gPadGone{false};
std::atomic<double> gSeconds{0};

std::atomic<bool> gSilent{false}, gWaits{false};
void Sound() {
    static std::mutex mutex;  // several threads: the last one to come has to see what the others set
    std::lock_guard<std::mutex> lock(mutex);
    audio_out::Pause(gHeld || gSilent || gWaits);
}
int64_t Now() { return std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
Clock gScene;  // runs while no scene waits

void Hold(bool on) {
    gHeld = on;
    HoldTicks(on);
    Sound();
}

// The text of the message, null: the game shall run
const char* Wanted() {
    static bool hadFocus = false;  // else there is nobody to come back
    static Uint64 since = 0;       // away since; changes of the window's size take the focus for a moment too
    const Uint64 now = SDL_GetTicks64();
    if (WindowInFront()) hadFocus = true, since = 0;
    else if (!since) since = now;
    if (gNever || !settings::Value(settings::PauseAway)) return gPadGone = false, nullptr;
    if (QuitRequested()) return nullptr;
    if (hadFocus && since && now - since >= 200) return "R_MsgPause";
    return gPadGone && message::Ready() ? "R_MsgPausePad" : nullptr;
}
}  // namespace

void SoundToo(bool on) {
    gSilent = on;
    Sound();
}
void SceneWaits(bool on) {
    if (gWaits.exchange(on) == on) return;
    gScene.Hold(on, Now);
    Sound();
}
double SceneWaited() {
    const int64_t runs = gScene.Now(Now);  // first: the wait must not come out below zero
    return (double)(Now() - runs) / 1e9;
}
bool Held() { return gHeld; }
void Never() { gNever = true; }
void PadGone() { gPadGone = true; }
bool PadBack() { return gPadGone.exchange(false) && gHeld; }
double Seconds() { return gSeconds; }

void Check(const std::function<void()>& pump) {
    static const char* told = nullptr;
    static uint64_t images = 0;
    const char* wanted = Wanted();
    // loading goes on, and a save file is written to its end
    if (wanted && (SaveBusy() || nvn::LoadingScreen())) wanted = nullptr;
    const uint64_t presents = nvn::GetStats().presents;
    if (wanted != told) message::Hold(told = wanted), images = presents;
    if (!wanted || presents - images < 4) return;  // so many show the message: every buffer of the window, and one under way

    Log("pause: %s", WindowInFront() ? "the controller is gone" : "another window is in front");
    const Uint64 start = SDL_GetTicks64();
    Hold(true);
    while (Wanted() == wanted) {
        SDL_Delay(15);
        pump();
    }
    Hold(false);
    const double seconds = (double)(SDL_GetTicks64() - start) / 1000;
    gSeconds = gSeconds + seconds;
    Log("pause: over after %.1f s", seconds);
    message::Hold(told = nullptr);
}

}  // namespace port::pause
