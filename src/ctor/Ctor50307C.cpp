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
u64 Fn_71005031F8(void*, void*) __asm__("Fn_71005031F8");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj50307C {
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

u64 Fn_710050307C(Obj50307C* self, u8* a1) __asm__("Fn_710050307C");

// 0x710050307C
u64 Fn_710050307C(Obj50307C* self, u8* a1) {
    u32 v0 = (u32)self->mUnk04;
    u64 m29;
    if (v0 != 0) {
        u64 r0 = Fn_71005031F8((u8*)self + 0x90, a1);
        u64 v1 = self->mUnk98;
        self->mUnkA0 = v1;
        m29 = r0;
    } else {
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m26;
        if ((u32)(u64)(u64)(u8*)v2 + 0x1 >= 0x21u) {
            self->mUnk04 = 0x1;
            u32 v3 = self->mUnk94;
            u64 m8;
            u64 m9;
            if (v3 < (u32)(u64)(u64)(u8*)v2 + 0x1) {
                u64 t0 = (u64)((u64)(u64)((u8*)v2 + 0x1) << 2);
                u64 r1 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v4 = self->mUnk98;
                u64 v5 = (u64)(s32)self->mUnk90;
                u64 m2;
                if ((u32)v5 != 0) {
                    u64 t1 = (u64)(v5 << 2);
                    u64 l0 = v4;
                    u64 l1 = t1;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l0, 0x0);
                        u64 t2 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v6;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t2;
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v7 = self->mUnk98;
                    m2 = v7;
                } else {
                    m2 = v4;
                }
                Pair2 p2 = Fn_Free(m2);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                self->mUnk98 = r1;
                self->mUnk94 = (u32)(u64)(u64)(u8*)v2 + 0x1;
                m8 = r2;
                m9 = y2;
            } else {
                m8 = (u64)(u64)self;
                m9 = (u64)(u64)a1;
            }
            u64 v8 = (u64)(s32)self->mUnk08;
            u64 m19;
            if ((u32)v8 != 0) {
                u64 t3 = (u64)(v8 << 2);
                u64 m13;
                u64 l3 = m8;
                u64 l4 = m9;
                u64 l5 = (u64)(u64)(u8*)self + 0xC;
                u64 l6 = t3;
                for (;;) {
                    u32 v9 = self->mUnk90;
                    u32 v10 = self->mUnk94;
                    u32 m12;
                    u64 m10;
                    u64 m11;
                    if ((s32)v9 >= (s32)v10) {
                        u32 t4 = (u32)(v10 << 1);
                        u32 t5 = (u32)((v10 == 0x0u) ? 0x4u : t4);
                        u64 t6 = (u64)(s32)t5;
                        Pair2 p3 = Fn_ReserveU32HeapArray((u8*)self + 0x90, t6);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u32 v11 = self->mUnk90;
                        m12 = v11;
                        m10 = r3;
                        m11 = y3;
                    } else {
                        m12 = v9;
                        m10 = l3;
                        m11 = l4;
                    }
                    u32 t7 = (u32)(m12 + 0x1u);
                    u64 v12 = self->mUnk98;
                    u64 t8 = (u64)(l6 - 0x4ull);
                    self->mUnk90 = t7;
                    u32 v13 = At<u32>((void*)l5, 0x0);
                    u64 t9 = (u64)((u8*)v12) + ((u64)(s32)m12 << 2);
                    At<u32>((void*)t9, 0x0) = v13;
                    if (l6 == 0x4ull) {
                        m13 = m10;
                        break;
                    } else {
                        u64 nl3 = m10;
                        u64 nl4 = m11;
                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                        u64 nl6 = t8;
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
            u64 v14 = self->mUnk98;
            self->mUnkA0 = v14;
            u32 v15 = (u32)self->mUnk04;
            u64 m22;
            if (v15 == 0) {
                u32 v16 = At<u32>(a1, 0x0);
                u64 v17 = (u64)(s32)self->mUnk08;
                u64 t10 = (u64)((u64)(u64)((u8*)self + 0x8) + (v17 << 2));
                At<u32>((void*)t10, 0x4) = v16;
                u32 v18 = self->mUnk08;
                u32 t11 = (u32)(v18 + 0x1u);
                self->mUnk08 = t11;
                m22 = m19;
            } else {
                u64 r4 = Fn_71005031F8((u8*)self + 0x90, a1);
                u64 v19 = self->mUnk98;
                self->mUnkA0 = v19;
                m22 = r4;
            }
            m26 = m22;
        } else {
            u32 v20 = At<u32>(a1, 0x0);
            u64 v21 = (u64)(s32)self->mUnk08;
            u64 t12 = (u64)((u64)(u64)((u8*)self + 0x8) + (v21 << 2));
            At<u32>((void*)t12, 0x4) = v20;
            u32 v22 = self->mUnk08;
            u32 t13 = (u32)(v22 + 0x1u);
            self->mUnk08 = t13;
            m26 = (u64)(u64)self;
        }
        m29 = m26;
    }
    u32 v23 = self->mUnk00;
    u32 t14 = (u32)(v23 + 0x1u);
    self->mUnk00 = t14;
    return m29;
}
