// build-flags: -falign-loops=16
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f YieldThread() __asm__("_ZN2nn2os11YieldThreadEv");
Floats4f WaitLightEvent(void*) __asm__("_ZN2nn2os14WaitLightEventEPNS0_14LightEventTypeE");

struct ObjD4ED00 {
    u64 mUnk00;  // 0x00
};

u64 GetD4ED00(ObjD4ED00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D4ED00
u64 GetD4ED00(ObjD4ED00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
              f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 m4;
    for (;;) {
        ((void (*)(void*))At<u64>(self->mUnk00, 0x30))(self);
        ((void (*)(void*))At<u64>(self->mUnk00, 0x40))(self);
        ((void (*)(void*))At<u64>(self->mUnk00, 0x48))(self);
        ((void (*)(void*))At<u64>(self->mUnk00, 0x50))(self);
        u64 r4 = ((u64 (*)(void*))At<u64>(self->mUnk00, 0x68))(self);
        if ((((u32)r4 >> 0) & 1) == 0) {
            YieldThread();
            continue;
        } else {
            u8 t0 = __atomic_load_n((u8*)((u8*)self + 0x148), __ATOMIC_ACQUIRE);
            if ((((u32)t0 >> 0) & 1) != 0) {
                m4 = r4;
                break;
            } else {
                WaitLightEvent((u8*)self + 0x1A8);
                continue;
            }
        }
    }
    return m4;
}
