// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
u64 Fn_71004B9A70(void*, u64) __asm__("Fn_71004B9A70");
f32 Fn_AngleBetween2D(void*, void*, f32, f32, f32, f32, f32) __asm__("_Z14AngleBetween2DRK5Vec2fS1_");
u64 Fn_HandleOwner4760C0_ResolveLink(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN17HandleOwner4760C011ResolveLinkEP11EntityWorld");
Result Fn_LookAt12CDEC(void*, void*, void*, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn_SetAttachTransform216650(u64, u64, void*, u64, u32, u64, f32, f32, f32, f32) __asm__("_Z24SetAttachTransform216650P16Attachment216650P11World216650PK9Mtx216650jj13OptF32_216650");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjBFF2CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x80];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x33C];
    u64 mUnk3E8;  // 0x3E8
    u8 mPad3F0[0xC];
    u8 mUnk3FC;  // 0x3FC
};

u64 Fn_7100BFF2CC(ObjBFF2CC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100BFF2CC");

// 0x7100BFF2CC
u64 Fn_7100BFF2CC(ObjBFF2CC* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(4) u8 loc4[0xBC];
    u64 v0 = self->mUnk3E8;
    At<u64>(self, 0x3F0) = 0x0;
    u64 m101;
    if (v0 != 0) {
        u64 r0 = Fn_HandleOwner4760C0_ResolveLink(self, a1, f0, f1, f2, f3, f4, f5, f6, f7);
        u64 m85;
        if (r0 == 0) {
            m85 = r0;
        } else {
            u64 v1 = self->mUnk3E8;
            u32 v2 = At<u32>((void*)v1, 0x0);
            u64 m49;
            u64 m67;
            if (!(v2 != 0x4u)) {
                m49 = r0;
                goto tail0;
            }
            {
                u64 m15;
                u64 m32;
                if (v2 == 0x3u) {
                    u64 r1 = Fn_71004B9A70(self, a1);
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        m49 = r1;
                        goto tail0;
                    } else {
                        m15 = r1;
                        goto tail1;
                    }
                }
                {
                    if (!(v2 != 0x2u)) {
                        u64 v3 = self->mUnk20;
                        At<u32>(loc4, 0x4) = 0x0;
                        u64 v4 = At<u64>((void*)r0, 0x20);
                        u64 v5 = At<u64>((void*)v3, 0x38);
                        u64 v6 = At<u64>((void*)v4, 0x38);
                        f32 v7 = At<f32>((void*)v5, 0x3C);
                        f32 v8 = At<f32>((void*)v5, 0x44);
                        f32 v9 = At<f32>((void*)v6, 0x44);
                        f32 v10 = At<f32>((void*)v6, 0x3C);
                        f32 t0 = v7 - v10;
                        At<f32>(loc4, 0x0) = t0;
                        f32 t1 = v8 - v9;
                        At<f32>(loc4, 0x8) = t1;
                        Floats3f r2 = Fn_SafeNormalized((loc4 + 0x0));
                        u64 xj2_0 = JUNK_X(0);
                        f32 v11 = At<f32>((void*)v1, 0x4);
                        f32 v12 = At<f32>((void*)v6, 0x40);
                        f32 t2 = r2.f0 * v11;
                        f32 t3 = r2.f1 * v11;
                        f32 t4 = r2.f2 * v11;
                        f32 t5 = v10 + t2;
                        f32 t6 = t3 + v12;
                        f32 v13 = At<f32>((void*)v5, 0x40);
                        f32 t7 = v9 + t4;
                        At<f32>(loc4, 0x30) = t5;
                        At<f32>(loc4, 0x34) = t6;
                        f32 t8 = t5 - v7;
                        f32 t9 = t6 - v13;
                        At<f32>(loc4, 0x38) = t7;
                        f32 t10 = t7 - v8;
                        f32 t11 = t9 * t9;
                        f32 t12 = __builtin_elementwise_fma(t8, t8, t11);
                        f32 t13 = __builtin_elementwise_fma(t10, t10, t12);
                        if (!(t13 <= 0.25f)) {
                            m15 = xj2_0;
                            goto tail1;
                        } else {
                            f32 v14 = At<f32>((void*)v6, 0x8);
                            f32 v15 = At<f32>((void*)v6, 0x28);
                            At<f32>(loc4, 0x0) = r2.f0;
                            At<f32>(loc4, 0x4) = r2.f2;
                            At<f32>(loc4, 0x84) = v14;
                            At<f32>(loc4, 0x88) = v15;
                            f32 r3 = Fn_AngleBetween2D((loc4 + 0x0), (loc4 + 0x84), v14, v15, t8, v13, t12);
                            u64 v16 = At<u64>((void*)r0, 0x20);
                            u64 v17 = At<u64>((void*)v16, 0x38);
                            f32 v18 = At<f32>((void*)v17, 0x0);
                            f32 v19 = At<f32>((void*)v17, 0x20);
                            [[gnu::nodebug]] f32 t14 = -(v19 * r2.f2);
                            f32 t15 = __builtin_elementwise_fma(-(r2.f0), v18, t14);
                            f32 t16 = (t15 >= 0.0f) ? 1.0f : -1.0f;
                            f32 t17 = r3 * t16;
                            f32 v20 = At<f32>(G_71013BE74C, 0);
                            u64 v21 = self->mUnk20;
                            f32 t18 = t17 * v20;
                            At<f32>(self, 0x3F0) = t18;
                            u64 v22 = At<u64>((void*)v21, 0x38);
                            Fn_memcpy((loc4 + 0x0), v22, 0x2C);
                            f32 v23 = At<f32>((void*)v6, 0x3C);
                            f32 v24 = At<f32>((void*)v6, 0x40);
                            At<f32>(loc4, 0x1C) = v24;
                            At<f32>(loc4, 0xC) = v23;
                            f32 v25 = At<f32>((void*)v6, 0x44);
                            At<f32>(loc4, 0x2C) = v25;
                            f32 v26 = At<f32>(G_71013BEE0C, 0);
                            u64 r5 = Fn_Vec3NearlyEqual((loc4 + 0x30), (u8*)v6 + 0x3C, v26);
                            if (!((((u32)r5 >> 0) & 1) != 0)) {
                                new ((loc4 + 0x0)) Result(Fn_LookAt12CDEC((loc4 + 0x30), (u8*)v6 + 0x3C, G_71013BFA88, 1.9073486328125e-06f));
                            }
                            u32 v27 = self->mUnkA8;
                            u64 t19 = (u64)((u64)v27 & 0x1FFFFull);
                            u64 t20 = (u64)((u64)a1 + (t19 << 4));
                            u64 t21 = (u64)((u8*)t20) + 0x570160ull;
                            u64 v28 = At<u64>((void*)t21, 0x0);
                            u64 v29 = At<u64>((void*)v28, 0x0);
                            u64 v30 = At<u64>((void*)v29, 0x10);
                            Floats4f r7 = ((Floats4f (*)(u64))v30)(v28);
                            u64 r8 = Fn_SetAttachTransform216650(v28, a1, (loc4 + 0x0), 0x1, 0x0, 0x0, r7.f0, r7.f1, r7.f2, r7.f3);
                            m49 = r8;
                            goto tail0;
                        }
                    }
                    m32 = r0;
                    goto tail2;
                }
                tail1:;
                {
                    self->mUnk3E8 = 0x0;
                    m32 = m15;
                }
                tail2:;
                m67 = m32;
                goto tail3;
            }
            tail0:;
            {
                self->mUnk3FC = 0x0;
                m67 = m49;
            }
            tail3:;
            m85 = m67;
        }
        m101 = m85;
    } else {
        m101 = (u64)(u64)self;
    }
    return m101;
}
