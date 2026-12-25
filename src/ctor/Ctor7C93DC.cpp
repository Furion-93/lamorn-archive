// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE7D4 __asm__("g_71013BE7D4");
u64 Fn_ClampedValueMap20DAC8_Add(u64, void*, f32) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");

struct Obj7C93DC {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x440];
    f32 mUnk478;  // 0x478
    f32 mUnk47C;  // 0x47C
    u8 mPad480[0x8];
    f32 mUnk488;  // 0x488
};

u64 Fn_71007C93DC(Obj7C93DC* self, u8* a1) __asm__("Fn_71007C93DC");

// 0x71007C93DC
u64 Fn_71007C93DC(Obj7C93DC* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5F0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = self->mUnk30;
    u64 v4 = At<u64>((void*)v2, 0x50);
    u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x48);
    u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
    u64 m7;
    u64 m6;
    if ((s32)(u32)v5 < (s32)0x1u) {
        m7 = v4;
        m6 = (u64)(u64)self;
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v6 = At<u32>((void*)v3, 0x100);
        u64 t3 = (u64)(t2 << 2);
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t5 = (u64)(t4 >> 4);
        u64 m1;
        u64 m0;
        u64 l0 = (u64)(u64)self;
        u64 l1 = v4;
        u64 l2 = t5;
        for (;;) {  // warm
            u64 t6 = (u64)(l2 >> 1);  // warm 10
            u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));  // warm 10
            u64 t8 = (u64)(l2 + t7);  // warm 10
            u64 t9 = (u64)(l1 + t6 * 0x14ull);  // warm 10
            u32 v7 = At<u32>((void*)t9, 0x0);  // warm 10
            u64 t10 = (u64)((v7 < v6) ? t8 : t6);  // warm 10
            u64 t11 = (u64)((v7 < v6) ? (u64)(u64)((u8*)t9 + 0x14) : l1);  // warm 10
            if ((s64)t10 > (s64)0x0ull) {  // warm 10
                u64 nl0 = t7;  // warm 10
                u64 nl1 = t11;  // warm 10
                u64 nl2 = t10;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                m1 = t11;  // warm 10
                m0 = t7;  // warm 10
                break;  // warm 10
            }
        }
        m7 = m1;
        m6 = m0;
    }
    f32 m15;
    if (t1 == m7) {
        m15 = 0.0f;
    } else {
        u32 v8 = At<u32>((void*)v3, 0x100);
        u32 v9 = At<u32>((void*)m7, 0x0);
        f32 m11;
        if (v8 >= v9) {
            u64 v10 = At<u64>((void*)v2, 0x60);
            f32 m8;
            if (v10 == 0) {
                m8 = 0.0f;
            } else {
                u64 t12 = (u64)(m7 - v4);
                u64 t13 = (u64)((s64)t12 >> 2);
                u64 t14 = (u64)(t13 * 0x3333333333333338ull);
                u64 t15 = (u64)((u8*)v10) + t14;
                f32 v11 = At<f32>((void*)t15, 0x0);
                m8 = v11;
            }
            m11 = m8;
        } else {
            m11 = 0.0f;
        }
        m15 = m11;
    }
    f32 v12 = self->mUnk478;
    f32 t16 = v12 + -35.0f;
    u64 m35;
    f32 m31;
    f32 m32;
    if (!(m15 > t16)) {
        m35 = m6;
        m31 = m15;
        m32 = t16;
    } else {
        f32 v13 = self->mUnk488;
        f32 v14 = self->mUnk47C;
        f32 v15 = G_71013BE7D4;
        f32 t17 = v13 + v15;
        u64 m29;
        f32 m25;
        f32 m26;
        if (!(v14 >= t17)) {
            m29 = m6;
            m25 = t17;
            m26 = v14;
        } else {
            u64 m23;
            f32 m19;
            f32 m20;
            f32 l3 = t17;
            u64 l4 = m6;
            for (;;) {
                u64 v16 = self->mUnk30;
                self->mUnk488 = l3;
                u64 r0 = Fn_ClampedValueMap20DAC8_Add(v2, (u8*)v16 + 0x100, -1.0f);
                f32 v17 = self->mUnk488;
                f32 t18 = v17 + v15;
                f32 v18 = self->mUnk47C;
                if (v18 >= t18) {
                    f32 nl3 = t18;
                    u64 nl4 = r0;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    m23 = r0;
                    m19 = t18;
                    m20 = v18;
                    break;
                }
            }
            m29 = m23;
            m25 = m19;
            m26 = m20;
        }
        m35 = m29;
        m31 = m25;
        m32 = m26;
    }
    return m35;
}
