// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_71001C0064(u32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001C0064");

struct Obj1BFF58 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u32 Init1BFF58(Obj1BFF58* self, u64 a1, u64 a2, u8* a3);

// 0x71001BFF58
u32 Init1BFF58(Obj1BFF58* self, u64 a1, u64 a2, u8* a3) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk18;
    At<u32>(frame, 0x1C) = 0x1;
    At<u32>(frame, 0x20) = 0x3F800000;
    At<u32>(frame, 0x18) = 0x3F800000;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, u64, u64, void*))v2)(v0, a1, a2, (frame + 0x24));
    u64 v3 = self->mUnk20;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, u64, u64, void*))v5)(v3, a1, (u64)(u32)a2, (frame + 0x20));
    u64 v6 = self->mUnk28;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x20);
    ((void (*)(u64, u64, u64, void*))v8)(v6, a1, (u64)(u32)a2, (frame + 0x1C));
    u64 v9 = self->mUnk30;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, u64, u64, void*))v11)(v9, a1, (u64)(u32)a2, (frame + 0x18));
    u64 v12 = self->mUnk38;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x30);
    ((void (*)(u64, u64, u64, void*))v14)(v12, a1, (u64)(u32)a2, (frame + 0xC));
    f32 v15 = At<f32>(frame, 0x24);
    f32 v16 = At<f32>(frame, 0x28);
    f32 v17 = At<f32>(frame, 0x2C);
    f32 v18 = At<f32>(frame, 0x20);
    f32 v19 = At<f32>(frame, 0x18);
    f32 v20 = G_71013BEEAC;
    u32 v21 = At<u32>(frame, 0x1C);
    Floats3f r5 = Fn_71001C0064((u64)v21, v15, v16, v17, v18, v19, v20);
    f32 v22 = At<f32>(frame, 0xC);
    f32 v23 = At<f32>(frame, 0x10);
    f32 v24 = At<f32>(frame, 0x14);
    f32 t0 = r5.f1 * v23;
    f32 t1 = v22 * r5.f0;
    f32 t2 = r5.f2 * v24;
    At<f32>(a3, 0x0) = t1;
    At<f32>(a3, 0x4) = t0;
    At<f32>(a3, 0x8) = t2;
    return 0x1;
}
