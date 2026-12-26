// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj30E314 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_30E314 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_710030E314(Obj30E314* self, u64 a1, Arg2_30E314* a2) __asm__("Fn_710030E314");

// 0x710030E314
void Fn_710030E314(Obj30E314* self, u64 a1, Arg2_30E314* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    u64 m55;
    if ((u64)((u8*)v0 + 0x1) > v1) {
        u32 t1 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = l0 << 1;
            if (l0 < (u64)((u8*)v0 + 0x1)) {
                l0 = t3;
                continue;
            }
            break;
        }
        u64 t4 = l0 << 4;
        u64 m20;
        u64 m14;
        if (t4 == 0) {
            m20 = v2;
            m14 = 0;
        } else {
            u64 r0 = AllocTagged(t4, 2, 1, 8, kAllocTag, G_710139F555);
            m20 = self->mUnk08;
            m14 = r0;
        }
        u64 t5 = (u64)a1 - m20;
        u64 t6 = (s64)t5 >> 4;
        u64 m30;
        if ((s64)t5 < (s64)1) {
            m30 = 0;
        } else {
            u64 t7 = (u64)(((s64)t6 > (s64)1) ? t6 : 0 + 1);
            u64 t8 = t7 << 4;
            u64 l1 = 0;
            for (;;) {
                u64 v4 = self->mUnk08;
                u8* t9 = (u8*)(m14 + l1);
                u8* t10 = (u8*)(v4 + l1);
                u64 v5 = At<u64>(t10, 0);
                u64 v6 = At<u64>(t10, 0x8);
                At<u64>(t9, 0) = v5;
                At<u64>(t9, 0x8) = v6;
                if (t8 != (u64)((u8*)l1 + 0x10)) {
                    l1 = (u64)l1 + 0x10;
                    continue;
                }
                break;
            }
            m30 = t7;
        }
        u64 t11 = (u64)&((Stride<16>*)(m14))[m30];
        u64 v7 = a2->mUnk00;
        u64 v8 = a2->mUnk08;
        At<u64>(t11, 0) = v7;
        At<u64>(t11, 0x8) = v8;
        u64 v9 = (u64)(s32)self->mUnk00;
        if (!(t6 >= v9)) {
            u64 l2 = t11 + 0x10ull;
            u64 l3 = t6;
            u64 l4 = t6 << 4;
            for (;;) {
                u64 v10 = self->mUnk08;
                u8* t14 = (u8*)(v10 + l4);
                u64 v11 = At<u64>(t14, 0);
                u64 v12 = At<u64>(t14, 0x8);
                At<u64>(l2, 0) = v11;
                At<u64>(l2, 0x8) = v12;
                u64 v13 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l3 + 0x1) < v13) {
                    l2 = (u64)l2 + 0x10;
                    l3 = (u64)l3 + 0x1;
                    l4 = (u64)l4 + 0x10;
                    continue;
                }
                break;
            }
        }
        u64 r1 = Free(self->mUnk08);
        self->mUnk08 = m14;
        self->mUnk04 = (u32)l0;
        m55 = r1;
    } else {
        u64 t15 = (u64)a1 - v2;
        u64 t16 = (s64)t15 >> 4;
        u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t15 >> 4));
        if (!((s64)(u64)(t17 + v0) < 0)) {
            u64 l5 = t16 - v0;
            u64 l6 = v0 << 4;
            for (;;) {
                u64 v15 = self->mUnk08;
                u8* t20 = (u8*)(v2 + l6);
                u64 t21 = l5 + 1;
                u8* t22 = (u8*)(v15 + l6);
                u64 v16 = At<u64>(t22, -0x10);
                u64 v17 = At<u64>(t22, -8);
                At<u64>(t20, 0) = v16;
                At<u64>(t20, 0x8) = v17;
                if (!((u64)(l5 + 1) < l5)) {
                    l5 = t21;
                    l6 = (u64)l6 - 0x10;
                    continue;
                }
                break;
            }
        }
        u8* t23 = (u8*)((u64)&((Stride<16>*)(v2))[t16]);
        u64 v18 = a2->mUnk00;
        u64 v19 = a2->mUnk08;
        At<u64>(t23, 0) = v18;
        At<u64>(t23, 0x8) = v19;
        m55 = (u64)self;
    }
    u32 v20 = self->mUnk00;
    self->mUnk00 = v20 + 1;
}
