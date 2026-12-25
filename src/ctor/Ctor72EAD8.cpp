// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710072EC24(u64) __asm__("Fn_710072EC24");
u64 Fn_710072EC6C(u64, void*) __asm__("Fn_710072EC6C");
u64 Fn_710072ECB0(u64) __asm__("Fn_710072ECB0");
u64 Fn_710072ECF8(void*, void*, u64, u64, void*, void*) __asm__("Fn_710072ECF8");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");

struct Obj72EAD8 {
    u8 mData[1];
};

u64 Init72EAD8(Obj72EAD8* self, u8* a1, u64 a2, u8* a3);

// 0x710072EAD8
u64 Init72EAD8(Obj72EAD8* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x14];
    u64 v0 = At<u64>(a3, 0x20);
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xA9584C89u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u64 m23;
    if ((u32)(v6 + 0x1u) != 0) {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((u64)(u64)((u8*)a1 + 0x38) + (t8 << 4));
        u64 t10 = (u64)((u8*)t9) + 0x570128ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m18;
        if (v7 == 0) {
            m18 = 0x0;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u64 m16;
            if (v8 != v6) {
                m16 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u64 m15;
                if (t11 != 0x2u) {
                    m15 = 0x0;
                } else {
                    m15 = v7;
                }
                m16 = m15;
            }
            m18 = m16;
        }
        u64 r0 = Fn_710072ECB0(m18);
        u64 m21;
        if (r0 == 0) {
            m21 = r0;
        } else {
            u32 v10 = At<u32>((void*)r0, 0x58);
            u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v10);
            u64 r2 = Fn_710072EC24(r1);
            At<u64>(locC, 0x8) = 0x0;
            At<u64>(locC, 0x0) = 0xFFFFFFFF;
            At<u8>(locC, 0x10) = 0x1;
            u64 r3 = Fn_710072EC6C(r2, (u8*)a1 + 0x38);
            u64 r4 = Fn_710072ECF8(self, a1, (u64)(u32)a2, (u64)(u32)r3, (u8*)r2 + 0x88, (locC + 0x0));
            m21 = r4;
        }
        m23 = m21;
    } else {
        m23 = (u64)(u64)self;
    }
    return m23;
}
