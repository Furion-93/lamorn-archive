// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BE7D4 __asm__("g_71013BE7D4");
u64 GameVariableTable_Add(u64, void*, f32) __asm__("_ZN17GameVariableTable3AddERK15GameVariableReff");

struct Obj7C93DC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x440];
    f32 mUnk478;  // 0x478
    f32 mUnk47C;  // 0x47C
    u8 mPad480[0x8];
    f32 mUnk488;  // 0x488
};

struct Arg1_7C93DC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71007C93DC(Obj7C93DC* self, Arg1_7C93DC* a1) __asm__("Fn_71007C93DC");

// 0x71007C93DC
u64 Fn_71007C93DC(Obj7C93DC* self, Arg1_7C93DC* a1) {
    u64 t0 = (u64)((u8*)At<u64>(a1->mUnk10, 0x8)) + 0x7F5F0ull;
    u64 v2 = At<u64>(t0, 0);
    u64 v3 = self->mUnk30;
    u64 v4 = At<u64>(v2, 0x50);
    u64 v5 = (u64)(s32)At<u32>(v2, 0x48);
    u64 t1 = v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u;
    u64 m7;
    u64 m6;
    if ((s32)(u32)v5 < (s32)1) {
        m7 = v4;
        m6 = (u64)self;
    } else {
        u64 t2 = (u64)&((f32*)(v5))[v5];
        u32 v6 = At<u32>(v3, 0x100);
        u64 t3 = t2 << 2;
        u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m1;
        u64 m0;
        u64 l0 = (u64)self;
        u64 l1 = v4;
        u64 l2 = t4 >> 4;
        for (;;) {  // warm
            u64 t6 = l2 >> 1;  // warm 10
            u64 t7 = 0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1);  // warm 10
            u64 t9 = l1 + t6 * 0x14ull;  // warm 10
            u32 v7 = At<u32>(t9, 0);  // warm 10
            u64 t10 = (v7 < v6) ? (l2 + t7) : t6;  // warm 10
            u64 t11 = (u64)((v7 < v6) ? (u64)((u8*)t9 + 0x14) : l1);  // warm 10
            if ((s64)t10 > (s64)0) {  // warm 10
                l0 = t7;  // warm 10
                l1 = t11;  // warm 10
                l2 = t10;  // warm 10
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
        u32 v8 = At<u32>(v3, 0x100);
        u32 v9 = At<u32>(m7, 0);
        f32 m11;
        if (v8 >= v9) {
            u64 v10 = At<u64>(v2, 0x60);
            f32 m8;
            if (v10 == 0) {
                m8 = 0.0f;
            } else {
                u64 t13 = (s64)(m7 - v4) >> 2;
                u64 t15 = (u64)((u8*)v10) + (t13 * 0x3333333333333338ull);
                m8 = At<f32>(t15, 0);
            }
            m11 = m8;
        } else {
            m11 = 0.0f;
        }
        m15 = m11;
    }
    f32 t16 = self->mUnk478 + -35.0f;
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
                u64 r0 = GameVariableTable_Add(v2, (u8*)v16 + 0x100, -1.0f);
                f32 t18 = self->mUnk488 + v15;
                f32 v18 = self->mUnk47C;
                if (v18 >= t18) {
                    l3 = t18;
                    l4 = r0;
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
