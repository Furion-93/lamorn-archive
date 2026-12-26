// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71000699D4(void*, void*, u64, u64, f32, f32) __asm__("Fn_71000699D4");

struct Obj698AC {
    u8 mPad00[0x2B0];
    u32 mUnk2B0;  // 0x2B0
    f32 mUnk2B4;  // 0x2B4
    u8 mPad2B8[0xC];
    u32 mUnk2C4;  // 0x2C4
};

u64 Get698AC(Obj698AC* self, u8* a1, u64 a2, u64 a3);

// 0x71000698AC
u64 Get698AC(Obj698AC* self, u8* a1, u64 a2, u64 a3) {
    u32 v0 = self->mUnk2B0;
    if ((v0 - 4) < 3) {
        return (u64)self;  // cold
    }
    f32 v1 = self->mUnk2B4;
    f32 t1 = __builtin_fabsf(v1);
    if (t1 < At<f32>(kEpsilon, 0)) {
        return Fn_71000699D4(self, a1, a2, a3, 1.0f, t1);  // cold
    }
    u64 v3 = At<u64>(a1, 0x10);
    u64 t2 = (u64)(a1) + 0x6F02E0ull;
    f32 v6 = At<f32>(At<u64>(t2, 0), 0x4);
    u64 t3 = (u64)((u8*)At<u64>(v3, 0x8)) + 0x81C20ull;
    u64 v7 = At<u64>(t3, 0);
    f32 t4 = v6 / v1;
    f32 m19;
    u64 m21;
    if (v7 == 0) {
        m19 = -1.0f;
        m21 = a2;
    } else {
        u64 v8 = At<u64>(v7, 0x150);
        u64 v9 = (u64)(s32)At<u32>(v7, 0x148);
        u64 t5 = v8 + (u64)(s64)(s32)(u32)v9 * (u64)(s64)(s32)0x14u;
        u64 m6;
        u64 m7;
        if ((s32)(u32)v9 < (s32)1) {
            m6 = v8;  // cold
            m7 = a2;  // cold
        } else {
            u64 t6 = (u64)&((f32*)(v9))[v9];
            u32 v10 = self->mUnk2C4;
            u64 t7 = t6 << 2;
            u64 t8 = (u64)(((unsigned __int128)(u64)t7 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m0;
            u64 m5;
            u64 l0 = v8;
            u64 l1 = t8 >> 4;
            for (;;) {
                u64 t10 = l1 >> 1;
                u64 t11 = 0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1);
                u64 t13 = l0 + t10 * 0x14ull;
                u32 v11 = At<u32>(t13, 0);
                u64 t14 = (v11 < v10) ? (l1 + t11) : t10;
                u64 t15 = (u64)((v11 < v10) ? (u64)((u64)t13 + 0x14) : l0);
                if ((s64)t14 > (s64)0) {
                    l0 = t15;
                    l1 = t14;
                    continue;
                }
                m0 = t15;
                m5 = t11;
                break;
            }
            m6 = m0;
            m7 = m5;
        }
        f32 m15;
        if (t5 == m6) {
            m15 = -1.0f;
        } else {
            u32 v12 = self->mUnk2C4;
            u32 v13 = At<u32>(m6, 0);
            f32 m11;
            if (v12 >= v13) {
                u64 v14 = At<u64>(v7, 0x160);  // cold
                f32 m8;  // cold
                if (v14 == 0) {  // cold
                    m8 = -1.0f;  // cold
                } else {
                    u64 t19 = (u64)((u8*)v14) + (((m6 - v8) >> 2) * 0x6666666666666668ull);  // cold
                    m8 = At<f32>(t19, 0);  // cold
                }
                m11 = m8;  // cold
            } else {
                m11 = -1.0f;
            }
            m15 = m11;
        }
        m19 = m15;
        m21 = m7;
    }
    f32 t20 = t4 + m19;
    return Fn_71000699D4(self, a1, m21, a3, ((1.0f - t20) >= 0.0f) ? t20 : 1.0f, 1.0f);
}
