// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_7101259C14(void*, u64, void*) __asm__("Fn_7101259C14");
Result Fn_7101259E7C(void*, u64, void*) __asm__("Fn_7101259E7C");
Result Fn_710125A100(u64, void*) __asm__("Fn_710125A100");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Result Fn_Init125A14C(void*, u64, void*) __asm__("_Z11Init125A14CP10Obj125A14CmPh");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1259868 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x194];
    u32 mUnk1AC;  // 0x1AC
    f32 mUnk1B0;  // 0x1B0
    f32 mUnk1B4;  // 0x1B4
    f32 mUnk1B8;  // 0x1B8
    f32 mUnk1BC;  // 0x1BC
};

struct Ret1259868 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
};

Ret1259868 Init1259868(Obj1259868* self, u64 a1, u8* a2, u8* a3);

// 0x7101259868
Ret1259868 Init1259868(Obj1259868* self, u64 a1, u8* a2, u8* a3) {
    alignas(4) u8 loc1C[0x34];
    alignas(8) u8 loc10[0xC];
    alignas(4) u8 loc4[0xC];
    alignas(4) u8 loc0[0x4];
    Ret1259868 ret;
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x68);
    u32 r0 = ((u32 (*)(void*))v1)(a2);
    u64 m5;
    if ((u32)((u32)r0 + 0x1u) == 0) {
        m5 = 0x0;
    } else {
        u32 t0 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v2 = At<u64>((void*)t2, 0x0);
        u64 m3;
        if (v2 == 0) {
            m3 = 0x0;
        } else {
            u32 v3 = At<u32>((void*)v2, 0x18);
            u64 m1;
            if (v3 != (u32)r0) {
                m1 = 0x0;
            } else {
                u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                u32 t3 = (u32)(v4 & 0x6u);
                u64 m0;
                if (t3 != 0x2u) {
                    m0 = 0x0;
                } else {
                    m0 = v2;
                }
                m1 = m0;
            }
            m3 = m1;
        }
        m5 = m3;
    }
    u32 v5 = self->mUnk1AC;
    if (v5 != 0) {
        if (v5 == 0x1u) {
            new (&ret) Result(Fn_7101259C14(self, a1, a3));
            return ret;
        } else {
            if (v5 != 0x2u) {
                Fn_memcpy(&ret, (u64)(u64)G_71013C0168, 0x30);
                return ret;
            } else {
                u32 v6 = At<u32>(a3, 0x0);
                f32 m22;
                f32 m23;
                f32 m21;
                f32 m16;
                f32 m17;
                f32 m15;
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
                if (!ent0) {
                    m16 = 0.0f;
                    m17 = 0.0f;
                    m15 = 0.0f;
                } else {
                    f32 m11;
                    f32 m12;
                    f32 m10;
                    f32 m7;
                    f32 m8;
                    f32 m6;
                    u64 v7 = (u64)ent0;
                    u64 v10 = At<u64>((void*)v7, 0x20);
                    f32 v11 = self->mUnk1B4;
                    u64 v12 = At<u64>((void*)v10, 0x38);
                    f32 v13 = At<f32>((void*)v12, 0x3C);
                    f32 v14 = At<f32>((void*)v12, 0x40);
                    f32 t8 = v13 + v11;
                    f32 v15 = self->mUnk1B8;
                    f32 v16 = self->mUnk1BC;
                    f32 t9 = v14 + v15;
                    f32 v17 = At<f32>((void*)v12, 0x44);
                    f32 t10 = v17 + v16;
                    m7 = t8;
                    m8 = t9;
                    m6 = t10;
                    m11 = m7;
                    m12 = m8;
                    m10 = m6;
                    m16 = m11;
                    m17 = m12;
                    m15 = m10;
                }
                m22 = m16;
                m23 = m17;
                m21 = m15;
                if (m5 == 0) {
                    new ((loc1C + 0x4)) Result(Fn_7101259C14(self, a1, a3));  // warm 10
                } else {
                    u64 v18 = At<u64>((void*)m5, 0x38);
                    Fn_memcpy((loc1C + 0x4), v18, 0x30);
                }
                f32 v19 = self->mUnk1B0;
                f32 v20 = At<f32>(loc1C, 0xC);
                f32 v21 = At<f32>(loc1C, 0x10);
                f32 t11 = 1.0f - v19;
                f32 t12 = v21 * v19;
                f32 v22 = At<f32>(loc1C, 0x1C);
                f32 v23 = At<f32>(loc1C, 0x20);
                f32 t13 = v23 * v19;
                f32 t14 = __builtin_elementwise_fma(m22, t11, t12);
                f32 t15 = __builtin_elementwise_fma(m23, t11, t13);
                At<f32>(loc10, 0x0) = v20;
                At<f32>(loc10, 0x4) = v22;
                f32 v24 = At<f32>(loc1C, 0x2C);
                f32 v25 = At<f32>(loc1C, 0x30);
                f32 t16 = v25 * v19;
                f32 t17 = __builtin_elementwise_fma(m21, t11, t16);
                At<f32>(loc10, 0x8) = v24;
                At<f32>(loc0, 0x0) = t17;
                f32 r5 = Fn_AngleBetween((u8*)self + 0x1C0, (loc10 + 0x0));
                f32 v26 = At<f32>(loc1C, 0xC);
                f32 t18 = v19 * r5;
                f32 v27 = At<f32>(loc1C, 0x1C);
                f32 v28 = At<f32>(loc1C, 0x2C);
                At<f32>(loc1C, 0x0) = t18;
                At<f32>(loc4, 0x0) = v26;
                At<f32>(loc4, 0x4) = v27;
                At<f32>(loc4, 0x8) = v28;
                Floats3f r6 = Fn_RotateToward26FD54((u8*)self + 0x1C0, (loc4 + 0x0), (loc1C + 0x0));
                At<f32>(loc10, 0x0) = r6.f0;
                At<f32>(loc10, 0x4) = r6.f1;
                At<f32>(loc10, 0x8) = r6.f2;
                Floats3f r7 = Fn_SafeNormalized((loc10 + 0x0));
                f32 t19 = r7.f1 * -0.0f;
                f32 t20 = r7.f2 * -0.0f;
                f32 t21 = __builtin_elementwise_fma(r7.f0, 0.0f, t20);
                f32 t22 = __builtin_elementwise_fma(r7.f1, 0.0f, -r7.f0);
                At<f32>(loc10, 0x8) = t22;
                f32 t23 = r7.f2 + t19;
                At<f32>(loc10, 0x0) = t23;
                At<f32>(loc10, 0x4) = t21;
                Floats3f r8 = Fn_SafeNormalized((loc10 + 0x0));
                f32 t24 = -(r8.f1 * r7.f2);
                f32 t25 = __builtin_elementwise_fma(r7.f1, r8.f2, t24);
                f32 t26 = -(r8.f2 * r7.f0);
                f32 t27 = __builtin_elementwise_fma(r7.f2, r8.f0, t26);
                [[gnu::nodebug]] f32 t28 = -(r8.f0 * r7.f1);
                At<f32>(loc10, 0x0) = t25;
                At<f32>(loc10, 0x4) = t27;
                [[gnu::nodebug]] f32 t29 = __builtin_elementwise_fma(r7.f0, r8.f1, t28);
                At<f32>(loc10, 0x8) = t29;
                Floats3f r9 = Fn_SafeNormalized((loc10 + 0x0));
                ret.mUnk00 = r8.f0;
                ret.mUnk04 = r9.f0;
                f32 v29 = At<f32>(loc0, 0x0);
                ret.mUnk08 = r7.f0;
                ret.mUnk0C = t14;
                ret.mUnk10 = r8.f1;
                ret.mUnk14 = r9.f1;
                ret.mUnk18 = r7.f1;
                ret.mUnk1C = t15;
                ret.mUnk20 = r8.f2;
                ret.mUnk24 = r9.f2;
                ret.mUnk28 = r7.f2;
                ret.mUnk2C = v29;
                return ret;
            }
        }
    } else {
        if (m5 == 0) {
            u64 v30 = self->mUnk10;
            u32 v31 = At<u32>((void*)v30, 0xEC);
            if (v31 == 0x3u) {
                new (&ret) Result(Fn_710125A100(a1, a3));
                return ret;
            } else {
                if (v31 == 0x2u) {
                    new (&ret) Result(Fn_7101259E7C(self, a1, a3));
                    return ret;
                } else {
                    if (v31 != 0x1u) {
                        new (&ret) Result(Fn_Init125A14C(self, a1, a3));
                        return ret;
                    } else {
                        new (&ret) Result(Fn_7101259C14(self, a1, a3));
                        return ret;
                    }
                }
            }
        } else {
            u64 v32 = At<u64>((void*)m5, 0x38);
            Fn_memcpy(&ret, v32, 0x30);
            return ret;
        }
    }
}
