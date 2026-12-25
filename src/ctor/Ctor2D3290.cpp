// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71002D3498(void*) __asm__("Fn_71002D3498");
Floats4f Fn_Vec4Mul06C7B8(void*, void*) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");

struct Obj2D3290 {
    u8 mPad0[0x60];
    u64 mUnk60;  // 0x60
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x134];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x40];
    u64 mUnk1E8;  // 0x1E8
    u8 mPad1F0[0x10];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x4];
    u64 mUnk208;  // 0x208
    u8 mPad210[0x68];
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
};

u32 Init2D3290(Obj2D3290* self, u8* a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71002D3290
u32 Init2D3290(Obj2D3290* self, u8* a1, u32 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(self, 0x90) = v0;
    At<u64>(self, 0x98) = v1;
    u32 v2 = self->mUnk68;
    u64 m4;
    if ((s32)v2 < (s32)0x1u) {
        m4 = (u64)(u64)self;
    } else {
        u64 m2;
        if ((((u32)a2 >> 0) & 1) != 0) {
            u64 t0 = (u64)((u64)v2 << 3);
            u64 m0;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = 0x0;
            u64 l10 = a3;
            u64 l11 = a4;
            u64 l12 = a5;
            u64 l13 = a6;
            u64 l14 = a7;
            for (;;) {
                u64 v3 = self->mUnk60;
                u64 t1 = (u64)((u8*)v3) + l9;
                u64 v4 = At<u64>((void*)t1, 0x0);
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0xE0);
                Floats4f r0 = ((Floats4f (*)(u64, void*, u64))v6)(v4, a1, 0x1);
                if (t0 != (u64)(u64)((u8*)l9 + 0x8)) {
                    f32 nl0 = r0.f0;
                    f32 nl1 = r0.f1;
                    f32 nl2 = r0.f2;
                    f32 nl3 = r0.f3;
                    u64 nl8 = 0x0;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m0 = 0x0;
                    break;
                }
            }
            m2 = m0;
        } else {
            m2 = (u64)(u64)self;
        }
        m4 = m2;
    }
    u64 v7 = self->mUnk1A0;
    u32 v8 = (u32)At<u8>((void*)v7, 0x304);
    if (!(((v8 >> 0) & 1) != 0)) {
        if (!((((u32)a2 >> 0) & 1) == 0)) {
            u64 v9 = At<u64>((void*)v7, 0x228);
            if (v9 != 0) {
                u64 v10 = (u64)(s32)self->mUnk200;
                if (!((u32)v10 == 0)) {
                    u64 v11 = self->mUnk208;
                    u64 t2 = (u64)(v10 << 4);
                    u64 l15 = m4;
                    u64 l16 = t2;
                    u64 l17 = (u64)(u64)(u8*)v11 + 0x8;
                    for (;;) {
                        u64 v12 = At<u64>((void*)l17, 0x0);
                        u64 m6;
                        if (v12 == 0) {
                            m6 = v12;
                        } else {
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 v14 = At<u64>((void*)v13, 0xE0);
                            u64 r1 = ((u64 (*)(u64, void*, u64))v14)(v12, a1, 0x1);
                            m6 = r1;
                        }
                        u64 t3 = (u64)(l16 - 0x10ull);
                        if (l16 != 0x10ull) {
                            u64 nl15 = m6;
                            u64 nl16 = t3;
                            u64 nl17 = (u64)(u64)(u8*)l17 + 0x10;
                            l15 = nl15;
                            l16 = nl16;
                            l17 = nl17;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        f32 v15 = At<f32>(self, 0x90);
        f32 v16 = At<f32>(self, 0x94);
        f32 v17 = At<f32>(self, 0x98);
        f32 v18 = At<f32>(self, 0x9C);
        void* m23;
        if ((((v15 == 1.0f) ? v16 == 1.0f : 0) ? v17 == 1.0f : 0) ? !(v18 == 1.0f) : 1) {
            u64 v19 = self->mUnk278;
            if (v19 == 0) {
                Fn_71002D3498(self);
            } else {
                u64 v20 = self->mUnk1A0;
                u32 v21 = (u32)At<u8>((void*)v20, 0x304);
                if (((v21 >> 6) & 1) != 0) {
                    u64 v22 = At<u64>((void*)v20, 0x318);
                    u64 v23 = At<u64>((void*)v22, 0x0);
                    u64 v24 = At<u64>((void*)v23, 0x90);
                    bool r3 = ((bool (*)(u64, void*, f32, f32, f32, f32, f32))v24)(v22, (frame + 0x0), v15, v16, v17, v18, 1.0f);
                    if (!r3) {
                        u64 v25 = self->mUnk280;
                        u64 v26 = At<u64>(self, 0x90);
                        u64 v27 = At<u64>(self, 0x98);
                        At<u64>((void*)v25, 0x18) = v26;
                        At<u64>((void*)v25, 0x20) = v27;
                    } else {
                        u64 v28 = self->mUnk280;
                        Floats4f r4 = Fn_Vec4Mul06C7B8((frame + 0x0), (u8*)self + 0x90);
                        At<f32>((void*)v28, 0x18) = r4.f0;
                        At<f32>((void*)v28, 0x1C) = r4.f1;
                        At<f32>((void*)v28, 0x20) = r4.f2;
                        At<f32>((void*)v28, 0x24) = r4.f3;
                    }
                } else {
                    u64 v29 = self->mUnk280;
                    u64 v30 = At<u64>(self, 0x90);
                    u64 v31 = At<u64>(self, 0x98);
                    At<u64>((void*)v29, 0x18) = v30;
                    At<u64>((void*)v29, 0x20) = v31;
                }
            }
            m23 = (u8*)self + 0x278;
        } else {
            u64 v32 = self->mUnk1A0;
            m23 = (u8*)v32 + 0x318;
        }
        u64 v33 = At<u64>((void*)m23, 0x0);
        self->mUnk1E8 = v33;
    }
    return 0x1;
}
