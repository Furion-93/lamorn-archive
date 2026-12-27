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
[[gnu::cold]] f32 Fn_7100B4E708(ObjB4E708* self, Arg1_B4E708* a1, f32 f0, f32 f1, f32 f2) {  // hot
    u32 v0 = self->mUnk22E;  // count 1001
    f32 m42;  // count 1001
    u64 m45;
    u64 m68;
    f32 m64;
    f32 m65;  // count 1001
    if (v0 != 0) {  // count 1001
        u8* v1 = (u8*)self->mUnk30;  // count 513
        f32 v2 = self->mUnk198;  // count 513
        u32 v3 = At<u32>(v1, 0x174);  // count 513
        u64 m41;  // count 513
        if (v3 == 0x1344B4AAu) {  // count 513
            goto tail1;
        }
        {
            u8* t0 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5F0ull);  // count 410
            u8* v6 = At<u8*>(t0, 0);  // count 410
            u64 v7 = At<u64>(v6, 0x50);  // count 410
            u64 v8 = (u64)(s32)At<u32>(v6, 0x48);  // count 410
            u64 t1 = v7 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x14u;  // count 410
            u64 m7;  // count 410
            if ((s32)(u32)v8 < (s32)1) {  // count 410
                m7 = v7;
            } else {
                u64 t2 = (u64)&((f32*)(v8))[v8];  // count 328
                asm volatile("" : : "r"(self));  // count 328
                u64 t3 = t2 << 2;  // count 328
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);  // count 328
                u64 m1;  // count 328
                u64 l0 = v7;  // count 328
                u64 l1 = t4 >> 4;  // count 328
                u64 l2 = 0;  // count 328
                for (;;) {
                    u64 t6 = l1 >> 1;  // count 263
                    u8* t9 = (u8*)(l0 + t6 * 0x14ull);  // count 263
                    u32 v9 = At<u32>(t9, 0);  // count 263
                    u64 t10 = (v9 < v3) ? (l1 + (0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1))) : t6;  // count 263
                    u64 t11 = (u64)((v9 < v3) ? (u64)((u64)t9 + 0x14) : l0);  // count 263
                    if ((s64)t10 > (s64)0) {  // count 263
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
            if (t1 == m7) {  // count 210
                goto tail1;
            }
            if (!(v3 >= At<u32>(m7, 0))) {
                goto tail1;
            }
            u64 v11 = At<u64>(v6, 0x60);  // count 44
            u64 m17;  // count 44
            if (v11 == 0) {  // count 44
                m17 = v11;
            } else {
                u64 t13 = (s64)(m7 - v7) >> 2;  // count 36
                u8* t15 = (u8*)((u64)((u8*)v11) + (t13 * 0x3333333333333338ull));  // count 36
                m17 = (u64)(At<f32>(t15, 0) > 0.0f);  // count 36
            }
            m41 = m17;
            goto tail2;
        }
        tail1:;
        {
            m41 = 0;
        }
        tail2:;  // count 108
        u32 t17 = self->mUnk238 != 0;  // count 108
        u64 t18 = (u64)(((u32)((u32)m41 & t17) != 0) ? 0x50Cull : 0x508ull);  // count 108
        m42 = v2 / *(f32*)((u8*)v1 + (u64)t18);  // count 108
        m45 = (u64)self;  // count 108
        goto tail0;
    }
    {
        u32 v15 = self->mUnk22C;  // count 801
        u32 v16 = self->mUnk221;  // count 801
        if (v15 != 0 || v16 != 0) {  // count 801
            f32 v17 = self->mUnk1A0;  // count 55
            f32 r0 = GetSetting(self, a1);  // count 55
            u64 xj0_0 = JUNK_X(0);  // count 55
            m42 = v17 / r0;  // count 55
            m45 = xj0_0;  // count 55
            goto tail0;
        }
        m68 = (u64)self;
        m64 = 0.0f;
        m65 = f1;
        goto tail3;
    }
    tail0:;
    {
        f32 t23 = 0.0f - m42;  // count 86
        f32 t24 = (t23 >= 0.0f) ? 0.0f : m42;  // count 86
        m68 = m45;  // count 86
        m64 = ((t24 + -1.0f) >= 0.0f) ? 1.0f : t24;  // count 86
        m65 = 1.0f;  // count 86
    }
    tail3:;
    return m64;
}
