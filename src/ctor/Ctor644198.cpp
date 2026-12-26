// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882BB0[] __asm__("g_7101882BB0");
void Fn_710064D1E0() __asm__("Fn_710064D1E0");

struct Obj644198;

struct Arg1_644198 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100644198(Obj644198* self, Arg1_644198* a1) __asm__("Fn_7100644198");

// 0x7100644198
u64 Fn_7100644198(Obj644198* self, Arg1_644198* a1) {
    u64 t0 = (u64)self - At<u64>(G_7101882BB0, 0x8);
    u64 t1 = (s64)t0 >> 3;
    u32 v1 = At<u32>(G_7101882BB0, 0);
    u32 v2 = At<u32>(G_7101882BB0, 0x4);
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    if (t3 > v2) {
        Fn_710064D1E0();  // cold
    }
    u64 t4 = ~t1;
    if ((s64)(u64)(t4 + t2) >= 0) {
        u64 l0 = t2;
        for (;;) {
            u8* t5 = (u8*)((u64)&((u64*)(At<u64>(G_7101882BB0, 0x8)))[l0]);
            At<u64>(t5, 0) = At<u64>(t5, -8);
            if (t1 == (u64)((u8*)l0 - 1)) {
                break;
            }
            l0 = (u64)l0 - 1;  // cold
        }
    }
    u64 v5 = At<u64>(G_7101882BB0, 0x8);
    u64 v6 = a1->mUnk00;
    u8* t6 = (u8*)((u64)&((u64*)(v5))[t1]);
    At<u64>(t6, 0) = v6;
    u32 t7 = At<u32>(G_7101882BB0, 0) + 1;
    At<u32>(G_7101882BB0, 0) = t7;
    u64 t8 = (u64)&((u64*)(At<u64>(G_7101882BB0, 0x8)))[t1];
    return t8;
}
