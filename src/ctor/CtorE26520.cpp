// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_AabbContains(void*, void*) __asm__("_Z12AabbContainsPKvPK9AudioVec3");

struct ObjE26520 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

u32 InitE26520(ObjE26520* self, u64 a1, u64 a2, u8* a3);

// 0x7100E26520
u32 InitE26520(ObjE26520* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 loc20[0x30];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk18;
    At<u64>(loc20, 0x24) = 0x0;
    At<u32>(loc20, 0x2C) = 0x0;
    At<u64>(loc20, 0x18) = 0x0;
    At<u32>(loc20, 0x20) = 0x0;
    At<u64>(loc20, 0xC) = 0x0;
    At<u32>(loc20, 0x14) = 0x0;
    At<u64>(loc20, 0x0) = 0x0;
    At<u32>(loc20, 0x8) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (loc20 + 0x24));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x30);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (loc20 + 0x18));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x30);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (loc20 + 0xC));
    u64 v9 = self->mUnk30;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x30);
    ((void (*)(u64, u64, u64, void*))v11)(v9, a1, (u64)(u32)a2, (loc20 + 0x0));
    f32 v12 = At<f32>(loc20, 0x18);
    f32 v13 = At<f32>(loc20, 0x1C);
    f32 v14 = At<f32>(loc20, 0xC);
    f32 v15 = At<f32>(loc20, 0x10);
    f32 v16 = At<f32>(loc20, 0x0);
    f32 v17 = At<f32>(loc20, 0x4);
    f32 t0 = v13 + v15;
    f32 v18 = At<f32>(loc20, 0x20);
    f32 t1 = v13 + v17;
    f32 v19 = At<f32>(loc20, 0x8);
    f32 t2 = v12 + v14;
    f32 t3 = v12 + v16;
    f32 v20 = At<f32>(loc20, 0x14);
    f32 t4 = v18 + v20;
    At<f32>(loc8, 0x0) = t2;
    At<f32>(loc8, 0x4) = t0;
    At<f32>(loc8, 0x8) = t4;
    At<f32>(loc8, 0xC) = t3;
    f32 t5 = v18 + v19;
    At<f32>(loc8, 0x10) = t1;
    At<f32>(loc8, 0x14) = t5;
    u64 r4 = Fn_AabbContains((loc8 + 0x0), (loc20 + 0x24));
    u32 t6 = (u32)((u32)r4 & 0x1u);
    At<u8>(a3, 0x0) = (u8)t6;
    return 0x1;
}
