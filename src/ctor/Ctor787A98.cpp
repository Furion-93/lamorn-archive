// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71007879A0(u64) __asm__("Fn_71007879A0");
u64 Fn_7100787B9C(void*, void*, u64) __asm__("Fn_7100787B9C");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj787A98 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_7100787A98(Obj787A98* self, u64 a1) __asm__("Fn_7100787A98");

// 0x7100787A98
u64 Fn_7100787A98(Obj787A98* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 6);
        u64 r0 = Fn_7100787B9C(self, (loc18 + 0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc18, 0);
            u64 t1 = (u64)(v1 + (v2 << 6));
            u64 m0;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                At<u64>((void*)l1, 0) = At<u64>((void*)l0, 0);
                At<u64>((void*)l1, 0x8) = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x10) = At<u64>((void*)l0, 0x10);
                At<void*>((void*)l0, 0) = Vtable_71013BF994;
                At<u64>((void*)l0, 0x8) = 0;
                At<u64>((void*)l0, 0x10) = 0;
                u64 r1 = RawMemcpy((u8*)l1 + 0x18, (u8*)l0 + 0x18, 0x24);
                if ((u64)((u8*)l0 + 0x40) != t1) {
                    l0 = (u64)(u8*)l0 + 0x40;
                    l1 = (u64)(u8*)l1 + 0x40;
                    continue;
                }
                m0 = r1;
                break;
            }
            u64 v7 = self->mUnk18;
            u64 v8 = (u64)(s32)self->mUnk10;
            u64 m7;
            u64 m5;
            if ((u32)v8 == 0) {
                m7 = v7;
                m5 = m0;
            } else {
                u64 m2;
                u64 l2 = m0;
                u64 l3 = v7;
                u64 l4 = v8 << 6;
                for (;;) {
                    u64 r2 = Fn_71007879A0(l3);
                    u64 t3 = l4 - 0x40ull;
                    if (l4 == 0x40ull) {
                        m2 = r2;
                        break;
                    }
                    l2 = r2;
                    l3 = (u64)(u8*)l3 + 0x40;
                    l4 = t3;
                }
                m7 = self->mUnk18;
                m5 = m2;
            }
            m11 = m7;
            m9 = m5;
        } else {
            m11 = v1;
            m9 = r0;
        }
        u64 v10 = self->mUnk08;
        u64 m12;
        if (v10 != m11) {
            u64 r3 = Free(m11);
            m12 = r3;
        } else {
            At<void*>(self, 0x8) = self;
            m12 = m9;
        }
        u64 v11 = At<u64>(loc18, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v11;
        m14 = m12;
    }
    return m14;
}
