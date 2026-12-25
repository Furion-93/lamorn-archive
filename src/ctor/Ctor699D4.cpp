// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100069AD0(u64, void*, void*, u64, f32, f32) __asm__("Fn_7100069AD0");
void Fn_71000C3ED4(void*, void*, void*, void*, f32) __asm__("Fn_71000C3ED4");
u64 Fn_71002C7F78(void*, void*, u64) __asm__("Fn_71002C7F78");
u64 Fn_71002C813C(void*, void*, void*) __asm__("Fn_71002C813C");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj699D4 {
    u8 mData[1];
};

u64 Fn_71000699D4(Obj699D4* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1) __asm__("Fn_71000699D4");

// 0x71000699D4
u64 Fn_71000699D4(Obj699D4* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x81C20ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    void* m6;
    if (v2 == 0) {
        m6 = self;
    } else {
        Fn_7100069AD0(v2, a1, (u8*)self + 0x2C4, a3, f0, f1);
        m6 = self;
    }
    u64 v3 = At<u64>((void*)m6, 0x20);
    u32 v4 = At<u32>((void*)m6, 0x18);
    At<u8>(frame, 0x3C) = 0x1;
    u64 v5 = At<u64>((void*)v3, 0x38);
    At<u32>(frame, 0x8) = v4;
    Fn_memcpy((frame + 0xC), v5, 0x30);
    Fn_71000C3ED4((u8*)m6 + 0x1D8, a1, m6, (frame + 0x8), f0);
    u32 v6 = (u32)At<u8>((void*)m6, 0x1C);
    At<u16>(frame, 0x8) = 0x1;
    At<u32>(frame, 0xC) = 0x0;
    u32 t1 = (u32)(v6 & 0xF8u);
    u64 m17;
    if (t1 != 0xD8u) {
        u64 r3 = Fn_71002C7F78(m6, a1, 0x1);
        m17 = r3;
    } else {
        u32 v7 = (u32)At<u16>((void*)m6, 0x2D8);
        u32 t2 = (u32)(v7 & 0x30u);
        u64 m11;
        if (t2 == 0x20u) {
            u32 t3 = (u32)(v7 & 0xFFFFFBFFu);  // cold
            At<u16>((void*)m6, 0x2D8) = (u16)t3;  // cold
            u64 r4 = Fn_71002C813C(m6, a1, (frame + 0x8));  // cold
            m11 = r4;  // cold
        } else {
            u64 r5 = Fn_71002C7F78(m6, a1, 0x1);
            m11 = r5;
        }
        m17 = m11;
    }
    return m17;
}
