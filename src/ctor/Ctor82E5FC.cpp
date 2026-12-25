// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_71018F8000[] __asm__("g_71018F8000");
extern u8 G_71018F8438[] __asm__("g_71018F8438");
extern u8 G_71018F843C[] __asm__("g_71018F843C");
extern ENGINE_API u8 G_71018F8928[] __asm__("g_71018F8928");
extern u8 G_71018F8A30[] __asm__("g_71018F8A30");
extern ENGINE_API u8 G_71018F8F1C[] __asm__("g_71018F8F1C");
extern u8 G_71018F9000[] __asm__("g_71018F9000");
extern u8 G_71018F9024[] __asm__("g_71018F9024");
extern u8 G_71018F9510[] __asm__("g_71018F9510");
extern u8 G_71018F9618[] __asm__("g_71018F9618");
extern u64 G_71018F9628 __asm__("g_71018F9628");
extern u8 G_71018F9630[] __asm__("g_71018F9630");
extern u64 G_71018F9648 __asm__("g_71018F9648");
extern u8 G_71018F9650[] __asm__("g_71018F9650");
extern u64 G_71018F9658 __asm__("g_71018F9658");
extern u8 G_71018F9660[] __asm__("g_71018F9660");
extern u64 G_71018F9678 __asm__("g_71018F9678");
extern u8 G_71018F9680[] __asm__("g_71018F9680");
extern u64 G_71018F9688 __asm__("g_71018F9688");
extern u8 G_71018F9690[] __asm__("g_71018F9690");
u64 Fn_7100F74E78(void*, u64) __asm__("Fn_7100F74E78");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj82E5FC {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x5F0];
    u32 mUnk5F4;  // 0x5F4
    u8 mPad5F8[0x5F0];
    u32 mUnkBE8;  // 0xBE8
};

void Fn_710082E5FC(Obj82E5FC* self) __asm__("Fn_710082E5FC");

// 0x710082E5FC
void Fn_710082E5FC(Obj82E5FC* self) {
    void* m40;
    if ((u64)(u64)self == (u64)(u64)G_71018F8438) {
        m40 = self;
    } else {
        u64 v0 = (u64)(s32)self->mUnk00;
        At<u32>(G_71018F8438, 0) = (u32)v0;
        if (!((u32)v0 == 0)) {
            u64 t0 = (u64)&((f32*)(v0))[v0];
            u64 t1 = (u64)(t0 << 2);
            u64 l0 = (u64)(u64)G_71018F843C;
            __asm__("" : "+r"(l0));  // a count past the array writes on into the globals after it
            u8* l1 = (u8*)self + 0x4;
            u8* e2 = (u8*)((u64)(l1 + (t1)));
            for (;;) {
                u64 v1 = At<u64>(l1, 0x0);
                u64 v2 = At<u64>(l1, 0x8);
                u32 v3 = At<u32>(l1, 0x10);
                At<u32>((void*)l0, 0x10) = v3;
                At<u64>((void*)l0, 0x0) = v1;
                At<u64>((void*)l0, 0x8) = v2;
                u8* nl1 = l1 + 0x14;
                if (nl1 != e2) {
                    u64 nl0 = (u64)((u64)l0 + 0x14);
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnk00 = 0x0;
        Fn_memcpy(G_71018F8928, (u64)((u64)self + 0x4F0), 0x101);
        u64 v4 = (u64)(s32)self->mUnk5F4;
        At<u32>(G_71018F8928, 0x104) = (u32)v4;
        if (!((u32)v4 == 0)) {
            u64 t3 = (u64)&((f32*)(v4))[v4];
            u64 t4 = (u64)(t3 << 2);
            u64 l3 = (u64)(u64)G_71018F8A30;
            __asm__("" : "+r"(l3));  // a count past the array writes on into the globals after it
            u8* l4 = (u8*)self + 0x5F8;
            u8* e5 = (u8*)((u64)(l4 + (t4)));
            for (;;) {
                u64 v5 = At<u64>(l4, 0x0);
                u64 v6 = At<u64>(l4, 0x8);
                u32 v7 = At<u32>(l4, 0x10);
                At<u32>((void*)l3, 0x10) = v7;
                At<u64>((void*)l3, 0x0) = v5;
                At<u64>((void*)l3, 0x8) = v6;
                u8* nl4 = l4 + 0x14;
                if (nl4 != e5) {
                    u64 nl3 = (u64)((u64)l3 + 0x14);
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
        }
        self->mUnk5F4 = 0x0;
        Fn_memcpy(G_71018F8F1C, (u64)((u64)self + 0xAE4), 0x101);
        u64 v8 = (u64)(s32)self->mUnkBE8;
        At<u32>(G_71018F8F1C, 0x104) = (u32)v8;
        if (!((u32)v8 == 0)) {
            u64 t6 = (u64)&((f32*)(v8))[v8];
            u64 t7 = (u64)(t6 << 2);
            u64 l6 = (u64)(u64)G_71018F9024;
            __asm__("" : "+r"(l6));  // a count past the array writes on into the globals after it
            u64 l7 = (u64)((u64)self + 0xBEC);
            u64 l8 = t7;
            for (;;) {
                u64 v9 = At<u64>((void*)l7, 0x0);
                u64 v10 = At<u64>((void*)l7, 0x8);
                u64 t8 = (u64)(l8 - 0x14ull);
                u32 v11 = At<u32>((void*)l7, 0x10);
                At<u32>((void*)l6, 0x10) = v11;
                At<u64>((void*)l6, 0x0) = v9;
                At<u64>((void*)l6, 0x8) = v10;
                if (l8 != 0x14ull) {
                    u64 nl6 = (u64)((u64)l6 + 0x14);
                    u64 nl7 = (u64)((u64)l7 + 0x14);
                    u64 nl8 = t8;
                    l6 = nl6;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t9 = (u64)((u64)(u64)self + 0x10D8ull);
        self->mUnkBE8 = 0x0;
        Fn_memcpy(G_71018F9510, t9, 0x101);
        m40 = self;
    }
    u64 v12 = At<u64>((void*)m40, 0x11E0);
    u64 v13 = At<u64>(G_71018F9618, 0);
    u64 v14 = (u64)Got_7101822E08;
    if (!((u8*)v12 == (u8*)v13)) {
        ReleaseRefAtWarm100((u8*)G_71018F9618 + 0x8);
        u64 v19 = At<u64>((void*)m40, 0x11E0);
        u64 v20 = At<u64>((void*)m40, 0x11E8);
        At<u64>(G_71018F9618, 0) = v19;  __asm__ volatile("" ::: "memory");
        At<u64>(G_71018F9618, 0x8) = v20;  __asm__ volatile("" ::: "memory");
        At<u64>((void*)m40, 0x11E0) = 0x0;  __asm__ volatile("" ::: "memory");  // self may be the global itself
        At<u64>((void*)m40, 0x11E8) = v14;  __asm__ volatile("" ::: "memory");  // self may be the global itself
        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v21 = At<u64>((void*)m40, 0x11F0);
    At<u64>((void*)m40, 0x11F0) = 0x0;  __asm__ volatile("" ::: "memory");  // self may be the global itself
    u64 v22 = G_71018F9628;
    if (!(v22 == v21)) {
        G_71018F9628 = v21;  __asm__ volatile("" ::: "memory");
        if (!(v22 == 0)) {
            u64 v23 = At<u64>((void*)v22, 0x0);
            u64 v24 = At<u64>((void*)v23, 0x8);
            ((void (*)(u64))v24)(v22);
        }
    }
    u64 t18 = (u64)((u64)(u64)m40 + 0x11F8ull);
    u64 r5 = Fn_7100F74E78(G_71018F9630, t18);
    u32 v25 = At<u32>((void*)m40, 0x1208);
    u64 t19 = (u64)((u8*)m40) + 0x120Cull;
    u32 v26 = (u32)At<u8>((void*)t19, 0x0);
    At<u32>((void*)r5, 0x10) = v25;
    u64 v27 = At<u64>((void*)m40, 0x1210);
    At<u8>((void*)r5, 0x14) = (u8)v26;
    u64 v28 = At<u64>((void*)r5, 0x18);
    if (!(v28 == v27)) {
        ReleaseRefAtWarm100((void*)G_71018F9650);
        u64 v33 = At<u64>((void*)m40, 0x1210);
        u64 v34 = At<u64>((void*)m40, 0x1218);
        G_71018F9648 = v33;  __asm__ volatile("" ::: "memory");
        At<u64>(G_71018F9650, 0) = v34;  __asm__ volatile("" ::: "memory");
        At<u64>((void*)m40, 0x1210) = 0x0;  __asm__ volatile("" ::: "memory");  // self may be the global itself
        At<u64>((void*)m40, 0x1218) = v14;  __asm__ volatile("" ::: "memory");  // self may be the global itself
        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v35 = At<u64>((void*)m40, 0x1220);
    At<u64>((void*)m40, 0x1220) = 0x0;  __asm__ volatile("" ::: "memory");  // self may be the global itself
    u64 v36 = G_71018F9658;
    if (!(v36 == v35)) {
        G_71018F9658 = v35;  __asm__ volatile("" ::: "memory");
        if (!(v36 == 0)) {
            u64 v37 = At<u64>((void*)v36, 0x0);
            u64 v38 = At<u64>((void*)v37, 0x8);
            ((void (*)(u64))v38)(v36);
        }
    }
    u64 t28 = (u64)((u64)(u64)m40 + 0x1228ull);
    u64 r8 = Fn_7100F74E78(G_71018F9660, t28);
    u32 v39 = At<u32>((void*)m40, 0x1238);
    u64 t29 = (u64)((u8*)m40) + 0x123Cull;
    u32 v40 = (u32)At<u8>((void*)t29, 0x0);
    At<u32>((void*)r8, 0x10) = v39;
    u64 v41 = At<u64>((void*)m40, 0x1240);
    At<u8>((void*)r8, 0x14) = (u8)v40;
    u64 v42 = At<u64>((void*)r8, 0x18);
    if (!(v42 == v41)) {
        ReleaseRefAtWarm100((void*)G_71018F9680);
        u64 v47 = At<u64>((void*)m40, 0x1240);
        u64 v48 = At<u64>((void*)m40, 0x1248);
        G_71018F9678 = v47;  __asm__ volatile("" ::: "memory");
        At<u64>(G_71018F9680, 0) = v48;  __asm__ volatile("" ::: "memory");
        At<u64>((void*)m40, 0x1240) = 0x0;  __asm__ volatile("" ::: "memory");  // self may be the global itself
        At<u64>((void*)m40, 0x1248) = v14;  __asm__ volatile("" ::: "memory");  // self may be the global itself
        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v49 = At<u64>((void*)m40, 0x1250);
    At<u64>((void*)m40, 0x1250) = 0x0;  __asm__ volatile("" ::: "memory");  // self may be the global itself
    u64 v50 = G_71018F9688;
    if (!(v50 == v49)) {
        G_71018F9688 = v49;  __asm__ volatile("" ::: "memory");
        if (!(v50 == 0)) {
            u64 v51 = At<u64>((void*)v50, 0x0);
            u64 v52 = At<u64>((void*)v51, 0x8);
            ((void (*)(u64))v52)(v50);
        }
    }
    u64 t38 = (u64)((u64)(u64)m40 + 0x1258ull);
    u64 r11 = Fn_7100F74E78(G_71018F9690, t38);
    u32 v53 = At<u32>((void*)m40, 0x1268);
    u32 v54 = At<u32>((void*)m40, 0x1278);
    u64 t39 = (u64)((u8*)m40) + 0x126Cull;
    u32 v55 = (u32)At<u8>((void*)t39, 0x0);
    At<u32>((void*)r11, 0x10) = v53;
    At<u8>((void*)r11, 0x14) = (u8)v55;
    u64 v56 = At<u64>((void*)m40, 0x1270);
    At<u32>((void*)r11, 0x20) = v54;
    At<u64>((void*)r11, 0x18) = v56;
}
