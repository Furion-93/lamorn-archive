// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71007C0AA8(u64) __asm__("Fn_71007C0AA8");
u64 Fn_71012C7ED8(void*, void*) __asm__("Fn_71012C7ED8");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj12C7E10 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
};

f32 Fn_71012C7E10(Obj12C7E10* self, u8* a1) __asm__("Fn_71012C7E10");

// 0x71012C7E10
f32 Fn_71012C7E10(Obj12C7E10* self, u8* a1) {
    u32 v0 = self->mUnk18;
    u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
    u64 r1 = Fn_71007C0AA8(r0);
    u64 v1 = self->mUnk08;
    u32 v2 = (u32)At<u8>((void*)v1, 0x78);
    f32 m6;
    u64 m7;
    if (v2 == 0) {
        u32 v3 = At<u32>((void*)r1, 0x398);
        u64 t0 = (u64)((v3 == 0x0u) ? (u64)((u64)v1 + 0x54) : (u64)((u64)v1 + 0x58));
        f32 v4 = At<f32>((void*)t0, 0x0);
        m6 = v4;
        m7 = r1;
    } else {
        u32 v5 = (u32)At<u8>((void*)r1, 0x450);
        f32 m2;
        u64 m3;
        if (v5 != 0) {
            f32 v6 = At<f32>((void*)r1, 0x44C);  // cold
            m2 = v6;  // cold
            m3 = r1;  // cold
        } else {
            u64 r2 = Fn_71012C7ED8(self, a1);
            u64 t1 = (u64)(r2 >> 32);
            f32 m0;
            if (t1 != 0) {
                f32 t2 = __builtin_bit_cast(f32, (u32)r2);  // warm 1
                m0 = t2;  // warm 1
            } else {
                u32 v7 = At<u32>((void*)r1, 0x398);
                u64 v8 = self->mUnk08;
                u64 t3 = (u64)((u64)((u64)v8 + 0x58));
                if (!((v7 != 0x0u)))  // cold
                    t3 = (u64)((u64)((u64)v8 + 0x54));  // cold
                f32 v9 = At<f32>((void*)t3, 0x0);
                m0 = v9;
            }
            m2 = m0;
            m3 = r2;
        }
        m6 = m2;
        m7 = m3;
    }
    return m6;
}
