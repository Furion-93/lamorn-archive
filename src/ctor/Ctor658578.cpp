// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_710043C264(u64, void*) __asm__("Fn_710043C264");
u64 Fn_7100658700(u64, u64) __asm__("Fn_7100658700");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj658578 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x47EC];
    u64 mUnk47F8;  // 0x47F8
    u64 mUnk4800;  // 0x4800
};

u64 Fn_7100658578(Obj658578* self, u8* a1) __asm__("Fn_7100658578");

// 0x7100658578
u64 Fn_7100658578(Obj658578* self, u8* a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u32 v1 = (u32)self->mUnk04;
    u32 m19;
    u64 m17;
    if (((u32)(u64)((u64)v0 + 0x1) >= 0x1CDu) ? v1 == 0x0u : 0) {
        self->mUnk04 = 0x1;
        u64 t0 = (u64)((u64)(u64)self + 0x47F0ull);
        u64 r0 = Fn_710043C264(t0, (u8*)v0 + 0x1);
        u64 v2 = (u64)(s32)self->mUnk08;
        u64 m11;
        if ((u32)v2 == 0) {
            m11 = r0;
        } else {
            u64 t1 = (u64)(v2 + (v2 << 2));
            u64 t2 = (u64)(t1 << 3);
            u64 m4;
            u64 l0 = (u64)((u64)self + 0x10);
            u64 l1 = t2;
            for (;;) {
                u64 r1 = Fn_7100658700(t0, l0);
                u64 t3 = (u64)(l1 - 0x28ull);
                if (l1 != 0x28ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x28);
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = r1;
                    break;
                }
            }
            m11 = m4;
        }
        u64 v3 = self->mUnk47F8;
        self->mUnk4800 = v3;
        u32 v4 = (u32)self->mUnk04;
        m19 = v4;
        m17 = m11;
    } else {
        m19 = v1;
        m17 = (u64)(u64)self;
    }
    u64 m42;
    if (m19 == 0) {
        u64 v5 = (u64)(s32)self->mUnk08;
        u64 t4 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x28u);
        u32 v6 = At<u32>(a1, 0x10);
        u64 v7 = At<u64>(a1, 0x0);
        u64 v8 = At<u64>(a1, 0x8);
        At<u64>((void*)t4, 0x8) = v7;
        At<u64>((void*)t4, 0x10) = v8;
        At<u32>((void*)t4, 0x18) = v6;
        u32 v9 = At<u32>(a1, 0x18);
        At<u32>((void*)t4, 0x20) = v9;
        u64 v10 = (u64)(s32)At<u32>(a1, 0x1C);
        At<u64>((void*)t4, 0x28) = 0x0;
        At<u32>((void*)t4, 0x24) = (u32)v10;
        u32 v11 = At<u32>(a1, 0x18);
        u32 v12 = At<u32>(a1, 0x1C);
        u32 t5 = (u32)(v11 | v12);
        u64 m37;
        if (t5 == 0) {
            m37 = m17;
        } else {
            u64 m22;
            u32 m23;
            u64 m20;
            if ((u32)v10 == 0) {
                m22 = 0x0;
                m23 = v9;
                m20 = m17;
            } else {
                u64 t6 = (u64)(v10 + (v10 << 3));
                u64 t7 = (u64)(t6 << 2);
                u64 r2 = Fn_AllocTagged(t7, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                u32 v13 = At<u32>((void*)t4, 0x20);
                m22 = r2;
                m23 = v13;
                m20 = r2;
            }
            At<u64>((void*)t4, 0x28) = m22;
            u64 m31;
            if (m23 == 0) {
                m31 = m20;
            } else {
                u64 v14 = At<u64>(a1, 0x20);
                u64 t8 = (u64)(s32)m23;
                u64 m28;
                u64 l2 = m20;
                u64 l3 = v14;
                u64 l4 = m22;
                u64 l5 = t8;
                for (;;) {
                    u64 r3 = Fn_memcpy(l4, l3, 0x24);
                    u64 t9 = (u64)(l5 - 0x1ull);
                    if (l5 != 0x1ull) {
                        u64 nl2 = r3;
                        u64 nl3 = (u64)((u64)l3 + 0x24);
                        u64 nl4 = (u64)((u64)l4 + 0x24);
                        u64 nl5 = t9;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        m28 = r3;
                        break;
                    }
                }
                m31 = m28;
            }
            m37 = m31;
        }
        u32 v15 = self->mUnk08;
        u32 t10 = (u32)(v15 + 0x1u);
        self->mUnk08 = t10;
        m42 = m37;
    } else {
        u64 t11 = (u64)((u64)(u64)self + 0x47F0ull);
        u64 r4 = Fn_7100658700(t11, (u64)(u64)a1);
        u64 v16 = self->mUnk47F8;
        self->mUnk4800 = v16;
        m42 = r4;
    }
    u32 v17 = self->mUnk00;
    u32 t12 = (u32)(v17 + 0x1u);
    self->mUnk00 = t12;
    return m42;
}
