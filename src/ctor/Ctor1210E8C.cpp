// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1210E8C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x168];
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x94];
    u8 mUnk238;  // 0x238
};

struct Arg1_1210E8C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_7101210E8C(Obj1210E8C* self, Arg1_1210E8C* a1) __asm__("Fn_7101210E8C");

// 0x7101210E8C
u32 Fn_7101210E8C(Obj1210E8C* self, Arg1_1210E8C* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(v0, 0x174);
    u64 m26;
    if (v1 == 0x1344B4AAu) {
        m26 = 0;
    } else {
        u64 t0 = (u64)(At<u8*>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
        u64 v4 = At<u64>(t0, 0);
        u64 v5 = At<u64>(v4, 0x50);
        u64 v6 = (u64)(s32)At<u32>(v4, 0x48);
        u64 t1 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u;
        u64 m7;
        if ((s32)(u32)v6 < (s32)1) {
            m7 = v5;  // cold
        } else {
            u64 t2 = (u64)&((f32*)(v6))[v6];
            u64 t3 = t2 << 2;
            u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m1;
            u64 l0 = v5;
            u64 l1 = t4 >> 4;
            for (;;) {
                u64 t6 = l1 >> 1;
                u64 t9 = l0 + t6 * 0x14ull;
                u32 v7 = At<u32>(t9, 0);
                u64 t10 = (v7 < v1) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t6;
                u64 t11 = (u64)((v7 < v1) ? (u64)((u64)t9 + 0x14) : l0);
                if ((s64)t10 > (s64)0) {
                    l0 = t11;
                    l1 = t10;
                    continue;
                }
                m1 = t11;
                break;
            }
            m7 = m1;
        }
        u64 m21;
        if (t1 == m7) {
            m21 = 0;
        } else {
            u32 v8 = At<u32>(m7, 0);
            u64 m16;
            if (v1 >= v8) {
                u64 v9 = At<u64>(v4, 0x60);  // cold
                u64 m12;  // cold
                if (v9 == 0) {  // cold
                    m12 = v9;  // cold
                } else {
                    u64 t13 = (s64)(m7 - v5) >> 2;  // cold
                    u64 t15 = (u64)((u8*)v9) + (t13 * 0x3333333333333338ull);  // cold
                    m12 = (u64)(At<f32>(t15, 0) > 0.0f);  // cold
                }
                m16 = m12;  // cold
            } else {
                m16 = 0;
            }
            m21 = m16;
        }
        m26 = m21;
    }
    f32 v12 = self->mUnk1A0;
    u32 t17 = self->mUnk238 != 0;
    u64 t18 = (u64)(((u32)((u32)m26 & t17) != 0) ? 0x50Cull : 0x508ull);
    u64 t19 = (u64)((u8*)v0) + t18;
    return v12 > At<f32>(t19, 0);
}
