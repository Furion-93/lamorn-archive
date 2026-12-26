// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71018746F4[] __asm__("g_71018746F4");

struct ObjE0D65C {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

u32 InitE0D65C(ObjE0D65C* self, u8* a1, u64 a2, u8* a3);

// 0x7100E0D65C
u32 InitE0D65C(ObjE0D65C* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc8[0x28];
    u64 v0 = self->mUnk28;
    ((void (*)(u64, void*, u64, void*))VtableEntry(v0, 0x28))(v0, a1, a2, loc8 + 0x24);
    f32 t0 = (f32)(s32)(u32)a2;
    f32 t1 = At<f32>(a1, 0x58) + t0;
    f32 t2 = 1.0f / At<f32>(loc8, 0x24);
    f32 t3 = t1 * t2;
    if (t3 >= 1.0f) {
        u64 v5 = self->mUnk20;
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x48);
        ((void (*)(u64, void*, u64, void*, f32, f32))v7)(v5, a1, (u64)(u32)a2, a3, t1, t2);
    } else {
        u64 v8 = self->mUnk18;
        u64 v9 = At<u64>(G_71018746F4, 0);
        u64 v10 = At<u64>(G_71018746F4, 0x8);
        At<u64>(loc8, 0x10) = v9;
        At<u64>(loc8, 0x18) = v10;
        At<u64>(loc8, 0) = v9;
        At<u64>(loc8, 0x8) = v10;
        u64 v12 = At<u64>(At<u64>(v8, 0), 0x48);
        ((void (*)(u64, void*, u64, void*, f32, f32))v12)(v8, a1, (u64)(u32)a2, loc8 + 0x10, t1, t2);
        u64 v13 = self->mUnk20;
        ((void (*)(u64, void*, u64, void*))VtableEntry(v13, 0x48))(v13, a1, (u64)(u32)a2, loc8);
        f32 t4 = 1.0f - t3;
        f32 v16 = At<f32>(loc8, 0x10);
        f32 v17 = At<f32>(loc8, 0x14);
        f32 v18 = At<f32>(loc8, 0);
        f32 t5 = t3 * At<f32>(loc8, 0x4);
        f32 v20 = At<f32>(loc8, 0x18);
        f32 v21 = At<f32>(loc8, 0x1C);
        f32 t7 = __builtin_elementwise_fma(v16, t4, t3 * v18);
        f32 v22 = At<f32>(loc8, 0x8);
        f32 v23 = At<f32>(loc8, 0xC);
        f32 t8 = __builtin_elementwise_fma(v17, t4, t5);
        f32 t9 = t3 * v23;
        f32 t11 = __builtin_elementwise_fma(v20, t4, t3 * v22);
        f32 t12 = __builtin_elementwise_fma(v21, t4, t9);
        At<f32>(a3, 0) = t7;
        At<f32>(a3, 0x4) = t8;
        At<f32>(a3, 0x8) = t11;
        At<f32>(a3, 0xC) = t12;
    }
    return 1;
}
