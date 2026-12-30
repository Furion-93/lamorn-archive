// SDL reads the controllers and looks for new ones in one call, SDL_JoystickUpdate, which its event loop makes for every image. Looking takes
// 120 to 185 ms on a PC with Windows, and SDL does it three times (at once, after 0.3 s and after 2 s) whenever any input device comes or goes: a controller
// that is switched on, a mouse or headset that wakes up. The game stood still each time. So a thread makes that call, and the game goes on
// with the last state while it looks.
#include "Devices.h"

#include <SDL.h>

#include <atomic>
#include <chrono>
#include <mutex>
#include <thread>
#include <utility>

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <objbase.h>
#include <windows.h>
#endif

#include "port/Port.h"

namespace port::devices {
namespace {

using Clock = std::chrono::steady_clock;
constexpr auto kInstant = std::chrono::milliseconds(1);
constexpr int kEvery = 2;          // ms
constexpr double kSlow = 0.025;    // seconds: worth a line
constexpr int kMostLines = 20;

std::mutex gUse;
std::thread* gThread = nullptr;  // still runs when a program ends without Stop
std::atomic<bool> gStop{false};
std::atomic<uint64_t> gRounds{0};
std::atomic<Clock::rep> gSince{0};  // the thread has been at it since; 0: it is not

void Run() {
#ifdef _WIN32
    const HRESULT com = CoInitializeEx(nullptr, COINIT_MULTITHREADED);  // DirectInput
#endif
    int lines = 0;
    while (!gStop) {
        double seconds;
        {
            std::lock_guard<std::mutex> lock(gUse);
            const auto start = Clock::now();
            gSince = start.time_since_epoch().count();
            SDL_JoystickUpdate();
            gSince = 0;
            seconds = std::chrono::duration<double>(Clock::now() - start).count();
        }
        gRounds++;
        if (seconds > kSlow && lines < kMostLines) lines++, Log("hid: looking for controllers took %.0f ms, beside the game", seconds * 1000);
        SDL_Delay(kEvery);
    }
#ifdef _WIN32
    if (SUCCEEDED(com)) CoUninitialize();
#endif
}

}  // namespace

void Hints() {
    SDL_SetHint(SDL_HINT_AUTO_UPDATE_JOYSTICKS, "0");
    // Windows sends word of devices and raw input to the thread that asked for it, and SDL answers under its lock: not on the game's thread either
    SDL_SetHint(SDL_HINT_JOYSTICK_THREAD, "1");
}

void Start() {
    // The state is asked for, nobody reads these events; they would pile up while the game loads and does not take any
    for (Uint32 type : {SDL_JOYAXISMOTION, SDL_CONTROLLERAXISMOTION, SDL_CONTROLLERSENSORUPDATE, SDL_CONTROLLERTOUCHPADMOTION, SDL_SENSORUPDATE})
        SDL_EventState(type, SDL_IGNORE);
    gStop = false;
    if (!gThread) gThread = new std::thread(Run);
}

void Stop() {
    gStop = true;
    if (gThread) gThread->join();
    delete std::exchange(gThread, nullptr);
}

Hold::Hold(bool wait) : mOk(true) {
    if (wait) gUse.lock();
    if (wait || gUse.try_lock()) return;
    // reading takes far less than an instant; what has taken longer is a search, and nobody waits for that at all
    const Clock::rep since = gSince;
    const auto until = (since ? Clock::time_point(Clock::duration(since)) : Clock::now()) + kInstant;
    while (!(mOk = gUse.try_lock()) && Clock::now() < until) std::this_thread::yield();
}
Hold::~Hold() {
    if (mOk) gUse.unlock();
}

uint64_t Rounds() { return gRounds; }

}  // namespace port::devices
