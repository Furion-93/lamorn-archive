// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005457C0(void*, u64, void*, u64, void*, u64) __asm__("Fn_71005457C0");

struct ObjF26D18 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x8];
    u64 mUnk98;  // 0x98
};

u64 Fn_7100F26D18(ObjF26D18* self, u64 a1) __asm__("Fn_7100F26D18");

// 0x7100F26D18
u64 Fn_7100F26D18(ObjF26D18* self, u64 a1) {
    alignas(8) u8 loc8[0x35];
    u64 v0 = self->mUnk88;
    u64 v1 = (u64)(s32)self->mUnk80;
    u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
    u64 v2 = self->mUnk30;
    u64 m6;
    if ((s32)(u32)v1 < (s32)0x1u) {
        m6 = v0;
    } else {
        u64 t1 = (u64)&((f32*)(v1))[v1];
        u32 v3 = At<u32>((void*)v2, 0x90);
        u64 t2 = (u64)(t1 << 2);
        u64 t3 = (u64)(((unsigned __int128)(u64)t2 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
        u64 t4 = (u64)(t3 >> 4);
        u64 m0;
        u64 l0 = v0;
        u64 l1 = t4;
        for (;;) {
            u64 t5 = (u64)(l1 >> 1);
            u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
            u64 t7 = (u64)(l1 + t6);
            u64 t8 = (u64)(l0 + t5 * 0x14ull);
            u32 v4 = At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)((v4 < v3) ? t7 : t5);
            u64 t10 = (u64)((v4 < v3) ? (u64)(u64)((u8*)t8 + 0x14) : l0);
            if ((s64)t9 > (s64)0x0ull) {
                u64 nl0 = t10;
                u64 nl1 = t9;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m0 = t10;
                break;
            }
        }
        m6 = m0;
    }
    u64 m36;
    if (t0 == m6) {
        m36 = (u64)(u64)self;
    } else {
        u32 v5 = At<u32>((void*)v2, 0x90);
        u32 v6 = At<u32>((void*)m6, 0x0);
        u64 m30;
        if (v5 >= v6) {
            u64 v7 = self->mUnk98;
            u64 m24;
            if (v7 == 0) {
                m24 = (u64)(u64)self;
            } else {
                u64 t11 = (u64)(m6 - v0);
                u64 t12 = (u64)((s64)t11 >> 2);
                u64 t13 = (u64)(t12 * 0xCCCCCCCCCCCCCCCDull);
                u64 t14 = (u64)((u8*)v7) + t13;
                u32 v8 = (u32)At<u8>((void*)t14, 0x0);
                u64 m18;
                if (v8 == 0) {
                    m18 = (u64)(u64)self;
                } else {
                    u64 t15 = (u64)(self) + 0x1264ull;
                    u32 v9 = (u32)At<u8>((void*)t15, 0x0);
                    u64 m12;
                    if (v9 != 0) {
                        m12 = (u64)(u64)self;
                    } else {
                        u64 v10 = self->mUnk20;
                        u32 v11 = At<u32>((void*)v10, 0x18);
                        At<u8>(loc8, 0x34) = 0x0;
                        At<u32>(loc8, 0x0) = v11;
                        u64 r0 = Fn_71005457C0(self, a1, (loc8 + 0x0), 0x2, (u8*)v2 + 0xA4, 0x1);
                        m12 = r0;
                    }
                    m18 = m12;
                }
                m24 = m18;
            }
            m30 = m24;
        } else {
            m30 = (u64)(u64)self;
        }
        m36 = m30;
    }
    return m36;
}
