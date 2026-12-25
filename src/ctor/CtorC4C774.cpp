// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
u64 Fn_71006878C0(void*, u32, u64, u32) __asm__("Fn_71006878C0");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");

struct ObjC4C774 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u8 mUnkC0;  // 0xC0
};

u64 InitC4C774(ObjC4C774* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C4C774
u64 InitC4C774(ObjC4C774* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    u64 m18;
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // warm
        u64 m9;  // warm
        f32 l0 = f0;  // warm
        f32 l1 = f1;  // warm
        f32 l2 = f2;  // warm
        f32 l3 = f3;  // warm
        f32 l4 = f4;  // warm
        f32 l5 = f5;  // warm
        f32 l6 = f6;  // warm
        f32 l7 = f7;  // warm
        u64 l8 = (u64)(u64)self;  // warm
        u64 l9 = a1;  // warm
        u64 l10 = (u64)((u64)v0 + 0x40);  // warm
        u64 l11 = (u64)v1;  // warm
        u64 l12 = 0x30;  // warm
        u64 l13 = v2;  // warm
        u64 l14 = a4;  // warm
        u64 l15 = a5;  // warm
        u64 l16 = a6;  // warm
        u64 l17 = a7;  // warm
        u64 l18 = v2;  // warm
        u64 l19 = v0;  // warm
        bool again;
#pragma nounroll
        do {  // warm
            u32 v3 = (u32)At<u8>((void*)l18, 0x28);  // warm
            u64 m3;  // warm
            u64 m4;  // warm
            u64 m5;  // warm
            u64 m6;  // warm
            u64 m0;  // warm
            u64 m1;  // warm
            u64 m2;  // warm
            u64 m7;  // warm
            if (((v3 >> 1) & 1) == 0) {  // warm
                At<u64>(frame, 0x28) = l10;  // warm
                At<u64>(frame, 0x0) = l19;  // warm
                At<u64>(frame, 0x8) = l9;  // warm
                u64 r0 = Fn_SharedEntry30Vector_Erase(l10, l18, (u8*)l18 + 0x30);  // warm
                u64 v4 = At<u64>(frame, 0x0);  // warm
                u64 v5 = At<u64>(frame, 0x8);  // warm
                u64 v6 = At<u64>(frame, 0x28);  // warm
                u64 v7 = At<u64>((void*)v4, 0x58);  // warm
                u32 v8 = At<u32>((void*)v4, 0x50);  // warm
                m3 = (u64)v8;  // warm
                m4 = 0x30;  // warm
                m5 = v7;  // warm
                m6 = r0;  // warm
                m0 = r0;  // warm
                m1 = v5;  // warm
                m2 = v6;  // warm
                m7 = v4;  // warm
            } else {
                m3 = l11;  // warm
                m4 = l12;  // warm
                m5 = l13;  // warm
                m6 = (u64)((u64)l18 + 0x30);  // warm
                m0 = l8;  // warm
                m1 = l9;  // warm
                m2 = l10;  // warm
                m7 = l19;  // warm
            }
            u64 t0 = (u64)(m5 + (u64)(s64)(s32)(u32)m3 * (u64)(s64)(s32)(u32)m4);  // warm
            again = !(m6 == t0);  // warm
            m9 = m1;  // warm
            u64 nl8 = m0;  // warm
            u64 nl9 = m1;  // warm
            u64 nl10 = m2;  // warm
            u64 nl11 = m3;  // warm
            u64 nl12 = m4;  // warm
            u64 nl13 = m5;  // warm
            u64 nl18 = m6;  // warm
            u64 nl19 = m7;  // warm
            l8 = nl8;  // warm
            l9 = nl9;  // warm
            l10 = nl10;  // warm
            l11 = nl11;  // warm
            l12 = nl12;  // warm
            l13 = nl13;  // warm
            l18 = nl18;  // warm
            l19 = nl19;  // warm
        } while (again);  // warm
        m18 = m9;  // cold
    } else {
        m18 = a1;
    }
    u64 t1 = (u64)((u8*)m18) + 0x6F02C8ull;
    u64 v9 = At<u64>((void*)t1, 0x0);
    u64 m25;
    if (v9 == 0) {
        u32 v10 = self->mUnk18;  // cold
        u64 r1 = Fn_71006878C0((u8*)m18 + 0x38, (u64)v10, 0x0, 0x0);  // cold
        m25 = r1;  // cold
    } else {
        u64 v11 = self->mUnk20;
        u64 v12 = At<u64>((void*)v11, 0x90);
        u64 v13 = At<u64>((void*)v12, 0x88);
        u64 v14 = At<u64>((void*)v13, 0x38);
        u64 v15 = At<u64>((void*)v14, 0x10);
        u64 v16 = At<u64>((void*)v15, 0x0);
        u64 v17 = At<u64>((void*)v16, 0x40);
        u64 r2 = ((u64 (*)(u64, void*, void*, u32))v17)(v15, (u8*)m18 + 0x38, self, 0x0);
        m25 = r2;
    }
    u32 v18 = (u32)self->mUnkC0;
    if (v18 != 0) {
        return m25;  // cold
    } else {
        u64 v19 = self->mUnk30;
        u64 v20 = self->mUnk20;
        u64 v21 = At<u64>((void*)v20, 0x38);
        return Fn_710033B5A0((u8*)v19 + 0x10, v20, (u8*)v21 + 0x30, (u8*)self + 0x70);
    }
}
