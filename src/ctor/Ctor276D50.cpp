// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101823D28 __asm__("g_7101823D28");
Floats3f Fn_EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Fn_Get69F04(void*, u64, void*) __asm__("_Z8Get69F04P8Obj69F04mmf");
u64 Fn_ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj276D50 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u8 mUnkA8;  // 0xA8
};

void Fn_7100276D50(Obj276D50* self, u64 a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_7100276D50");

// 0x7100276D50
void Fn_7100276D50(Obj276D50* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    alignas(8) u8 loc28[0x28];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 v1 = (u32)self->mUnkA8;
    if (!((t0 == 0xD8u) ? v1 == 0x0u : 1)) {
        u32 v2 = self->mUnkA0;
        if (!(((v2 >> 31) & 1) != 0)) {
            u64 v3 = self->mUnk30;
            u32 v4 = At<u32>((void*)v3, 0x18);
            if (!((s32)v4 <= (s32)v2)) {
                u64 v5 = At<u64>((void*)v3, 0x20);
                if (!(v5 == 0)) {
                    u64 t1 = (u64)(v5 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x98u);
                    u32 v6 = (u32)At<u8>((void*)t1, 0x91);
                    if (v6 != 0) {
                        u64 t2 = (u64)(v5 + (u64)(u64)(u32)v2 * (u64)(u64)(u32)0x98u);  // warm 1
                        u64 t3 = (u64)(t2 + 0x18ull);  // warm 1
                        Floats3f r0 = Fn_EvaluateCurveAt(t3, 0x0, f0, f1, f2);  // warm 1
                        u64 t4 = (u64)(t2 + 0x48ull);  // warm 1
                        f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32))Fn_EvaluateCurveAt)(t4, 0x0, f0, r0.f1, r0.f2);  // warm 1
                        At<f32>(loc28, 0x0) = r0.f0;  // warm 1
                        At<f32>(loc28, 0x4) = r1;  // warm 1
                        Fn_Get69F04(self, a1, (loc28 + 0x0));  // warm 1
                    } else {
                        u32 v7 = self->mUnk90;
                        if (!(v7 == 0)) {
                            f64 t5 = (f64)f0;
                            u64 v8 = self->mUnk98;
                            u64 v9 = G_7101823D28;
                            f64 t6 = 0.0 - t5;
                            f64 t7 = (t6 >= 0.0) ? 0.0 : t5;
                            f64 t8 = t7 + -1.0;
                            f64 t9 = (t8 >= 0.0) ? 1.0 : t7;
                            u64 l2 = v8;
                            for (;;) {
                                u32 v10 = At<u32>((void*)l2, 0x0);
                                u64 r3 = Fn_ResolveTargetDF31EC16(a1, (u64)v10);
                                if (!(r3 == 0)) {
                                    u32 v11 = (u32)At<u16>((void*)r3, 0x14);
                                    u64 t10 = (u64)(r3 + (u64)v11);
                                    u32 v12 = (u32)(s16)At<u16>((void*)t10, 0x1E);
                                    if (!((s32)v12 < (s32)0x1u)) {
                                        u64 v13 = At<u64>((void*)t10, 0x28);
                                        u64 v14 = At<u64>((void*)v13, 0x0);
                                        if (!(v14 == 0)) {
                                            u32 v15 = At<u32>((void*)v14, 0x18);
                                            u64 t11 = (u64)((u64)v15 & 0xFull);
                                            u64 t12 = (u64)&((u64*)(v9))[t11];
                                            u64 v16 = At<u64>((void*)t12, 0x0);
                                            u64 v17 = At<u64>((void*)v16, 0x0);
                                            u64 v18 = At<u64>((void*)v17, 0x8);
                                            u64 r4 = ((u64 (*)(u64, u64, u64))v18)(v16, v14, 0x1);
                                            if (!(r4 == 0)) {
                                                u64 v19 = At<u64>((void*)r4, 0x0);
                                                u64 v20 = At<u64>((void*)v19, 0xC8);
                                                ((u64 (*)(u64, u64, f64))v20)(r4, r3, t9);
                                            }
                                        }
                                    }
                                }
                                u64 v21 = self->mUnk98;
                                u64 v22 = (u64)(s32)self->mUnk90;
                                u64 t13 = (u64)&((f32*)(v21))[v22];
                                if ((u64)((u64)l2 + 0x4) != t13) {
                                    u64 nl2 = (u64)((u64)l2 + 0x4);
                                    l2 = nl2;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
