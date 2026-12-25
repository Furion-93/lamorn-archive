// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_InsertTaggedU32s(void*, u64, u64, u64) __asm__("_Z16InsertTaggedU32sP16TaggedFreeVectorIjEPjlPKj");
Pair2 Fn_ReserveU32HeapArray(void*, u64, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjBD625C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

u64 Fn_7100BD625C(ObjBD625C* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_7100BD625C");

// 0x7100BD625C
u64 Fn_7100BD625C(ObjBD625C* self, u64 a1, u64 a2, u64 a3) {
    u64 v0 = self->mUnkA0;
    u64 t0 = (u64)((u64)a3 - (u64)a2);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((s64)t0 >> 2);
    u64 t2 = (u64)((u64)a1 - v0);
    u32 t3 = (u32)(v1 + (u32)t1);
    u32 v2 = (u32)self->mUnk04;
    u64 t4 = (u64)((s64)t2 >> 2);
    self->mUnk00 = t3;
    u64 m68;
    if (v2 != 0) {
        u64 v3 = self->mUnk98;
        u64 t5 = (u64)&((f32*)(v3))[t4];
        u64 r0 = Fn_InsertTaggedU32s((u8*)self + 0x90, t5, t1, a2);
        u64 v4 = self->mUnk98;
        self->mUnkA0 = v4;
        m68 = r0;
    } else {
        u64 m65;
        if (t3 >= 0x21u) {
            self->mUnk04 = 0x1;
            u32 v5 = self->mUnk94;
            u64 m8;
            u64 m9;
            if (v5 < t3) {
                u64 t6 = (u64)(s32)t3;
                u64 t7 = (u64)(t6 << 2);
                u64 r1 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v6 = self->mUnk98;
                u64 v7 = (u64)(s32)self->mUnk90;
                u64 m2;
                if ((u32)v7 != 0) {
                    u64 t8 = (u64)(v7 << 2);
                    u64 l0 = v6;
                    u64 l1 = t8;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v8 = At<u32>((void*)l0, 0x0);
                        u64 t9 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v8;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t9;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v9 = self->mUnk98;
                    m2 = v9;
                } else {
                    m2 = v6;
                }
                Pair2 p2 = Fn_Free(m2);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                self->mUnk98 = r1;
                self->mUnk94 = t3;
                m8 = r2;
                m9 = y2;
            } else {
                m8 = (u64)(u64)self;
                m9 = a1;
            }
            u64 v10 = (u64)(s32)self->mUnk08;
            u64 m19;
            if ((u32)v10 != 0) {
                u64 t10 = (u64)(v10 << 2);
                u64 m13;
                u64 l3 = m8;
                u64 l4 = m9;
                u64 l5 = (u64)((u64)self + 0xC);
                u64 l6 = t10;
                for (;;) {
                    u32 v11 = self->mUnk90;
                    u32 v12 = self->mUnk94;
                    u32 m12;
                    u64 m10;
                    u64 m11;
                    if ((s32)v11 >= (s32)v12) {
                        u32 t11 = (u32)(v12 << 1);
                        u32 t12 = (u32)((v12 == 0x0u) ? 0x4u : t11);
                        u64 t13 = (u64)(s32)t12;
                        Pair2 p3 = Fn_ReserveU32HeapArray((u8*)self + 0x90, t13, 0x0);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u32 v13 = self->mUnk90;
                        m12 = v13;
                        m10 = r3;
                        m11 = y3;
                    } else {
                        m12 = v11;
                        m10 = l3;
                        m11 = l4;
                    }
                    u32 t14 = (u32)(m12 + 0x1u);
                    u64 v14 = self->mUnk98;
                    u64 t15 = (u64)(l6 - 0x4ull);
                    self->mUnk90 = t14;
                    u32 v15 = At<u32>((void*)l5, 0x0);
                    u64 t16 = (u64)&((f32*)(v14))[(u64)(s32)m12];
                    At<u32>((void*)t16, 0x0) = v15;
                    if (l6 == 0x4ull) {
                        m13 = m10;
                        break;
                    } else {
                        u64 nl3 = m10;
                        u64 nl4 = m11;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t15;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
                m19 = m13;
            } else {
                m19 = m8;
            }
            u64 v16 = self->mUnk98;
            u32 v17 = (u32)self->mUnk04;
            self->mUnkA0 = v16;
            u64 m41;
            if (v17 != 0) {
                u64 t17 = (u64)&((f32*)(v16))[t4];
                u64 r4 = Fn_InsertTaggedU32s((u8*)self + 0x90, t17, t1, a2);
                u64 v18 = self->mUnk98;
                self->mUnkA0 = v18;
                m41 = r4;
            } else {
                if (!(((t2 >> 63) & 1) != 0)) {
                    if (!((u64)a3 == (u64)a2)) {
                        u64 v19 = (u64)(s32)self->mUnk08;
                        if (!((s64)t4 > (s64)v19)) {
                            if (t4 != v19) {
                                u64 t18 = (u64)(t4 << 2);
                                u64 t19 = (u64)(t18 - (v19 << 2));
                                u64 t20 = (u64)((u64)(u64)self + (v19 << 2));
                                u64 t21 = (u64)(t20 + 0x8ull);
                                u64 l7 = t21;
                                u64 l8 = t19;
                                for (;;) {
                                    u32 v20 = At<u32>((void*)l7, 0x0);
                                    u64 t22 = (u64)&((f32*)(l7))[t1];
                                    At<u32>((void*)t22, 0x0) = v20;
                                    if ((u64)((u64)l8 + 0x4) == 0) {
                                        break;
                                    } else {
                                        u64 nl7 = (u64)((u64)l7 - 0x4);
                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    }
                                }
                            }
                            if (!((u64)a2 == (u64)a3)) {
                                u64 t23 = (u64)((u64)(u64)self + (t4 << 2));
                                u64 t24 = (u64)(t23 + 0xCull);
                                u64 l9 = a2;
                                u64 l10 = t24;
                                for (;;) {
                                    u32 v21 = At<u32>((void*)l9, 0x0);
                                    At<u32>((void*)l10, 0x0) = v21;
                                    if ((u64)((u64)l9 + 0x4) != (u64)a3) {
                                        u64 nl9 = (u64)((u64)l9 + 0x4);
                                        u64 nl10 = (u64)((u64)l10 + 0x4);
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v22 = self->mUnk08;
                            u32 t25 = (u32)(v22 + (u32)t1);
                            self->mUnk08 = t25;
                        }
                    }
                }
                m41 = m19;
            }
            m65 = m41;
        } else {
            if (!(((t2 >> 63) & 1) != 0)) {
                if (!((u64)a3 == (u64)a2)) {
                    u64 v23 = (u64)(s32)self->mUnk08;
                    if (!((s64)t4 > (s64)v23)) {
                        if (t4 != v23) {
                            u64 t26 = (u64)(t4 << 2);
                            u64 t27 = (u64)(t26 - (v23 << 2));
                            u64 t28 = (u64)((u64)(u64)self + (v23 << 2));
                            u64 t29 = (u64)(t28 + 0x8ull);
                            u64 l11 = t29;
                            u64 l12 = t27;
                            for (;;) {
                                u32 v24 = At<u32>((void*)l11, 0x0);
                                u64 t30 = (u64)&((f32*)(l11))[t1];
                                At<u32>((void*)t30, 0x0) = v24;
                                if ((u64)((u64)l12 + 0x4) == 0) {
                                    break;
                                } else {
                                    u64 nl11 = (u64)((u64)l11 - 0x4);
                                    u64 nl12 = (u64)((u64)l12 + 0x4);
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                }
                            }
                        }
                        if (!((u64)a2 == (u64)a3)) {
                            u64 t31 = (u64)((u64)(u64)self + (t4 << 2));
                            u64 t32 = (u64)(t31 + 0xCull);
                            u64 l13 = a2;
                            u64 l14 = t32;
                            for (;;) {
                                u32 v25 = At<u32>((void*)l13, 0x0);
                                At<u32>((void*)l14, 0x0) = v25;
                                if ((u64)((u64)l13 + 0x4) != (u64)a3) {
                                    u64 nl13 = (u64)((u64)l13 + 0x4);
                                    u64 nl14 = (u64)((u64)l14 + 0x4);
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v26 = self->mUnk08;
                        u32 t33 = (u32)(v26 + (u32)t1);
                        self->mUnk08 = t33;
                    }
                }
            }
            m65 = (u64)(u64)self;
        }
        m68 = m65;
    }
    return m68;
}
