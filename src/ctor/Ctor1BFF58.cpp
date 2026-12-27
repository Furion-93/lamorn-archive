// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_71001C0064(u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001C0064");

struct Obj1BFF58 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 Init1BFF58(Obj1BFF58* self, u64 a1, u32 a2, u8* a3) __asm__("_Z10Init1BFF58P9Obj1BFF58mmPh");

// 0x71001BFF58
u32 Init1BFF58(Obj1BFF58* self, u64 a1, u32 a2, u8* a3) {
    alignas(4) u8 loc24[0xC];
    alignas(4) u8 loc20[0x4];
    alignas(4) u8 loc1C[0x4];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc0[0xC];
    u64 v0 = self->mUnk18;
    At<u32>(loc20, 0x0) = FloatBits(1.0f);
    At<u32>(loc1C, 0x0) = 1;
    At<u32>(loc18, 0x0) = FloatBits(1.0f);
    ((void (*)(u64, u64, u32, void*))VtableEntry(v0, 0x30))(v0, a1, a2, loc24);
    u64 v3 = self->mUnk20;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v3, 0x28))(v3, a1, a2, loc20);
    u64 v6 = self->mUnk28;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v6, 0x20))(v6, a1, a2, loc1C);
    u64 v9 = self->mUnk30;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v9, 0x28))(v9, a1, a2, loc18);
    u64 v12 = self->mUnk38;
    ((void (*)(u64, u64, u32, void*))VtableEntry(v12, 0x30))(v12, a1, a2, loc0);
    f32 v15 = At<f32>(loc24, 0x0);
    f32 v16 = At<f32>(loc24, 0x4);
    f32 v17 = At<f32>(loc24, 0x8);
    f32 v18 = At<f32>(loc20, 0x0);
    f32 v19 = At<f32>(loc18, 0x0);
    Floats3f r5 = Fn_71001C0064((u64)At<u32>(loc1C, 0x0), v15, v16, v17, v18, v19, G_71013BEEAC);
    f32 v22 = At<f32>(loc0, 0);
    f32 v23 = At<f32>(loc0, 4);
    f32 t1 = v22 * r5.f0;
    f32 t2 = r5.f2 * At<f32>(loc0, 8);
    At<f32>(a3, 0) = t1;
    At<f32>(a3, 0x4) = r5.f1 * v23;
    At<f32>(a3, 0x8) = t2;
    return 1;
}
