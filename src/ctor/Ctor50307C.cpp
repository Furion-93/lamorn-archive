// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_71005031F8(void*, void*) __asm__("Fn_71005031F8");
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
Pair2 Free(u64) __asm__("_Z4FreePv");
Pair2 ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj50307C {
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

struct Arg1_50307C {
    u32 mUnk00;  // 0x00
};

u64 Fn_710050307C(Obj50307C* self, Arg1_50307C* a1) __asm__("Fn_710050307C");

// 0x710050307C
u64 Fn_710050307C(Obj50307C* self, Arg1_50307C* a1) {
    u32 v0 = self->mUnk04;
    u64 m29;
    if (v0 != 0) {
        u64 r0 = Fn_71005031F8((u8*)self + 0x90, a1);
        self->mUnkA0 = self->mUnk98;
        m29 = r0;
    } else {
        u8* v2 = (u8*)((u64)(s32)self->mUnk00);
        u64 m26;
        if ((u32)(u64)v2 + 0x1 >= 0x21u) {
            self->mUnk04 = 1;
            u32 v3 = self->mUnk94;
            u64 m8;
            u64 m9;
            if (v3 < (u32)(u64)v2 + 0x1) {
                u64 t0 = (u64)(v2 + 0x1) << 2;
                u64 r1 = AllocTagged(t0, 2, 1, 8, kAllocTag, G_710139F555);
                u64 v4 = self->mUnk98;
                u64 v5 = (u64)(s32)self->mUnk90;
                u64 m2;
                if ((u32)v5 != 0) {
                    u64 l0 = v4;
                    u64 l1 = v5 << 2;
                    u64 l2 = r1;
                    for (;;) {
                        u64 t2 = l1 - 4;
                        At<u32>(l2, 0) = At<u32>(l0, 0);
                        if (l1 == 4) {
                            break;
                        }
                        l0 = (u64)l0 + 0x4;
                        l1 = t2;
                        l2 = (u64)l2 + 0x4;
                    }
                    m2 = self->mUnk98;
                } else {
                    m2 = v4;
                }
                Pair2 p2 = Free(m2);
                self->mUnk98 = r1;
                self->mUnk94 = (u32)(u64)v2 + 0x1;
                m8 = p2.x;
                m9 = p2.y;
            } else {
                m8 = (u64)self;
                m9 = (u64)a1;
            }
            u64 v8 = (u64)(s32)self->mUnk08;
            u64 m19;
            if ((u32)v8 != 0) {
                u64 t3 = v8 << 2;
                u64 m13;
                u64 l3 = m8;
                u64 l4 = m9;
                u64 l5 = (u64)self + 0xC;
                u64 l6 = t3;
                for (;;) {
                    u32 v9 = self->mUnk90;
                    u32 v10 = self->mUnk94;
                    u32 m12;
                    u64 m10;
                    u64 m11;
                    if ((s32)v9 >= (s32)v10) {
                        u64 t6 = (u64)(s32)((v10 == 0) ? 4 : (v10 << 1));
                        Pair2 p3 = ReserveU32HeapArray((u8*)self + 0x90, t6);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m12 = self->mUnk90;
                        m10 = r3;
                        m11 = y3;
                    } else {
                        m12 = v9;
                        m10 = l3;
                        m11 = l4;
                    }
                    u32 t7 = m12 + 1;
                    u8* v12 = (u8*)self->mUnk98;
                    u64 t8 = l6 - 4;
                    self->mUnk90 = t7;
                    u32 v13 = At<u32>(l5, 0);
                    u8* t9 = (u8*)((u64)(v12) + ((u64)(s32)m12 << 2));
                    At<u32>(t9, 0) = v13;
                    if (l6 == 4) {
                        m13 = m10;
                        break;
                    } else {
                        l3 = m10;
                        l4 = m11;
                        l5 = (u64)l5 + 0x4;
                        l6 = t8;
                        continue;
                    }
                }
                m19 = m13;
            } else {
                m19 = m8;
            }
            self->mUnkA0 = self->mUnk98;
            u32 v15 = self->mUnk04;
            u64 m22;
            if (v15 == 0) {
                u32 v16 = a1->mUnk00;
                u64 v17 = (u64)(s32)self->mUnk08;
                u8* t10 = (u8*)((u64)((u64)((u8*)self + 0x8) + (v17 << 2)));
                At<u32>(t10, 0x4) = v16;
                u32 v18 = self->mUnk08;
                self->mUnk08 = v18 + 1;
                m22 = m19;
            } else {
                u64 r4 = Fn_71005031F8((u8*)self + 0x90, a1);
                self->mUnkA0 = self->mUnk98;
                m22 = r4;
            }
            m26 = m22;
        } else {
            u32 v20 = a1->mUnk00;
            u64 v21 = (u64)(s32)self->mUnk08;
            u8* t12 = (u8*)((u64)((u64)((u8*)self + 0x8) + (v21 << 2)));
            At<u32>(t12, 0x4) = v20;
            u32 v22 = self->mUnk08;
            self->mUnk08 = v22 + 1;
            m26 = (u64)self;
        }
        m29 = m26;
    }
    u32 v23 = self->mUnk00;
    self->mUnk00 = v23 + 1;
    return m29;
}
