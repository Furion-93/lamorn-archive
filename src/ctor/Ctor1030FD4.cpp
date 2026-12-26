// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Free(u64) __asm__("_Z4FreePv");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1030FD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_1030FD4 {
    u32 mUnk00;  // 0x00
};

void Fn_7101030FD4(Obj1030FD4* self, u64 a1, Arg2_1030FD4* a2) __asm__("Fn_7101030FD4");

// 0x7101030FD4
void Fn_7101030FD4(Obj1030FD4* self, u64 a1, Arg2_1030FD4* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = (u64)(s32)self->mUnk04;
    u64 v2 = self->mUnk08;
    if ((u64)((u8*)v0 + 0x1) <= v1) {
        u64 t0 = (u64)a1 - v2;
        u64 t1 = (s64)t0 >> 2;
        u64 t2 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (u64)((s64)t0 >> 2));
        if (!((s64)(u64)(t2 + v0) < 0)) {
            u64 l0 = v0;
            for (;;) {
                u8* t3 = (u8*)((u64)&((f32*)(self->mUnk08))[l0]);
                u32 v4 = At<u32>(t3, -4);
                u8* t4 = (u8*)((u64)&((f32*)(v2))[l0]);
                At<u32>(t4, 0) = v4;
                if (t1 != (u64)((u8*)l0 - 1)) {
                    l0 = (u64)l0 - 1;
                    continue;
                }
                break;
            }
        }
        u32 v5 = a2->mUnk00;
        u8* t5 = (u8*)((u64)&((f32*)(v2))[t1]);
        At<u32>(t5, 0) = v5;
    } else {
        u32 t7 = (u32)(((u32)v1 == 0) ? 4 : ((u32)v1 << 1));
        u64 t8 = (u64)(s32)t7;
        u64 l1 = t8;
        for (;;) {
            u64 t9 = l1 << 1;
            if (l1 < (u64)((u8*)v0 + 0x1)) {
                l1 = t9;
                continue;
            }
            break;
        }
        u64 t10 = l1 << 2;
        u64 m23;
        u64 m17;
        if (t10 == 0) {
            m23 = v2;
            m17 = 0;
        } else {
            u64 r0 = AllocArrayTagged(t10, kAllocTag, 0);
            m23 = self->mUnk08;
            m17 = r0;
        }
        u64 t11 = (u64)a1 - m23;
        u64 t12 = (s64)t11 >> 2;
        u64 m29;
        if ((s64)t11 < (s64)1) {
            m29 = 0;
        } else {
            u64 t13 = (u64)(((s64)t12 > (s64)1) ? t12 : 0 + 1);
            u64 t14 = t13 << 2;
            u64 l2 = 0;
            for (;;) {
                u8* t15 = (u8*)((u64)((u8*)self->mUnk08) + l2);
                u32 v8 = At<u32>(t15, 0);
                u8* t16 = (u8*)((u64)((u8*)m17) + l2);
                At<u32>(t16, 0) = v8;
                if (t14 != (u64)((u8*)l2 + 0x4)) {
                    l2 = (u64)l2 + 0x4;
                    continue;
                }
                break;
            }
            m29 = t13;
        }
        u32 v9 = a2->mUnk00;
        u8* t17 = (u8*)((u64)&((f32*)(m17))[m29]);
        At<u32>(t17, 0) = v9;
        u64 v10 = (u64)(s32)self->mUnk00;
        if (!(t12 >= v10)) {
            u64 t18 = (u64)&((f32*)(m17))[m29];
            u64 l3 = t12;
            u64 l4 = t18 + 4;
            for (;;) {
                u8* t20 = (u8*)((u64)&((f32*)(self->mUnk08))[l3]);
                At<u32>(l4, 0) = At<u32>(t20, 0);
                u64 v13 = (u64)(s32)self->mUnk00;
                if ((u64)((u8*)l3 + 0x1) < v13) {
                    l3 = (u64)l3 + 0x1;
                    l4 = (u64)l4 + 0x4;
                    continue;
                }
                break;
            }
        }
        Free(self->mUnk08);
        self->mUnk08 = m17;
        self->mUnk04 = (u32)l1;
    }
    u32 v15 = self->mUnk00;
    self->mUnk00 = v15 + 1;
}
