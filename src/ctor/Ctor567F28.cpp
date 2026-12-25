// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71005682CC(void*, void*, u64, u64) __asm__("Fn_71005682CC");
u64 Fn_Init568064(void*, void*, u64, u64) __asm__("_Z10Init568064P9Obj568064PhmS1_");
u64 Fn_Init568158(void*, void*, u64, u64, u64) __asm__("_Z10Init568158P9Obj568158PhS1_S1_S1_");

struct Obj567F28 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2];
    u8 mUnk2A;  // 0x2A
};

u64 Init567F28(Obj567F28* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100567F28
u64 Init567F28(Obj567F28* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    if (v0 == 0) {
        At<u8>(a3, 0x0) = 0x1;
    } else {
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v0;
        u64 l10 = 0x0;
        u64 l11 = a4;
        u64 l12 = a5;
        u64 l13 = a6;
        u64 l14 = a7;
        for (;;) {
            u32 v1 = At<u32>((void*)l9, 0x18);
            u64 v2 = At<u64>((void*)l9, 0x10);
            At<u8>(frame, 0x1C) = 0x0;
            u32 t0 = (u32)(v1 & 0xFFFFDFFFu);
            At<u32>((void*)l9, 0x18) = t0;
            u32 v3 = (u32)self->mUnk2A;
            u64 v4 = At<u64>((void*)l9, 0x0);
            u32 t1 = (u32)((v3 != 0x0u) ? 1 : 0);
            u64 v5 = At<u64>((void*)v4, 0x48);
            u64 r0 = ((u64 (*)(u64, void*, u64, void*))v5)(l9, a1, l10, (frame + 0x1C));
            u64 m29;
            u64 m30;
            u64 m26;
            if (r0 != 0) {
                u64 r1 = Fn_Init568158(self, a1, l10, l9, r0);
                u32 v6 = (u32)At<u16>(a1, 0x16);
                u64 t2 = (u64)((u64)(u64)a1 + (u64)v6);
                u32 v7 = At<u32>((void*)t2, 0x4);
                u32 v8 = At<u32>((void*)t2, 0x8);
                u32 t3 = (u32)(v8 & 0x3Eu);
                u32 t4 = (u32)(v7 | t3);
                At<u32>((void*)t2, 0x4) = t4;
                u32 t5 = (u32)(t1 & (v1 >> 13));
                u64 m6;
                u64 m4;
                if (t5 != 0) {
                    u64 r2 = Fn_Init568064(self, a1, l10, r0);
                    m6 = r2;
                    m4 = r2;
                } else {
                    m6 = r0;
                    m4 = r1;
                }
                m29 = r0;
                m30 = m6;
                m26 = m4;
            } else {
                u32 v9 = (u32)At<u8>(frame, 0x1C);
                u64 m20;
                u64 m21;
                u64 m18;
                if (v9 != 0) {
                    u64 r3 = Fn_71005682CC(self, a1, l10, l9);
                    m20 = 0x0;
                    m21 = v2;
                    m18 = r3;
                } else {
                    u32 t6 = (u32)(t1 & (v1 >> 13));
                    u64 m13;
                    u64 m11;
                    if (t6 != 0) {
                        u64 r4 = Fn_Init568064(self, a1, l10, l9);
                        m13 = r4;
                        m11 = r4;
                    } else {
                        m13 = v2;
                        m11 = r0;
                    }
                    m20 = l9;
                    m21 = m13;
                    m18 = m11;
                }
                m29 = m20;
                m30 = m21;
                m26 = m18;
            }
            if (m30 != 0) {
                u64 nl8 = m26;
                u64 nl9 = m30;
                u64 nl10 = m29;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                break;
            }
        }
        u64 v10 = self->mUnk20;
        if (!(v10 != 0)) {
            At<u8>(a3, 0x0) = 0x1;
        }
    }
    return 0x0;
}
