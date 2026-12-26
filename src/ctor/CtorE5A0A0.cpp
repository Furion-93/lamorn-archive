// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjE5A0A0 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
};

u32 InitE5A0A0(ObjE5A0A0* self);

// 0x7100E5A0A0
u32 InitE5A0A0(ObjE5A0A0* self) {
    u32 v0 = self->mUnk18;
    u32 t0 = v0 + 0xC0u;
    self->mUnk18 = t0;
    self->mUnk1C = 0xC0;
    u64 v1 = self->mUnk10;
    u32 t1 = At<u32>(v1, 0x1C) * 0x68u;
    u32 t2 = t1 + t0;
    self->mUnk20 = t1;
    self->mUnk18 = t2;
    u32 v3 = At<u16>(v1, 0x18);
    u32 t3 = t2 + (v3 << 3);
    self->mUnk24 = v3 << 3;
    self->mUnk18 = t3;
    u32 v4 = (u32)(s16)At<u16>(v1, 0x34);
    u32 t6 = (s32)(v4 + 0x1Fu) >> 3;
    u32 t7 = t6 & 0xFFFFFFFCu;
    u32 t8 = t3 + (t7 << 1);
    self->mUnk48 = t7;
    self->mUnk4C = t7;
    self->mUnk18 = t8;
    u32 v5 = (u32)(s16)At<u16>(v1, 0x38);
    u32 t10 = (s32)(v5 + 0x1Fu) >> 3;
    u32 t11 = t10 & 0xFFFFFFFCu;
    self->mUnk50 = t11;
    self->mUnk54 = t7;
    u32 t14 = t8 + (t7 + t11);
    self->mUnk18 = t14;
    u32 t16 = (s32)(t11 + (t7 + (t7 << 1))) >> 2;
    self->mUnk6C = t16;
    u32 v6 = (u32)(s16)At<u16>(v1, 0x38);
    u32 t17 = t14 + (v6 << 2);
    self->mUnk5C = v6 << 2;
    self->mUnk18 = t17;
    u32 v7 = (u32)(s16)At<u16>(v1, 0x34);
    u64 t19 = (u64)(s32)v7;
    u32 t22 = (u32)((t19 * 0x1800000000ull) >> 32) + v7 * 0xCu;
    u32 t23 = t17 + t22;
    self->mUnk58 = t22;
    self->mUnk18 = t23;
    u32 v8 = (u32)(s16)At<u16>(v1, 0x36);
    u32 t24 = v8 + (v8 << 1);
    u32 t25 = t23 + (t24 << 2);
    self->mUnk64 = t24 << 2;
    self->mUnk18 = t25;
    u32 v9 = (u32)(s16)At<u16>(v1, 0x3A);
    u32 t27 = v9 + (v9 << 2);
    u32 t28 = t25 + (t27 << 3);
    self->mUnk60 = t27 << 3;
    self->mUnk18 = t28;
    u32 v10 = (u32)(s16)At<u16>(v1, 0x3E);
    self->mUnk68 = v10;
    self->mUnk18 = t28 + v10;
    return 1;
}
