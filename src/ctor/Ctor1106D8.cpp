// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100324A60(void*, u64) __asm__("Fn_7100324A60");
u64 U32GrowVector_Grow2(void*, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj1106D8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Init1106D8(Obj1106D8* self, u8* a1, u8* a2);

// 0x71001106D8
void Init1106D8(Obj1106D8* self, u8* a1, u8* a2) {
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 m8;
    void* m7;
    if ((s32)(u32)v0 < (s32)1) {
        m8 = v1;
        m7 = a1;
    } else {
        u32 v2 = At<u32>(a1, 0);
        u64 t0 = v0 & 0x3FFFFFFFFFFFFFFFull;
        u64 m5;
        u64 l0 = t0;
        u64 l1 = v1;
        for (;;) {
            u64 t1 = l0 >> 1;
            u64 t3 = l0 + (0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
            u8* t4 = (u8*)((u64)&((f32*)(l1))[t1]);
            u32 v3 = At<u32>(t4, 0);
            u64 t5 = (v3 < v2) ? t3 : t1;
            u64 t6 = (v3 < v2) ? (u64)(t4 + 0x4) : l1;
            if ((s64)t5 > (s64)0) {
                l0 = t5;
                l1 = t6;
                continue;
            }
            m5 = t6;
            break;
        }
        m8 = m5;
        m7 = a1;
    }
    u64 t7 = m8 - v1;
    u64 v4 = self->mUnk18;
    u64 t8 = t7 & 0xFFFFFFFFFFFFFFFCull;
    u64 t9 = (s64)t7 >> 2;
    u64 t10 = (u64)(t8 + (u64)((s64)t7 >> 2));
    u32 v5 = self->mUnk04;
    u32 t11 = (u32)v0 + 1;
    u64 m9;
    if (t11 > v5) {
        u64 r0 = U32GrowVector_Grow2(self, 1);
        m9 = r0;
    } else {
        m9 = (u64)self;
    }
    u64 t12 = ~t9;
    u64 t13 = v4 + t10;
    if (!((s64)(u64)(t12 + v0) < 0)) {
        u64 l2 = v0;
        for (;;) {
            u8* t14 = (u8*)((u64)&((f32*)(self->mUnk08))[l2]);
            At<u32>(t14, 0) = At<u32>(t14, -4);
            if (t9 != (u64)((u8*)l2 - 1)) {
                l2 = (u64)l2 - 1;
                continue;
            }
            break;
        }
    }
    u64 v8 = self->mUnk08;
    u32 v9 = At<u32>(m7, 0);
    u8* t15 = (u8*)((u64)&((f32*)(v8))[t9]);
    At<u32>(t15, 0) = v9;
    u32 v10 = self->mUnk00;
    self->mUnk00 = v10 + 1;
    u64 v11 = self->mUnk18;
    u64 t18 = (u64)(((__int128)(s64)(t13 - v11) * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t20 = ((s64)t18 >> 1) + (t18 >> 63);
    u32 v12 = self->mUnk10;
    u32 v13 = self->mUnk14;
    u64 t21 = (u64)(s32)v12;
    if (((u32)t21 + 1) > v13) {
        u64 r1 = Fn_7100324A60((u8*)self + 0x10, 1);
    }
    if (!((s64)(u64)((~t20) + t21) < 0)) {
        u64 t24 = (u64)&((f32*)(t21))[t21];
        u64 l3 = t20 - t21;
        u64 l4 = t24;
        for (;;) {
            u64 v14 = self->mUnk18;
            u64 t26 = l3 + 1;
            u8* t27 = (u8*)(v14 + l4);
            u32 v15 = At<u32>(t27, -5);
            u32 v16 = At<u8>(t27, -1);
            At<u32>(t27, 0) = v15;
            At<u8>(t27, 0x4) = (u8)v16;
            if (!((u64)(l3 + 1) < l3)) {
                l3 = t26;
                l4 = (u64)l4 - 5;
                continue;
            }
            break;
        }
    }
    u64 v17 = self->mUnk18;
    u64 t28 = (u64)&((f32*)(t20))[t20];
    u8* t29 = (u8*)(v17 + t28);
    u32 v18 = At<u32>(a2, 0);
    At<u8>(t29, 0x4) = (u8)At<u8>(a2, 0x4);
    At<u32>(t29, 0) = v18;
    u32 v20 = self->mUnk10;
    self->mUnk10 = v20 + 1;

}
