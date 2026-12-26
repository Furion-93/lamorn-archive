// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Free(u64) __asm__("_Z4FreePv");

struct Obj2DF2CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

u64 Fn_71002DF2CC(Obj2DF2CC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71002DF2CC");

// 0x71002DF2CC
u64 Fn_71002DF2CC(Obj2DF2CC* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 t0 = v0 + (u64)a2;
    u64 v2 = self->mUnk08;
    u64 m32;
    u64 m34;
    if (t0 > v1) {
        At<void*>(frame, 0x28) = self;
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        At<u64>(frame, 0x18) = a2;
        u64 t3 = (u64)(s32)t2;
        At<u64>(frame, 0) = a3;
        At<u64>(frame, 0x8) = a1;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 t5 = l0 << 2;
        At<u64>(frame, 0x10) = l0;
        u64 m7;
        if (t5 == 0) {
            At<u64>(frame, 0x20) = 0;
            m7 = v2;
        } else {
            u64 r0 = AllocTagged(t5, 2, 1, 8, kAllocTag, G_710139F555);
            u8* v3 = At<u8*>(frame, 0x28);
            At<u64>(frame, 0x20) = r0;
            m7 = At<u64>(v3, 0x8);
        }
        u64 t6 = At<u64>(frame, 0x8) - m7;
        u64 t7 = (s64)t6 >> 2;
        u64 m9;
        if ((s64)t6 < (s64)1) {
            m9 = 0;
        } else {
            u8* v6 = At<u8*>(frame, 0x20);
            u8* v7 = At<u8*>(frame, 0x28);
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 2;
            u64 l1 = 0;
            for (;;) {
                u8* t10 = (u8*)((u64)(At<u8*>(v7, 0x8)) + l1);
                u32 v9 = At<u32>(t10, 0);
                u8* t11 = (u8*)((u64)(v6) + l1);
                At<u32>(t11, 0) = v9;
                if (t9 != (u64)((u8*)l1 + 0x4)) {
                    l1 = (u64)l1 + 0x4;
                    continue;
                }
                break;
            }
            m9 = t8;
        }
        u64 v10 = At<u64>(frame, 0x18);
        u64 m13;
        if (v10 == 0) {
            m13 = m9;
        } else {
            u64 v11 = At<u64>(frame, 0x18);
            u64 t12 = m9 + v11;
            u64 t13 = (u64)&((f32*)(At<u64>(frame, 0x20)))[m9];
            u64 l2 = v11;
            u64 l3 = At<u64>(frame, 0);
            u64 l4 = t13;
            for (;;) {
                u64 t14 = l2 - 1;
                At<u32>(l4, 0) = At<u32>(l3, 0);
                if (l2 == 1) {
                    break;
                }
                l2 = t14;
                l3 = (u64)l3 + 0x4;
                l4 = (u64)l4 + 0x4;
            }
            m13 = t12;
        }
        u8* v15 = At<u8*>(frame, 0x28);
        u64 v16 = (u64)(s32)At<u32>(v15, 0);
        if (!(t7 >= v16)) {
            u64 t15 = (u64)&((f32*)(At<u64>(frame, 0x20)))[m13];
            u64 l5 = t7;
            u64 l6 = t15;
            for (;;) {
                u8* t16 = (u8*)((u64)&((f32*)(At<u64>(v15, 0x8)))[l5]);
                At<u32>(l6, 0) = At<u32>(t16, 0);
                u64 v20 = (u64)(s32)At<u32>(v15, 0);
                if ((u64)((u8*)l5 + 0x1) < v20) {
                    l5 = (u64)l5 + 0x1;
                    l6 = (u64)l6 + 0x4;
                    continue;
                }
                break;
            }
        }
        Free(At<u64>(v15, 0x8));
        u64 v23 = At<u64>(frame, 0x28);
        At<u64>(v23, 0x8) = At<u64>(frame, 0x20);
        u64 v25 = At<u64>(frame, 0x18);
        At<u32>(v23, 0x4) = (u32)At<u64>(frame, 0x10);
        m32 = v23;
        m34 = v25;
    } else {
        u64 t17 = (u64)a1 - v2;
        u64 t18 = (s64)t17 >> 2;
        u64 t19 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t17 >> 2));
        if ((s64)(u64)(t19 + v0) >= 0) {
            u64 t20 = (u64)&((f32*)(v2))[(u64)a2];
            u64 t21 = t20 - 4;
            u64 l7 = v0;
            for (;;) {
                u8* t22 = (u8*)((u64)&((f32*)(self->mUnk08))[l7]);
                u32 v27 = At<u32>(t22, -4);
                u8* t23 = (u8*)((u64)&((f32*)(t21))[l7]);
                At<u32>(t23, 0) = v27;
                if (t18 == (u64)((u8*)l7 - 1)) {
                    break;
                }
                l7 = (u64)l7 - 1;
            }
        }
        if ((u64)a2 != 0) {
            u64 t24 = (u64)&((f32*)(v2))[t18];
            u64 l8 = a3;
            u64 l9 = t24;
            u64 l10 = a2;
            for (;;) {
                u64 t25 = l10 - 1;
                At<u32>(l9, 0) = At<u32>(l8, 0);
                if (l10 == 1) {
                    break;
                }
                l8 = (u64)l8 + 0x4;
                l9 = (u64)l9 + 0x4;
                l10 = t25;
            }
        }
        m32 = (u64)self;
        m34 = a2;
    }
    At<u32>(m32, 0) = At<u32>(m32, 0) + (u32)m34;
    return m32;
}
