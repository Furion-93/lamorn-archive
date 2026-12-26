// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
Pair2 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj7CA694 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71007CA694(Obj7CA694* self, u64 a1) __asm__("Fn_71007CA694");

// 0x71007CA694
u64 Fn_71007CA694(Obj7CA694* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m31;
    if (v0 >= (u64)a1) {
        m31 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 4);
        u64 m6;
        u64 m5;
        if (t0 == 0) {
            m6 = 0;
            m5 = a1;
        } else {
            Pair2 p0 = AllocArrayTagged(t0, kAllocTag, 0);
            m6 = p0.x;
            m5 = p0.y;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m24;
        if ((u32)v2 != 0) {
            u8* t1 = (u8*)((u64)(v1 + (v2 << 4)));
            u64 l0 = v1;
            u64 l1 = m6;
            for (;;) {
                u32 v3 = (u32)At<u8>((void*)l0, 0);
                At<u8>((void*)l1, 0) = (u8)v3;
                At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);
                At<u8>((void*)l0, 0) = 0;
                if ((u8*)((u8*)l0 + 0x10) != t1) {
                    l0 = (u64)(u8*)l0 + 0x10;
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                }
                break;
            }
            u64 v5 = self->mUnk08;
            u64 v6 = (u64)(s32)self->mUnk00;
            u64 m20;
            if ((u32)v6 == 0) {
                m20 = v5;
            } else {
                u64 l2 = v5;
                u64 l3 = m5;
                u64 l4 = v6 << 4;
                u64 l5 = (u64)(u8*)v5 + 0x8;
                for (;;) {
                    u32 v7 = (u32)At<u8>((void*)l5, -8);
                    u64 m14;
                    u64 m15;
                    u64 m12;
                    u64 m13;
                    if (v7 != 0) {
                        u64 v8 = At<u64>((void*)l5, 0);
                        u64 m10;
                        u64 m11;
                        u64 m8;
                        u64 m9;
                        if (v8 == 0) {
                            m10 = l4;
                            m11 = l5;
                            m8 = v8;
                            m9 = l3;
                        } else {
                            u8* v9 = At<u8*>((void*)v8, 0);
                            At<u64>(frame, 0x28) = l4;
                            At<u64>(frame, 0x8) = l5;
                            Pair2 p1 = ((Pair2 (*)(u64))At<u64>(v9, 0x8))(v8);
                            u64 v11 = At<u64>(frame, 0x8);
                            m10 = At<u64>(frame, 0x28);
                            m11 = v11;
                            m8 = p1.x;
                            m9 = p1.y;
                        }
                        m14 = m10;
                        m15 = m11;
                        m12 = m8;
                        m13 = m9;
                    } else {
                        m14 = l4;
                        m15 = l5;
                        m12 = l2;
                        m13 = l3;
                    }
                    u64 t3 = m14 - 0x10ull;
                    if (m14 == 0x10ull) {
                        break;
                    }
                    l2 = m12;
                    l3 = m13;
                    l4 = t3;
                    l5 = (u64)(u8*)m15 + 0x10;
                }
                m20 = self->mUnk08;
            }
            m24 = m20;
        } else {
            m24 = v1;
        }
        u64 r2 = Free(m24);
        self->mUnk08 = m6;
        self->mUnk04 = (u32)a1;
        m31 = r2;
    }
    return m31;
}
