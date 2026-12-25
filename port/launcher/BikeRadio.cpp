// "Vi-O-La Radio" of the PC settings: the bike's radio with all of its music from the start, and without an amiibo.
// The radio is part of the game: the buttons, the display and five pieces of music are in the room "universeRoom". Boolean switches there hold what
// is unlocked: the radio itself (an amiibo; and an item that a new Vi-O-La brings), three pieces that come with the amiibo and two for finishing the
// game. (Two more places have sound but no title, "<ERROR>", and nothing unlocks them: left out.) The game sets the switches from the save's options. Here they
// are set in memory only, so nothing is unlocked in the save (the game keeps the chosen piece itself): with the setting off all is as before.
#include <cstdint>
#include <cstring>

#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" GAME u64 __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(u8* self, u8* world, u8* message, float f);
extern "C" GAME void mp4x_bike_radio(u8* world, long long ms);

namespace {

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

enum : size_t { kComponents = 0x570160, kComponentCount = 0x18000, kDefinition = 0x10, kGuid = 0x10, kHandle = 0x18, kState = 0x1C, kOn = 0x38 };
constexpr u32 kTrue = 0x9C2A6BBE, kFalse = 0x48F65003, kSwitch = 0x05DD288E;

constexpr int kSwitches = 7;
constexpr u8 kGuids[kSwitches][16] = {
    {0x22, 0x99, 0x9a, 0x58, 0x48, 0xc0, 0x89, 0x41, 0xb2, 0x3d, 0xd9, 0x9a, 0xb0, 0xaa, 0x91, 0x67},  // the radio: unlocked
    {0xea, 0x12, 0x1f, 0xe7, 0xff, 0x4b, 0x6a, 0x4d, 0xb9, 0xad, 0x08, 0xec, 0x3e, 0x29, 0x9f, 0xa0},  // the radio: item
    {0xd2, 0x29, 0x11, 0x35, 0x29, 0xd1, 0x8a, 0x4c, 0x8c, 0xc9, 0x37, 0x37, 0xb8, 0x41, 0x22, 0x3c},  // music 1..3: amiibo
    {0x3b, 0x60, 0xdc, 0xbc, 0x05, 0x3c, 0x28, 0x42, 0x9b, 0x86, 0x9e, 0x9f, 0xb7, 0xca, 0x41, 0x37},
    {0x47, 0x49, 0x61, 0xe2, 0x41, 0xde, 0x2f, 0x4e, 0x80, 0xcc, 0xda, 0xfc, 0xb8, 0xdf, 0x2a, 0x9a},
    {0x5b, 0xf7, 0x5a, 0x0f, 0xbe, 0x7c, 0xdf, 0x49, 0xba, 0xba, 0x34, 0x34, 0x0d, 0xb3, 0xe4, 0xf6},  // 4, 5: finished game
    {0x7c, 0xae, 0x25, 0x98, 0xfc, 0x46, 0xfa, 0x46, 0xa9, 0xba, 0xbe, 0xea, 0x25, 0x06, 0x82, 0x53},
};

struct Found {
    u8* self = nullptr;
    u32 handle = 0;
    bool ours = false;  // set here, not by the game
};
Found gFound[kSwitches];

u8* Alive(const u8* world, const Found& f) {
    if (!f.self) return nullptr;
    const size_t i = f.handle & 0x1FFFF;
    return i < kComponentCount && At<u8*>(world, kComponents + 16 * i) == f.self && At<u32>(f.self, kHandle) == f.handle ? f.self : nullptr;
}
int GAME Search(const u8* world) {
    int n = 0;
    for (Found& f : gFound) f = {};
    for (size_t i = 0; i < kComponentCount; i++) {
        u8* o = At<u8*>(world, kComponents + 16 * i);
        if (!o || (At<u32>(o, kHandle) & 0x1FFFF) != i) continue;
        const u8* definition = At<u8*>(o, kDefinition);
        if (!definition) continue;
        for (int k = 0; k < kSwitches; k++)
            if (!std::memcmp(definition + kGuid, kGuids[k], 16) && ((GAME u32(*)(u8*))At<u64>(At<u8*>(o, 0), 16))(o) == kSwitch)
                gFound[k] = {o, At<u32>(o, kHandle), false}, n++;
    }
    return n;
}
void GAME Set(u8* self, u8* world, bool on) {
    alignas(16) u8 message[160] = {};  // as in PcMenu.cpp
    At<u32>(message, 0x40) = on ? kTrue : kFalse, At<u8*>(message, 0x48) = message + 96;
    __real__ZN20CBoolSwitchComponent13HandleMessageEP12StateContextP7Message(self, world, message, 0);
}

}  // namespace

// each frame, in the world she is in (FreeGame.cpp)
GAME void mp4x_bike_radio(u8* world, long long ms) {
    static long long last = 0, searched = 0;
    static bool was = false;
    if (ms - last < 250) return;
    last = ms;
    const bool on = port::settings::Value(port::settings::BikeRadio) != 0;
    if (!on && !was) return;
    if (!Alive(world, gFound[0])) {
        if (ms - searched < 2000) return;
        searched = ms;
        const int n = Search(world);
        if (!n) return;
        port::Log("bike radio: %d of %d switches", n, kSwitches);
    }
    for (Found& f : gFound) {
        u8* self = Alive(world, f);
        if (!self || (At<u8>(self, kState) & 0xF8) != 0xD8) continue;
        if (on && !At<u8>(self, kOn)) Set(self, world, true), f.ours = true;
        if (!on && f.ours) Set(self, world, false), f.ours = false;
    }
    if (on != was) port::Log("bike radio: %s", on ? "all music" : "as in the game");
    was = on;
}
