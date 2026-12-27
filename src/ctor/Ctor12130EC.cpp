// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12130EC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA8];
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

struct Arg1_12130EC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

f32 Fn_71012130EC(Obj12130EC* self, Arg1_12130EC* a1, f32 f0) __asm__("Fn_71012130EC");

// 0x71012130EC
[[gnu::cold]] f32 Fn_71012130EC(Obj12130EC* self, Arg1_12130EC* a1, f32 f0) {
    u32 v0 = self->mUnkE0;
    u32 v1 = self->mUnkE4;
    u32 t0 = v1 | v0;
    u64 v2 = self->mUnk30;
    self->mUnkEC = t0;
    u32 v3 = At<u32>(v2, 0xA4);
    f32 m27;
    if (v3 == 0x1344B4AAu) {
        m27 = f0;
    } else {
        u64 t1 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
        u64 v6 = At<u64>(t1, 0);
        u64 v7 = At<u64>(v6, 0x50);
        u64 v8 = (u64)(s32)At<u32>(v6, 0x48);
        u64 t2 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u;
        u64 m7;
        if ((s32)(u32)v8 < (s32)1) {
            m7 = v7;
        } else {
            u64 t3 = (u64)&((f32*)(v8))[v8];
            u64 t4 = t3 << 2;
            asm volatile("" : "+r"(t4));
            u64 t5 = (u64)(((unsigned __int128)(u64)t4 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m1;
            u64 l0 = v7;
            asm volatile("" ::: "memory");
            u64 l1 = t5 >> 4;
            for (;;) {
                u64 t7 = l1 >> 1;
                u64 t10 = l0 + t7 * 0x14ull;
                u32 v9 = At<u32>(t10, 0);
                u64 t11 = (v9 < v3) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t7;
                u64 t12 = (u64)((v9 < v3) ? (u64)((u8*)t10 + 0x14) : l0);
                if ((s64)t11 > (s64)0) {
                    l0 = t12;
                    l1 = t11;
                    continue;
                } else {
                    m1 = t12;
                    break;
                }
            }
            m7 = m1;
        }
        f32 m21;
        if (t2 == m7) {
            m21 = f0;
        } else {
            u32 v10 = At<u32>(m7, 0);
            f32 m16;
            if (v3 >= v10) {
                u64 v11 = At<u64>(v6, 0x60);  // cold
                f32 m11;  // cold
                if (v11 == 0) {  // cold
                    m11 = f0;
                } else {  // cold
                    u64 t14 = (s64)(m7 - v7) >> 2;
                    u64 t16 = (u64)((u8*)v11) + (t14 * 0x3333333333333338ull);
                    f32 v12 = At<f32>(t16, 0);
                    if (!(!(v12 > 0.0f))) {
                        u32 v13 = self->mUnkE8;
                        self->mUnkEC = v13 | t0;
                    }
                    m11 = v12;
                }
                m16 = m11;  // cold
            } else {
                m16 = f0;
            }
            m21 = m16;
        }
        m27 = m21;
    }
    return m27;
}
