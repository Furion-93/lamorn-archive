// The messages of port/Message.h in the game's own display for short notes, the memo below the energy ("Green Energy Crystals collected!"): a HudMessage
// (include/ui/HudMessage.h) on channel 0 with the key of a text. The key is ours, PcMenu.cpp gives its text.
#include <chrono>
#include <cstdint>
#include <cstring>

#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Port.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;

extern "C" {
GAME void Fn_710074DB30(u8* sender, u8* world, u8* content);  // shows a message
GAME void mp4x_dismiss(u8* world, u8* content);               // Radio.cpp: takes away what its channel shows
extern const u8 kNoRef[20] __asm__("g_71013CB294");           // the empty reference
bool mp4x_scene_runs();                                       // SkipScenes.cpp
}

extern "C" void GAME mp4x_memo(u8* world) {  // FreeGame.cpp: at the start of an update of the world Samus is in
    float seconds = 0;
    if (!port::pcmenu::Installed() || mp4x_scene_runs()) return;  // without our texts the game would show the key
    const char* key = port::message::ForGame(&seconds);
    // The display forgets the time of a note when another one or a window comes meanwhile, and then the note stays. So its end is said as well
    using Clock = std::chrono::steady_clock;
    static Clock::time_point end;
    static bool shown = false;
    if (!key && (!shown || Clock::now() < end)) return;
    alignas(16) u8 message[0x78] = {};  // HudMessage from 0x38 on
    const auto put = [&](size_t offset, const auto& value) { std::memcpy(message + offset, &value, sizeof value); };
    const u32 channel = 0;
    put(8, key ? key : ""), put(0x64, channel), put(0x6C, seconds);
    std::memcpy(message + 0x50, kNoRef, sizeof kNoRef);
    shown = key != nullptr;
    if (!key) return mp4x_dismiss(world, message);
    end = Clock::now() + std::chrono::milliseconds((int)(seconds * 1000) + 1000);
    Fn_710074DB30(nullptr, world, message);
}
