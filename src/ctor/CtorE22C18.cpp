// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_7100967BAC(void*, f32) __asm__("Fn_7100967BAC");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
f32 Fn_WrapAngleAA2550(f32) __asm__("_Z15WrapAngleAA2550f");

struct ObjE22C18 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

u32 InitE22C18(ObjE22C18* self, u8* a1, u64 a2, u8* a3, u8* a4);

// 0x7100E22C18
u32 InitE22C18(ObjE22C18* self, u8* a1, u64 a2, u8* a3, u8* a4) {
    alignas(4) u8 locC[0x44];
    u64 v0 = self->mUnk18;
    At<u32>(locC, 0x3C) = 0x0;
    At<u64>(locC, 0x34) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x30);
    ((void (*)(u64, void*, u64, void*))v2)(v0, a1, a2, (locC + 0x34));
    u64 v3 = self->mUnk20;
    At<u32>(locC, 0x30) = 0x0;
    u64 v4 = At<u64>((void*)v3, 0x0);
    u64 v5 = At<u64>((void*)v4, 0x28);
    ((void (*)(u64, void*, u64, void*))v5)(v3, a1, (u64)(u32)a2, (locC + 0x30));
    u64 v6 = self->mUnk28;
    At<u32>(locC, 0x2C) = 0x0;
    u64 v7 = At<u64>((void*)v6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x28);
    ((void (*)(u64, void*, u64, void*))v8)(v6, a1, (u64)(u32)a2, (locC + 0x2C));
    u64 v9 = self->mUnk30;
    At<u32>(locC, 0x28) = 0x0;
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x28);
    ((void (*)(u64, void*, u64, void*))v11)(v9, a1, (u64)(u32)a2, (locC + 0x28));
    u64 v12 = self->mUnk38;
    At<u32>(locC, 0x24) = 0x0;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x28);
    ((void (*)(u64, void*, u64, void*))v14)(v12, a1, (u64)(u32)a2, (locC + 0x24));
    u64 v15 = self->mUnk40;
    At<u32>(locC, 0x20) = 0x0;
    u64 v16 = At<u64>((void*)v15, 0x0);
    u64 v17 = At<u64>((void*)v16, 0x28);
    ((void (*)(u64, void*, u64, void*))v17)(v15, a1, (u64)(u32)a2, (locC + 0x20));
    u64 v18 = self->mUnk48;
    At<u32>(locC, 0x1C) = 0x0;
    u64 v19 = At<u64>((void*)v18, 0x0);
    u64 v20 = At<u64>((void*)v19, 0x28);
    ((void (*)(u64, void*, u64, void*))v20)(v18, a1, (u64)(u32)a2, (locC + 0x1C));
    u64 v21 = At<u64>(a1, 0x10);
    u32 v22 = At<u32>((void*)v21, 0x0);
    u32 t0 = (u32)(0x3039u + v22 * 0x41C64E6Du);
    u32 t1 = (u32)(0x3039u + t0 * 0x41C64E6Du);
    At<u32>((void*)v21, 0x0) = t1;
    u32 t2 = (u32)(t0 & 0xFFFFFFFu);
    u32 t3 = (u32)(t1 & 0xFFFFFFFu);
    f32 t4 = (f32)(u32)t2;
    f32 t5 = (f32)(u32)t3;
    f32 v23 = At<f32>(G_71013BEF24, 0);
    f32 t6 = t4 * 3.725290298461914e-09f;
    f32 t7 = t5 * 3.725290298461914e-09f;
    f32 v24 = At<f32>(locC, 0x20);
    f32 t8 = -(v24 * t6);
    f32 t9 = __builtin_elementwise_fma(v24, 0.5f, t8);
    f32 v25 = At<f32>(locC, 0x28);
    f32 t10 = v25 + t9;
    f32 v26 = At<f32>(locC, 0x1C);
    f32 t11 = -(v26 * t7);
    f32 t12 = __builtin_elementwise_fma(v26, 0.5f, t11);
    f32 v27 = At<f32>(locC, 0x24);
    f32 t13 = v27 + t12;
    At<f32>(locC, 0x24) = t13;
    At<f32>(locC, 0x28) = t10;
    f32 t14 = t10 * v23;
    f32 r7 = Fn_WrapAngleAA2550(t14);
    At<f32>(locC, 0x28) = r7;
    f32 v28 = At<f32>(locC, 0x24);
    f32 t15 = v28 * v23;
    f32 r8 = Fn_WrapAngleAA2550(t15);
    At<f32>(locC, 0x24) = r8;
    Fn_7100967BAC((locC + 0x14), r8);
    f32 v29 = At<f32>(locC, 0x28);
    Fn_7100967BAC((locC + 0xC), v29);
    f32 v30 = At<f32>(locC, 0x14);
    f32 v31 = At<f32>(locC, 0x18);
    f32 v32 = At<f32>(locC, 0xC);
    f32 v33 = At<f32>(locC, 0x10);
    f32 t16 = v33 * v31;
    f32 t17 = v30 * v33;
    At<f32>(locC, 0x8) = v32;
    At<f32>(locC, 0x0) = t17;
    At<f32>(locC, 0x4) = t16;
    Fn_NormalizeInPlace66BAEC((locC + 0x0));
    f32 v34 = At<f32>(locC, 0x30);
    f32 v35 = At<f32>(locC, 0x34);
    f32 v36 = At<f32>(locC, 0x0);
    f32 v37 = At<f32>(locC, 0x4);
    f32 t18 = v34 * v36;
    f32 v38 = At<f32>(locC, 0x8);
    f32 v39 = At<f32>(locC, 0x38);
    f32 t19 = t18 + v35;
    f32 t20 = v34 * v37;
    f32 t21 = v34 * v38;
    f32 t22 = t20 + v39;
    f32 v40 = At<f32>(locC, 0x3C);
    f32 t23 = t21 + v40;
    f32 v41 = At<f32>(locC, 0x2C);
    At<f32>(a3, 0x0) = t19;
    At<f32>(a3, 0x4) = t22;
    f32 t24 = v36 * v41;
    f32 t25 = v37 * v41;
    At<f32>(a3, 0x8) = t23;
    f32 t26 = v38 * v41;
    At<f32>(a4, 0x0) = t24;
    At<f32>(a4, 0x4) = t25;
    At<f32>(a4, 0x8) = t26;
    return 0x1;
}
