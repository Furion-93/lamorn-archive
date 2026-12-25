// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710041D920(u64) __asm__("Fn_710041D920");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9A5640 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71009A5640(Obj9A5640* self, u64 a1) __asm__("Fn_71009A5640");

// 0x71009A5640
u64 Fn_71009A5640(Obj9A5640* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk04;
    u64 m26;
    if (v0 >= (u64)a1) {
        m26 = (u64)(u64)self;
    } else {
        u64 t0 = (u64)((u64)a1 << 5);
        u64 m2;
        u64 m0;
        if (t0 == 0) {
            m2 = 0x0;
            m0 = t0;
        } else {
            u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            m2 = r0;
            m0 = r0;
        }
        u64 v1 = self->mUnk08;
        u64 v2 = (u64)(s32)self->mUnk00;
        u64 m21;
        if ((u32)v2 != 0) {
            u64 t1 = (u64)(v1 + (v2 << 5));
            u64 l0 = v1;
            u64 l1 = m2;
            for (;;) {
                u64 v3 = At<u64>((void*)l0, 0x0);
                At<u64>((void*)l1, 0x0) = v3;
                u64 v4 = At<u64>((void*)l0, 0x8);
                At<u64>((void*)l1, 0x8) = v4;
                u64 v5 = At<u64>((void*)l0, 0x10);
                At<u64>((void*)l1, 0x10) = v5;
                if (v4 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                u32 v6 = At<u32>((void*)l0, 0x18);
                At<u32>((void*)l1, 0x18) = v6;
                if ((u64)((u64)l0 + 0x20) == t1) {
                    break;
                } else {
                    u64 nl0 = (u64)((u64)l0 + 0x20);
                    u64 nl1 = (u64)((u64)l1 + 0x20);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            u64 v7 = self->mUnk08;
            u64 v8 = (u64)(s32)self->mUnk00;
            u64 m18;
            if ((u32)v8 == 0) {
                m18 = v7;
            } else {
                u64 t6 = (u64)(v8 << 5);
                u64 l2 = m0;
                u64 l3 = v7;
                u64 l4 = t6;
                for (;;) {
                    u64 r1 = Fn_710041D920(l3);
                    u64 t7 = (u64)(l4 - 0x20ull);
                    if (l4 != 0x20ull) {
                        u64 nl2 = r1;
                        u64 nl3 = (u64)((u64)l3 + 0x20);
                        u64 nl4 = t7;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v9 = self->mUnk08;
                m18 = v9;
            }
            m21 = m18;
        } else {
            m21 = v1;
        }
        u64 r2 = Fn_Free(m21);
        self->mUnk08 = m2;
        self->mUnk04 = (u32)a1;
        m26 = r2;
    }
    return m26;
}
