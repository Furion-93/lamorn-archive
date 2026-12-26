// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj5F474 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 Fn_710005F474(Obj5F474* self, u8* a1) __asm__("Fn_710005F474");

// 0x710005F474
u32 Fn_710005F474(Obj5F474* self, u8* a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 m7;
    void* m6;
    if ((s32)(u32)v1 < (s32)1) {
        m7 = v0;
        m6 = a1;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v2 = At<u32>(a1, 0);
        u64 t2 = t1 << 2;
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t3 >> 4;
        for (;;) {
            u64 t5 = l1 >> 1;
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t7 = l1 + t6;
            u8* t8 = (u8*)(l0 + t5 * 0x14ull);
            u32 v3 = At<u32>(t8, 0);
            u64 t9 = (u64)((v3 < v2) ? t7 : t5);
            u64 t10 = (u64)((v3 < v2) ? (u64)((u64)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0) {
                l0 = t10;
                l1 = t9;
                continue;
            }
            m0 = t10;
            break;
        }
        m7 = m0;
        m6 = a1;
    }
    if (t0 == m7) {
        return 0;
    }
    if (At<u32>((void*)m6, 0) >= At<u32>((void*)m7, 0)) {
        u64 v6 = self->mUnk18;
        if (v6 == 0) {
            return 0;
        }
        u64 t12 = (u64)((s64)(m7 - v0) >> 2);
        u64 t14 = (u64)&((u64*)(v6))[(t12 * 0xCCCCCCCCCCCCCCCDull)];
        u32 v7 = At<u32>((void*)t14, 0x4);
        u32 t15 = (u32)(v7 - 1);
        At<u32>((void*)t14, 0x4) = t15;
        if (v7 == 1) {
            u64 v8 = self->mUnk18;
            u64 v9 = self->mUnk08;
            u64 v10 = (u64)(s32)self->mUnk00;
            u64 t17 = (u64)((s64)(t14 - v8) >> 3);
            u64 t19 = (u64)(v9 + (u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x14u);
            u64 t20 = (v9 + t17 * 0x14ull) + 0x14ull;
            u64 m11;
            u64 m10;
            if (t19 == t20) {
                m11 = t17;
                m10 = v8;
            } else {
                u64 l2 = t17;
                u64 l3 = t20;
                for (;;) {
                    u64 v11 = At<u64>((void*)l3, 0);
                    u64 v12 = At<u64>((void*)l3, 0x8);
                    At<u64>((void*)l3, -0x14) = v11;
                    u32 v13 = At<u32>((void*)l3, 0x10);
                    At<u64>((void*)l3, -0xC) = v12;
                    At<u32>((void*)l3, -4) = v13;
                    u64 v14 = self->mUnk08;
                    u64 v15 = (u64)(s32)self->mUnk00;
                    u64 t21 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x14u);
                    if ((u64)l3 + 0x14 != t21) {
                        l2 = (u64)((u64)l2 + 0x1);
                        l3 = (u64)((u64)l3 + 0x14);
                        continue;
                    }
                    break;
                }
                u64 v16 = self->mUnk18;
                m11 = (u64)((u64)l2 + 0x1);
                m10 = v16;
            }
            self->mUnk00 = (u32)m11;
            u64 v17 = (u64)(s32)self->mUnk10;
            u64 t22 = (u64)&((u64*)(m10))[t17];
            u64 t23 = t22 + 8;
            u64 t24 = (u64)&((u64*)(m10))[v17];
            u64 m21;
            if (t24 != t23) {
                u64 l4 = t17;
                for (;;) {
                    u64 t25 = (u64)((u64)((u64)m10 + 0x8) + (l4 << 3));
                    At<u64>((void*)t25, -8) = At<u64>((void*)t25, 0);
                    u64 v19 = self->mUnk18;
                    u64 v20 = (u64)(s32)self->mUnk10;
                    u64 t27 = (u64)&((u64*)(v19))[v20];
                    if ((t25 + 8) == t27) {
                        break;
                    }
                    l4 = (u64)((u64)l4 + 0x1);
                }
                m21 = (u64)((u64)l4 + 0x1);
            } else {
                m21 = t17;
            }
            self->mUnk10 = (u32)m21;
        }
        return 1;
    }
    return 0;
}
