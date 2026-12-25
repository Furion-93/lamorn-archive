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
u64 Fn_AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Pair2 Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj26DFF8 {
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

void Fn_710026DFF8(Obj26DFF8* self, u8* a1) __asm__("Fn_710026DFF8");

// 0x710026DFF8
void Fn_710026DFF8(Obj26DFF8* self, u8* a1) {
    u32 v0 = (u32)self->mUnk04;
    if (v0 != 0) {
        u32 v1 = self->mUnk90;
        u32 v2 = self->mUnk94;
        u32 m4;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = (u32)(v2 << 1);
            u32 t1 = (u32)((v2 == 0x0u) ? 0x4u : t0);
            u64 t2 = (u64)(s32)t1;
            Fn_ReserveU32HeapArray((u8*)self + 0x90, t2);
            u32 v3 = self->mUnk90;
            m4 = v3;
        } else {
            m4 = v1;
        }
        u32 t3 = (u32)(m4 + 0x1u);
        u64 v4 = self->mUnk98;
        self->mUnk90 = t3;
        u32 v5 = At<u32>(a1, 0x0);
        u64 t4 = (u64)((u8*)v4) + ((u64)(s32)m4 << 2);
        At<u32>((void*)t4, 0x0) = v5;
        u64 v6 = self->mUnk98;
        self->mUnkA0 = v6;
    } else {
        u64 v7 = (u64)(s32)self->mUnk00;
        if ((u32)(u64)((u64)v7 + 0x1) >= 0x21u) {
            self->mUnk04 = 0x1;
            u32 v8 = self->mUnk94;
            u64 m13;
            u64 m14;
            if (v8 < (u32)(u64)((u64)v7 + 0x1)) {
                u64 t5 = (u64)((u64)((u64)v7 + 0x1) << 2);
                u64 r1 = Fn_AllocTagged(t5, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u64 v9 = self->mUnk98;
                u64 v10 = (u64)(s32)self->mUnk90;
                u64 m7;
                if ((u32)v10 != 0) {
                    u64 t6 = (u64)(v10 << 2);
                    u64 l0 = v9;
                    u64 l1 = t6;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l0, 0x0);
                        u64 t7 = (u64)(l1 - 0x4ull);
                        At<u32>((void*)l2, 0x0) = v11;
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t7;
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 v12 = self->mUnk98;
                    m7 = v12;
                } else {
                    m7 = v9;
                }
                Pair2 p2 = Fn_Free(m7);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                self->mUnk98 = r1;
                self->mUnk94 = (u32)(u64)((u64)v7 + 0x1);
                m13 = r2;
                m14 = y2;
            } else {
                m13 = (u64)(u64)self;
                m14 = (u64)(u64)a1;
            }
            u64 v13 = (u64)(s32)self->mUnk08;
            if ((u32)v13 != 0) {
                u64 t8 = (u64)(v13 << 2);
                u64 l3 = m13;
                u64 l4 = m14;
                u64 l5 = (u64)((u64)self + 0xC);
                u64 l6 = t8;
                for (;;) {
                    u32 v14 = self->mUnk90;
                    u32 v15 = self->mUnk94;
                    u32 m18;
                    u64 m16;
                    u64 m17;
                    if ((s32)v14 >= (s32)v15) {
                        u32 t9 = (u32)(v15 << 1);
                        u32 t10 = (u32)((v15 == 0x0u) ? 0x4u : t9);
                        u64 t11 = (u64)(s32)t10;
                        Pair2 p3 = Fn_ReserveU32HeapArray((u8*)self + 0x90, t11);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u32 v16 = self->mUnk90;
                        m18 = v16;
                        m16 = r3;
                        m17 = y3;
                    } else {
                        m18 = v14;
                        m16 = l3;
                        m17 = l4;
                    }
                    u32 t12 = (u32)(m18 + 0x1u);
                    u64 v17 = self->mUnk98;
                    self->mUnk90 = t12;
                    u64 t13 = (u64)(l6 - 0x4ull);
                    u32 v18 = At<u32>((void*)l5, 0x0);
                    u64 t14 = (u64)((u8*)v17) + ((u64)(s32)m18 << 2);
                    At<u32>((void*)t14, 0x0) = v18;
                    if (l6 == 0x4ull) {
                        break;
                    } else {
                        u64 nl3 = m16;
                        u64 nl4 = m17;
                        u64 nl5 = (u64)((u64)l5 + 0x4);
                        u64 nl6 = t13;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    }
                }
            }
            u64 v19 = self->mUnk98;
            self->mUnkA0 = v19;
            u32 v20 = (u32)self->mUnk04;
            if (v20 == 0) {
                u32 v21 = At<u32>(a1, 0x0);
                u64 v22 = (u64)(s32)self->mUnk08;
                u64 t15 = (u64)((u64)((u64)self + 0x8) + (v22 << 2));
                At<u32>((void*)t15, 0x4) = v21;
                u32 v23 = self->mUnk08;
                u32 t16 = (u32)(v23 + 0x1u);
                self->mUnk08 = t16;
            } else {
                u32 v24 = self->mUnk90;
                u32 v25 = self->mUnk94;
                u32 m29;
                if ((s32)v24 >= (s32)v25) {
                    u32 t17 = (u32)(v25 << 1);
                    u32 t18 = (u32)((v25 == 0x0u) ? 0x4u : t17);
                    u64 t19 = (u64)(s32)t18;
                    Fn_ReserveU32HeapArray((u8*)self + 0x90, t19);
                    u32 v26 = self->mUnk90;
                    m29 = v26;
                } else {
                    m29 = v24;
                }
                u32 t20 = (u32)(m29 + 0x1u);
                u64 v27 = self->mUnk98;
                self->mUnk90 = t20;
                u32 v28 = At<u32>(a1, 0x0);
                u64 t21 = (u64)((u8*)v27) + ((u64)(s32)m29 << 2);
                At<u32>((void*)t21, 0x0) = v28;
                u64 v29 = self->mUnk98;
                self->mUnkA0 = v29;
            }
        } else {
            u32 v30 = At<u32>(a1, 0x0);
            u64 v31 = (u64)(s32)self->mUnk08;
            u64 t22 = (u64)((u64)((u64)self + 0x8) + (v31 << 2));
            At<u32>((void*)t22, 0x4) = v30;
            u32 v32 = self->mUnk08;
            u32 t23 = (u32)(v32 + 0x1u);
            self->mUnk08 = t23;
        }
    }
    u32 v33 = self->mUnk00;
    u32 t24 = (u32)(v33 + 0x1u);
    self->mUnk00 = t24;
}
