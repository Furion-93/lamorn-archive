// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
u64 ReserveU64HeapArray(u64, u64) __asm__("_Z19ReserveU64HeapArrayP9HeapArrayImEm");
u64 AllocArrayTagged(u64, void*, u32) __asm__("_ZnamPKcPv");

struct Obj1BAB54 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad05[0x3];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

struct Arg1_1BAB54 {
    u64 mUnk00;  // 0x00
};

void Fn_71001BAB54(Obj1BAB54* self, Arg1_1BAB54* a1) __asm__("Fn_71001BAB54");

// 0x71001BAB54
void Fn_71001BAB54(Obj1BAB54* self, Arg1_1BAB54* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnk04;
    if (v0 != 0) {
        u32 v1 = self->mUnk210;
        u32 v2 = self->mUnk214;
        u32 m6;
        if ((s32)v1 >= (s32)v2) {
            u32 t0 = v2 << 1;
            u32 t1 = (v2 == 0) ? 4 : t0;
            u64 t2 = (u64)(s32)t1;
            ReserveU64HeapArray((u64)((u64)self + 0x210), t2);
            u32 v3 = self->mUnk210;
            m6 = v3;
        } else {
            m6 = v1;
        }
        u32 t3 = m6 + 1;
        u8* v4 = (u8*)self->mUnk218;
        self->mUnk210 = t3;
        u64 v5 = a1->mUnk00;
        u8* t4 = (u8*)((u64)(v4) + ((u64)(s32)m6 << 3));
        At<u64>(t4, 0) = v5;
        self->mUnk220 = self->mUnk218;
    } else {
        u64 v7 = (u64)(s32)self->mUnk00;
        if ((u32)(u64)((u64)v7 + 0x1) >= 0x41u) {
            self->mUnk04 = 1;
            u32 v8 = self->mUnk214;
            if (!(v8 >= (u32)(u64)((u64)v7 + 0x1))) {
                u64 t5 = (u64)((u64)((u64)v7 + 0x1) << 3);
                u64 r1 = AllocArrayTagged(t5, kAllocTag, 0);
                u64 v9 = self->mUnk218;
                u64 v10 = (u64)(s32)self->mUnk210;
                u64 m9;
                if ((u32)v10 == 0) {
                    m9 = v9;
                } else {
                    u64 l0 = v9;
                    u64 l1 = v10 << 3;
                    u64 l2 = r1;
                    for (;;) {
                        u64 v11 = At<u64>(l0, 0);
                        u64 t7 = l1 - 8;
                        At<u64>(l2, 0) = v11;
                        if (l1 == 8) {
                            break;
                        }
                        l0 = (u64)l0 + 0x8;
                        l1 = t7;
                        l2 = (u64)l2 + 0x8;
                    }
                    u64 v12 = self->mUnk218;
                    m9 = v12;
                }
                u64 m13;
                if (m9 != 0) {
                    u8* v13 = At<u8*>(G_710182C348, 0x10);
                    u64 t8 = m9 - At<u64>(G_710182C348, 0);
                    u64 t9 = t8 >> 17;
                    u8* t11 = (u8*)((u64)(v13) + (t9 & 0x7FFFFFFFFFF8ull));
                    u64 v15 = At<u64>(t11, 0);
                    u64 v16 = At<u64>(G_710182C348, 0x20);
                    u64 t12 = (v15 == 0) ? v16 : v15;
                    u64 m11;
                    if (t12 == 0) {
                        m11 = r1;
                    } else {
                        u8* v17 = At<u8*>(t12, 0);
                        At<u64>(frame, 0x28) = r1;
                        Pair2 p2 = ((Pair2 (*)(u64, u64))At<u64>(v17, 0x30))(t12, m9);
                        u64 y2 = p2.y;
                        u64 v19 = At<u64>(frame, 0x28);
                        m11 = v19;
                    }
                    m13 = m11;
                } else {
                    m13 = r1;
                }
                self->mUnk218 = m13;
                self->mUnk214 = (u32)(u64)((u64)v7 + 0x1);
            }
            u64 v20 = (u64)(s32)self->mUnk08;
            if ((u32)v20 != 0) {
                u64 t13 = v20 << 3;
                u64 l5 = (u64)self + 0x10;
                u64 l6 = (u64)self + 0x210;
                u64 l7 = t13;
                for (;;) {
                    u32 v21 = self->mUnk210;
                    u32 v22 = self->mUnk214;
                    u32 m19;
                    u64 m21;
                    u64 m20;
                    if ((s32)v21 >= (s32)v22) {
                        At<u64>(frame, 0x28) = l6;
                        u32 t15 = (v22 == 0) ? 4 : (v22 << 1);
                        At<u64>(frame, 0x8) = l7;
                        u64 t16 = (u64)(s32)t15;
                        Pair2 p3 = ((Pair2 (*)(u64, u64))ReserveU64HeapArray)(l6, t16);
                        u64 y3 = p3.y;
                        u64 v23 = At<u64>(frame, 0x28);
                        u64 v24 = At<u64>(frame, 0x8);
                        u32 v25 = At<u32>(v23, 0);
                        m19 = v25;
                        m21 = v24;
                        m20 = v23;
                    } else {
                        m19 = v21;
                        m21 = l7;
                        m20 = l6;
                    }
                    u32 t17 = m19 + 1;
                    u8* v26 = (u8*)self->mUnk218;
                    u64 t18 = m21 - 8;
                    self->mUnk210 = t17;
                    u64 v27 = At<u64>(l5, 0);
                    u8* t19 = (u8*)((u64)(v26) + ((u64)(s32)m19 << 3));
                    At<u64>(t19, 0) = v27;
                    if (m21 == 8) {
                        break;
                    }
                    l5 = (u64)l5 + 0x8;
                    l6 = m20;
                    l7 = t18;
                }
            }
            u64 v28 = self->mUnk218;
            self->mUnk220 = v28;
            u32 v29 = self->mUnk04;
            if (v29 == 0) {
                u64 v30 = a1->mUnk00;
                u64 v31 = (u64)(s32)self->mUnk08;
                u8* t20 = (u8*)((u64)((u64)((u64)self + 0x8) + (v31 << 3)));
                At<u64>(t20, 0x8) = v30;
                u32 v32 = self->mUnk08;
                u32 t21 = v32 + 1;
                self->mUnk08 = t21;
            } else {
                u32 v33 = self->mUnk210;
                u32 v34 = self->mUnk214;
                u32 m36;
                if ((s32)v33 >= (s32)v34) {
                    u32 t23 = (v34 == 0) ? 4 : (v34 << 1);
                    u64 t24 = (u64)(s32)t23;
                    ReserveU64HeapArray((u64)((u64)self + 0x210), t24);
                    u32 v35 = self->mUnk210;
                    m36 = v35;
                } else {
                    m36 = v33;
                }
                u32 t25 = m36 + 1;
                u8* v36 = (u8*)self->mUnk218;
                self->mUnk210 = t25;
                u64 v37 = a1->mUnk00;
                u8* t26 = (u8*)((u64)(v36) + ((u64)(s32)m36 << 3));
                At<u64>(t26, 0) = v37;
                self->mUnk220 = self->mUnk218;
            }
        } else {
            u64 v39 = a1->mUnk00;
            u64 v40 = (u64)(s32)self->mUnk08;
            u8* t27 = (u8*)((u64)((u64)((u64)self + 0x8) + (v40 << 3)));
            At<u64>(t27, 0x8) = v39;
            u32 v41 = self->mUnk08;
            u32 t28 = v41 + 1;
            self->mUnk08 = t28;
        }
    }
    u32 v42 = self->mUnk00;
    u32 t29 = v42 + 1;
    self->mUnk00 = t29;
}
