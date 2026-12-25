// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B00C0[] __asm__("g_71017B00C0");  // " \\o"
extern u8 G_7101823BD8[] __asm__("g_7101823BD8") __attribute__((aligned(8)));
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6A1884 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD0];
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mUnk10C;  // 0x10C
};

u64 Init6A1884(Obj6A1884* self, u8* a1);

// 0x71006A1884
u64 Init6A1884(Obj6A1884* self, u8* a1) {
    u64 v0 = At<u64>(G_7101823BD8, 0);
    self->mUnk00 = (u8*)v0 + 0x10;
    self->mUnk08 = G_71017B00C0;
    u32 v1 = At<u32>(a1, 0x10);
    self->mUnk10 = v1;
    u64 v2 = (u64)(s32)At<u32>(a1, 0x14);
    self->mUnk18 = 0x0;
    self->mUnk14 = (u32)v2;
    u32 v3 = At<u32>(a1, 0x10);
    if (v3 == 0) {
        u32 v4 = At<u32>(a1, 0x14);  // cold
        if (v4 != 0) {  // cold
            u64 m0;  // cold
            u32 m2;  // cold
            if ((u32)v2 == 0) {  // cold
                m0 = 0x0;  // cold
                m2 = v1;  // cold
            } else {
                u64 t0 = (u64)(v2 << 4);  // warm 1
                u64 r0 = Fn_AllocTagged(t0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);  // warm 1
                u32 v5 = self->mUnk10;  // warm 1
                m0 = r0;  // warm 1
                m2 = v5;  // warm 1
            }
            self->mUnk18 = m0;  // warm 2
            if (!(m2 == 0)) {  // warm 2
                u64 v6 = At<u64>(a1, 0x18);  // warm 2
                u64 t1 = (u64)(s32)m2;  // warm 2
                u64 l0 = m0;  // warm 2
                u64 l1 = t1;  // warm 2
                u64 l2 = v6;  // warm 2
                for (;;) {  // warm 2
                    u64 v7 = At<u64>((void*)l2, 0x0);  // warm 2
                    At<u64>((void*)l0, 0x0) = v7;  // warm 2
                    u64 v8 = At<u64>((void*)l2, 0x8);  // warm 2
                    At<u64>((void*)l0, 0x8) = v8;  // warm 2
                    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 2
                    u64 t6 = (u64)(l1 - 0x1ull);  // warm 2
                    if (l1 != 0x1ull) {  // warm 2
                        u64 nl0 = (u64)((u64)l0 + 0x10);  // warm 2
                        u64 nl1 = t6;  // warm 2
                        u64 nl2 = (u64)((u64)l2 + 0x10);  // warm 2
                        l0 = nl0;  // warm 2
                        l1 = nl1;  // warm 2
                        l2 = nl2;  // warm 2
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        u64 m14;
        u32 m16;
        if ((u32)v2 == 0) {
            m14 = 0x0;  // warm 3
            m16 = v1;  // warm 3
        } else {
            u64 t7 = (u64)(v2 << 4);
            u64 r1 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v9 = self->mUnk10;
            m14 = r1;
            m16 = v9;
        }
        self->mUnk18 = m14;
        if (!(m16 == 0)) {
            u64 v10 = At<u64>(a1, 0x18);
            u64 t8 = (u64)(s32)m16;
            u64 l3 = m14;
            u64 l4 = t8;
            u64 l5 = v10;
            for (;;) {
                u64 v11 = At<u64>((void*)l5, 0x0);
                At<u64>((void*)l3, 0x0) = v11;
                u64 v12 = At<u64>((void*)l5, 0x8);
                At<u64>((void*)l3, 0x8) = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 t13 = (u64)(l4 - 0x1ull);
                if (l4 != 0x1ull) {
                    u64 nl3 = (u64)((u64)l3 + 0x10);
                    u64 nl4 = t13;
                    u64 nl5 = (u64)((u64)l5 + 0x10);
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v13 = At<u64>(a1, 0x20);
    self->mUnk20 = v13;
    u64 r2 = Fn_memcpy((u8*)self + 0x28, (u8*)a1 + 0x28, 0xD0);
    u32 v14 = At<u32>(a1, 0xF8);
    self->mUnkF8 = v14;
    u64 v15 = (u64)(s32)At<u32>(a1, 0xFC);
    self->mUnk100 = 0x0;
    self->mUnkFC = (u32)v15;
    u32 v16 = At<u32>(a1, 0xF8);
    u32 v17 = At<u32>(a1, 0xFC);
    u32 t14 = (u32)(v16 | v17);
    u64 m35;
    if (t14 != 0) {
        u64 m28;  // warm 4
        u32 m30;  // warm 4
        if ((u32)v15 == 0) {  // warm 4
            m28 = 0x0;  // warm 4
            m30 = v14;  // warm 4
        } else {
            u64 t15 = (u64)(v15 << 3);  // warm 5
            u64 r3 = Fn__ZnamPKcPv(t15, G_71013B3A56, 0x0);  // warm 5
            u32 v18 = self->mUnkF8;  // warm 5
            m28 = r3;  // warm 5
            m30 = v18;  // warm 5
        }
        self->mUnk100 = m28;  // warm 6
        u64 m33;  // warm 6
        if (m30 == 0) {  // warm 6
            m33 = m28;  // warm 6
        } else {
            u64 v19 = At<u64>(a1, 0x100);  // warm 7
            u64 t16 = (u64)(s32)m30;  // warm 7
            u64 l6 = m28;  // warm 7
            u64 l7 = t16;  // warm 7
            u64 l8 = v19;  // warm 7
            for (;;) {  // warm 7
                u64 v20 = At<u64>((void*)l8, 0x0);  // warm 7
                u64 t17 = (u64)(l7 - 0x1ull);  // warm 7
                At<u64>((void*)l6, 0x0) = v20;  // warm 7
                if (l7 != 0x1ull) {  // warm 7
                    u64 nl6 = (u64)((u64)l6 + 0x8);  // warm 7
                    u64 nl7 = t17;  // warm 7
                    u64 nl8 = (u64)((u64)l8 + 0x8);  // warm 7
                    l6 = nl6;  // warm 7
                    l7 = nl7;  // warm 7
                    l8 = nl8;  // warm 7
                    continue;
                } else {
                    break;
                }
            }
            m33 = (u64)((u64)l6 + 0x8);  // warm 8
        }
        m35 = m33;  // warm 9
    } else {
        m35 = r2;
    }
    u32 v21 = At<u32>(a1, 0x108);
    u32 v22 = (u32)At<u8>(a1, 0x10C);
    self->mUnk10C = (u8)v22;
    self->mUnk108 = v21;
    return m35;
}
