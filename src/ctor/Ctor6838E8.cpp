// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj6838E8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg3_6838E8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71006838E8(Obj6838E8* self, u64 a1, u64 a2, Arg3_6838E8* a3) __asm__("Fn_71006838E8");

// 0x71006838E8
void Fn_71006838E8(Obj6838E8* self, u64 a1, u64 a2, Arg3_6838E8* a3) {
    alignas(16) u8 frame[0x40];
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 t0 = (u64)(v0 + (u64)a2);
    u64 m73;
    if (t0 > v1) {
        u32 t1 = (u32)((u32)v1 << 1);
        u32 t2 = (u32)(((u32)v1 == 0) ? 4 : t1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < t0) {
                l0 = t4;
                continue;
            }
            break;
        }
        u64 t5 = l0 << 4;
        At<u64>(frame, 0) = (u64)a3;
        At<u64>(frame, 0x8) = a1;
        At<u64>(frame, 0x28) = l0;
        u64 m20;
        u64 m14;
        if (t5 == 0) {
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t5, kAllocTag, 0);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t6 = At<u64>(frame, 0x8) - m20;
        u64 t7 = (u64)((s64)t6 >> 4);
        u64 m30;
        if ((s64)t6 < (s64)1) {
            m30 = 0;
        } else {
            u64 t8 = (u64)(((s64)t7 > (s64)1) ? t7 : 0 + 1);
            u64 t9 = t8 << 4;
            u64 l1 = 0;
            for (;;) {
                u64 v5 = self->mUnk08;
                u8* t10 = (u8*)(m14 + l1);
                u8* t11 = (u8*)(v5 + l1);
                u64 v6 = At<u64>(t11, 0);
                u64 v7 = At<u64>(t11, 0x8);
                At<u64>(t10, 0) = v6;
                At<u64>(t10, 0x8) = v7;
                if (t9 != (u64)((u8*)l1 + 0x10)) {
                    l1 = (u64)(u8*)l1 + 0x10;
                    continue;
                }
                break;
            }
            m30 = t8;
        }
        u64 m39;
        if ((u64)a2 == 0) {
            m39 = m30;
        } else {
            u8* v8 = At<u8*>(frame, 0);
            u64 t12 = (u64)(m30 + (u64)a2);
            u64 t13 = (u64)&((Stride<16>*)(m14))[m30];
            u64 l2 = a2;
            u64 l3 = t13;
            for (;;) {
                u64 v9 = At<u64>(v8, 0);
                u64 v10 = At<u64>(v8, 0x8);
                u64 t14 = l2 - 1;
                At<u64>((void*)l3, 0) = v9;
                At<u64>((void*)l3, 0x8) = v10;
                if (l2 == 1) {
                    break;
                }
                u64 nl3 = (u64)(u8*)l3 + 0x10;
                l2 = t14;
                l3 = nl3;
            }
            m39 = t12;
        }
        u64 v11 = (u64)(s32)self->mUnk00;
        if (!(t7 >= v11)) {
            u64 t15 = (u64)&((Stride<16>*)(m14))[m39];
            u64 l4 = t7 << 4;
            u64 l5 = t7;
            u64 l6 = t15;
            for (;;) {
                u64 v12 = self->mUnk08;
                u8* t17 = (u8*)(v12 + l4);
                u64 v13 = At<u64>(t17, 0);
                u64 v14 = At<u64>(t17, 0x8);
                At<u64>((void*)l6, 0) = v13;
                At<u64>((void*)l6, 0x8) = v14;
                u64 v15 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l5 + 0x1) < v15) {
                    u64 nl4 = (u64)(u8*)l4 + 0x10;
                    u64 nl5 = (u64)(u8*)l5 + 0x1;
                    u64 nl6 = (u64)(u8*)l6 + 0x10;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        u64 v17 = At<u64>(frame, 0x28);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)v17;
        m73 = r1;
    } else {
        u64 t18 = (u64)((u64)a1 - v2);
        u64 t19 = (u64)((s64)t18 >> 4);
        u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t18 >> 4));
        if (!((s64)(u64)(t20 + v0) < 0)) {
            u64 t21 = (u64)&((Stride<16>*)(v2))[(u64)a2];
            u64 t24 = t21 - 0x10ull;
            u64 l7 = t19 - v0;
            u64 l8 = v0 << 4;
            for (;;) {
                u64 v18 = self->mUnk08;
                u8* t25 = (u8*)(t24 + l8);
                u64 t26 = l7 + 1;
                u8* t27 = (u8*)(v18 + l8);
                u64 v19 = At<u64>(t27, -0x10);
                u64 v20 = At<u64>(t27, -8);
                At<u64>(t25, 0) = v19;
                At<u64>(t25, 0x8) = v20;
                if (!((u64)(l7 + 1) < l7)) {
                    u64 nl8 = (u64)(u8*)l8 - 0x10;
                    l7 = t26;
                    l8 = nl8;
                    continue;
                }
                break;
            }
        }
        if ((u64)a2 != 0) {
            u64 t28 = (u64)&((Stride<16>*)(v2))[t19];
            u64 l9 = t28;
            u64 l10 = a2;
            for (;;) {
                u64 v21 = a3->mUnk00;
                u64 v22 = a3->mUnk08;
                u64 t29 = l10 - 1;
                At<u64>((void*)l9, 0) = v21;
                At<u64>((void*)l9, 0x8) = v22;
                if (l10 == 1) {
                    break;
                }
                u64 nl9 = (u64)(u8*)l9 + 0x10;
                l9 = nl9;
                l10 = t29;
            }
        }
        m73 = (u64)self;
    }
    u32 v23 = self->mUnk00;
    u32 t30 = (u32)(v23 + (u32)a2);
    self->mUnk00 = t30;
}
