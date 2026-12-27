// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100721100(void*) __asm__("Fn_7100721100");

struct Obj84CC38 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Init84CC38(Obj84CC38* self, u64 a1, u64 a2);

// 0x710084CC38
[[gnu::cold]] u64 Init84CC38(Obj84CC38* self, u64 a1, u64 a2) {  // hot 1000000
    u64 v0 = At<u64>(self, 0x08);
    u64 t0 = (u64)a1 - v0;
    u64 m7 = (s64)t0 >> 1;
    u32 v1 = At<u32>(self, 0x00);
    u32 v2 = At<u32>(self, 0x04);
    u64 t2 = (u64)(s32)v1;
    u32 t3 = (u32)t2 + 1;
    if (t3 > v2) {
        Fn_7100721100(self);  // cold
    }
    u64 v3 = ~m7;
    if (!((s64)(u64)(((u64)((u8*)(v3) + (u64)(t2)))) < 0)) {
        u64 l0 = t2;
        for (;;) {
            u8* t5 = (u8*)((u64)&((u16*)(At<u64>(self, 0x08)))[l0]);
            l0 = l0 - 1;
            asm("" : "+r"(l0));
            At<u16>(t5, 0) = At<u16>(t5, -2);
            if (m7 != l0) {
                continue;
            }
            break;
        }
    }
    u64 v9 = At<u64>(self, 0x08);
    u16 t7 = At<u16>(a2, 0x00);
    u8* t6 = (u8*)((u64)&((u16*)(v9))[m7]);
    At<u16>(t6, 0) = t7;
    u32 v7 = At<u32>(self, 0x00);
    u32 x0 = v7 + 1;
    At<u32>(self, 0x00) = x0;
    u64 t8 = (u64)&((u16*)(At<u64>(self, 0x08)))[m7];
    return t8;
}
