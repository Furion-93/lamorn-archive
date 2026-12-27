// "Radio Messages" of the PC settings: people who only speak over the radio are heard and read, only read, or neither. A talk (asset DLOG) names a
// speaker for each line; the speaker's voice is a component (type 0x229CEAE) that stands with the person in the scene or, for the radio, alone and
// marked: property 0x1B34551D of its properties (0x5C), names "Comms_...". Fn_7100769BDC starts the next line of a talk: it gives the line's sound to
// the speaker's voices (Init5E4B60; the voice starts it once it is loaded, Init525498) and sends the text to the screen (Fn_710074DB30, which ends in
// the queue of all messages, Fn_7100241B50).
// Switched off, the messages of a line with a marked voice are dropped and its sound plays at volume 0. Nothing else changes: the line lasts as long as
// before, so all that waits for it (doors, objectives, the next line) comes at the same time.
// The log keeps the keys of the newest lines, dropped or not: what goes to the radio box is a name on channel 7 and a text on channel 5. The menu looks
// the texts up in the game's table (PcMenu.cpp).
// MP4X_RADIO=1 logs the lines, their sounds and the messages for the screen.
#include <atomic>
#include <chrono>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <mutex>

#include "../src/pcmenu/Pages.h"
#include "Radio.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME void __real_Fn_7100769BDC(u8* self, u8* world, u8* talk);  // the next line of a talk
GAME void __wrap_Fn_7100769BDC(u8* self, u8* world, u8* talk);
GAME void __real__Z10Init5E4B60P9Obj5E4B60Phmm(u8* voice, u8* world, u8* line, u64 key);  // a speaker's sound for a line
GAME void __wrap__Z10Init5E4B60P9Obj5E4B60Phmm(u8* voice, u8* world, u8* line, u64 key);
GAME void __real__Z10Init525498P9Obj525498mmmmmmmffffffff(u8* sound, u64, u64, u64, u64, u64, u64, u64, float, float, float, float, float, float, float,
                                                          float);  // a sound component's tick, starts what is to play
GAME void __wrap__Z10Init525498P9Obj525498mmmmmmmffffffff(u8* sound, u64, u64, u64, u64, u64, u64, u64, float, float, float, float, float, float, float,
                                                          float);
GAME void __real_Fn_710074DB30(u8* sender, u8* world, u8* content);  // shows a message
GAME void __wrap_Fn_710074DB30(u8* sender, u8* world, u8* content);
GAME void __real_Fn_7100241B50(u8* queue, u8* ctx, u8* message);  // every message
GAME void __wrap_Fn_7100241B50(u8* queue, u8* ctx, u8* message);
GAME void Fn_710034AC44(const u32* sound, float volume);  // times its other volumes; from any thread
const char* mp4x_window_instead(const u8* sender, const u8* world, const char* text);  // Randomizer.cpp
}

namespace {

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

enum : size_t { kId = 0x18, kProps = 0x30, kSound = 0xD0, kPropsRadio = 0x5C, kContentText = 8, kContentSize = 0x78 };

// the line that starts now
struct Line {
    bool starts = false;
    bool radio = false;
    int voices = 0;
};
thread_local Line tLine;
thread_local bool tDrop = false;  // its messages

// voices whose sound is to be silent, until their next line
struct Muted {
    std::atomic<u8*> voice{nullptr};
    std::atomic<u32> id{0};
    std::atomic<u32> sound{~0u};  // already silent
};
Muted gMuted[16];

void Mute(u8* voice, bool mute) {
    Muted* free = nullptr;
    for (Muted& m : gMuted) {
        if (m.voice == voice) {
            m.id = At<u32>(voice, kId);
            m.sound = At<u32>(voice, kSound);  // the sound of the line before
            if (!mute) m.voice = nullptr;
            return;
        }
        if (!free && !m.voice) free = &m;
    }
    if (!mute) return;
    if (!free) free = &gMuted[0];
    free->id = At<u32>(voice, kId);
    free->sound = At<u32>(voice, kSound);
    free->voice = voice;
}

bool Heard() { return port::settings::Value(port::settings::Radio) == 1; }
bool Read() { return port::settings::Value(port::settings::Radio) != 0; }
bool Logs() {
    static const bool logs = std::getenv("MP4X_RADIO") != nullptr;
    return logs;
}

double Seconds() {  // for the log
    using Clock = std::chrono::steady_clock;
    static const Clock::time_point start = Clock::now();
    return std::chrono::duration<double>(Clock::now() - start).count();
}

std::mutex gLogLock;
std::deque<port::radio::Said> gLog;  // the newest first
std::string gSpeaker;                // of the box, it stays for lines that come without a name
bool gNamed = false;                 // the name came before its text

// A name and its text come right after each other, in either order; a text alone belongs to the name before it. Not in the functions below: no
// cleanups in sysv_abi (MinGW)
[[gnu::noinline]] void Note(u32 channel, const char* key) {
    using Clock = std::chrono::steady_clock;
    if ((channel != 5 && channel != 7) || !key || !*key) return;
    std::lock_guard lock(gLogLock);
    static Clock::time_point last;
    const bool open = !gLog.empty() && gLog.front().speaker.empty(), together = Clock::now() - last < std::chrono::milliseconds(100);
    last = Clock::now();
    if (open && !(channel == 7 && together)) gLog.front().speaker = gSpeaker;
    if (channel == 7) {
        if (open && together) gLog.front().speaker = key;
        gNamed = !(open && together);
        gSpeaker = key;
        return;
    }
    if (gLog.empty() || gLog.front().text != key) gLog.push_front({gNamed && together ? gSpeaker : "", key});
    gNamed = false;
    if (gLog.size() > port::pcmenu::kLogRows) gLog.pop_back();
    port::settings::Touch();
}

}  // namespace

port::radio::Said port::radio::Line(int row) {
    std::lock_guard lock(gLogLock);
    if (row < 0 || row >= (int)gLog.size()) return {};
    Said s = gLog[(size_t)row];
    if (s.speaker.empty()) s.speaker = gSpeaker;
    return s;
}

void __wrap_Fn_7100769BDC(u8* self, u8* world, u8* talk) {
    tLine = {};
    tLine.starts = true;
    __real_Fn_7100769BDC(self, world, talk);
    tLine.starts = false;
    if (Logs())
        port::Log("talk %08x line %d by %08x: %s%s, %d voices, pause %.2f", At<u32>(At<u8*>(talk, 0), 0x14), At<int>(talk, 8), At<u32>(talk, 0x14),
                  tLine.radio ? "radio" : "there", !tLine.radio || Heard() ? "" : Read() ? ", text only" : ", off", tLine.voices, At<float>(talk, 0xC));
}

void __wrap__Z10Init5E4B60P9Obj5E4B60Phmm(u8* voice, u8* world, u8* line, u64 key) {
    if (tLine.starts) {
        const bool radio = At<u8>(At<u8*>(voice, kProps), kPropsRadio) != 0;
        tLine.voices++;
        tLine.radio |= radio;
        Mute(voice, radio && !Heard());
    }
    __real__Z10Init5E4B60P9Obj5E4B60Phmm(voice, world, line, key);
}

void __wrap__Z10Init525498P9Obj525498mmmmmmmffffffff(u8* sound, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, float f0, float f1, float f2,
                                                     float f3, float f4, float f5, float f6, float f7) {
    const u32 old = At<u32>(sound, kSound);
    __real__Z10Init525498P9Obj525498mmmmmmmffffffff(sound, a1, a2, a3, a4, a5, a6, a7, f0, f1, f2, f3, f4, f5, f6, f7);
    if (Logs() && old != At<u32>(sound, kSound)) port::Log("sound %08x of %08x (before %08x) at %.3f s", At<u32>(sound, kSound), At<u32>(sound, kId), old, Seconds());
    for (Muted& m : gMuted) {
        if (m.voice != sound || m.id != At<u32>(sound, kId)) continue;
        const u32 now = At<u32>(sound, kSound);
        if (now == m.sound) continue;
        m.sound = now;
        if (now == ~0u) continue;
        Fn_710034AC44(&now, 0.0f);
        if (Logs()) port::Log("sound %08x of the radio is silent", now);
    }
}

// Takes away what a channel shows (HudMessage::kDismiss); the game's function only makes messages that show something
static thread_local bool tDismiss = false;
extern "C" GAME void mp4x_dismiss(u8* world, u8* content) {
    tDismiss = true;
    __real_Fn_710074DB30(nullptr, world, content);
    tDismiss = false;
}

void __wrap_Fn_710074DB30(u8* sender, u8* world, u8* content) {
    tDrop = tLine.starts && tLine.radio && !Read();
    alignas(16) u8 changed[kContentSize];
    if (const char* text = mp4x_window_instead(sender, world, At<const char*>(content, kContentText))) {  // the content belongs to the room: a copy
        std::memcpy(changed, content, sizeof changed);
        At<const char*>(changed, kContentText) = text;
        At<u64>(changed, kContentText + 8) = At<u64>(changed, kContentText + 16) = 0;  // whose memory, and how long
        content = changed;
    }
    __real_Fn_710074DB30(sender, world, content);
    tDrop = false;
}

void __wrap_Fn_7100241B50(u8* queue, u8* ctx, u8* message) {
    if (tDismiss) At<u32>(message, 0) = 1;
    if (Logs())
        port::Log("message %u: channel %u, %.60s, %.2f s, by %08x at %.3f s", At<u32>(message, 0), At<u32>(message, 0x9C), At<const char*>(message, 0x40),
                  At<float>(message, 0xA4), At<u32>(message, 0x90), Seconds());
    if (At<u32>(message, 0) == 0) Note(At<u32>(message, 0x9C), At<const char*>(message, 0x40));
    if (!tDrop) __real_Fn_7100241B50(queue, ctx, message);
}
