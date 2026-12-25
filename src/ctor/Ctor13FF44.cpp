// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE530[] __asm__("g_71013BE530") __attribute__((aligned(8)));
u64 Fn_71001408E4(void*, u64, void*) __asm__("Fn_71001408E4");
void Fn_Init14008C(void*, void*) __asm__("_Z10Init14008CP9Obj14008CPh");

struct Obj13FF44 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
    u8 mUnk2A;  // 0x2A
};

f32 Fn_710013FF44(Obj13FF44* self, u8* a1) __asm__("Fn_710013FF44");

// 0x710013FF44
f32 Fn_710013FF44(Obj13FF44* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    Fn_Init14008C(self, a1);
    f32 v0 = At<f32>(a1, 0x20);
    self->mUnk20 = v0;
    u32 v1 = self->mUnk10;
    f32 v2 = At<f32>(a1, 0x24);
    self->mUnk24 = v2;
    u32 v3 = (u32)At<u8>(a1, 0x28);
    self->mUnk28 = (u8)v3;
    u32 v4 = (u32)At<u8>(a1, 0x29);
    self->mUnk29 = (u8)v4;
    u32 v5 = (u32)At<u8>(a1, 0x2A);
    self->mUnk2A = (u8)v5;
    f32 m37;
    if ((s32)v1 >= (s32)0x2u) {
        u64 v6 = self->mUnk18;
        f32 v7 = At<f32>(G_71013BE530, 0);
        u64 t0 = (u64)(v6 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x1Cu);
        f32 m30;
        f32 l0 = v7;
        u64 l1 = 0x103;
        u64 l2 = t0;
        u64 l3 = v6;
        u64 l4 = v6;
        u64 l5 = (u64)v1;
        for (;;) {
            u64 m29;
            u64 m28;
            u64 m25;
            f32 m24;
            u64 m26;
            if ((u8*)l2 == (u8*)((u64)l3 + 0x1C)) {
                m29 = l5;
                m28 = l4;
                m25 = l2;
                m24 = l0;
                m26 = l1;
            } else {
                f32 v8 = At<f32>((void*)l3, 0x0);
                f32 v9 = At<f32>((void*)l3, 0x1C);
                f32 t1 = v9 - v8;
                u64 m23;
                u64 m22;
                u64 m19;
                f32 m18;
                u64 m20;
                if (t1 < l0) {
                    u32 v10 = At<u32>((void*)l3, 0x8);
                    u32 t2 = (u32)((v10 & ~((u32)0x1FF << 8)) | (((u32)l1 & 0x1FF) << 8));
                    At<u32>((void*)l3, 0x8) = t2;
                    u64 v11 = self->mUnk18;
                    u64 v12 = (u64)(s32)self->mUnk10;
                    u64 t3 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x1Cu);
                    u64 m17;
                    u64 m16;
                    u64 m13;
                    f32 m12;
                    u64 m14;
                    if ((u8*)t3 == (u8*)((u64)l3 + 0x38)) {
                        m17 = v12;
                        m16 = v11;
                        m13 = (u64)((u64)l3 + 0x1C);
                        m12 = l0;
                        m14 = l1;
                    } else {
                        f32 v13 = At<f32>((void*)l3, 0x38);
                        f32 t4 = v13 - v9;
                        u64 m11;
                        u64 m10;
                        u64 m7;
                        f32 m6;
                        u64 m8;
                        if (!(t4 < l0)) {
                            m11 = v12;
                            m10 = v11;
                            m7 = (u64)((u64)l3 + 0x1C);
                            m6 = l0;
                            m8 = l1;
                        } else {
                            u64 m5;
                            u64 m4;
                            u64 m2;
                            f32 m0;
                            f32 l6 = l0;
                            u64 l7 = (u64)((u64)l3 + 0x1C);
                            for (;;) {
                                At<f32>(frame, 0xC) = l6;
                                u64 r1 = Fn_71001408E4(self, l7, (u8*)l7 + 0x1C);
                                u64 v14 = self->mUnk18;
                                u64 v15 = (u64)(s32)self->mUnk10;
                                u64 t5 = (u64)(v14 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x1Cu);
                                if ((u8*)t5 == (u8*)((u64)r1 + 0x1C)) {
                                    f32 v16 = At<f32>(frame, 0xC);
                                    m5 = v15;
                                    m4 = v14;
                                    m2 = r1;
                                    m0 = v16;
                                    break;
                                } else {
                                    f32 v17 = At<f32>((void*)r1, 0x1C);
                                    f32 v18 = At<f32>((void*)r1, 0x0);
                                    f32 t6 = v17 - v18;
                                    f32 v19 = At<f32>(frame, 0xC);
                                    if (!(t6 < v19)) {
                                        m5 = v15;
                                        m4 = v14;
                                        m2 = r1;
                                        m0 = v19;
                                        break;
                                    } else {
                                        f32 nl6 = v19;
                                        u64 nl7 = r1;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            m11 = m5;
                            m10 = m4;
                            m7 = m2;
                            m6 = m0;
                            m8 = 0x103;
                        }
                        m17 = m11;
                        m16 = m10;
                        m13 = m7;
                        m12 = m6;
                        m14 = m8;
                    }
                    m23 = m17;
                    m22 = m16;
                    m19 = m13;
                    m18 = m12;
                    m20 = m14;
                } else {
                    m23 = l5;
                    m22 = l4;
                    m19 = (u64)((u64)l3 + 0x1C);
                    m18 = l0;
                    m20 = l1;
                }
                m29 = m23;
                m28 = m22;
                m25 = m19;
                m24 = m18;
                m26 = m20;
            }
            u64 t7 = (u64)(m28 + (u64)(s64)(s32)(u32)m29 * (u64)(s64)(s32)0x1Cu);
            if (m25 != t7) {
                f32 nl0 = m24;
                u64 nl1 = m26;
                u64 nl2 = t7;
                u64 nl3 = m25;
                u64 nl4 = m28;
                u64 nl5 = m29;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m30 = m24;
                break;
            }
        }
        m37 = m30;
    } else {
        m37 = v2;
    }
    return m37;
}
