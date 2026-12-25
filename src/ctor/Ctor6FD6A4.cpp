// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_71006FD5A8(u64) __asm__("Fn_71006FD5A8");
u64 Fn_71006FD7B4(void*, void*, u64) __asm__("Fn_71006FD7B4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6FD6A4 {
    u8 mPad0[0x10];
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
        m15 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 * 0x58ull);
        u64 r0 = Fn_71006FD7B4(self, (loc8 + 0x0), t0);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 v3 = At<u64>(loc8, 0x0);
            u64 t1 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x58u);
            u64 m0;
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x0) = v4;
                At<u64>((void*)l1, 0x8) = v5;
                u64 v6 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v6;
                u64 v7 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v7;
                u64 v8 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v8;
                At<u64>((void*)l0, 0x20) = 0x0;
                At<void*>((void*)l0, 0x10) = G_71013BF994;
                At<u64>((void*)l0, 0x18) = 0x0;
                u64 r1 = Fn_memcpy((u8*)l1 + 0x28, (u8*)l0 + 0x28, 0x30);
                if ((u64)(u64)((u8*)l0 + 0x58) != t1) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x58;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x58;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = r1;
                    break;
                }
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
                    u64 t3 = (u64)(l4 - 0x58ull);
                    if (l4 != 0x58ull) {
                        u64 nl2 = r2;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x58;
                        u64 nl4 = t3;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m2 = r2;
                        break;
                    }
                }
                u64 v11 = self->mUnk18;
                m7 = v11;
                m5 = m2;
            }
            m11 = m7;
            m9 = m5;
        } else {
            m11 = v1;
            m9 = r0;
        }
        u64 v12 = At<u64>(self, 0x8);
        u64 m13;
        if (v12 != m11) {
            u64 r3 = Fn_Free(m11);
            m13 = r3;
        } else {
            At<void*>(self, 0x8) = self;
            m13 = m9;
        }
        u64 v13 = At<u64>(loc8, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v13;
        m15 = m13;
    }
    return m15;
}
