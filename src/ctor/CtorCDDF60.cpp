// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
u64 Fn_71000F4770(void*, u64, u64) __asm__("Fn_71000F4770");
void Fn_710017487C(u64, void*, void*, u64) __asm__("Fn_710017487C") NOCAPTURE;
Floats4f Fn_71001EDDCC(void*, void*, void*, f32) __asm__("Fn_71001EDDCC") NOCAPTURE;
void SetRotation(u64, void*) __asm__("Fn_71005F8DEC") NOCAPTURE;
Floats4f Fn_Normalized2856D8(void*, f32, f32, f32, f32, f32,
                             f32) __asm__("_Z16Normalized2856D8RK10Quat2856D8") NOCAPTURE;
Result Fn_Owner2F3A74_GetValue(u64) __asm__("_ZN11Owner2F3A748GetValueEv") NOCAPTURE;
Result Fn_Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv") NOCAPTURE;
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_") NOCAPTURE;
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3") NOCAPTURE;

struct ObjCDDF60 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x424];
    u32 mUnk44C;  // 0x44C
    u8 mPad450[0x18];
    u32 mUnk468;  // 0x468
    u8 mPad46C[0xC];
    u32 mUnk478;  // 0x478
    u8 mPad47C[0x8];
    u8 mUnk484;  // 0x484
};

void Fn_7100CDDF60(ObjCDDF60* self, u8* a1, f32 f0) __asm__("Fn_7100CDDF60");

// 0x7100CDDF60
void Fn_7100CDDF60(ObjCDDF60* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x78];
    u32 v0 = self->mUnk484;
    if (v0 != 0) {
        u32 v1 = self->mUnk44C;
        u64 t0 = (u64)v1 & 0x1FFFFull;
        u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
        u64 v2 = At<u64>(t2, 0);
        u8* v3 = At<u8*>(v2, 0);
        u64 v4 = At<u64>(v3, 0x10);
        ((void (*)(u64))v4)(v2);
        new (loc8 + 0x68) Result(Fn_Owner2F3A74_GetValue(v2));
        u32 v5 = self->mUnk478;
        if (v5 != 1) {
            u32 v6 = self->mUnk468;
            if (!((u32)(v6 + 1) == 0)) {
                u64 t3 = (u64)v6 & 0x1FFFFull;
                u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
                u8* v7 = At<u8*>(t5, 0);
                if (v7 != 0) {
                    u32 v8 = At<u32>(v7, 0x18);
                    if (v8 == v6) {
                        u32 v9 = At<u8>(v7, 0x1C);
                        u32 t6 = v9 & 6;
                        if (t6 == 2) {
                            u8* v10 = At<u8*>(v7, 0x20);
                            if (v10 != 0) {
                                u8* v11 = At<u8*>(v10, 0x38);
                                u32 v12 = At<u8>(loc8, 0x74);
                                u64 v13 = At<u64>(v11, 0x3C);
                                u32 v14 = At<u32>(v11, 0x44);
                                At<u64>(loc8, 0x68) = v13;
                                At<u32>(loc8, 0x70) = v14;
                                if (v12 == 0) {
                                    At<u8>(loc8, 0x74) = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        u32 v15 = At<u8>(loc8, 0x74);
        if (v15 != 0) {
            u64 v16 = self->mUnk20;
            u64 r2 = Fn_71000F4770(a1, v16, 0xFFFFFFFF);
            if (r2 != 0) {
                u8* v17 = At<u8*>(v16, 0x38);
                f32 v18 = At<f32>(loc8, 0x68);
                At<u32>(loc8, 0x14) = 0;
                f32 v19 = At<f32>(loc8, 0x70);
                f32 v20 = At<f32>(v17, 0x3C);
                f32 v21 = At<f32>(v17, 0x44);
                f32 t7 = v18 - v20;
                At<f32>(loc8, 0x10) = t7;
                f32 t8 = v19 - v21;
                At<f32>(loc8, 0x18) = t8;
                Floats3f r3 = Fn_SafeNormalized(loc8 + 0x10);
                At<f32>(loc8, 0x64) = r3.f2;
                f32 v22 = At<f32>(v17, 0x28);
                At<f32>(loc8, 0x5C) = r3.f0;
                At<f32>(loc8, 0x60) = r3.f1;
                f32 v23 = At<f32>(v17, 0x8);
                f32 v24 = At<f32>(v17, 0x18);
                At<f32>(loc8, 0x58) = v22;
                At<f32>(loc8, 0x50) = v23;
                At<f32>(loc8, 0x54) = v24;
                f32 v25 = G_71013BEF24;
                f32 t9 = f0 * 90.0f;
                [[gnu::nodebug]] f32 t10 = t9 * v25;
                At<f32>(loc8, 0x10) = t10;
                Floats4f r4 = Fn_71001EDDCC(loc8 + 0x50, loc8 + 0x5C, loc8 + 0x10, t9);
                new (loc8 + 0x10) Result(Fn_Pose1B7C1C_GetMatrix(r2));
                f32 v26 = At<f32>(loc8, 0x10);
                f32 v27 = At<f32>(loc8, 0x14);
                f32 v28 = At<f32>(loc8, 0x20);
                f32 t11 = r4.f2 * v28;
                f32 v29 = At<f32>(loc8, 0x18);
                f32 t12 = __builtin_elementwise_fma(v26, r4.f1, t11);
                f32 v30 = At<f32>(loc8, 0x38);
                f32 v31 = At<f32>(loc8, 0x24);
                f32 v32 = At<f32>(loc8, 0x28);
                [[gnu::nodebug]] f32 t13 = r4.f2 * v31;
                f32 t14 = r4.f2 * v32;
                f32 t15 = __builtin_elementwise_fma(v29, r4.f1, t14);
                f32 t16 = __builtin_elementwise_fma(v27, r4.f1, t13);
                f32 v33 = At<f32>(loc8, 0x30);
                f32 v34 = At<f32>(loc8, 0x34);
                f32 t17 = __builtin_elementwise_fma(v34, r4.f3, t16);
                f32 t18 = __builtin_elementwise_fma(v33, r4.f3, t12);
                At<f32>(loc8, 0x40) = r4.f0;
                At<f32>(loc8, 0x44) = t18;
                f32 t19 = __builtin_elementwise_fma(v30, r4.f3, t15);
                At<f32>(loc8, 0x48) = t17;
                At<f32>(loc8, 0x4C) = t19;
                Floats4f r6 = Fn_QuatMul((u8*)r2 + 0x40, loc8 + 0x40);
                At<f32>(loc8, 0) = r6.f0;
                At<f32>(loc8, 0x4) = r6.f1;
                At<f32>(loc8, 0x8) = r6.f2;
                At<f32>(loc8, 0xC) = r6.f3;
                Floats4f r7 = Fn_Normalized2856D8(loc8, r6.f0, r6.f1, r6.f2, r6.f3, 0.0f, 0.0f);
                u64 v35 = self->mUnk20;
                At<f32>(loc8, 0x10) = r7.f0;
                At<f32>(loc8, 0x14) = r7.f1;
                At<f32>(loc8, 0x18) = r7.f2;
                At<f32>(loc8, 0x1C) = r7.f3;
                SetRotation(v35, loc8 + 0x10);
                f64 v36 = At<f64>(r2, 0x28);
                f64 v37 = At<f64>(r2, 0x30);
                f64 v38 = At<f64>(r2, 0x120);
                f64 v39 = At<f64>(r2, 0x128);
                f64 v40 = At<f64>(r2, 0x38);
                f64 v41 = At<f64>(r2, 0x130);
                f64 t20 = v37 - v39;
                f64 t21 = v36 - v38;
                f64 t22 = v40 - v41;
                f32 t23 = (f32)t20;
                f32 t24 = (f32)t21;
                At<f32>(loc8, 0) = t24;
                At<f32>(loc8, 0x4) = t23;
                f32 t25 = (f32)t22;
                At<f32>(loc8, 0x8) = t25;
                Fn_710017487C(r2, loc8, loc8 + 0x10, 1);
            }
        }
    }
}
