// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

f32 GetSetting(void*, void*) __asm__("Fn_7100B4E878");

struct ObjB4E708 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x160];
    f32 mUnk198;  // 0x198
    u8 mPad19C[0x4];
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x7D];
    u8 mUnk221;  // 0x221
    u8 mPad222[0xA];
    u8 mUnk22C;  // 0x22C
    u8 mPad22D[0x1];
    u8 mUnk22E;  // 0x22E
    u8 mPad22F[0x9];
    u8 mUnk238;  // 0x238
};

struct Arg1_B4E708 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

f32 Fn_7100B4E708(ObjB4E708* self, Arg1_B4E708* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100B4E708");

// 0x7100B4E708
f32 Fn_7100B4E708(ObjB4E708* self, Arg1_B4E708* a1, f32 f0, f32 f1, f32 f2) {
    u32 v0 = self->mUnk22E;
    f32 m42;
    u64 m45;
    u64 m68;
    f32 m64;
    f32 m65;
    if (v0 != 0) {
        u8* v1 = (u8*)self->mUnk30;
        f32 v2 = self->mUnk198;
        u32 v3 = At<u32>(v1, 0x174);
        u64 m41;
        if (v3 == 0x1344B4AAu) {
            goto tail1;
        }
        {
            u8* t0 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5F0ull);
            u8* v6 = At<u8*>(t0, 0);
            u64 v7 = At<u64>(v6, 0x50);
            u64 v8 = (u64)(s32)At<u32>(v6, 0x48);
            u64 t1 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u;
            u64 m7;
            if ((s32)(u32)v8 < (s32)1) {
                m7 = v7;
            } else {
                u64 t2 = (u64)&((f32*)(v8))[v8];
                u64 t3 = t2 << 2;
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 m1;
                u64 l0 = v7;
                u64 l1 = t4 >> 4;
                u64 l2 = 0;
                for (;;) {
                    u64 t6 = l1 >> 1;
                    u8* t9 = (u8*)(l0 + t6 * 0x14ull);
                    u32 v9 = At<u32>(t9, 0);
                    u64 t10 = (v9 < v3) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t6;
                    u64 t11 = (u64)((v9 < v3) ? (u64)((u64)t9 + 0x14) : l0);
                    if ((s64)t10 > (s64)0) {
                        l0 = t11;
                        l1 = t10;
                        l2 = t6;
                        continue;
                    }
                    m1 = t11;
                    break;
                }
                m7 = m1;
            }
            if (t1 == m7) {
                goto tail1;
            }
            if (!(v3 >= At<u32>(m7, 0))) {
                goto tail1;
            }
            u64 v11 = At<u64>(v6, 0x60);
            u64 m17;
            if (v11 == 0) {
                m17 = v11;
            } else {
                u64 t13 = (s64)(m7 - v7) >> 2;
                u8* t15 = (u8*)((u64)((u8*)v11) + (t13 * 0x3333333333333338ull));
                m17 = (u64)(At<f32>(t15, 0) > 0.0f);
            }
            m41 = m17;
            goto tail2;
        }
        tail1:;
        {
            m41 = 0;
        }
        tail2:;
        u32 t17 = self->mUnk238 != 0;
        u64 t18 = (u64)(((u32)((u32)m41 & t17) != 0) ? 0x50Cull : 0x508ull);
        u8* t19 = (u8*)((u64)(v1) + t18);
        m42 = v2 / At<f32>(t19, 0);
        m45 = (u64)self;
        goto tail0;
    }
    {
        u32 v15 = self->mUnk22C;
        u32 v16 = self->mUnk221;
        if ((v15 | v16) != 0) {
            f32 v17 = self->mUnk1A0;
            f32 r0 = GetSetting(self, a1);
            u64 xj0_0 = JUNK_X(0);
            m42 = v17 / r0;
            m45 = xj0_0;
            goto tail0;
        }
        m68 = (u64)self;
        m64 = 0.0f;
        m65 = f1;
        goto tail3;
    }
    tail0:;
    {
        f32 t23 = 0.0f - m42;
        f32 t24 = (t23 >= 0.0f) ? 0.0f : m42;
        m68 = m45;
        m64 = ((t24 + -1.0f) >= 0.0f) ? 1.0f : t24;
        m65 = 1.0f;
    }
    tail3:;
    return m64;
}
