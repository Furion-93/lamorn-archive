// Small shutdown helpers: ShutdownStepC1, ShutdownRenderD, AllocBlocks, GetTimestamp.
#include "main/Thread.h"
#include "main/MainLoop.h"
#include "memory/Alloc.h"

namespace nn::os {
void SignalLightEvent(LightEventType* event);
}

extern bool gAmiiboThreadRunning;            // 0x7101825014
extern Thread gAmiiboThread;                 // 0x710182A1F0
extern nn::os::LightEventType gAmiiboEvent;  // 0x710182A248

// 0x7100D34418
void ShutdownStepC1() {
    __atomic_store_n(&gAmiiboThreadRunning, false, __ATOMIC_RELEASE);
    nn::os::SignalLightEvent(&gAmiiboEvent);
    gAmiiboThread.Join(-1);
}

void ShutdownRenderPart(int which) __asm__("Fn_7100D4FCB0");  // 0x7100D4FCB0
void ShutdownRenderPartC() __asm__("Fn_7100D4FD00");          // 0x7100D4FD00
void ShutdownRenderPartD() __asm__("Fn_7100D4FD58");          // 0x7100D4FD58

// 0x710090F594
void ShutdownRenderD() {
    ShutdownRenderPart(0);
    ShutdownRenderPart(1);
    ShutdownRenderPartC();
    ShutdownRenderPartD();
}

void* AllocBlocks(size_t size, size_t align, int flags);  // 0x710097FDE0

// 0x710097FDE0
void* AllocBlocks(size_t size, size_t align, int flags) {
    if (flags & 1)
        return AllocTagged(size, 0x53, 1, align, "NA(0)", "uint8");
    return AllocTagged(size, 3, 1, align, "NA(0)", nullptr);  // cold
}

u32 GetTimestampLow() __asm__("Fn_710080BE90");   // 0x710080BE90
u32 GetTimestampHigh() __asm__("Fn_710080BE98");  // 0x710080BE98

// 0x710080BE60
Timestamp GetTimestamp() {
    Timestamp stamp;
    stamp.words[0] = 0;
    stamp.words[1] = 0;
    stamp.words[2] = GetTimestampLow();
    stamp.words[3] = GetTimestampHigh();
    return stamp;
}
