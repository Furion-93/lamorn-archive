// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71006FD5A8(u64) __asm__("Fn_71006FD5A8");
u64 Fn_71006FD7B4(void*, void*, u64) __asm__("Fn_71006FD7B4");
u64 Free(u64) __asm__("_Z4FreePv");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6FD6A4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_71006FD6A4(Obj6FD6A4* self, u64 a1) __asm__("Fn_71006FD6A4");

// 0x71006FD6A4
u64 Fn_71006FD6A4(Obj6FD6A4* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m15;
    if (v0 >= (u64)a1) {
        m15 = (u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x58ull);
        u64 r0 = Fn_71006FD7B4(self, (loc8 + 0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0);
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x58u);
            u64 m0;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0) = v4;
                At<u64>((void*)l1, 0x8) = v5;
                At<u64>((void*)l1, 0x10) = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x18) = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x20) = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l0, 0x20) = 0;
                At<void*>((void*)l0, 0x10) = G_71013BF994;
                At<u64>((void*)l0, 0x18) = 0;
                u64 r1 = RawMemcpy((u8*)l1 + 0x28, (u8*)l0 + 0x28, 0x30);
                if ((u64)((u8*)l0 + 0x58) != t1) {
                    l0 = (u64)(u8*)l0 + 0x58;
                    l1 = (u64)(u8*)l1 + 0x58;
                    continue;
                }
                m0 = r1;
                break;
            }
            u64 v9 = self->mUnk18;
            u64 v10 = (u64)(s32)self->mUnk10;
            u64 m7;
            u64 m5;
            if ((u32)v10 == 0) {
                m7 = v9;
                m5 = m0;
            } else {
                u64 t2 = (u64)((u64)(s64)(s32)(u32)v10 * (u64)(s64)(s32)0x58u);
                u64 m2;
                u64 l2 = m0;
                u64 l3 = v9;
                u64 l4 = t2;
                for (;;) {
                    u64 r2 = Fn_71006FD5A8(l3);
                    u64 t3 = l4 - 0x58ull;
                    if (l4 == 0x58ull) {
                        m2 = r2;
                        break;
                    }
                    l2 = r2;
                    l3 = (u64)(u8*)l3 + 0x58;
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
        u64 v12 = self->mUnk08;
        u64 m13;
        if (v12 != m11) {
            u64 r3 = Free(m11);
            m13 = r3;
        } else {
            At<void*>(self, 0x8) = self;
            m13 = m9;
        }
        u64 v13 = At<u64>(loc8, 0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v13;
        m15 = m13;
    }
    return m15;
}
