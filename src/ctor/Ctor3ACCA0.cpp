// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats2f CurlNoise2(u32, f32, f32, f32, f32, f32) __asm__("_Z10CurlNoise2ifffff");

struct Obj3ACCA0 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 Init3ACCA0(Obj3ACCA0* self, u64 a1, u64 a2, u8* a3);

// 0x71003ACCA0
u32 Init3ACCA0(Obj3ACCA0* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x1C) = 1;
    At<u32>(frame, 0x20) = FloatBits(1.0f);
    At<u32>(frame, 0x18) = FloatBits(1.0f);
    ((void (*)(u64, u64, u64, void*))VtableEntry(v0, 0x30))(v0, a1, a2, frame + 0x24);
    u64 v3 = self->mUnk20;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v3, 0x28))(v3, a1, (u64)(u32)a2, frame + 0x20);
    u64 v6 = self->mUnk28;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v6, 0x20))(v6, a1, (u64)(u32)a2, frame + 0x1C);
    u64 v9 = self->mUnk30;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v9, 0x28))(v9, a1, (u64)(u32)a2, frame + 0x18);
    u64 v12 = self->mUnk38;
    ((void (*)(u64, u64, u64, void*))VtableEntry(v12, 0x30))(v12, a1, (u64)(u32)a2, frame + 0xC);
    f32 v15 = At<f32>(frame, 0x20);
    f32 v16 = At<f32>(frame, 0x24);
    f32 v17 = At<f32>(frame, 0x2C);
    Floats2f r5 = CurlNoise2((u64)At<u32>(frame, 0x1C), v16, v17, v15, At<f32>(frame, 0x18), G_71013BEEAC);
    f32 v21 = At<f32>(frame, 0xC);
    At<u32>(a3, 0x4) = 0;
    f32 t0 = r5.f0 * v21;
    f32 t1 = r5.f1 * At<f32>(frame, 0x14);
    At<f32>(a3, 0) = t0;
    At<f32>(a3, 0x8) = t1;
    return 1;
}
