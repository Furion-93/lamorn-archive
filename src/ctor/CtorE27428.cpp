// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

void RawMemcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE27428 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

Floats4f InitE27428(ObjE27428* self, u8* a1);

// 0x7100E27428
Floats4f InitE27428(ObjE27428* self, u8* a1) {
    u8* v0 = At<u8*>(a1, 0);
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 v3 = At<u64>(At<u8*>(v0, 0x40), 0x20);
    u32 v4 = At<u32>(a1, 0x8);
    u64 m0;
    if (v4 == 1) {
        m0 = At<u64>(a1, 0x120);
    } else {
        u64 v6 = At<u64>(a1, 0x120);
        u64 prod3 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u;
        u8* t0 = (u8*)(v3 + prod3);
        u32 v7 = At<u32>(t0, 0x54);
        u64 t1 = v6 + (u64)(u32)v7 * (u64)(u32)0xF8u;
        m0 = t1;
    }
    u64 v8 = (u64)(s16)At<u16>(m0, 0xC);
    u64 v9 = (u64)(s16)At<u16>(m0, 0xE);
    u8* t2 = (u8*)((u64)(self) + (v8 << 3));
    u64 t3 = At<u64>(t2, 0) + v9;
    u64 t4 = v3 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u;
    RawMemcpy(t3 + 0x14ull, t4 + 0x24ull, 0x30);
    f32 v11 = At<f32>(t4, 0x1C);
    u8* v12 = At<u8*>(a1, 0);
    u64 v13 = At<u64>(v12, 0x38);
    u64 v15 = (u64)VtableEntry(v13, 0x48);
    u64 r1 = ((u64 (*)(u64))v15)(v13);
    f32 m1;
    if ((((u32)r1 >> 0) & 1) != 0) {
        u8* v16 = At<u8*>(v12, 0x38);
        u32 v18 = At<u16>(At<u8*>(v16, 0xF0), 0);
        u8* t7 = (u8*)((u64)(((u32)(v18 & 0x1000u) == 0) ? (u64)((u8*)a1 + 0x4F8) : (u64)((u8*)a1 + 0x500)));
        f32 v19 = At<f32>(t7, 0);
        m1 = v19;
    } else {
        m1 = 1.0f;
    }
    f32 t8 = v11 * m1;
    u64 prod2 = (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x58u;
    u8* t9 = (u8*)(v3 + prod2);
    f32 v20 = At<f32>(t9, 0xC);
    f32 t10 = t8 * At<f32>(t9, 0x10);
    f32 v22 = At<f32>(t9, 0x14);
    f32 v23 = At<f32>(t9, 0x18);
    f32 t11 = v20 * t8;
    At<f32>(t3, 0x4) = t11;
    At<f32>(t3, 0x8) = t10;
    f32 t12 = t8 * v22;
    At<f32>(t3, 0xC) = t12;
    At<f32>(t3, 0x10) = v23;
    return {t8, t12, t10, v22};
}
