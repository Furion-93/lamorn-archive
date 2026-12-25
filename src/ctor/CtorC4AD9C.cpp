// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71006878C0(void*, u32, u32, u32) __asm__("Fn_71006878C0");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC4AD9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitC4AD9C(ObjC4AD9C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C4AD9C
u64 InitC4AD9C(ObjC4AD9C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m32;
    u64 m35;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 m18;
        u64 m26;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = a1;
        u64 l10 = v0;
        u64 l11 = (u64)(u64)(u8*)v0 + 0x40;
        u64 l12 = (u64)v1;
        u64 l13 = 0x30;
        u64 l14 = v2;
        u64 l15 = a5;
        u64 l16 = a6;
        u64 l17 = a7;
        u64 l18 = v2;
        u64 l19 = (u64)(u64)self;
        for (;;) {
            u32 v3 = (u32)At<u8>((void*)l18, 0x28);
            u64 m8;
            u64 m9;
            u64 m10;
            u64 m11;
            u64 m4;
            u64 m5;
            u64 m6;
            u64 m7;
            u64 m12;
            if (((v3 >> 1) & 1) == 0) {
                At<u64>(frame, 0x18) = l11;
                At<u64>(frame, 0x8) = l19;
                At<u64>(frame, 0x10) = l9;
                At<u64>(frame, 0x0) = l10;
                u64 r0 = Fn_SharedEntry30Vector_Erase(l11, l18, (u8*)l18 + 0x30);
                u64 v4 = At<u64>(frame, 0x0);
                u64 v5 = At<u64>(frame, 0x8);
                u64 v6 = At<u64>(frame, 0x10);
                u64 v7 = At<u64>(frame, 0x18);
                u64 v8 = At<u64>((void*)v4, 0x58);
                u32 v9 = At<u32>((void*)v4, 0x50);
                m8 = (u64)v9;
                m9 = 0x30;
                m10 = v8;
                m11 = r0;
                m4 = r0;
                m5 = v6;
                m6 = v4;
                m7 = v7;
                m12 = v5;
            } else {
                m8 = l12;
                m9 = l13;
                m10 = l14;
                m11 = (u64)(u64)(u8*)l18 + 0x30;
                m4 = l8;
                m5 = l9;
                m6 = l10;
                m7 = l11;
                m12 = l19;
            }
            u64 t0 = (u64)(m10 + (u64)(s64)(s32)(u32)m8 * (u64)(s64)(s32)(u32)m9);
            if (m11 == t0) {
                m18 = m5;
                m26 = m12;
                break;
            } else {
                u64 nl8 = m4;
                u64 nl9 = m5;
                u64 nl10 = m6;
                u64 nl11 = m7;
                u64 nl12 = m8;
                u64 nl13 = m9;
                u64 nl14 = m10;
                u64 nl18 = m11;
                u64 nl19 = m12;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        m32 = m18;
        m35 = m26;
    } else {
        m32 = a1;
        m35 = (u64)(u64)self;
    }
    u64 t1 = (u64)((u8*)m32) + 0x6F02C8ull;
    u64 v10 = At<u64>((void*)t1, 0x0);
    if (v10 == 0) {
        u32 v11 = At<u32>((void*)m35, 0x18);
        return Fn_71006878C0((u8*)m32 + 0x38, (u64)v11, 0x0, 0x0);
    } else {
        u64 v12 = At<u64>((void*)m35, 0x20);
        u64 v13 = At<u64>((void*)v12, 0x90);
        u64 v14 = At<u64>((void*)v13, 0x88);
        u64 v15 = At<u64>((void*)v14, 0x38);
        u64 v16 = At<u64>((void*)v15, 0x10);
        u64 v17 = At<u64>((void*)v16, 0x0);
        u64 v18 = At<u64>((void*)v17, 0x40);
        return ((u64 (*)(u64, void*, u64, u32, u64))v18)(v16, (u8*)m32 + 0x38, m35, 0x0, v18);
    }
}
