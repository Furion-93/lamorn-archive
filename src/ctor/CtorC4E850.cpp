// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0");
f32 Fn_RandomRangeF(u64, u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC4E850 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x10];
    f32 mUnk94;  // 0x94
    u8 mUnk98;  // 0x98
};

void InitC4E850(ObjC4E850* self, u8* a1, f32 f0);

// 0x7100C4E850
void InitC4E850(ObjC4E850* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m16;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m8;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        u64 l3 = (u64)v1;
        u64 l4 = 0x30;
        u64 l5 = v2;
        u64 l6 = v0;
        u64 l7 = (u64)(u64)(u8*)v0 + 0x40;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l2, 0x28);
            u64 m2;
            u64 m3;
            u64 m4;
            u64 m1;
            u64 m0;
            u64 m5;
            u64 m6;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x0) = l6;
                At<u64>(frame, 0x8) = l7;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l7, l2, (u8*)l2 + 0x30);
                u64 v4 = At<u64>(frame, 0x0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>((void*)v4, 0x58);
                u32 v7 = At<u32>((void*)v4, 0x50);
                m2 = (u64)v7;
                m3 = 0x30;
                m4 = v6;
                m1 = r0;
                m0 = r0;
                m5 = v4;
                m6 = v5;
            } else {
                m2 = l3;
                m3 = l4;
                m4 = l5;
                m1 = (u64)(u64)(u8*)l2 + 0x30;
                m0 = l1;
                m5 = l6;
                m6 = l7;
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);
            if (m1 == t0) {
                m8 = m1;
                break;
            } else {
                u64 nl1 = m0;
                u64 nl2 = m1;
                u64 nl3 = m2;
                u64 nl4 = m3;
                u64 nl5 = m4;
                u64 nl6 = m5;
                u64 nl7 = m6;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m16 = m8;
    } else {
        m16 = (u64)(u64)a1;
    }
    u64 v8 = self->mUnk30;
    f32 v9 = At<f32>((void*)v8, 0x70);
    if (v9 > 0.0f) {
        u32 v10 = At<u32>((void*)v8, 0x68);
        void* m20;
        if (v10 != 0) {
            void* m19;
            if (v10 != 0x1u) {
                m19 = (u8*)v8 + 0x8;
            } else {
                m19 = (u8*)v8 + 0x38;
            }
            m20 = m19;
        } else {
            m20 = (u8*)v8 + 0x8;
        }
        u32 v11 = At<u32>((void*)m20, 0x10);
        f32 m21;
        if (v11 == 0) {
            m21 = 0.0f;
        } else {
            u32 t1 = (u32)(v11 - 0x1u);
            u64 v12 = At<u64>((void*)m20, 0x18);
            u64 t2 = (u64)((u64)(s64)(s32)t1 * (u64)(s64)(s32)0x1Cu);
            u64 t3 = (u64)((u8*)v12) + t2;
            f32 v13 = At<f32>((void*)t3, 0x0);
            m21 = v13;
        }
        f32 v14 = At<f32>((void*)v8, 0x6C);
        f32 t4 = m21 - v14;
        f32 t5 = 0.0f - v9;
        u64 v15 = self->mUnk20;
        u64 v16 = At<u64>((void*)v15, 0x90);
        f32 t6 = (t5 >= 0.0f) ? 0.0f : v9;
        f32 t7 = t6 - t4;
        f32 t8 = (t7 >= 0.0f) ? t4 : t6;
        f32 r1 = Fn_RandomRangeF(v16, m16, 0.0f, t8);
        f32 v17 = self->mUnk94;
        f32 t9 = r1 + v17;
        self->mUnk94 = t9;
    }
    self->mUnk80 = 0x0;
    Fn_71001276C0(self, (u8*)a1 + 0x38, 0x3989B703, (u8*)self + 0x80);
    u64 v18 = self->mUnk30;
    u32 v19 = (u32)At<u8>((void*)v18, 0x74);
    if (v19 != 0) {
        self->mUnk98 = 0x1;
    }
}
