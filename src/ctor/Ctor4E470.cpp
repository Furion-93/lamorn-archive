// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_710182CAF8 __asm__("g_710182CAF8");
Result Fn_710004E550(void*, u64, u64) __asm__("Fn_710004E550");
void Fn_71000639AC(u64) __asm__("Fn_71000639AC");
void ThreadYield() __asm__("_Z11ThreadYieldv");
u64 SignalLightEvent(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct Obj4E470;

u64 Fn_710004E470(Obj4E470* self, u64 a1, u64 a2) __asm__("Fn_710004E470");

// 0x710004E470
u64 Fn_710004E470(Obj4E470* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 l0 = (u64)self;
    for (;;) {
        u64 v0 = At<u64>(l0, 0);
        if (v0 == 0) {
            break;
        }
        l0 = v0;
    }
    Fn_71000639AC(l0);
    new ((frame + 0x28)) Result(Fn_710004E550((u8*)l0 + 0x50, a1, a2));
    u64 v1 = At<u64>(frame, 0x28);
    u64 v3 = At<u64>((u8*)G_710182CAF8, 0);
    u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
    u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x4004), __ATOMIC_ACQUIRE);
    u32 t2 = (u32)(t0 + 1);
    u32 t3 = (u32)(t2 & 0x7FFu);
    u64 m11;
    if (t3 == t1) {
        u64 m8;
        u64 l1 = v3;
        for (;;) {
            At<u64>(frame, 0x8) = l1;
            ThreadYield();
            u64 v4 = At<u64>(frame, 0x8);
            u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 1);
            u32 t6 = __atomic_load_n((u32*)((u8*)v3 + 0x4004), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t5 & 0x7FFu);
            if (t7 != t6) {
                m8 = v4;
                break;
            }
            l1 = v4;
        }
        m11 = m8;
    } else {
        m11 = v3;
    }
    u32 t8 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
    u8* t9 = (u8*)((u64)((u8*)m11) + ((u64)(u32)t8 << 3));
    At<u64>(t9, 0) = v1;
    u32 t10 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
    u32 t11 = (u32)(t10 + 1);
    u32 t12 = (u32)(t11 & 0x7FFu);
    u32 t13 = (__atomic_store_n((u32*)((u8*)v3 + 0x4000), t12, __ATOMIC_RELEASE), 0u);
    return SignalLightEvent(At<u64>((u8*)G_710182CAF8, 0x30));
}
