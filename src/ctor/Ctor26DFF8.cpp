// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u32, u32, u32, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj26DFF8 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x84];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

struct Arg1_26DFF8 {
    u32 mUnk00;  // 0x00
};

void Fn_710026DFF8(Obj26DFF8* self, Arg1_26DFF8* a1) __asm__("Fn_710026DFF8");

// 0x710026DFF8
void Fn_710026DFF8(Obj26DFF8* self, Arg1_26DFF8* a1) {
    if (self->mUnk04 != 0) {
        u32 v1 = self->mUnk90;
        u32 v2 = self->mUnk94;
        u32 m4;
        if ((s32)v1 >= (s32)v2) {
            u64 t2 = (u64)(s32)((v2 == 0) ? 4 : (v2 << 1));
            ReserveU32HeapArray((u8*)self + 0x90, t2);
            m4 = self->mUnk90;
        } else {
            m4 = v1;
        }
        u32 t3 = m4 + 1;
        u8* v4 = (u8*)self->mUnk98;
        self->mUnk90 = t3;
        u32 v5 = a1->mUnk00;
        u8* t4 = (u8*)((u64)(v4) + ((u64)(s32)m4 << 2));
        At<u32>(t4, 0) = v5;
        self->mUnkA0 = self->mUnk98;
    } else {
        u64 v7 = (u64)(s32)self->mUnk00;
        if ((u32)(u64)((u64)v7 + 0x1) >= 0x21u) {
            self->mUnk04 = 1;
            u32 v8 = self->mUnk94;
            u64 m13;
            u64 m14;
            if (v8 < (u32)(u64)((u64)v7 + 0x1)) {
                u64 t5 = (u64)((u64)((u64)v7 + 0x1) << 2);
                u64 r1 = AllocTagged(t5, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v9 = self->mUnk98;
                u64 v10 = (u64)(s32)self->mUnk90;
                u64 m7;
                if ((u32)v10 != 0) {
                    u64 l0 = v9;
                    u64 l1 = v10 << 2;
                    u64 l2 = r1;
                    for (;;) {
                        u32 v11 = At<u32>(l0, 0);
                        u64 t7 = l1 - 4;
                        At<u32>(l2, 0) = v11;
                        if (l1 == 4) {
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t7;
                        l2 = (u64)l2 + 0x4;
                    }
                    m7 = self->mUnk98;
                } else {
                    m7 = v9;
                }
                Pair2 p2 = Free(m7);
                self->mUnk98 = r1;
                self->mUnk94 = (u32)(u64)((u64)v7 + 0x1);
                m13 = p2.x;
                m14 = p2.y;
            } else {
                m13 = (u64)self;
                m14 = (u64)a1;
            }
            u64 v13 = (u64)(s32)self->mUnk08;
            if ((u32)v13 != 0) {
                u64 t8 = v13 << 2;
                u64 l3 = m13;
                u64 l4 = m14;
                u64 l5 = (u64)self + 0xC;
                u64 l6 = t8;
                for (;;) {
                    u32 v14 = self->mUnk90;
                    u32 v15 = self->mUnk94;
                    u32 m18;
                    u64 m16;
                    u64 m17;
                    if ((s32)v14 >= (s32)v15) {
                        u64 t11 = (u64)(s32)((v15 == 0) ? 4 : (v15 << 1));
                        Pair2 p3 = ReserveU32HeapArray((u8*)self + 0x90, t11);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m18 = self->mUnk90;
                        m16 = r3;
                        m17 = y3;
                    } else {
                        m18 = v14;
                        m16 = l3;
                        m17 = l4;
                    }
                    u32 t12 = m18 + 1;
                    u8* v17 = (u8*)self->mUnk98;
                    self->mUnk90 = t12;
                    u64 t13 = l6 - 4;
                    u32 v18 = At<u32>(l5, 0);
                    u8* t14 = (u8*)((u64)(v17) + ((u64)(s32)m18 << 2));
                    At<u32>(t14, 0) = v18;
                    if (l6 == 4) {
                        break;
                    }
                    l3 = m16;
                    l4 = m17;
                    l5 = (u64)l5 + 0x4;
                    l6 = t13;
                }
            }
            self->mUnkA0 = self->mUnk98;
            if (self->mUnk04 == 0) {
                u32 v21 = a1->mUnk00;
                u64 v22 = (u64)(s32)self->mUnk08;
                u8* t15 = (u8*)((u64)((u64)((u64)self + 0x8) + (v22 << 2)));
                At<u32>(t15, 0x4) = v21;
                u32 v23 = self->mUnk08;
                self->mUnk08 = v23 + 1;
            } else {
                u32 v24 = self->mUnk90;
                u32 v25 = self->mUnk94;
                u32 m29;
                if ((s32)v24 >= (s32)v25) {
                    u64 t19 = (u64)(s32)((v25 == 0) ? 4 : (v25 << 1));
                    ReserveU32HeapArray((u8*)self + 0x90, t19);
                    m29 = self->mUnk90;
                } else {
                    m29 = v24;
                }
                u32 t20 = m29 + 1;
                u8* v27 = (u8*)self->mUnk98;
                self->mUnk90 = t20;
                u32 v28 = a1->mUnk00;
                u8* t21 = (u8*)((u64)(v27) + ((u64)(s32)m29 << 2));
                At<u32>(t21, 0) = v28;
                self->mUnkA0 = self->mUnk98;
            }
        } else {
            u32 v30 = a1->mUnk00;
            u64 v31 = (u64)(s32)self->mUnk08;
            u8* t22 = (u8*)((u64)((u64)((u64)self + 0x8) + (v31 << 2)));
            At<u32>(t22, 0x4) = v30;
            u32 v32 = self->mUnk08;
            self->mUnk08 = v32 + 1;
        }
    }
    u32 v33 = self->mUnk00;
    self->mUnk00 = v33 + 1;
}
