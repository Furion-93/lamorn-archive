// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017316C(void*) __asm__("Fn_710017316C");
u64 Fn_7100522250(u64, void*, void*, void*, void*, void*) __asm__("Fn_7100522250");
void Fn_FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
f32 Fn_Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct Obj1375FB4 {
    u8 mData[1];
};

Floats3f Init1375FB4(Obj1375FB4* self, u8* a1, u8* a2, u8* a3);

// 0x7101375FB4
Floats3f Init1375FB4(Obj1375FB4* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xC58];
    f32 v0 = At<f32>(a3, 0x0);
    f32 v1 = At<f32>(a3, 0x4);
    f32 v2 = At<f32>(a3, 0x8);
    f32 v3 = At<f32>(a2, 0x0);
    f32 v4 = At<f32>(a2, 0x4);
    f32 v5 = At<f32>(a2, 0x8);
    At<u32>(loc8, 0x18) = 0x0;
    At<u8>(loc8, 0x1C) = 0x0;
    u64 v6 = At<u64>(a2, 0x0);
    At<u64>(loc8, 0xBF8) = v6;
    u32 v7 = At<u32>(a2, 0x8);
    f32 t0 = v0 - v3;
    f32 t1 = v1 - v4;
    f32 t2 = v2 - v5;
    At<u32>(loc8, 0xC00) = v7;
    At<u32>(loc8, 0xC04) = 0x3E99999A;
    At<void*>(loc8, 0x58) = (loc8 + 0x24);
    At<void*>(loc8, 0x980) = (loc8 + 0x6C);
    At<u32>(loc8, 0x988) = 0x0;
    At<u32>(loc8, 0x20) = 0x0;
    At<u32>(loc8, 0x60) = 0x0;
    At<u64>(loc8, 0x48) = 0x0;
    At<u64>(loc8, 0x50) = 0x0;
    At<u8>(loc8, 0x64) = 0x0;
    At<u32>(loc8, 0x68) = 0x0;
    At<u64>(loc8, 0x970) = 0x0;
    At<u64>(loc8, 0x978) = 0x0;
    At<u8>(loc8, 0x98C) = 0x0;
    At<u32>(loc8, 0x990) = 0x0;
    At<u64>(loc8, 0xBD8) = 0x0;
    At<u64>(loc8, 0xBE0) = 0x0;
    At<void*>(loc8, 0xBE8) = (loc8 + 0x994);
    At<u32>(loc8, 0xBF0) = 0xFFFFFFFF;
    At<f32>(loc8, 0xC) = t0;
    At<f32>(loc8, 0x10) = t1;
    At<f32>(loc8, 0x14) = t2;
    f32 r0 = Fn_Normalize((loc8 + 0xC));
    At<f32>(loc8, 0xC14) = r0;
    u64 v8 = At<u64>(a1, 0x6F02B8);
    u64 m4;
    if (v8 == 0) {
        Fn_710017316C(a1);  // cold
        u64 v9 = At<u64>(a1, 0x6F02B8);  // cold
        m4 = v9;  // cold
    } else {
        m4 = v8;
    }
    u64 v10 = At<u64>(loc8, 0xC);
    At<u64>(loc8, 0x0) = v10;
    u32 v11 = At<u32>(loc8, 0x14);
    At<u32>(loc8, 0x8) = v11;
    u64 r2 = Fn_7100522250(m4, (loc8 + 0xBF8), (u8*)self + 0x258, (loc8 + 0x0), (loc8 + 0xC14), (loc8 + 0x18));
    f32 m12;
    f32 m13;
    f32 m9;
    if ((u32)r2 != 0x2u) {
        m12 = v0;
        m13 = v1;
        m9 = v2;
    } else {
        f32 v12 = At<f32>(loc8, 0xC14);
        f32 v13 = At<f32>(loc8, 0x14);
        f32 t3 = (v12 >= 0.0f) ? v12 : 0.0f;
        f32 v14 = At<f32>(loc8, 0xC);
        f32 v15 = At<f32>(loc8, 0x10);
        f32 t4 = v15 * t3;
        f32 t5 = v14 * t3;
        f32 t6 = t3 * v13;
        f32 v16 = At<f32>(a2, 0x0);
        f32 v17 = At<f32>(a2, 0x4);
        f32 t7 = t4 + v17;
        f32 t8 = t5 + v16;
        f32 v18 = At<f32>(a2, 0x8);
        f32 t9 = t6 + v18;
        m12 = t8;
        m13 = t7;
        m9 = t9;
    }
    Fn_FreeThreeBuffers((loc8 + 0x18));
    return {m12, m13, m9};
}
