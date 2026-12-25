// Callees of the startup helpers in src/main/Startup.cpp and src/main/App.cpp. Names are guesses.
#include "main/AccountUser.h"
#include "util/Heap.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
s64 GetSystemTickFrequency();
}  // namespace nn::os


using Handler = void (*)();

// system tick frequency, filled on first use (also src/game/GameSystem.cpp, where Init is inline)
struct TickInfo {
    bool Init() __asm__("_Z12InitTickInfoP8TickInfo");  // 0x710097C9C8, src/audio/AudioEngine.cpp

    s64 frequency;       // 0x00
    s64 ticksPerUsec;    // 0x08
    f32 secondsPerTick;  // 0x10
};
extern TickInfo gTickInfo;   // 0x710182A040
extern s64 gStartTick;       // 0x710182A058

extern Handler gHandler;     // 0x710182A030


// scratch block allocated with a header in front of the returned pointer
extern u8* gScratchBlock;        // 0x710182BAE0
extern s32 gScratchHeaderSize;   // 0x710182BAEC

Handler SetHandler(Handler handler);  // 0x710097CD00
void RecordStartTick();               // 0x710097C94C
void InitTimeZoneImpl(void* zone);      // 0x710097C984
void DestroyTimeZone(void* zone);       // 0x7100D347EC
bool FlushAllocators();               // 0x7100D3F838

// 0x710097CD00
Handler SetHandler(Handler handler) {
    Handler old = gHandler;
    gHandler = handler;
    return old;
}

// 0x710097C94C
void RecordStartTick() {
    if (gTickInfo.frequency == 0)
        gTickInfo.Init();  // cold
    gStartTick = nn::os::GetSystemTick().value;
}

// 0x710097C984
void InitTimeZoneImpl(void* data) {
    TimeZone* zone = static_cast<TimeZone*>(data);
    if (!OpenAccountUser(zone, zone->mUnk48))
        return;
    if (zone->mUnk4C == -1)
        return;
    OpenAccountUser(zone, zone->mUnk4C);  // cold
}

// 0x7100D347EC
void DestroyTimeZone(void* data) {  // hot
    TimeZone* zone = static_cast<TimeZone*>(data);
    TimeZoneUnkA(zone);
    if (!zone->mUserClosed) {
        nn::account::CloseUser(zone->mUser);
        zone->mUserClosed = 1;
    }
    TimeZoneUnkB(zone);
}

// 0x7100D3F838
bool FlushAllocators() {
    if (gScratchBlock) {
        HeapFree(gScratchBlock - gScratchHeaderSize);
        gScratchBlock = nullptr;
    }
    return true;
}
