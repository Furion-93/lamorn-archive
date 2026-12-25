// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDD9C40 {
    u8 mPad0[0x38];
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x8];
    f32 mUnk44;  // 0x44
    u8 mPad48[0x10];
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u16 mUnk60;  // 0x60
    u8 mPad62[0x16];
    u64 mUnk78;  // 0x78
    f32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    f32 mUnk8C;  // 0x8C
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    f32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
};

Floats2f InitDD9C40(ObjDD9C40* self, u8* a1);

// 0x7100DD9C40
Floats2f InitDD9C40(ObjDD9C40* self, u8* a1) {
    f32 v0 = At<f32>(self, 0x30);
    f32 v1 = At<f32>(a1, 0x8);
    f32 v2 = At<f32>(a1, 0xC);
    f32 v3 = At<f32>(self, 0x34);
    f32 v4 = self->mUnk38;
    f32 v5 = At<f32>(a1, 0x10);
    u32 t0 = (u32)((!(v0 == v1)) ? 1 : 0);
    u32 t1 = (u32)((!(v3 == v2)) ? 1 : 0);
    u32 t2 = (u32)(t0 | (t1 << 1));
    f32 v6 = At<f32>(self, 0x3C);
    f32 v7 = At<f32>(self, 0x40);
    u32 t3 = (u32)((!(v4 == v5)) ? 1 : 0);
    f32 v8 = At<f32>(a1, 0x14);
    f32 v9 = At<f32>(a1, 0x18);
    u32 t4 = (u32)(t2 | (t3 << 2));
    u32 t5 = (u32)((!(v6 == v8)) ? 1 : 0);
    f32 v10 = self->mUnk44;
    f32 v11 = At<f32>(self, 0x48);
    u32 t6 = (u32)(t4 | (t5 << 3));
    f32 v12 = At<f32>(a1, 0x1C);
    f32 v13 = At<f32>(a1, 0x20);
    u32 t7 = (u32)((!(v7 == v9)) ? 1 : 0);
    u32 t8 = (u32)(t6 | (t7 << 4));
    u32 t9 = (u32)((!(v10 == v12)) ? 1 : 0);
    f32 v14 = At<f32>(self, 0x4C);
    f32 v15 = At<f32>(self, 0x50);
    f32 v16 = At<f32>(a1, 0x24);
    f32 v17 = At<f32>(a1, 0x28);
    u32 t10 = (u32)(t8 | (t9 << 5));
    u32 t11 = (u32)((!(v11 == v13)) ? 1 : 0);
    u32 t12 = (u32)(t10 | (t11 << 6));
    u32 t13 = (u32)((!(v14 == v16)) ? 1 : 0);
    u32 t14 = (u32)(t12 | (t13 << 7));
    f32 v18 = At<f32>(self, 0x54);
    f32 v19 = self->mUnk58;
    u32 t15 = (u32)((!(v15 == v17)) ? 1 : 0);
    f32 v20 = At<f32>(a1, 0x2C);
    f32 v21 = At<f32>(a1, 0x30);
    u32 t16 = (u32)(t14 | (t15 << 8));
    u32 t17 = (u32)((!(v18 == v20)) ? 1 : 0);
    u32 t18 = (u32)(t16 | (t17 << 9));
    u32 v22 = (u32)self->mUnk60;
    u32 t19 = (u32)((!(v19 == v21)) ? 1 : 0);
    u32 t20 = (u32)(t18 | v22);
    u32 t21 = (u32)(t20 | (t19 << 10));
    self->mUnk60 = (u16)t21;
    Fn_memcpy((u8*)self + 0x30, (u8*)a1 + 0x8, 0x2C);
    u64 v23 = At<u64>(self, 0x30);
    self->mUnkA4 = 0x0;
    self->mUnk78 = v23;
    f32 v24 = self->mUnk38;
    u64 v25 = At<u64>(self, 0x3C);
    f32 v26 = self->mUnk44;
    self->mUnk80 = v24;
    f32 v27 = self->mUnk58;
    self->mUnk8C = v26;
    At<u64>(self, 0x84) = v25;
    u64 v28 = At<u64>(self, 0x48);
    u64 v29 = At<u64>(self, 0x50);
    self->mUnkA0 = v27;
    self->mUnk90 = v28;
    self->mUnk98 = v29;
    return {v27, v26};
}
