// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BED0C[] __asm__("g_71013BED0C") __attribute__((aligned(4)));

struct Obj3217E0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x200];
    u8 mUnk238;  // 0x238
};

struct Arg1_3217E0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71003217E0(Obj3217E0* self, Arg1_3217E0* a1) __asm__("Fn_71003217E0");

// 0x71003217E0
u32 Fn_71003217E0(Obj3217E0* self, Arg1_3217E0* a1) {
    u64 v0 = self->mUnk30;
    u32 v1 = At<u32>(v0, 0x174);
    if (v1 == 0x1344B4AAu) {
        return 0;
    }
    u64 v2 = a1->mUnk10;
    u64 v3 = At<u64>(v2, 0x8);
    u64 t0 = (u64)((u8*)v3) + 0x7F5F0ull;
    u64 v4 = At<u64>(t0, 0);
    u64 v5 = At<u64>(v4, 0x50);
    u64 v6 = (u64)(s32)At<u32>(v4, 0x48);
    u64 t1 = v5 + (u64)(s64)(s32)(u32)v6 * (u64)(s64)(s32)0x14u;
    u64 m7;
    if ((s32)(u32)v6 < (s32)1) {
        m7 = v5;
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
    if (t1 == m7) {
        return 0;
    }
    if (v1 >= At<u32>(m7, 0)) {
        u64 v9 = At<u64>(v4, 0x60);
        if (v9 == 0) {
            return 0;
        }
        u64 t13 = (s64)(m7 - v5) >> 2;
        u64 t15 = (u64)((u8*)v9) + (t13 * 0x3333333333333338ull);
        f32 v10 = At<f32>(t15, 0);
        u32 v11 = self->mUnk238;
        if ((v10 > 0.0f) ? v11 == 0 : 1) {
            return 0;
        }
        u64 m18;
        u64 m16;
        if ((s32)(u32)v6 < (s32)1) {
            m18 = v5;
            m16 = (u64)self;
        } else {
            u64 t16 = (u64)&((f32*)(v6))[v6];
            u64 t17 = t16 << 2;
            u64 t18 = (u64)(((unsigned __int128)(u64)t17 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m12;
            u64 m10;
            u64 l2 = (u64)self;
            u64 l3 = v5;
            u64 l4 = t18 >> 4;
            for (;;) {
                u64 t20 = l4 >> 1;
                u64 t23 = l3 + t20 * 0x14ull;
                u32 v12 = At<u32>(t23, 0);
                u64 t24 = (v12 < v1) ? (l4 + (0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1))) : t20;
                u64 t25 = (u64)((v12 < v1) ? (u64)((u64)t23 + 0x14) : l3);
                if ((s64)t24 > (s64)0) {
                    l2 = t20;
                    l3 = t25;
                    l4 = t24;
                    continue;
                }
                m12 = t25;
                m10 = t20;
                break;
            }
            m18 = m12;
            m16 = m10;
        }
        if (t1 == m18) {
            return 0;
        }
        u32 v13 = At<u32>(m18, 0);
        if (v1 < v13) {
            return 0;
        }
        u64 t27 = (s64)(m18 - v5) >> 2;
        u64 t29 = (u64)((u8*)v9) + (t27 * 0x3333333333333338ull);
        f32 v14 = At<f32>(t29, 0);
        if (!(v14 > 0.0f)) {
            return 0;
        }
        u64 m29;
        if ((s32)(u32)v6 < (s32)1) {
            m29 = v5;
        } else {
            u64 t30 = (u64)&((f32*)(v6))[v6];
            u32 v15 = At<u32>(v0, 0x1B0);
            u64 t31 = t30 << 2;
            u64 t32 = (u64)(((unsigned __int128)(u64)t31 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 m23;
            u64 l5 = m16;
            u64 l6 = v5;
            u64 l7 = t32 >> 4;
            for (;;) {
                u64 t34 = l7 >> 1;
                u64 t36 = l7 + (0xFFFFFFFFFFFFFFFFull ^ (l7 >> 1));
                u64 t37 = l6 + t34 * 0x14ull;
                u32 v16 = At<u32>(t37, 0);
                u64 t38 = (v16 < v15) ? t36 : t34;
                u64 t39 = (u64)((v16 < v15) ? (u64)((u64)t37 + 0x14) : l6);
                if ((s64)t38 > (s64)0) {
                    l5 = (u64)t37 + 0x14;
                    l6 = t39;
                    l7 = t38;
                    continue;
                }
                m23 = t39;
                break;
            }
            m29 = m23;
        }
        if (t1 == m29) {
            return 0;
        }
        u32 v17 = At<u32>(v0, 0x1B0);
        u32 v18 = At<u32>(m29, 0);
        if (v17 < v18) {
            return 0;
        }
        u64 t41 = (s64)(m29 - v5) >> 2;
        u64 t43 = (u64)((u8*)v9) + (t41 * 0x3333333333333338ull);
        f32 v19 = At<f32>(t43, 0);
        if (v19 < At<f32>(G_71013BED0C, 0)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
