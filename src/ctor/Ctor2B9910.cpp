// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fallback(void*, void*, u64, u64, u64, u64, u64, u64, f32, u64, u64, u64) __asm__("Fn_71001A15E4");

struct Obj2B9910 {
    u8 mPad00[0x235F0];
    f32 mUnk235F0;  // 0x235F0
    f32 mUnk235F4;  // 0x235F4
    f32 mUnk235F8;  // 0x235F8
    f32 mUnk235FC;  // 0x235FC
    f32 mUnk23600;  // 0x23600
    f32 mUnk23604;  // 0x23604
    f32 mUnk23608;  // 0x23608
    f32 mUnk2360C;  // 0x2360C
    f32 mUnk23610;  // 0x23610
    f32 mUnk23614;  // 0x23614
    f32 mUnk23618;  // 0x23618
    f32 mUnk2361C;  // 0x2361C
};

struct Arg1_2B9910 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

u64 Fn_71002B9910(Obj2B9910* self, Arg1_2B9910* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u64 a9,
                  u64 a10, f32 f0) __asm__("Fn_71002B9910");

// 0x71002B9910
u64 Fn_71002B9910(Obj2B9910* self, Arg1_2B9910* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, u32 a8, u64 a9,
                  u64 a10, f32 f0) {
    alignas(16) u8 frame[0x40];
    f32 v0 = a1->mUnk00;
    f32 v1 = a1->mUnk04;
    f32 v2 = a1->mUnk08;
    f32 v3 = self->mUnk235F8;
    f32 v4 = self->mUnk235FC;
    f32 t0 = v0 - v4;
    f32 v5 = self->mUnk23608;
    f32 v6 = self->mUnk2360C;
    f32 t1 = v1 - v6;
    f32 v7 = self->mUnk23618;
    f32 v8 = self->mUnk2361C;
    f32 v9 = self->mUnk235F0;
    f32 v10 = self->mUnk235F4;
    f32 t2 = v2 - v8;
    f32 v11 = self->mUnk23600;
    f32 v12 = self->mUnk23604;
    f32 t3 = t1 * v5;
    f32 t4 = t1 * v11;
    f32 t5 = __builtin_elementwise_fma(v9, t0, t4);
    f32 t6 = t1 * v12;
    f32 t7 = __builtin_elementwise_fma(v10, t0, t6);
    f32 t8 = __builtin_elementwise_fma(v3, t0, t3);
    f32 v13 = self->mUnk23610;
    f32 v14 = self->mUnk23614;
    At<u32>(frame, 0x10) = (u32)(u64)a10;
    At<u32>(frame, 0x8) = (u32)(u64)a9;
    f32 t9 = __builtin_elementwise_fma(v7, t2, t8);
    At<u32>(frame, 0) = (u32)(u64)a8;
    f32 t10 = __builtin_elementwise_fma(v13, t2, t5);
    f32 t11 = __builtin_elementwise_fma(v14, t2, t7);
    At<f32>(frame, 0x2C) = t9;
    At<f32>(frame, 0x24) = t10;
    At<f32>(frame, 0x28) = t11;
    return Fallback(self, frame + 0x24, a2, a3, a4, a5, a6, a7, f0, (u64)At<u32>(frame, 0), (u64)At<u32>(frame, 0x8), (u64)At<u32>(frame, 0x10));
}
