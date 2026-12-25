// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_7101832FEC[] __asm__("g_7101832FEC");
extern u8 G_7101850DD9[] __asm__("g_7101850DD9");
u64 Fn_71002101D8(void*) __asm__("Fn_71002101D8");
Pair2 Fn_71002102D8(void*, u64) __asm__("Fn_71002102D8");
Pair2 Fn_ShapeContainsAny(u64, void*, f32) __asm__("_Z16ShapeContainsAnyPK10SoundShapePK9AudioVec3f");

struct Obj20FF88 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x27];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x10];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
};

u64 Fn_710020FF88(Obj20FF88* self, u8* a1) __asm__("Fn_710020FF88");

// 0x710020FF88
u64 Fn_710020FF88(Obj20FF88* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    self->mUnk10 = v0;
    u32 v1 = (u32)At<u8>(G_7101850DD9, 0);
    void* m22;
    if (v1 != 0x1u) {
        m22 = G_71013C0168;  // cold
    } else {
        u32 v2 = At<u32>(G_7101832FEC, 0);
        void* m20;
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            m20 = G_71013C0168;  // cold
        } else {
            u32 v3 = At<u32>(G_7101832FEC, 0x4);
            void* m18;
            if ((u32)(0x7F800000u & (u32)~v3) == 0) {
                m18 = G_71013C0168;  // cold
            } else {
                u32 v4 = At<u32>(G_7101832FEC, 0x8);
                void* m16;
                if ((u32)(0x7F800000u & (u32)~v4) == 0) {
                    m16 = G_71013C0168;  // cold
                } else {
                    u32 v5 = At<u32>(G_7101832FEC, 0xC);
                    void* m14;
                    if ((u32)(0x7F800000u & (u32)~v5) == 0) {
                        m14 = G_71013C0168;  // cold
                    } else {
                        u32 v6 = At<u32>(G_7101832FEC, 0x10);
                        void* m12;
                        if ((u32)(0x7F800000u & (u32)~v6) == 0) {
                            m12 = G_71013C0168;  // cold
                        } else {
                            u32 v7 = At<u32>(G_7101832FEC, 0x14);
                            void* m10;
                            if ((u32)(0x7F800000u & (u32)~v7) == 0) {
                                m10 = G_71013C0168;  // cold
                            } else {
                                u32 v8 = At<u32>(G_7101832FEC, 0x18);
                                void* m8;
                                if ((u32)(0x7F800000u & (u32)~v8) == 0) {
                                    m8 = G_71013C0168;  // cold
                                } else {
                                    u32 v9 = At<u32>(G_7101832FEC, 0x1C);
                                    void* m6;
                                    if ((u32)(0x7F800000u & (u32)~v9) == 0) {
                                        m6 = G_71013C0168;  // cold
                                    } else {
                                        u32 v10 = At<u32>(G_7101832FEC, 0x20);
                                        void* m4;
                                        if ((u32)(0x7F800000u & (u32)~v10) == 0) {
                                            m4 = G_71013C0168;  // cold
                                        } else {
                                            u32 v11 = At<u32>(G_7101832FEC, 0x24);
                                            void* m2;
                                            if ((u32)(0x7F800000u & (u32)~v11) == 0) {
                                                m2 = G_71013C0168;  // cold
                                            } else {
                                                u32 v12 = At<u32>(G_7101832FEC, 0x28);
                                                void* m1;
                                                if ((u32)(0x7F800000u & (u32)~v12) == 0) {
                                                    m1 = G_71013C0168;  // cold
                                                } else {
                                                    u32 v13 = At<u32>(G_7101832FEC, 0x2C);
                                                    void* m0;
                                                    if ((u32)(0x7F800000u & (u32)~v13) == 0) {
                                                        m0 = G_71013C0168;  // cold
                                                    } else {
                                                        m0 = G_7101832FEC;
                                                    }
                                                    m1 = m0;
                                                }
                                                m2 = m1;
                                            }
                                            m4 = m2;
                                        }
                                        m6 = m4;
                                    }
                                    m8 = m6;
                                }
                                m10 = m8;
                            }
                            m12 = m10;
                        }
                        m14 = m12;
                    }
                    m16 = m14;
                }
                m18 = m16;
            }
            m20 = m18;
        }
        m22 = m20;
    }
    f32 v14 = At<f32>((void*)m22, 0xC);
    f32 v15 = At<f32>((void*)m22, 0x1C);
    f32 v16 = At<f32>((void*)m22, 0x2C);
    self->mUnk38 = v14;
    u64 v17 = (u64)(s32)self->mUnkA0;
    self->mUnk3C = v15;
    self->mUnk40 = v16;
    self->mUnk80 = 0x0;
    u64 m40;
    if ((u32)v17 != 0) {
        u64 v18 = self->mUnkA8;  // cold
        u64 t1 = (u64)(v18 + (u64)(s64)(s32)(u32)v17 * (u64)(s64)(s32)0x18u);  // cold
        u64 m34;  // cold
        f32 l0 = v14;  // cold
        u64 l1 = (u64)(u64)self;  // cold
        u64 l2 = (u64)(u64)a1;  // cold
        u64 l3 = v18;  // cold
        for (;;) {  // cold
            f32 v19 = At<f32>((void*)l3, 0x0);  // cold
            u64 m29;  // cold
            u64 m30;  // cold
            if (!(v19 > 0.0f)) {  // cold
                m29 = 0x0;  // cold
                m30 = l2;  // cold
            } else {
                u64 v20 = (u64)(s32)At<u32>((void*)l3, 0x8);  // cold
                u64 m27;  // cold
                u64 m28;  // cold
                if ((u32)v20 == 0) {  // cold
                    m27 = 0x0;  // cold
                    m28 = l2;  // cold
                } else {
                    u64 v21 = At<u64>((void*)l3, 0x10);  // cold
                    u64 t2 = (u64)((u64)(s64)(s32)(u32)v20 * (u64)(s64)(s32)0x60u);  // cold
                    u64 t3 = (u64)(t2 - 0x60ull);  // cold
                    u64 m23;  // cold
                    u64 m24;  // cold
                    f32 l4 = v19;  // cold
                    u64 l5 = l1;  // cold
                    u64 l6 = v21;  // cold
                    u64 l7 = t3;  // cold
                    for (;;) {  // cold
                        Pair2 p0 = Fn_ShapeContainsAny(l6, (u8*)self + 0x38, 0.0f);  // cold
                        u64 r0 = p0.x;  // cold
                        u64 y0 = p0.y;  // cold
                        if ((((u32)r0 >> 0) & 1) != 0) {  // cold
                            m23 = r0;  // cold
                            m24 = y0;  // cold
                            break;
                        } else {
                            if (l7 == 0) {  // cold
                                m23 = r0;  // cold
                                m24 = y0;  // cold
                                break;
                            } else {
                                u64 nl5 = r0;  // cold
                                u64 nl6 = (u64)((u64)l6 + 0x60);  // cold
                                u64 nl7 = (u64)((u64)l7 - 0x60);  // cold
                                l5 = nl5;  // cold
                                l6 = nl6;  // cold
                                l7 = nl7;  // cold
                                continue;
                            }
                        }
                    }
                    m27 = m23;  // cold
                    m28 = m24;  // cold
                }
                m29 = m27;  // cold
                m30 = m28;  // cold
            }
            u32 v22 = self->mUnk80;  // cold
            u32 v23 = self->mUnk84;  // cold
            u64 m31;  // cold
            u32 m33;  // cold
            u64 m32;  // cold
            if ((s32)v22 >= (s32)v23) {  // cold
                u32 t4 = (u32)(v23 << 1);  // cold
                u32 t5 = (u32)((v23 == 0x0u) ? 0x4u : t4);  // cold
                u64 t6 = (u64)(s32)t5;  // cold
                Pair2 p1 = Fn_71002102D8((u8*)self + 0x80, t6);  // cold
                u64 r1 = p1.x;  // cold
                u64 y1 = p1.y;  // cold
                u32 v24 = self->mUnk80;  // cold
                m31 = (u64)(u32)m29;  // cold
                m33 = v24;  // cold
                m32 = y1;  // cold
            } else {
                m31 = m29;  // cold
                m33 = v22;  // cold
                m32 = m30;  // cold
            }
            u64 v25 = self->mUnk88;  // cold
            u32 t7 = (u32)((u32)m31 & 0x1u);  // cold
            u32 t8 = (u32)(m33 + 0x1u);  // cold
            self->mUnk80 = t8;  // cold
            u64 t9 = (u64)((u8*)v25) + (u64)(s32)m33;  // cold
            At<u8>((void*)t9, 0x0) = (u8)t7;  // cold
            if ((u64)((u64)l3 + 0x18) == t1) {  // cold
                m34 = m31;  // cold
                break;
            } else {
                u64 nl1 = m31;  // cold
                u64 nl2 = m32;  // cold
                u64 nl3 = (u64)((u64)l3 + 0x18);  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                l3 = nl3;  // cold
                continue;
            }
        }
        m40 = m34;  // cold
    } else {
        m40 = (u64)(u64)self;
    }
    u32 v26 = (u32)self->mUnk58;
    if (v26 != 0) {
        return Fn_71002101D8(self);  // cold
    } else {
        return m40;
    }
}
