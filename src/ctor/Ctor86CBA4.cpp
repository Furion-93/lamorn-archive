// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_710086CAA8(u64) __asm__("Fn_710086CAA8");
u64 Fn_710086CCB8(void*, void*, u64) __asm__("Fn_710086CCB8");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj86CBA4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Fn_710086CBA4(Obj86CBA4* self, u64 a1) __asm__("Fn_710086CBA4");

// 0x710086CBA4
u64 Fn_710086CBA4(Obj86CBA4* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk14;
    u64 m14;
    if (v0 >= (u64)a1) {
        m14 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 + ((u64)a1 << 3));
        u64 t1 = (u64)(t0 << 3);
        u64 r0 = Fn_710086CCB8(self, (loc8 + 0x0), t1);
        u64 v1 = self->mUnk18;
        u64 v2 = (u64)(s32)self->mUnk10;
        u64 m11;
        u64 m9;
        if ((u32)v2 != 0) {
            u64 t2 = (u64)(v1 + (u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x48u);
            u64 v3 = At<u64>(loc8, 0x0);
            u64 l0 = v1;
            u64 l1 = v3;
            for (;;) {
                u64 v4 = At<u64>((void*)l0, 0x0);
                u64 v5 = At<u64>((void*)l0, 0x8);
                u32 v6 = At<u32>((void*)l0, 0x10);
                At<u32>((void*)l1, 0x10) = v6;
                At<u64>((void*)l1, 0x0) = v4;
                At<u64>((void*)l1, 0x8) = v5;
                u64 v7 = At<u64>((void*)l0, 0x18);
                At<u64>((void*)l1, 0x18) = v7;
                u64 v8 = At<u64>((void*)l0, 0x20);
                At<u64>((void*)l1, 0x20) = v8;
                u64 v9 = At<u64>((void*)l0, 0x28);
                At<u64>((void*)l1, 0x28) = v9;
                At<void*>((void*)l0, 0x18) = G_71013BF994;
                At<u64>((void*)l0, 0x20) = 0x0;
                At<u64>((void*)l0, 0x28) = 0x0;
                u64 v10 = At<u64>((void*)l0, 0x30);
                u64 v11 = At<u64>((void*)l0, 0x38);
                u32 v12 = At<u32>((void*)l0, 0x40);
                At<u32>((void*)l1, 0x40) = v12;
                At<u64>((void*)l1, 0x30) = v10;
                At<u64>((void*)l1, 0x38) = v11;
                if ((u8*)((u8*)l0 + 0x48) != (u8*)t2) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x48;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x48;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v13 = self->mUnk18;
            u64 v14 = (u64)(s32)self->mUnk10;
            u64 m8;
            u64 m6;
            if ((u32)v14 == 0) {
                m8 = v13;
                m6 = r0;
            } else {
                u64 t3 = (u64)(v14 + (v14 << 3));
                u64 t4 = (u64)(t3 << 3);
                u64 m3;
                u64 l2 = v13;
                u64 l3 = t4;
                for (;;) {
                    u64 r1 = Fn_710086CAA8(l2);
                    u64 t5 = (u64)(l3 - 0x48ull);
                    if (l3 != 0x48ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x48;
                        u64 nl3 = t5;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m3 = r1;
                        break;
                    }
                }
                u64 v15 = self->mUnk18;
                m8 = v15;
                m6 = m3;
            }
            m11 = m8;
            m9 = m6;
        } else {
            m11 = v1;
            m9 = r0;
        }
        u64 v16 = At<u64>(self, 0x8);
        u64 m12;
        if ((u8*)v16 != (u8*)m11) {
            u64 r2 = Fn_Free(m11);
            m12 = r2;
        } else {
            At<void*>(self, 0x8) = self;
            m12 = m9;
        }
        u64 v17 = At<u64>(loc8, 0x0);
        self->mUnk14 = (u32)a1;
        self->mUnk18 = v17;
        m14 = m12;
    }
    return m14;
}
