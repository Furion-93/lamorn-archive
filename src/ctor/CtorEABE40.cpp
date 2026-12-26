// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*, f32, f32, f32, f32) __asm__("Fn_7100019F00");
f32 Fn_710015CDAC(u64, u64) __asm__("Fn_710015CDAC");
u64 Fn_7100D56204(u64) __asm__("Fn_7100D56204");
u64 Fn_7100D56214(u64) __asm__("Fn_7100D56214");
void Fn_7100EAC0B0(u64, f32, f32, f32, f32) __asm__("Fn_7100EAC0B0");
Floats4f Fn_7100EAC104(u64, void*, f32, f32, f32, f32) __asm__("Fn_7100EAC104");
Floats4f ConstructAssetRef(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
void AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 CachedAssetRef_HasData(void*) __asm__("_ZN14CachedAssetRef7HasDataEv");
Floats4f UnlockAssetRef85CCF0(void*) __asm__("_Z20UnlockAssetRef85CCF0P8AssetRef");

struct ObjEABE40 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u32 mUnk20;  // 0x20
};

void InitEABE40(ObjEABE40* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7);

// 0x7100EABE40
void InitEABE40(ObjEABE40* self, u64 a1, u64 a2, u64 a3, u64 a4, u8* a5, u8* a6, u64 a7) {
    alignas(8) u8 loc58[0x18];
    alignas(16) u8 loc0[0x58];
    u32 v0 = At<u32>(a5, 0xFC0);
    f32 r0 = Fn_710015CDAC(a1, (u64)v0);
    u64 v1 = At<u64>(a5, 0x38);
    f32 v2 = At<f32>(a6, 0x18);
    u64 v3 = self->mUnk08;
    u8* v4 = At<u8*>(v1, 0);
    u64 v5 = At<u64>(v4, 0x28);
    new (loc0) Result(((Result (*)(u64, u64))v5)(v1, v3));
    Floats4f r2 = ConstructAssetRef(loc58, loc0);
    At<u64>(loc58, 0x10) = 0;
    Fn_7100019F00(loc0, r2.f0, r2.f1, r2.f2, r2.f3);
    AssetRef_Lock(loc58);
    u64 r5 = CachedAssetRef_HasData(loc58);
    f32 m2;
    f32 m3;
    if ((((u32)r5 >> 0) & 1) == 0) {
        f32 t0 = r0 * v2;
        m2 = t0;
        m3 = t0;
    } else {
        u64 v6 = At<u64>(loc58, 0x10);
        u64 r6 = Fn_7100D56204(v6);
        u32 v7 = self->mUnk20;
        u32 t1 = v7 == 0 ? 0 : (u32)r6 / v7;
        f32 v8 = At<f32>(a6, 0x18);
        u64 v9 = At<u64>(loc58, 0x10);
        f32 t2 = (f32)(u32)t1;
        f32 t3 = v8 * t2;
        u64 r7 = Fn_7100D56214(v9);
        f32 t4 = (f32)(u32)r7;
        f32 v10 = At<f32>(a6, 0x18);
        f32 t5 = v10 * t4;
        m2 = t3;
        m3 = t5;
    }
    At<u64>(loc58, 0x10) = 0;
    Floats4f r8 = UnlockAssetRef85CCF0(loc58);
    f32 m21;
    f32 m19;
    f32 m20;
    if ((((u32)a4 >> 0) & 1) != 0) {
        m21 = m2;
        m19 = r8.f2;
        m20 = r8.f3;
    } else {
        f32 m9;
        f32 m7;
        u32 m10;
        if ((((u32)a3 >> 0) & 1) == 0) {
            f32 v11 = At<f32>(a6, 0x1C);
            m9 = m2;
            m7 = v11;
            m10 = 0;
        } else {
            f32 v12 = At<f32>(a6, 0x1C);
            f32 v13 = At<f32>(kBudget, 0);
            f32 t6 = m2 * v13;
            f32 t7 = t6 + 0.5f;
            f32 t8 = __builtin_floorf(t7);
            f32 t9 = m2 - t8;
            f32 t10 = t8 + v12;
            At<f32>(a6, 0x1C) = t10;
            m9 = t9;
            m7 = t10;
            m10 = 2;
        }
        u32 v14 = At<u32>(a5, 0xFC0);
        u32 t11 = (u32)a2 & 1;
        f32 t12 = m9 + m7;
        u32 t13 = m10 | t11;
        f32 v15 = At<f32>(a6, 0x20);
        u32 t14 = t13 | (v14 << 3);
        u8* t15 = (u8*)((u64)((u64)a1 + ((u64)(s32)t14 << 4)));
        f32 v16 = At<f32>(t15, 0xA4);
        f32 v17 = At<f32>(t15, 0xA8);
        f32 t16 = v15 + v17;
        f32 t17 = v15 + v16;
        f32 t18 = t17 - t16;
        f32 t19 = __builtin_elementwise_fma(t18, 0.5f, t16);
        f32 t20 = __builtin_elementwise_fma(-m3, 0.5f, t19);
        f32 v18 = At<f32>(a6, 0x8);
        f32 t21 = v18 - m7;
        f32 t22 = (t21 >= 0.0f) ? m7 : v18;
        At<f32>(a6, 0x8) = t22;
        f32 v19 = At<f32>(a6, 0x10);
        f32 t23 = v19 - t12;
        f32 t24 = (t23 >= 0.0f) ? v19 : t12;
        At<f32>(a6, 0x10) = t24;
        u32 v20 = At<u8>(a5, 0x100);
        f32 m11;
        f32 m12;
        f32 m13;
        if (((v20 >> 7) & 1) != 0) {
            f32 t25 = m3 + t20;
            m11 = t24;
            m12 = t23;
            m13 = t25;
        } else {
            f32 v21 = At<f32>(a6, 0xC);
            f32 t26 = m3 + t20;
            f32 t27 = v21 - t20;
            f32 t28 = (t27 >= 0.0f) ? t20 : v21;
            At<f32>(a6, 0xC) = t28;
            f32 v22 = At<f32>(a6, 0x14);
            f32 t29 = v22 - t26;
            f32 t30 = (t29 >= 0.0f) ? v22 : t26;
            At<f32>(a6, 0x14) = t30;
            m11 = t30;
            m12 = t29;
            m13 = t26;
        }
        Fn_7100EAC0B0(a7, m11, m12, t16, v16);
        u32 v23 = self->mUnk20;
        u32 v24 = At<u32>(a6, 0x5C);
        u32 v25 = At<u32>(a6, 0x60);
        Floats4f r10 = ConstructAssetRef(loc0, loc58);
        u64 v26 = At<u64>(loc58, 0x10);
        At<f32>(loc0, 0x18) = m7;
        At<f32>(loc0, 0x1C) = t20;
        At<u32>(loc0, 0x20) = 0;
        At<f32>(loc0, 0x24) = m7;
        At<f32>(loc0, 0x28) = m13;
        At<u32>(loc0, 0x2C) = 0;
        At<f32>(loc0, 0x30) = t12;
        At<f32>(loc0, 0x34) = t20;
        At<u32>(loc0, 0x38) = 0;
        At<f32>(loc0, 0x3C) = t12;
        At<f32>(loc0, 0x40) = m13;
        At<u32>(loc0, 0x44) = 0;
        At<u32>(loc0, 0x48) = v23;
        At<u32>(loc0, 0x4C) = v24;
        At<u32>(loc0, 0x50) = v25;
        At<u64>(loc0, 0x10) = v26;
        Floats4f r11 = Fn_7100EAC104(a7, loc0, r10.f0, r10.f1, r10.f2, r10.f3);
        Floats4f r12 = Fn_7100019F00(loc0, r11.f0, r11.f1, r11.f2, r11.f3);
        u32 v27 = At<u32>(a6, 0x60);
        u32 t31 = v27 + 1;
        At<u32>(a6, 0x60) = t31;
        m21 = m9;
        m19 = r12.f2;
        m20 = r12.f3;
    }
    f32 v28 = At<f32>(a6, 0);
    At<u8>(a6, 0x5A) = 0;
    f32 v29 = At<f32>(a6, 0x1C);
    f32 t32 = m21 + v28;
    f32 t33 = v29 + t32;
    At<f32>(a6, 0x1C) = t33;
    Fn_7100019F00(loc58, t33, v29, m19, m20);
}
