// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100084C8C(u64, void*) __asm__("Fn_7100084C8C");
void Fn_71006419A0(u64, void*) __asm__("Fn_71006419A0");

struct Obj641898 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x4];
    u16 mUnk14;  // 0x14
    u16 mUnk16;  // 0x16
};

u32 Init641898(Obj641898* self, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100641898
u32 Init641898(Obj641898* self, u32 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk16;
    u64 t0 = (u64)((u64)(u64)self + (u64)v0);
    u32 v1 = At<u32>((void*)t0, 0xC);
    if (!(v1 == (u32)a1)) {
        if (!((u32)((u32)a1 + 0x1u) == 0)) {
            if (!((((u32)a1 >> 29) & 1) == 0)) {
                At<u32>((void*)t0, 0xC) = (u32)a1;
                u64 v2 = self->mUnk08;
                u32 v3 = (u32)At<u8>((void*)v2, 0x3B);
                if (!((u64)v3 == 0)) {
                    u64 v4 = At<u64>((void*)v2, 0x50);
                    u32 t1 = (u32)((u32)a1 & 0xFFFFu);
                    u64 l0 = (u64)(u64)(u8*)v4 + 0x4;
                    u64 l1 = (u64)v3;
                    for (;;) {
                        u32 v5 = (u32)At<u16>((void*)l0, -0x4);
                        if (v5 == t1) {
                            u32 v6 = At<u32>((void*)l0, 0x0);
                            At<u16>((void*)t0, 0x20) = (u16)v6;
                            break;
                        } else {
                            u64 t2 = (u64)(l1 - 0x1ull);
                            if (l1 != 0x1ull) {
                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                                u64 nl1 = t2;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                u32 v7 = At<u32>((void*)t0, 0x4);
                u32 v8 = At<u32>((void*)t0, 0x8);
                u32 t3 = (u32)(v8 & 0x80u);
                u32 t4 = (u32)(v7 | t3);
                At<u32>((void*)t0, 0x4) = t4;
            }
        }
        u32 v9 = (u32)self->mUnk14;
        u64 t5 = (u64)(self) + (u64)v9;
        u64 v10 = At<u64>((void*)t5, 0x0);
        if (!(v10 == 0)) {
            f32 l2 = f0;
            f32 l3 = f1;
            f32 l4 = f2;
            f32 l5 = f3;
            f32 l6 = f4;
            f32 l7 = f5;
            f32 l8 = f6;
            f32 l9 = f7;
            u64 l10 = (u64)(u64)self;
            u64 l11 = v10;
            u64 l12 = a3;
            u64 l13 = a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v11 = At<u64>((void*)l11, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x80);
                Floats4f r0 = ((Floats4f (*)(u64, void*, u32))v12)(l11, self, (u64)(u32)a1);
                u64 v13 = At<u64>((void*)l11, 0x10);
                if (v13 != 0) {
                    f32 nl2 = r0.f0;
                    f32 nl3 = r0.f1;
                    f32 nl4 = r0.f2;
                    f32 nl5 = r0.f3;
                    u64 nl10 = 0x0;
                    u64 nl11 = v13;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
        }
        u32 v14 = (u32)self->mUnk16;
        u64 t6 = (u64)((u64)(u64)self + (u64)v14);
        u32 v15 = At<u32>((void*)t6, 0x4);
        u32 m15;
        if (((v15 >> 5) & 1) != 0) {
            u32 v16 = (u32)self->mUnk14;
            u64 t7 = (u64)((u64)(u64)self + (u64)v16);
            u32 t8 = (u32)(v15 & 0xFFFFFFDFu);
            At<u32>((void*)t6, 0x4) = t8;
            Fn_7100084C8C(t7, self);
            u32 v17 = (u32)self->mUnk16;
            m15 = v17;
        } else {
            m15 = v14;
        }
        u64 t9 = (u64)((u64)(u64)self + (u64)m15);
        Fn_71006419A0(t9, self);
    }
    return (u32)a1;
}
