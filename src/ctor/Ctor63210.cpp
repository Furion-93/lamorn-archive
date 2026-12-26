// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710182CAF8[] __asm__("g_710182CAF8") __attribute__((aligned(8)));
Result Fn_71000632F0(void*, f32) __asm__("Fn_71000632F0");
void Fn_71000639AC(void*) __asm__("Fn_71000639AC");
void ThreadYield() __asm__("_Z11ThreadYieldv");
u64 SignalLightEvent(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct Obj63210 {
    u64 mUnk00;  // 0x00
};

void Fn_7100063210(Obj63210* self, f32 f0) __asm__("Fn_7100063210");

// 0x7100063210
void Fn_7100063210(Obj63210* self, f32 f0) {
    alignas(16) u8 frame[0x20];
    alignas(8) u8 loc8[0x8];
    if (self->mUnk00 != 0) {
        return;  // cold
    }
    Fn_71000639AC(self);
    new (frame + 0x18) Result(Fn_71000632F0((u8*)self + 0x50, f0));
    u64 v1 = At<u64>(frame, 0x18);
    u64 v3 = At<u64>(At<u64>(G_710182CAF8, 0), 0);
    u32 t0 = __atomic_load_n(&At<u32>(v3, 0x4000), __ATOMIC_ACQUIRE);
    u32 t1 = __atomic_load_n(&At<u32>(v3, 0x4004), __ATOMIC_ACQUIRE);
    u64 m15;
    u64 m11;
    u64 m14;
    if (((t0 + 1) & 0x7FFu) == t1) {
        u64 m10;  // cold
        u64 m6;  // cold
        u64 m9;  // cold
        u64 l0 = v3;  // cold
        u64 l1 = v1;  // cold
        u64 l2 = (u64)v3 + 0x4000;  // cold
        for (;;) {  // cold
            At<u64>(frame, 0) = l2;  // cold
            At<u64>(loc8, 0) = l0;  // cold
            At<u64>(frame, 0x10) = l1;  // cold
            ThreadYield();  // cold
            u64 v4 = At<u64>(frame, 0);  // cold
            u64 v5 = At<u64>(loc8, 0);  // cold
            u64 v6 = At<u64>(frame, 0x10);  // cold
            u32 t4 = __atomic_load_n((u32*)((u8*)v4), __ATOMIC_ACQUIRE);  // cold
            u32 t5 = __atomic_load_n(&At<u32>(v4, 0x4), __ATOMIC_ACQUIRE);  // cold
            if (((t4 + 1) & 0x7FFu) != t5) {  // cold
                m10 = v4;  // cold
                m6 = v5;  // cold
                m9 = v6;  // cold
                break;
            }
            l0 = v5;  // cold
            l1 = v6;  // cold
            l2 = v4;  // cold
        }
        m15 = m10;  // cold
        m11 = m6;  // cold
        m14 = m9;  // cold
    } else {
        m15 = (u64)((u64)v3 + 0x4000);
        m11 = v3;
        m14 = v1;
    }
    u32 t8 = __atomic_load_n((u32*)((u8*)m15), __ATOMIC_ACQUIRE);
    u64 t9 = (u64)((u8*)m11) + ((u64)(u32)t8 << 3);
    At<u64>(t9, 0) = m14;
    u32 t10 = __atomic_load_n((u32*)((u8*)m15), __ATOMIC_ACQUIRE);
    (__atomic_store_n((u32*)((u8*)m15), (t10 + 1) & 0x7FFu, __ATOMIC_RELEASE), 0u);
    SignalLightEvent(At<u64>(At<u64>(G_710182CAF8, 0), 0x30));
}
