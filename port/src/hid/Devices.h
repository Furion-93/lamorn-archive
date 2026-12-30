#pragma once
// SDL's work on the controllers, on a thread of its own (Devices.cpp)
#include <cstdint>

namespace port::devices {

void Hints();  // before SDL_Init
void Start();  // after it
void Stop();   // before SDL_Quit

// Held around every call of SDL about a controller but on the thread itself. SDL's own lock is taken for as long as Windows looks for devices,
// so nobody waits here for more than an instant: without Ok() the caller goes on with what it knows and asks again next time.
class Hold {
public:
    explicit Hold(bool wait = false);
    ~Hold();
    Hold(const Hold&) = delete;
    Hold& operator=(const Hold&) = delete;
    bool Ok() const { return mOk; }

private:
    bool mOk;
};

uint64_t Rounds();  // tests: how often the controllers have been read

}  // namespace port::devices
