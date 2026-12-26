// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u64 G_7101823D28 __asm__("g_7101823D28");
Floats3f EvaluateCurveAt(u64, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 Get69F04(void*, u64, void*) __asm__("_Z8Get69F04P8Obj69F04mmf");
u64 ResolveTargetDF31EC16(u64, u64) __asm__("_Z21ResolveTargetDF31EC16P11ObjectTablej");

struct Obj276D50 {
    u8 mPad00[0x1C];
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
    u32 v0 = self->mUnk1C;
    u32 v1 = self->mUnkA8;
    if ((v0 & 0xF8u) == 0xD8u && v1 != 0) {
        u32 v2 = self->mUnkA0;
        if (!(((v2 >> 31) & 1) != 0)) {
            u64 v3 = self->mUnk30;
            u32 v4 = At<u32>(v3, 0x18);
            if (!((s32)v4 <= (s32)v2)) {
                u64 v5 = At<u64>(v3, 0x20);
                if (v5 != 0) {
                    u64 t1 = v5 + (u64)(u32)v2 * (u64)(u32)0x98u;
                    if (At<u8>(t1, 0x91) != 0) {
                        u64 t2 = v5 + (u64)(u32)v2 * (u64)(u32)0x98u;  // warm 1
                        Floats3f r0 = EvaluateCurveAt(t2 + 0x18ull, 0, f0, f1, f2);  // warm 1
                        u64 t4 = t2 + 0x48ull;  // warm 1
                        f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32))EvaluateCurveAt)(t4, 0, f0, r0.f1, r0.f2);  // warm 1
                        At<f32>(loc28, 0) = r0.f0;  // warm 1
                        At<f32>(loc28, 0x4) = r1;  // warm 1
                        Get69F04(self, a1, loc28);  // warm 1
                    } else {
                        if (self->mUnk90 != 0) {
                            f64 t5 = (f64)f0;
                            u64 v8 = self->mUnk98;
                            u64 v9 = G_7101823D28;
                            f64 t7 = ((0.0 - t5) >= 0.0) ? 0.0 : t5;
                            f64 t9 = ((t7 + -1.0) >= 0.0) ? 1.0 : t7;
                            u64 l2 = v8;
                            for (;;) {
                                u64 r3 = ResolveTargetDF31EC16(a1, (u64)At<u32>(l2, 0));
                                if (r3 != 0) {
                                    u64 t10 = r3 + (u64)At<u16>(r3, 0x14);
                                    u32 v12 = (u32)(s16)At<u16>(t10, 0x1E);
                                    if (!((s32)v12 < (s32)1)) {
                                        u64 v13 = At<u64>(t10, 0x28);
                                        u64 v14 = At<u64>(v13, 0);
                                        if (v14 != 0) {
                                            u64 t12 = (u64)&((u64*)(v9))[((u64)At<u32>(v14, 0x18) & 0xFull)];
                                            u64 v16 = At<u64>(t12, 0);
                                            u64 v17 = At<u64>(v16, 0);
                                            u64 r4 = ((u64 (*)(u64, u64, u64))At<u64>(v17, 0x8))(v16, v14, 1);
                                            if (r4 != 0) {
                                                u64 v20 = At<u64>(At<u64>(r4, 0), 0xC8);
                                                ((u64 (*)(u64, u64, f64))v20)(r4, r3, t9);
                                            }
                                        }
                                    }
                                }
                                u64 v21 = self->mUnk98;
                                u64 v22 = (u64)(s32)self->mUnk90;
                                u64 t13 = (u64)&((f32*)(v21))[v22];
                                if ((u64)((u64)l2 + 0x4) != t13) {
                                    l2 = (u64)l2 + 0x4;
                                    continue;
                                }
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
}
