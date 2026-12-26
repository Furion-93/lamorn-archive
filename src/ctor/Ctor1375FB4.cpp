// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_7100522250(u64, void*, void*, void*, void*, void*) __asm__("Fn_7100522250");
void FreeThreeBuffers(void*) __asm__("_Z16FreeThreeBuffersP16ThreeBufferOwner");
f32 Normalize(void*) __asm__("_Z9NormalizeP9AudioVec3");

struct Obj1375FB4;

Floats3f Init1375FB4(Obj1375FB4* self, u8* a1, u8* a2, u8* a3);

// 0x7101375FB4
Floats3f Init1375FB4(Obj1375FB4* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0xC58];
    f32 v0 = At<f32>(a3, 0);
    f32 v1 = At<f32>(a3, 0x4);
    f32 v2 = At<f32>(a3, 0x8);
    f32 v3 = At<f32>(a2, 0);
    f32 v4 = At<f32>(a2, 0x4);
    f32 v5 = At<f32>(a2, 0x8);
    At<u32>(loc8, 0x18) = 0;
    At<u8>(loc8, 0x1C) = 0;
    At<u64>(loc8, 0xBF8) = At<u64>(a2, 0);
    f32 t0 = v0 - v3;
    f32 t1 = v1 - v4;
    f32 t2 = v2 - v5;
    At<u32>(loc8, 0xC00) = At<u32>(a2, 0x8);
    At<u32>(loc8, 0xC04) = FloatBits(0.3f);
    At<void*>(loc8, 0x58) = (loc8 + 0x24);
    At<void*>(loc8, 0x980) = (loc8 + 0x6C);
    At<u32>(loc8, 0x988) = 0;
    At<u32>(loc8, 0x20) = 0;
    At<u32>(loc8, 0x60) = 0;
    At<u64>(loc8, 0x48) = 0;
    At<u64>(loc8, 0x50) = 0;
    At<u8>(loc8, 0x64) = 0;
    At<u32>(loc8, 0x68) = 0;
    At<u64>(loc8, 0x970) = 0;
    At<u64>(loc8, 0x978) = 0;
    At<u8>(loc8, 0x98C) = 0;
    At<u32>(loc8, 0x990) = 0;
    At<u64>(loc8, 0xBD8) = 0;
    At<u64>(loc8, 0xBE0) = 0;
    At<void*>(loc8, 0xBE8) = (loc8 + 0x994);
    At<u32>(loc8, 0xBF0) = 0xFFFFFFFF;
    At<f32>(loc8, 0xC) = t0;
    At<f32>(loc8, 0x10) = t1;
    At<f32>(loc8, 0x14) = t2;
    f32 r0 = Normalize(loc8 + 0xC);
    At<f32>(loc8, 0xC14) = r0;
    u64 v8 = At<u64>(a1, 0x6F02B8);
    u64 m4;
    if (v8 == 0) {
        EnsureRecords(a1);  // cold
        m4 = At<u64>(a1, 0x6F02B8);  // cold
    } else {
        m4 = v8;
    }
    At<u64>(loc8, 0) = At<u64>(loc8, 0xC);
    At<u32>(loc8, 0x8) = At<u32>(loc8, 0x14);
    u64 r2 = Fn_7100522250(m4, loc8 + 0xBF8, (u8*)self + 0x258, loc8, loc8 + 0xC14, loc8 + 0x18);
    f32 m12;
    f32 m13;
    f32 m9;
    if ((u32)r2 != 2) {
        m12 = v0;
        m13 = v1;
        m9 = v2;
    } else {
        f32 v12 = At<f32>(loc8, 0xC14);
        f32 v13 = At<f32>(loc8, 0x14);
        f32 t3 = (v12 >= 0.0f) ? v12 : 0.0f;
        f32 v14 = At<f32>(loc8, 0xC);
        f32 t4 = At<f32>(loc8, 0x10) * t3;
        f32 t5 = v14 * t3;
        f32 t6 = t3 * v13;
        f32 v16 = At<f32>(a2, 0);
        f32 t7 = t4 + At<f32>(a2, 0x4);
        f32 t8 = t5 + v16;
        f32 t9 = t6 + At<f32>(a2, 0x8);
        m12 = t8;
        m13 = t7;
        m9 = t9;
    }
    FreeThreeBuffers(loc8 + 0x18);
    return {m12, m13, m9};
}
