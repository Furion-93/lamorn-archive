// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100682370(void*, u64) __asm__("Fn_7100682370");
u64 Fn_7100774F40(void*, u64) __asm__("Fn_7100774F40");
u64 GuidLowerBound496A00(u64, u64, void*, u64) __asm__("_Z20GuidLowerBound496A00P4GuidS0_RKS_");

struct Obj4968BC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u64 Init4968BC(Obj4968BC* self, u8* a1, u8* a2, u64 a3);

// 0x71004968BC
u64 Init4968BC(Obj4968BC* self, u8* a1, u8* a2, u64 a3) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
    u64 r0 = GuidLowerBound496A00(v0, t0, a1, a3);
    u64 v2 = self->mUnk08;
    u64 v3 = self->mUnk18;
    u64 t2 = (u64)((s64)(r0 - v2) >> 4);
    u32 v4 = self->mUnk00;
    u32 v5 = self->mUnk04;
    u64 t3 = (u64)(s32)v4;
    u32 t4 = (u32)((u32)t3 + 1);
    u64 m4;
    if (t4 > v5) {
        u64 r1 = Fn_7100774F40(self, 1);  // cold
        m4 = r1;  // cold
    } else {
        m4 = r0;
    }
    u64 t5 = (u64)&((f32*)(v3))[t2];
    if (!((s64)(u64)((~t2) + t3) < 0)) {
        u64 t7 = t2 - t3;
        u64 l0 = t3 << 4;
        u64 l1 = t7;
        for (;;) {
            u64 v6 = self->mUnk08;
            u64 t9 = l1 + 1;
            u8* t10 = (u8*)(v6 + l0);
            u64 v7 = At<u64>(t10, -0x10);
            u64 v8 = At<u64>(t10, -8);
            At<u64>(t10, 0) = v7;
            At<u64>(t10, 0x8) = v8;
            if (!((u64)(l1 + 1) < l1)) {
                l0 = (u64)((u64)l0 - 0x10);
                l1 = t9;
                continue;
            } else {
                break;
            }
        }
    }
    u8* t11 = (u8*)((u64)&((Stride<16>*)(self->mUnk08))[t2]);
    u64 v10 = At<u64>(a1, 0);
    u64 v11 = At<u64>(a1, 0x8);
    At<u64>(t11, 0) = v10;
    At<u64>(t11, 0x8) = v11;
    u64 v12 = self->mUnk18;
    u32 v13 = self->mUnk00;
    u64 t12 = t5 - v12;
    u32 t13 = (u32)(v13 + 1);
    u64 t14 = (u64)((s64)t12 >> 2);
    u32 v14 = self->mUnk10;
    u32 v15 = self->mUnk14;
    u64 t15 = (u64)(s32)v14;
    self->mUnk00 = t13;
    u32 t16 = (u32)((u32)t15 + 1);
    u64 m15;
    if (t16 > v15) {
        u64 r2 = Fn_7100682370((u8*)self + 0x10, 1);  // cold
        m15 = r2;  // cold
    } else {
        m15 = m4;
    }
    if (!((s64)(u64)((~t14) + t15) < 0)) {
        u64 l2 = t15;
        for (;;) {
            u8* t18 = (u8*)((u64)&((f32*)(self->mUnk18))[l2]);
            At<u32>(t18, 0) = At<u32>(t18, -4);
            if (t14 != (u64)((u64)l2 - 1)) {
                l2 = (u64)((u64)l2 - 1);
                continue;
            } else {
                break;
            }
        }
    }
    u64 v18 = self->mUnk18;
    u32 v19 = At<u32>(a2, 0);
    u8* t19 = (u8*)((u64)&((f32*)(v18))[t14]);
    At<u32>(t19, 0) = v19;
    u32 v20 = self->mUnk10;
    u32 t20 = (u32)(v20 + 1);
    self->mUnk10 = t20;
    return m15;
}
