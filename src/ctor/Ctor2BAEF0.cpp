// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE4DC[] __asm__("g_71013BE4DC") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE600[] __asm__("g_71013BE600") __attribute__((aligned(8)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC00[] __asm__("g_71013BEC00") __attribute__((aligned(8)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEE78[] __asm__("g_71013BEE78") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710189B000[] __asm__("g_710189B000");
extern u8 G_710189B378[] __asm__("g_710189B378") __attribute__((aligned(8)));
u64 Fn_710019FB2C(u64, u64, void*, void*, void*, u32, u32, f32) __asm__("Fn_710019FB2C");
Floats3f Fn_71002BD630(u64, void*) __asm__("Fn_71002BD630");
u64 Fn_71002BD6F4(u64, void*, f32, f32, f32) __asm__("Fn_71002BD6F4");
u64 Fn_71002BD7D4(u64, u64, void*, f32) __asm__("Fn_71002BD7D4");
u64 Fn_71002BDA14(u64, u64, u32, f32) __asm__("Fn_71002BDA14");
void Fn_71002BF748(u64, u64, void*) __asm__("Fn_71002BF748");
u64 Fn_71002BFAB0(u64) __asm__("Fn_71002BFAB0");
u64 Fn_71002C0114(u64) __asm__("Fn_71002C0114");
u64 Fn_71002C2170(u64, u32, void*, void*, f32) __asm__("Fn_71002C2170");
Result Fn_7100E733B0(u64, u32, void*) __asm__("Fn_7100E733B0");
void Fn_7100EF3740(u64, u64, void*) __asm__("Fn_7100EF3740");
Floats4f Fn_7100EF3FB4(void*, void*) __asm__("Fn_7100EF3FB4");
u64 Fn_CounterValue3A785C(u64, u64) __asm__("_Z18CounterValue3A785CPK17CounterMode3A785CPK18CounterOwner3A785C");
u64 Fn_Get2BA7E8(u64, u64, void*) __asm__("_Z9Get2BA7E8P9Obj2BA7E8PhS1_ff");
u64 Fn_Get2BD874(u64, u32, void*, f32) __asm__("_Z9Get2BD874P9Obj2BD874mPhffff");
u64 Fn_Get2BDF60(u64, void*, void*, void*) __asm__("_Z9Get2BDF60P9Obj2BDF60PhS1_S1_");
u64 Fn_Get2BF524(u64, u32, f32) __asm__("_Z9Get2BF524P9Obj2BF524mf");
Floats3f Fn_Get2BFE58(u64, u64) __asm__("_Z9Get2BFE58P9Obj2BFE58Ph");
u64 Fn_Get2C0008(u64, u32, u32) __asm__("_Z9Get2C0008P9Obj2C0008mj");
u64 Fn_IdRegistry_Find(u64, u32) __asm__("_ZN10IdRegistry4FindEi");
f32 Fn_Init2BDB70(u64, u64, u64, f32) __asm__("_Z10Init2BDB70P9Obj2BDB70mPhf");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj2BAEF0 {
u8 mPad0[0x60];
u64 mUnk60;  // 0x60
u64 mUnk68;  // 0x68
u64 mUnk70;  // 0x70
u64 mUnk78;  // 0x78
u8 mPad80[0x5C];
u32 mUnkDC;  // 0xDC
f32 mUnkE0;  // 0xE0
f32 mUnkE4;  // 0xE4
f32 mUnkE8;  // 0xE8
u8 mUnkEC;  // 0xEC
u8 mPadED[0x13F];
u32 mUnk22C;  // 0x22C
};

void Fn_71002BAEF0(Obj2BAEF0* self, u64 a1, u8* a2, f64 f0) __asm__("Fn_71002BAEF0");

// 0x71002BAEF0
void Fn_71002BAEF0(Obj2BAEF0* self, u64 a1, u8* a2, f64 f0) {
    alignas(16) u8 frame[0x1D0];
    u64 v0 = At<u64>(a2, 0xA8);
    u32 v1 = self->mUnk22C;
    At<f64>(frame, 0xA0) = f0;
    At<void*>(frame, 0x88) = self;
    u32 v2 = (u32)At<u8>((void*)v0, 0xD13);
    At<u32>(frame, 0x14) = v1;
    u32 v3 = (u32)self->mUnkEC;
    u32 t0 = (u32)(((v2 == 0x0u) ? v1 != 0x1u : 0) ? 1 : 0);
    At<u32>(frame, 0x4) = t0;
    u64 m70;
    [[gnu::nodebug]] f32 m57;
    [[gnu::nodebug]] f32 m54;
    [[gnu::nodebug]] f32 m56;
    u32 m69;
    if (v3 != 0) {
        f32 v4 = self->mUnkE0;
        f32 v5 = self->mUnkE4;
        f32 v6 = self->mUnkE8;
        m70 = (u64)(u64)self;
        m57 = v6;
        m54 = v4;
        m56 = v5;
        m69 = t0;
    } else {
        u64 v7 = self->mUnk60;
        u64 v8 = self->mUnk68;
        u64 v9 = self->mUnk70;
        u64 m20;
        u64 m28;
        u64 m24;
        u32 m27;
        u64 m46;
        [[gnu::nodebug]] f32 m33;
        [[gnu::nodebug]] f32 m30;
        [[gnu::nodebug]] f32 m32;
        u32 m45;
        if (v7 != 0) {
            u64 t1 = (u64)(v9 & 0x1ull);
            m20 = t1;
            goto tail0;
        }
        {
            u64 t2 = (u64)(v9 & 0x1ull);
            u64 t3 = (u64)(t2 | v8);
            u32 t4 = (u32)(((v9 != 0x0ull) ? t3 == 0x0ull : 1) ? 1 : 0);
            if (v8 != 0) {
                m20 = t2;
                goto tail0;
            }
            if (t4 == 0) {
                m20 = t2;
                goto tail0;
            }
            u64 v10 = self->mUnk78;
            if (v10 != 0) {
                m20 = t2;
                goto tail0;
            }
            u32 v11 = self->mUnkDC;
            u64 m17;
            [[gnu::nodebug]] f32 m13;
            [[gnu::nodebug]] f32 m10;
            [[gnu::nodebug]] f32 m12;
            u32 m16;
            if ((u32)(v11 + 0x1u) == 0) {
                goto tail4;
            }
            {
                u64 t5 = (u64)((u64)v11 & 0x1FFFFull);
                u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
                u64 t7 = (u64)((u8*)t6) + 0x570160ull;
                u64 v12 = At<u64>((void*)t7, 0x0);
                if (v12 == 0) {
                    goto tail4;
                }
                u32 v13 = At<u32>((void*)v12, 0x18);
                if (v13 != v11) {
                    goto tail4;
                }
                u32 v14 = (u32)At<u8>((void*)v12, 0x1C);
                u32 t8 = (u32)(v14 & 0x6u);
                if (t8 != 0x2u) {
                    goto tail4;
                }
                u64 v15 = At<u64>((void*)v12, 0x20);
                u64 v16 = At<u64>(frame, 0x88);
                u32 v17 = At<u32>(frame, 0x4);
                [[gnu::nodebug]] f32 m3;
                [[gnu::nodebug]] f32 m0;
                [[gnu::nodebug]] f32 m2;
                if (v15 == 0) {
                    m3 = 0.0f;
                    m0 = 0.0f;
                    m2 = 0.0f;
                } else {
                    u64 v18 = At<u64>(a2, 0x20);
                    u64 v19 = At<u64>((void*)v15, 0x38);
                    u64 v20 = At<u64>((void*)v18, 0x38);
                    f32 v21 = At<f32>((void*)v19, 0x3C);
                    f32 v22 = At<f32>((void*)v19, 0x40);
                    f32 v23 = At<f32>((void*)v20, 0x3C);
                    f32 v24 = At<f32>((void*)v20, 0x40);
                    f32 t9 = v22 - v24;
                    f32 v25 = At<f32>((void*)v19, 0x44);
                    f32 t10 = v21 - v23;
                    f32 v26 = At<f32>((void*)v20, 0x44);
                    f32 t11 = v25 - v26;
                    f32 t12 = (v17 != 0x0u) ? 0.0f : t9;
                    m3 = t11;
                    m0 = t10;
                    m2 = t12;
                }
                m17 = v16;
                m13 = m3;
                m10 = m0;
                m12 = m2;
                m16 = v17;
                goto tail7;
            }
            tail4:;
            {
                u64 v27 = At<u64>(frame, 0x88);
                u32 v28 = At<u32>(frame, 0x4);
                m17 = v27;
                m13 = 0.0f;
                m10 = 0.0f;
                m12 = 0.0f;
                m16 = v28;
            }
            tail7:;
            m46 = m17;
            m33 = m13;
            m30 = m10;
            m32 = m12;
            m45 = m16;
            goto tail8;
        }
        tail0:;
        {
            u32 v29 = self->mUnkDC;
            u64 t13 = (u64)(v7 + (u64)((s64)v9 >> 1));
            u64 m22;
            if (m20 == 0) {
                m22 = v8;
            } else {
                u64 v30 = At<u64>((void*)t13, 0x0);
                u64 t14 = (u64)((u8*)v30) + v8;
                u64 v31 = At<u64>((void*)t14, 0x0);
                m22 = v31;
            }
            m28 = m22;
            m24 = t13;
            m27 = v29;
            goto tail1;
        }
        tail1:;
        {
            Floats3f r0 = ((Floats3f (*)(u64, u64, u32, u32))m28)(m24, a1, (u64)m27, (u64)t0);
            m46 = (u64)(u64)self;
            m33 = r0.f2;
            m30 = r0.f0;
            m32 = r0.f1;
            m45 = t0;
            goto tail8;
        }
        tail8:;
        m70 = m46;
        m57 = m33;
        m54 = m30;
        m56 = m32;
        m69 = m45;
    }
    At<f32>(frame, 0x18) = m57;
    At<f32>(frame, 0x1C) = m54;
    At<f32>(frame, 0x150) = m54;
    At<f32>(frame, 0x154) = m56;
    At<f32>(frame, 0x158) = m57;
    Floats3f r1 = Fn_71002BD630(m70, a2);
    u64 v32 = At<u64>(a2, 0x20);
    f32 v33 = At<f32>((void*)m70, 0x90);
    f32 v34 = At<f32>((void*)m70, 0x94);
    f32 v35 = At<f32>((void*)m70, 0x98);
    f32 t15 = r1.f1 - v34;
    u64 v36 = At<u64>((void*)v32, 0x38);
    f32 t16 = r1.f0 - v33;
    f32 t17 = r1.f2 - v35;
    f32 t18 = (m69 != 0x0u) ? 0.0f : t15;
    At<f32>(frame, 0x14C) = t17;
    At<f32>(frame, 0x144) = t16;
    At<f32>(frame, 0x148) = t18;
    f32 v37 = At<f32>((void*)v36, 0x3C);
    f32 v38 = At<f32>((void*)v36, 0x40);
    f32 t19 = r1.f1 - v38;
    f32 v39 = At<f32>((void*)v36, 0x44);
    f32 t20 = r1.f0 - v37;
    f32 t21 = (m69 != 0x0u) ? 0.0f : t19;
    At<f32>(frame, 0x138) = t20;
    At<f32>(frame, 0x13C) = t21;
    f32 t22 = r1.f2 - v39;
    At<f32>(frame, 0x140) = t22;
    u64 r2 = Fn_Get2BDF60(m70, a2, (frame + 0x138), (frame + 0x144));
    u32 t23 = (u32)((u32)r2 & 0x1u);
    f32 v40 = At<f32>((void*)m70, 0x9C);
    At<u8>((void*)m70, 0x230) = (u8)t23;
    f32 v41 = At<f32>((void*)m70, 0xA0);
    f32 v42 = At<f32>((void*)m70, 0xA4);
    At<void*>(frame, 0x8) = (u8*)m70 + 0x9C;
    u64 v43 = At<u64>(a2, 0x20);
    u64 v44 = At<u64>((void*)v43, 0x38);
    f32 v45 = At<f32>((void*)v44, 0x44);
    f32 v46 = At<f32>((void*)v44, 0x3C);
    f32 v47 = At<f32>((void*)v44, 0x40);
    f32 t24 = v41 - v47;
    f32 t25 = v40 - v46;
    f32 t26 = v42 - v45;
    f32 t27 = (m69 != 0x0u) ? 0.0f : t24;
    u32 t28 = __builtin_bit_cast(u32, t25);
    At<f32>(frame, 0x130) = t26;
    At<f32>(frame, 0x128) = t25;
    At<f32>(frame, 0x12C) = t27;
    u64 v48 = At<u64>(frame, 0xA0);
    u64 v49 = At<u64>(frame, 0xA8);
    At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, t25);
    At<u64>(frame, 0x98) = 0x0;
    [[gnu::nodebug]] f32 m82;
    if (!(__builtin_bit_cast(f32, (u32)v48) > 0.0f)) {
        m82 = 0.0f;
    } else {
        f32 v50 = At<f32>((void*)m70, 0xB4);
        f32 v51 = At<f32>((void*)m70, 0xB8);
        f32 v52 = At<f32>((void*)m70, 0xBC);
        f32 t29 = v51 - v47;
        f32 t30 = v50 - v46;
        f32 t31 = v52 - v45;
        f32 t32 = (m69 != 0x0u) ? 0.0f : t29;
        [[gnu::nodebug]] f32 t33 = t30 * t30;
        [[gnu::nodebug]] f32 t34 = __builtin_elementwise_fma(t32, t32, t33);
        [[gnu::nodebug]] f32 t35 = __builtin_elementwise_fma(t31, t31, t34);
        [[gnu::nodebug]] f32 m79;
        if (!(t35 > 0.0f)) {
            m79 = 0.0f;
        } else {
            v4f t36 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v53 = At<f64>(G_71013BF2E0, 0);
            v4f t37 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t35, vdupq_n_f32(0), 0), 0), t36, 0);
            v4f t38 = vcombine_f32(vget_low_f32(vmaxq_f32(t37, vreinterpretq_f32_f64(vsetq_lane_f64(v53, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t39 = vcombine_f32(vrsqrte_f32(vget_low_f32(t38)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t40 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t39)), vdup_n_f32(0));
            v4f t41 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t40)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t42 = vcombine_f32(vmul_f32(vget_low_f32(t39), vget_low_f32(t41)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t43 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t42)), vdup_n_f32(0));
            v4f t44 = vcombine_f32(vrsqrts_f32(vget_low_f32(t38), vget_low_f32(t43)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t45 = vcombine_f32(vmul_f32(vget_low_f32(t42), vget_low_f32(t44)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t46 = t35 * vgetq_lane_f32(t45, 0);
            m79 = t46;
        }
        u64 v54 = At<u64>(frame, 0xA0);
        u64 v55 = At<u64>(frame, 0xA8);
        v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v54), vcreate_u64(v55))), 0), t47, 0);
        v4f t49 = vcombine_f32(vrecpe_f32(vget_low_f32(t48)), vdup_n_f32(0));
        [[gnu::nodebug]] f32 t50 = m79 * vgetq_lane_f32(t49, 0);
        m82 = t50;
    }
    u64 m142;
    if ((((u32)r2 >> 0) & 1) != 0) {
        goto tail9;
    }
    {
        u64 v56 = At<u64>(frame, 0x90);
        u64 v57 = At<u64>(frame, 0x98);
        [[gnu::nodebug]] f32 t51 = t24 * t24;
        [[gnu::nodebug]] f32 t52 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v56), __builtin_bit_cast(f32, (u32)v56), t51);
        [[gnu::nodebug]] f32 t53 = __builtin_elementwise_fma(t26, t26, t52);
        u64 r3 = Fn_71002BD6F4(m70, a2, v46, v47, v45);
        u32 m108;
        u64 m107;
        u64 m117;
        if ((((u32)r3 >> 0) & 1) != 0) {
            f32 v58 = At<f32>((void*)m70, 0x218);
            f32 r4 = Fn_Init2BDB70(m70, a1, (u64)(u64)a2, v58);
            f32 v59 = At<f32>((void*)m70, 0x218);
            f32 t54 = r4 - v59;
            f32 t55 = (t54 >= 0.0f) ? r4 : v59;
            [[gnu::nodebug]] f32 t56 = t55 * t55;
            if (!(t56 > t53)) {
                goto tail9;
            } else {
                goto tail10;
            }
        }
        {
            u32 v60 = At<u32>((void*)m70, 0x22C);
            u64 v61 = At<u64>(a2, 0xA8);
            u64 m89;
            if (v60 != 0) {
                u64 v62 = At<u64>((void*)v61, 0x8);
                u64 m86;
                if (v62 == 0) {
                    m86 = v62;
                } else {
                    u32 v63 = At<u32>((void*)v62, 0x10);
                    m86 = (u64)v63;
                }
                m89 = m86;
            } else {
                u32 v64 = At<u32>((void*)v61, 0x18);
                u64 v65 = At<u64>((void*)v61, 0x8);
                u64 m87;
                if (v65 != 0) {
                    u32 v66 = At<u32>((void*)v65, 0x10);
                    m87 = (u64)v66;
                } else {
                    m87 = v65;
                }
                u32 t57 = (u32)((u32)m87 + v64);
                m89 = (u64)t57;
            }
            u32 v67 = At<u32>((void*)m70, 0x224);
            u32 t58 = (u32)((u32)m89 - 0x2u);
            At<u32>(frame, 0x20) = 0x0;
            if (!(v67 != t58)) {
                f32 v68 = At<f32>((void*)m70, 0x20C);
                if (v68 > t53) {
                    u32 v69 = At<u32>((void*)m70, 0x228);
                    if (v69 == 0x1u) {
                        goto tail9;
                    } else {
                        if (v60 != 0x1u) {
                            goto tail10;
                        }
                        m108 = v60;
                        m107 = (u64)t28;
                        goto tail11;
                    }
                }
            }
            m117 = (u64)t28;
            goto tail12;
        }
        tail10:;
        {
            u64 v70 = At<u64>(frame, 0x144);
            At<u64>(frame, 0x128) = v70;
            u32 v71 = At<u32>(frame, 0x14C);
            f32 t59 = __builtin_bit_cast(f32, (u32)v70);
            At<u32>(frame, 0x130) = v71;
            At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, t59);
            At<u64>(frame, 0x98) = 0x0;
            m108 = 0x1;
            m107 = v70;
            goto tail11;
        }
        tail11:;
        {
            At<u32>(frame, 0x20) = m108;
            m117 = m107;
            goto tail12;
        }
        tail12:;
        m142 = m117;
        goto tail13;
    }
    tail9:;
    {
        At<u32>(frame, 0x20) = 0x0;
        m142 = (u64)t28;
    }
    tail13:;
    f32 v72 = At<f32>((void*)m70, 0xC0);
    At<u32>((void*)m70, 0xD8) = 0xFFFFFFFF;
    f32 v73 = At<f32>((void*)m70, 0xC4);
    f32 v74 = At<f32>((void*)m70, 0xC8);
    At<u8>((void*)m70, 0x233) = 0x0;
    At<u8>((void*)m70, 0x236) = 0x0;
    At<u64>((void*)m70, 0xC0) = 0x0;
    At<u64>((void*)m70, 0xC8) = 0x0;
    At<u64>((void*)m70, 0xD0) = 0x0;
    At<u16>((void*)m70, 0x234) = 0x0;
    At<u32>((void*)m70, 0x1DC) = 0x7F7FFFFF;
    if (!((u32)(0x7F800000u & (u32)~(u32)m142) == 0)) {
        u32 v75 = At<u32>(frame, 0x12C);
        if (!((u32)(0x7F800000u & (u32)~v75) == 0)) {
            u32 v76 = At<u32>(frame, 0x130);
            if (!((u32)(0x7F800000u & (u32)~v76) == 0)) {
                f32 t60 = __builtin_bit_cast(f32, (u32)m142);
                f32 t61 = __builtin_bit_cast(f32, v75);
                [[gnu::nodebug]] f32 t62 = t61 * t61;
                f32 t63 = __builtin_bit_cast(f32, v76);
                [[gnu::nodebug]] f32 t64 = __builtin_elementwise_fma(t60, t60, t62);
                f32 v77 = At<f32>(G_71013BE960, 0);
                [[gnu::nodebug]] f32 t65 = __builtin_elementwise_fma(t63, t63, t64);
                if (!(!(t65 >= v77))) {
                    f64 v78 = At<f64>(frame, 0x128);
                    [[gnu::nodebug]] v4f t66 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t67 = __builtin_bit_cast(f64, (u64)v76);
                    [[gnu::nodebug]] v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t69 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v78, vdupq_n_f64(0), 0))), 1));
                    v4f t70 = vcombine_f32(vget_low_f32(vaddq_f32(t68, t66)), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vpadd_f32(vget_low_f32(t70), vget_low_f32(t70)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vrsqrte_f32(vget_low_f32(t71)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t73 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t73)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vrsqrts_f32(vget_low_f32(t71), vget_low_f32(t76)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t78 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t77)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t79 = vmulxq_laneq_f32(t69, t78, 0);
                    At<f64>(frame, 0x128) = vgetq_lane_f64(vreinterpretq_f64_f32(t79), 0);
                    At<u64>(frame, 0x90) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 0);
                    At<u64>(frame, 0x98) = vgetq_lane_u64(vreinterpretq_u64_f32(t79), 1);
                    At<f32>(frame, 0x130) = vgetq_lane_f32(t79, 2);
                }
            }
        }
    }
    u32 v79 = (u32)At<u8>((void*)m70, 0x230);
    At<void*>(frame, 0x80) = (u8*)m70 + 0xC0;
    u64 m3390;
    u64 m3384;
    u64 m3414;
    u32 m3420;
    if (v79 != 0) {
        f32 t80 = __builtin_fabsf(v72);
        f32 v80 = At<f32>(G_71013BEE0C, 0);
        if (!(t80 < v80)) {
            goto tail16;
        }
        {
            f32 t81 = __builtin_fabsf(v73);
            if (!(t81 < v80)) {
                goto tail16;
            }
            f32 t82 = __builtin_fabsf(v74);
            if (!(t82 < v80)) {
                goto tail16;
            }
            u64 v81 = At<u64>(a2, 0x20);
            u64 v82 = At<u64>((void*)v81, 0x38);
            f32 v83 = At<f32>((void*)v82, 0x8);
            f32 v84 = At<f32>((void*)v82, 0x18);
            At<f32>(frame, 0x168) = v83;
            At<f32>(frame, 0x16C) = v84;
            f32 v85 = At<f32>((void*)v82, 0x28);
            At<f32>(frame, 0x170) = v85;
            Floats3f r5 = Fn_SafeNormalized((frame + 0x168));
            At<f32>((void*)m70, 0xC0) = r5.f0;
            At<f32>((void*)m70, 0xC4) = r5.f1;
            At<f32>((void*)m70, 0xC8) = r5.f2;
            goto tail18;
        }
        tail16:;
        {
            At<f32>((void*)m70, 0xC0) = v72;
            At<f32>((void*)m70, 0xC4) = v73;
            At<f32>((void*)m70, 0xC8) = v74;
        }
        tail18:;
        f32 v86 = At<f32>(frame, 0x18);
        f32 v87 = At<f32>(frame, 0x1C);
        u32 v88 = At<u32>((void*)m70, 0x228);
        u64 m183;
        if (v88 != 0x1u) {
            goto tail19;
        }
        {
            f32 t83 = __builtin_fabsf(v87);
            if (!(!(t83 < v80))) {
                f32 t84 = __builtin_fabsf(m56);
                if (!(!(t84 < v80))) {
                    f32 t85 = __builtin_fabsf(v86);
                    if (!(!(t85 < v80))) {
                        goto tail19;
                    }
                }
            }
            m183 = (u64)(u64)(frame + 0x150);
            goto tail20;
        }
        tail19:;
        {
            u64 v89 = At<u64>(frame, 0x80);
            m183 = v89;
        }
        tail20:;
        m3390 = m183;
        m3384 = (u64)((u64)m70 + 0xCC);
        goto tail14;
    }
    {
        u64 v90 = At<u64>(a2, 0xA8);
        u32 v91 = At<u32>((void*)m70, 0x22C);
        u64 v92 = At<u64>(a2, 0x30);
        u64 m216;
        u64 m227;
        u64 m224;
        u64 m211;
        [[gnu::nodebug]] f32 m205;
        [[gnu::nodebug]] f32 m208;
        void* m250;
        u32 m249;
        u64 m247;
        u64 m269;
        u64 m219;
        u64 m242;
        u64 m307;
        u64 m239;
        u64 m304;
        u64 m312;
        u64 m355;
        [[gnu::nodebug]] v4f m362;
        [[gnu::nodebug]] f32 m334;
        [[gnu::nodebug]] f32 m364;
        [[gnu::nodebug]] f32 m366;
        [[gnu::nodebug]] f32 m335;
        [[gnu::nodebug]] f32 m365;
        u64 m385;
        [[gnu::nodebug]] f32 m363;
        [[gnu::nodebug]] f32 m338;
        [[gnu::nodebug]] f32 m368;
        u64 m360;
        u64 m390;
        u64 m361;
        u64 m391;
        u64 m423;
        [[gnu::nodebug]] v4f m435;
        [[gnu::nodebug]] f32 m402;
        [[gnu::nodebug]] f32 m432;
        [[gnu::nodebug]] f32 m437;
        [[gnu::nodebug]] f32 m403;
        [[gnu::nodebug]] f32 m433;
        [[gnu::nodebug]] f32 m436;
        [[gnu::nodebug]] f32 m406;
        [[gnu::nodebug]] f32 m438;
        [[gnu::nodebug]] f32 m404;
        [[gnu::nodebug]] f32 m434;
        [[gnu::nodebug]] f32 m400;
        [[gnu::nodebug]] f32 m430;
        [[gnu::nodebug]] f32 m401;
        [[gnu::nodebug]] f32 m431;
        u64 m484;
        u64 m511;
        u64 m490;
        u64 m517;
        [[gnu::nodebug]] v4f m491;
        u64 m546;
        [[gnu::nodebug]] v4f m526;
        [[gnu::nodebug]] v4f m553;
        [[gnu::nodebug]] v4f m557;
        [[gnu::nodebug]] f32 m492;
        [[gnu::nodebug]] f32 m527;
        [[gnu::nodebug]] f32 m554;
        [[gnu::nodebug]] f32 m558;
        u64 m489;
        u64 m516;
        u64 m551;
        u64 m581;
        u64 m358;
        u64 m388;
        u64 m426;
        u64 m458;
        u64 m487;
        u64 m514;
        u64 m549;
        u64 m579;
        u64 m610;
        [[gnu::nodebug]] f32 m616;
        [[gnu::nodebug]] f32 m615;
        u64 m261;
        u64 m283;
        u64 m350;
        u64 m380;
        u64 m418;
        u64 m450;
        u64 m479;
        u64 m506;
        u64 m541;
        u64 m571;
        u64 m602;
        u64 m633;
        u64 m662;
        u64 m693;
        [[gnu::nodebug]] f32 m676;
        [[gnu::nodebug]] f32 m621;
        [[gnu::nodebug]] f32 m681;
        [[gnu::nodebug]] f32 m622;
        [[gnu::nodebug]] f32 m682;
        u64 m641;
        u64 m670;
        u64 m701;
        u64 m732;
        u64 m724;
        u32 m764;
        u64 m765;
        u64 m762;
        u64 m814;
        u64 m844;
        u64 m754;
        u64 m806;
        u64 m836;
        u64 m353;
        u64 m383;
        u64 m421;
        u64 m453;
        u64 m482;
        u64 m509;
        u64 m544;
        u64 m574;
        u64 m727;
        u64 m757;
        u64 m809;
        u64 m839;
        u64 m908;
        u64 m938;
        u64 m900;
        u64 m930;
        u32 m910;
        u32 m940;
        u32 m953;
        u64 m971;
        u64 m972;
        u32 m983;
        u64 m1002;
        u64 m961;
        u64 m991;
        u64 m1021;
        u64 m999;
        u64 m1029;
        u64 m903;
        u64 m933;
        u64 m964;
        u64 m994;
        u64 m1024;
        [[gnu::nodebug]] f32 m1043;
        [[gnu::nodebug]] f32 m1049;
        [[gnu::nodebug]] f32 m1052;
        [[gnu::nodebug]] f32 m1050;
        [[gnu::nodebug]] f32 m1051;
        [[gnu::nodebug]] f32 m1040;
        u64 m1057;
        [[gnu::nodebug]] f32 m1039;
        [[gnu::nodebug]] f32 m1047;
        u64 m1065;
        u64 m1086;
        u64 m1094;
        u64 m1089;
        u64 m1125;
        u64 m1117;
        u64 m1143;
        u64 m1184;
        u64 m1169;
        u64 m1171;
        u64 m1183;
        u64 m1202;
        u64 m1060;
        u64 m1120;
        u64 m1146;
        u64 m1176;
        u64 m1208;
        u64 m1224;
        u64 m1225;
        void* m1223;
        u64 m1253;
        u64 m1244;
        u64 m1266;
        u64 m1241;
        u64 m1263;
        u64 m1295;
        u64 m1283;
        u64 m1285;
        u64 m1286;
        u64 m1151;
        u64 m1181;
        u64 m1213;
        u64 m1230;
        u64 m1251;
        u64 m1273;
        u64 m1293;
        u64 m1326;
        u64 m1246;
        u64 m1268;
        u64 m1288;
        u64 m1321;
        u64 m1348;
        u64 m1356;
        u64 m1374;
        u64 m1402;
        u64 m1432;
        u64 m1394;
        u64 m1424;
        u64 m1444;
        u64 m1462;
        u64 m1492;
        void* m1399;
        void* m1429;
        void* m1459;
        void* m1489;
        u64 m1401;
        u64 m1431;
        u64 m1461;
        u64 m1491;
        u64 m1454;
        u64 m1484;
        u64 m1400;
        u64 m1430;
        u64 m1460;
        u64 m1490;
        u64 m1514;
        u64 m1522;
        u64 m1425;
        u64 m1455;
        u64 m1485;
        u64 m1515;
        u64 m1351;
        u64 m1397;
        u64 m1427;
        u64 m1457;
        u64 m1487;
        u64 m1517;
        u64 m1549;
        u64 m1557;
        u64 m1536;
        void* m1546;
        u64 m1554;
        u64 m1569;
        u32 m1571;
        u64 m1548;
        u64 m1563;
        u64 m1578;
        u32 m1586;
        u64 m1584;
        u64 m1599;
        u64 m1564;
        u64 m1579;
        u64 m1594;
        u64 m1613;
        u64 m1621;
        u64 m1609;
        void* m1611;
        u64 m1618;
        u64 m1635;
        u32 m1637;
        u64 m1650;
        u64 m1521;
        u64 m1553;
        u64 m1568;
        u64 m1583;
        u64 m1598;
        u64 m1617;
        u64 m1634;
        u64 m1649;
        u64 m1679;
        u64 m1671;
        u32 m1701;
        u64 m1708;
        u64 m1700;
        u64 m1729;
        u64 m1737;
        void* m359;
        void* m389;
        void* m427;
        void* m459;
        void* m488;
        void* m515;
        void* m550;
        void* m580;
        void* m733;
        void* m763;
        void* m815;
        void* m845;
        void* m909;
        void* m939;
        void* m970;
        void* m1000;
        void* m1030;
        void* m1095;
        void* m1357;
        void* m1403;
        void* m1433;
        void* m1463;
        void* m1493;
        void* m1523;
        void* m1555;
        void* m1570;
        void* m1585;
        void* m1680;
        void* m1709;
        void* m1738;
        void* m1751;
        u64 m1752;
        u32 m1769;
        u64 m1768;
        u64 m1787;
        u64 m220;
        u64 m243;
        u64 m308;
        u64 m354;
        u64 m384;
        u64 m422;
        u64 m454;
        u64 m483;
        u64 m510;
        u64 m545;
        u64 m575;
        u64 m728;
        u64 m758;
        u64 m810;
        u64 m840;
        u64 m904;
        u64 m934;
        u64 m965;
        u64 m995;
        u64 m1025;
        u64 m1090;
        u64 m1352;
        u64 m1398;
        u64 m1428;
        u64 m1458;
        u64 m1488;
        u64 m1518;
        u64 m1550;
        u64 m1565;
        u64 m1580;
        u64 m1675;
        u64 m1704;
        u64 m1733;
        u64 m1762;
        u64 m1791;
        u64 m1811;
        u64 m1795;
        u64 m1843;
        u64 m1835;
        void* m1875;
        u64 m1864;
        u64 m1893;
        u64 m1874;
        u64 m1903;
        u64 m1936;
        u64 m1926;
        u64 m1872;
        u64 m1901;
        u64 m1934;
        u64 m1904;
        u64 m1937;
        u32 m1918;
        u32 m1866;
        u32 m1895;
        u32 m1928;
        [[gnu::nodebug]] f32 m1947;
        [[gnu::nodebug]] f32 m1952;
        u64 m1970;
        u64 m1972;
        [[gnu::nodebug]] f32 m1941;
        [[gnu::nodebug]] f32 m1946;
        [[gnu::nodebug]] f32 m1942;
        u64 m1963;
        u32 m1965;
        u32 m1987;
        u64 m1985;
        u64 m1992;
        [[gnu::nodebug]] v4f m1980;
        [[gnu::nodebug]] f32 m1976;
        [[gnu::nodebug]] f32 m2006;
        [[gnu::nodebug]] f32 m2005;
        [[gnu::nodebug]] f32 m1975;
        [[gnu::nodebug]] f32 m1996;
        [[gnu::nodebug]] f32 m1982;
        [[gnu::nodebug]] f32 m2008;
        [[gnu::nodebug]] v4f m1979;
        [[gnu::nodebug]] v4f m2000;
        [[gnu::nodebug]] f32 m2004;
        [[gnu::nodebug]] v4f m2001;
        [[gnu::nodebug]] f32 m2003;
        [[gnu::nodebug]] f32 m1995;
        [[gnu::nodebug]] f32 m2002;
        [[gnu::nodebug]] f32 m2054;
        [[gnu::nodebug]] f32 m2057;
        [[gnu::nodebug]] v4f m2060;
        u64 m2018;
        u64 m2077;
        u64 m2011;
        u64 m2070;
        u64 m2104;
        u64 m2112;
        u64 m1839;
        u64 m1868;
        u64 m1897;
        u64 m1930;
        u64 m1966;
        u64 m1988;
        u64 m2014;
        u64 m2073;
        u64 m2108;
        u64 m2157;
        u64 m2165;
        void* m1767;
        void* m1796;
        void* m1844;
        void* m1873;
        void* m1902;
        void* m1935;
        void* m1971;
        void* m1993;
        void* m2019;
        void* m2078;
        void* m2113;
        void* m2166;
        u64 m2222;
        u64 m2214;
        [[gnu::nodebug]] f32 m2231;
        u64 m2264;
        u32 m2258;
        u64 m2217;
        u64 m2257;
        u32 m2301;
        u64 m2262;
        u64 m2298;
        u64 m2334;
        u64 m2293;
        u64 m2329;
        u64 m2365;
        u32 m2373;
        u64 m2370;
        u64 m2300;
        u64 m2336;
        u64 m2372;
        [[gnu::nodebug]] f32 m2275;
        [[gnu::nodebug]] f32 m2311;
        [[gnu::nodebug]] f32 m2347;
        [[gnu::nodebug]] f32 m2266;
        [[gnu::nodebug]] f32 m2302;
        [[gnu::nodebug]] f32 m2338;
        [[gnu::nodebug]] v4f m2274;
        [[gnu::nodebug]] v4f m2310;
        [[gnu::nodebug]] v4f m2346;
        [[gnu::nodebug]] f32 m2232;
        [[gnu::nodebug]] f32 m2268;
        [[gnu::nodebug]] f32 m2304;
        [[gnu::nodebug]] f32 m2340;
        [[gnu::nodebug]] f32 m2233;
        [[gnu::nodebug]] f32 m2269;
        [[gnu::nodebug]] f32 m2305;
        [[gnu::nodebug]] f32 m2341;
        [[gnu::nodebug]] f32 m2243;
        [[gnu::nodebug]] f32 m2279;
        [[gnu::nodebug]] f32 m2315;
        [[gnu::nodebug]] f32 m2351;
        [[gnu::nodebug]] f32 m2244;
        [[gnu::nodebug]] f32 m2280;
        [[gnu::nodebug]] f32 m2316;
        [[gnu::nodebug]] f32 m2352;
        u64 m2254;
        u64 m2290;
        u64 m2326;
        u64 m2362;
        u32 m2294;
        u32 m2330;
        u32 m2366;
        [[gnu::nodebug]] f32 m2418;
        [[gnu::nodebug]] f32 m2429;
        [[gnu::nodebug]] f32 m2426;
        [[gnu::nodebug]] f32 m2420;
        [[gnu::nodebug]] f32 m2419;
        [[gnu::nodebug]] f32 m2427;
        [[gnu::nodebug]] f64 m2422;
        [[gnu::nodebug]] f32 m2424;
        [[gnu::nodebug]] f32 m2473;
        [[gnu::nodebug]] f32 m2508;
        u64 m2433;
        u64 m2478;
        u64 m2513;
        u64 m2432;
        u64 m2477;
        u64 m2512;
        u64 m2437;
        u64 m2482;
        u64 m2517;
        void* m2436;
        void* m2481;
        void* m2516;
        u64 m2584;
        [[gnu::nodebug]] v4f m2572;
        [[gnu::nodebug]] f32 m2565;
        u32 m2435;
        u32 m2480;
        u32 m2515;
        u32 m2594;
        [[gnu::nodebug]] f32 m2578;
        [[gnu::nodebug]] f32 m2575;
        [[gnu::nodebug]] f32 m2573;
        [[gnu::nodebug]] f32 m2564;
        u64 m2583;
        u64 m2598;
        u32 m2597;
        u64 m2596;
        void* m2595;
        u64 m2585;
        [[gnu::nodebug]] f32 m2624;
        [[gnu::nodebug]] f32 m2619;
        [[gnu::nodebug]] v4f m2623;
        [[gnu::nodebug]] f32 m2610;
        u32 m2640;
        [[gnu::nodebug]] f32 m2622;
        [[gnu::nodebug]] f32 m2621;
        [[gnu::nodebug]] f32 m2609;
        [[gnu::nodebug]] f32 m2579;
        [[gnu::nodebug]] f32 m2625;
        [[gnu::nodebug]] f32 m2661;
        [[gnu::nodebug]] f32 m2580;
        [[gnu::nodebug]] f32 m2626;
        [[gnu::nodebug]] f32 m2662;
        [[gnu::nodebug]] f32 m2645;
        u64 m2592;
        u64 m2638;
        u64 m2674;
        u64 m2707;
        u64 m2434;
        u64 m2479;
        u64 m2514;
        u64 m2593;
        u64 m2639;
        u64 m2675;
        u64 m2708;
        u64 m2642;
        u64 m2678;
        u64 m2711;
        [[gnu::nodebug]] f32 m2421;
        [[gnu::nodebug]] f32 m2465;
        [[gnu::nodebug]] f32 m2500;
        [[gnu::nodebug]] f32 m2684;
        void* m2641;
        void* m2677;
        void* m2710;
        u64 m2591;
        u64 m2637;
        u64 m2673;
        u64 m2706;
        u32 m2676;
        u32 m2709;
        [[gnu::nodebug]] f64 m2466;
        [[gnu::nodebug]] f64 m2501;
        [[gnu::nodebug]] f64 m2568;
        [[gnu::nodebug]] f64 m2613;
        [[gnu::nodebug]] f64 m2649;
        [[gnu::nodebug]] f64 m2685;
        [[gnu::nodebug]] f32 m2468;
        [[gnu::nodebug]] f32 m2503;
        [[gnu::nodebug]] f32 m2570;
        [[gnu::nodebug]] f32 m2615;
        [[gnu::nodebug]] f32 m2651;
        [[gnu::nodebug]] f32 m2687;
        [[gnu::nodebug]] f32 m2935;
        u64 m2996;
        [[gnu::nodebug]] v4f m3005;
        [[gnu::nodebug]] v4f m3039;
        u64 m3027;
        u64 m3062;
        [[gnu::nodebug]] v4f m3071;
        [[gnu::nodebug]] f32 m2970;
        [[gnu::nodebug]] f32 m3001;
        [[gnu::nodebug]] f32 m3035;
        [[gnu::nodebug]] f32 m3067;
        [[gnu::nodebug]] f32 m2973;
        [[gnu::nodebug]] f32 m3004;
        [[gnu::nodebug]] f32 m3038;
        [[gnu::nodebug]] f32 m3070;
        [[gnu::nodebug]] f32 m2969;
        [[gnu::nodebug]] f32 m3000;
        [[gnu::nodebug]] f32 m3034;
        [[gnu::nodebug]] f32 m3066;
        [[gnu::nodebug]] f32 m3103;
        [[gnu::nodebug]] f32 m3102;
        [[gnu::nodebug]] f32 m3098;
        u64 m3094;
        u64 m3126;
        u64 m3157;
        u64 m2995;
        u64 m3026;
        u64 m3061;
        u64 m3093;
        u64 m3125;
        u64 m3156;
        u64 m3191;
        [[gnu::nodebug]] f32 m3195;
        [[gnu::nodebug]] f32 m3194;
        [[gnu::nodebug]] f32 m3199;
        [[gnu::nodebug]] f32 m3198;
        u64 m3222;
        u64 m3256;
        u64 m3289;
        [[gnu::nodebug]] f32 m1607;
        [[gnu::nodebug]] f32 m1626;
        [[gnu::nodebug]] f32 m1641;
        [[gnu::nodebug]] f32 m2976;
        [[gnu::nodebug]] f32 m3007;
        [[gnu::nodebug]] f32 m3042;
        [[gnu::nodebug]] f32 m3074;
        [[gnu::nodebug]] f32 m3106;
        [[gnu::nodebug]] f32 m3137;
        [[gnu::nodebug]] f32 m3171;
        [[gnu::nodebug]] f32 m3269;
        [[gnu::nodebug]] f32 m1608;
        [[gnu::nodebug]] f32 m1627;
        [[gnu::nodebug]] f32 m1642;
        [[gnu::nodebug]] f32 m2977;
        [[gnu::nodebug]] f32 m3008;
        [[gnu::nodebug]] f32 m3043;
        [[gnu::nodebug]] f32 m3075;
        [[gnu::nodebug]] f32 m3107;
        [[gnu::nodebug]] f32 m3138;
        [[gnu::nodebug]] f32 m3172;
        [[gnu::nodebug]] f32 m3270;
        u64 m1595;
        u64 m1614;
        u64 m1631;
        u64 m1646;
        u64 m2992;
        u64 m3023;
        u64 m3058;
        u64 m3090;
        u64 m3122;
        u64 m3153;
        u64 m3187;
        u64 m1370;
        u64 m3219;
        u64 m3252;
        u64 m3285;
        u64 m3320;
        if (v91 != 0) {
            m216 = (u64)(u64)a2;
            m227 = v92;
            m224 = m70;
            m211 = v90;
            m205 = v74;
            m208 = v73;
            m219 = a1;
            m220 = (u64)((u64)m70 + 0xCC);
            goto tail21;
        } else {
            u64 v93 = (u64)(s32)At<u32>((void*)m70, 0x224);
            u64 v94 = (u64)(s32)At<u32>((void*)v90, 0x18);
            if ((s32)(u32)v94 <= (s32)(u32)v93) {
                m216 = (u64)(u64)a2;
                m227 = v92;
                m224 = m70;
                m211 = v90;
                m205 = v74;
                m208 = v73;
                m219 = a1;
                m220 = (u64)((u64)m70 + 0xCC);
                goto tail21;
            } else {
                u64 v95 = At<u64>(a2, 0x20);
                At<u64>(frame, 0x50) = a1;
                At<void*>(frame, 0x60) = (u8*)m70 + 0xCC;
                f32 v96 = At<f32>((void*)v92, 0xAC);
                At<u64>(frame, 0x38) = v92;
                At<u64>(frame, 0x40) = v90;
                u64 v97 = At<u64>((void*)v95, 0x38);
                At<void*>(frame, 0x70) = a2;
                [[gnu::nodebug]] f32 t86 = v96 * v96;
                f32 v98 = At<f32>((void*)v97, 0x3C);
                f32 v99 = At<f32>((void*)v97, 0x40);
                f32 v100 = At<f32>((void*)v97, 0x44);
                f32 l0 = v96;
                f32 l1 = v74;
                f32 l2 = v73;
                u64 l3 = v90;
                u64 l4 = 0x0;
                u64 l5 = v93;
                for (;;) {
                    u64 t87 = (u64)((u64)((u64)v90 + 0x20) + l5 * 0x58ull);
                    u32 v101 = At<u32>((void*)t87, 0x3C);
                    [[gnu::nodebug]] f32 m192;
                    [[gnu::nodebug]] f32 m193;
                    [[gnu::nodebug]] f32 m194;
                    u64 m195;
                    u64 m201;
                    if ((u32)(v101 + 0x1u) == 0) {
                        m192 = l0;
                        m193 = l1;
                        m194 = l2;
                        m195 = l3;
                        m201 = l4;
                        goto tail113;
                    } else {
                        u64 t88 = (u64)((u64)((u64)v90 + 0x20) + l5 * 0x58ull);
                        u32 v102 = At<u32>((void*)t88, 0x8);
                        if ((u32)(v102 + 0x1u) == 0) {
                            m192 = l0;
                            m193 = l1;
                            m194 = l2;
                            m195 = l3;
                            m201 = l4;
                            goto tail113;
                        } else {
                            u64 t89 = (u64)(l5 * 0x58ull);
                            u64 t90 = (u64)((u8*)v90 + 0x20) + t89;
                            u64 v103 = At<u64>((void*)t90, 0x0);
                            u64 v104 = (u64)(s32)At<u32>((void*)v103, 0x0);
                            if ((u32)v104 == 0) {
                                m192 = l0;
                                m193 = l1;
                                m194 = l2;
                                m195 = l3;
                                m201 = l4;
                                goto tail113;
                            } else {
                                u64 v105 = At<u64>((void*)v103, 0x8);
                                u64 t91 = (u64)(v104 << 3);
                                u64 l6 = l3;
                                u64 l7 = t91;
                                u64 l8 = v105;
                                for (;;) {
                                    u64 v106 = At<u64>((void*)l8, 0x0);
                                    u64 t92 = (u64)((u8*)v106) + 0x23624ull;
                                    u32 v107 = At<u32>((void*)t92, 0x0);
                                    if (v107 == v102) {
                                        u64 r6 = Fn_IdRegistry_Find(v106, (u64)v101);
                                        if (r6 == 0) {
                                            m192 = l0;
                                            m193 = l1;
                                            m194 = l2;
                                            m195 = r6;
                                            m201 = t91;
                                            goto tail113;
                                        } else {
                                            [[gnu::nodebug]] v4f m184;
                                            [[gnu::nodebug]] f32 m186;
                                            [[gnu::nodebug]] f32 m185;
                                            u64 m188;
                                            u64 l9 = v105;
                                            u64 l10 = t91;
                                            for (;;) {
                                                u64 v108 = At<u64>((void*)l9, 0x0);
                                                u64 t93 = (u64)(v108 + 0x235F0ull);
                                                u32 v109 = At<u32>((void*)t93, 0x34);
                                                if (v109 == v102) {
                                                    u64 v110 = At<u64>((void*)t93, 0x0);
                                                    u64 v111 = At<u64>((void*)t93, 0x8);
                                                    u64 v112 = At<u64>((void*)t93, 0x10);
                                                    u64 v113 = At<u64>((void*)t93, 0x18);
                                                    u64 t94 = (u64)((u64)((u64)v90 + 0x20) + l5 * 0x58ull);
                                                    u64 v114 = At<u64>((void*)t93, 0x20);
                                                    u64 v115 = At<u64>((void*)t93, 0x28);
                                                    v4f t95 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))));
                                                    v4f t96 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v110), vcreate_u64(v111))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))));
                                                    v4f t97 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                    v4f t98 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v112), vcreate_u64(v113))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                    u32 v116 = At<u32>((void*)t94, 0x14);
                                                    v4f t99 = vzip1q_f32(t95, t97);
                                                    v4f t100 = vzip2q_f32(t95, t97);
                                                    v4f t101 = vzip1q_f32(t96, t98);
                                                    v4f t102 = vzip2q_f32(t96, t98);
                                                    f64 v117 = At<f64>((void*)t94, 0xC);
                                                    [[gnu::nodebug]] v4f t103 = vmulq_laneq_f32(t99, vreinterpretq_f32_f64(vsetq_lane_f64(v117, vdupq_n_f64(0), 0)), 0);
                                                    [[gnu::nodebug]] v4f t104 = vfmaq_laneq_f32(t103, t100, vreinterpretq_f32_f64(vsetq_lane_f64(v117, vdupq_n_f64(0), 0)), 1);
                                                    f64 t105 = __builtin_bit_cast(f64, (u64)v116);
                                                    [[gnu::nodebug]] v4f t106 = vfmaq_laneq_f32(t104, t101, vreinterpretq_f32_f64(vsetq_lane_f64(t105, vdupq_n_f64(0), 0)), 0);
                                                    v4f t107 = vaddq_f32(t102, t106);
                                                    f32 t108 = vgetq_lane_f32(t107, 2);
                                                    f32 t109 = vgetq_lane_f32(t107, 1);
                                                    m184 = t107;
                                                    m186 = t109;
                                                    m185 = t108;
                                                    m188 = l10;
                                                    break;
                                                } else {
                                                    u64 t110 = (u64)(l10 - 0x8ull);
                                                    if (l10 != 0x8ull) {
                                                        u64 nl9 = (u64)((u64)l9 + 0x8);
                                                        u64 nl10 = t110;
                                                        l9 = nl9;
                                                        l10 = nl10;
                                                        continue;
                                                    } else {
                                                        u64 t111 = (u64)((u64)((u64)v90 + 0x20) + l5 * 0x58ull);
                                                        f32 v118 = At<f32>((void*)t111, 0xC);
                                                        f32 v119 = At<f32>((void*)t111, 0x10);
                                                        f32 v120 = At<f32>((void*)t111, 0x14);
                                                        m184 = vsetq_lane_f32(v118, vdupq_n_f32(0), 0);
                                                        m186 = v119;
                                                        m185 = v120;
                                                        m188 = t110;
                                                        break;
                                                    }
                                                }
                                            }
                                            f32 t112 = vgetq_lane_f32(m184, 0) - v98;
                                            f32 t113 = m186 - v99;
                                            f32 t114 = m185 - v100;
                                            [[gnu::nodebug]] f32 t115 = t113 * t113;
                                            [[gnu::nodebug]] f32 t116 = __builtin_elementwise_fma(t112, t112, t115);
                                            [[gnu::nodebug]] f32 t117 = __builtin_elementwise_fma(t114, t114, t116);
                                            if (!(t117 <= t86)) {
                                                u64 v121 = At<u64>(frame, 0x88);
                                                u64 v122 = At<u64>(frame, 0x70);
                                                u64 v123 = At<u64>(frame, 0x60);
                                                u64 v124 = At<u64>(frame, 0x50);
                                                u64 v125 = At<u64>(frame, 0x38);
                                                u64 v126 = At<u64>(frame, 0x40);
                                                m216 = v122;
                                                m227 = v125;
                                                m224 = v121;
                                                m211 = v126;
                                                m205 = t114;
                                                m208 = t115;
                                                m219 = v124;
                                                m220 = v123;
                                                goto tail21;
                                            } else {
                                                u64 v127 = At<u64>((void*)r6, 0x150);
                                                u32 v128 = (u32)At<u8>((void*)v127, 0x54);
                                                if ((u32)(v128 & 0x6u) != 0) {
                                                    u64 v129 = At<u64>(frame, 0x40);
                                                    u64 r7 = Fn_71002BFAB0(v129);
                                                    u64 v130 = At<u64>(frame, 0x70);
                                                    u32 v131 = At<u32>((void*)r6, 0x58);
                                                    u64 v132 = At<u64>(frame, 0x50);
                                                    u64 v133 = At<u64>((void*)v130, 0x20);
                                                    void* m191;
                                                    if (v133 != 0) {
                                                        m191 = (u8*)v133 + 0x18;
                                                    } else {
                                                        m191 = G_71013CE3C0;
                                                    }
                                                    u32 v134 = At<u32>((void*)m191, 0x0);
                                                    u64 v135 = At<u64>(frame, 0x88);
                                                    u64 v136 = At<u64>(frame, 0x60);
                                                    u64 r8 = Fn_Get2C0008(r7, (u64)v131, (u64)v134);
                                                    if ((((u32)r8 >> 0) & 1) == 0) {
                                                        m269 = v135;
                                                        m261 = v130;
                                                        goto tail23;
                                                    } else {
                                                        u64 v137 = At<u64>((void*)v130, 0x30);
                                                        u64 v138 = At<u64>((void*)v130, 0xA8);
                                                        m216 = v130;
                                                        m227 = v137;
                                                        m224 = v135;
                                                        m211 = v138;
                                                        m205 = 0.0f;
                                                        m208 = 0.0f;
                                                        m219 = v132;
                                                        m220 = v136;
                                                        goto tail21;
                                                    }
                                                } else {
                                                    m192 = t117;
                                                    m193 = t114;
                                                    m194 = t115;
                                                    m195 = r6;
                                                    m201 = m188;
                                                    goto tail113;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t118 = (u64)(l7 - 0x8ull);
                                        if (l7 != 0x8ull) {
                                            u64 nl6 = v106;
                                            u64 nl7 = t118;
                                            u64 nl8 = (u64)((u64)l8 + 0x8);
                                            l6 = nl6;
                                            l7 = nl7;
                                            l8 = nl8;
                                            continue;
                                        } else {
                                            m192 = l0;
                                            m193 = l1;
                                            m194 = l2;
                                            m195 = v106;
                                            m201 = t91;
                                            goto tail113;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    tail113:;
                    {
                        if ((u64)((u64)l5 + 0x1) != v94) {
                            f32 nl0 = m192;
                            f32 nl1 = m193;
                            f32 nl2 = m194;
                            u64 nl3 = m195;
                            u64 nl4 = m201;
                            u64 nl5 = (u64)((u64)l5 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            u64 v139 = At<u64>(frame, 0x88);
                            u64 v140 = At<u64>(frame, 0x70);
                            u64 v141 = At<u64>(frame, 0x60);
                            u64 v142 = At<u64>(frame, 0x50);
                            u64 v143 = At<u64>(frame, 0x38);
                            u64 v144 = At<u64>(frame, 0x40);
                            m216 = v140;
                            m227 = v143;
                            m224 = v139;
                            m211 = v144;
                            m205 = m193;
                            m208 = m194;
                            m219 = v142;
                            m220 = v141;
                            goto tail21;
                        }
                    }
                }
            }
        }
        tail21:;
        {
            u64 v145 = At<u64>((void*)m216, 0x20);
            f32 v146 = At<f32>((void*)m227, 0xAC);
            u32 v147 = At<u32>((void*)m224, 0x224);
            u64 v148 = At<u64>((void*)v145, 0x38);
            u64 r9 = Fn_Get2BD874(m211, (u64)v147, (u8*)v148 + 0x3C, v146);
            if (r9 != 0) {
                u32 v149 = At<u32>((void*)r9, 0x10);
                u64 v150 = At<u64>((void*)m216, 0x20);
                void* m228;
                if (v150 != 0) {
                    m228 = (u8*)v150 + 0x18;
                } else {
                    m228 = G_71013CE3C0;
                }
                m250 = m228;
                m249 = v149;
                m247 = m224;
                m242 = m219;
                m239 = m216;
                m243 = m220;
                goto tail22;
            } else {
                m307 = m219;
                m304 = m216;
                m312 = m224;
                m308 = m220;
                goto tail25;
            }
        }
        tail22:;
        {
            u32 v151 = At<u32>((void*)m250, 0x0);
            if (m249 == v151) {
                m307 = m242;
                m304 = m239;
                m312 = m247;
                m308 = m243;
                goto tail25;
            } else {
                m269 = m247;
                m261 = m239;
                goto tail23;
            }
        }
        tail23:;
        {
            f32 v152 = At<f32>(frame, 0x1C);
            At<u8>((void*)m269, 0x234) = 0x1;
            u64 v153 = At<u64>(frame, 0x80);
            At<u64>((void*)v153, 0x0) = 0x0;
            At<u32>((void*)v153, 0x8) = 0x0;
            u32 v154 = At<u32>((void*)m269, 0x228);
            if (v154 != 0x1u) {
                m662 = m261;
                m670 = m269;
                goto tail36;
            } else {
                f32 t119 = __builtin_fabsf(v152);
                f32 v155 = At<f32>(G_71013BEE0C, 0);
                if (!(t119 < v155)) {
                    m283 = m261;
                    goto tail24;
                } else {
                    f32 t120 = __builtin_fabsf(m56);
                    if (!(t120 < v155)) {
                        m283 = m261;
                        goto tail24;
                    } else {
                        f32 v156 = At<f32>(frame, 0x18);
                        f32 v157 = At<f32>(frame, 0x1C);
                        f32 t121 = __builtin_fabsf(v156);
                        u64 v158 = At<u64>(frame, 0x88);
                        m616 = t121;
                        m615 = v155;
                        m633 = m261;
                        m621 = v157;
                        m622 = v156;
                        m641 = v158;
                        goto tail35;
                    }
                }
            }
        }
        tail24:;
        {
            f32 v159 = At<f32>(frame, 0x18);
            f32 v160 = At<f32>(frame, 0x1C);
            u64 v161 = At<u64>(frame, 0x88);
            m693 = m283;
            m676 = m56;
            m681 = v160;
            m682 = v159;
            m701 = v161;
            goto tail37;
        }
        tail25:;
        {
            u64 v162 = At<u64>((void*)m304, 0xA8);
            u32 v163 = At<u32>((void*)m312, 0x22C);
            if (v163 == 0) {
                u32 v164 = (u32)At<u8>((void*)v162, 0xD0F);
                if (v164 == 0) {
                    m732 = m312;
                    m724 = m304;
                    m727 = m307;
                    m733 = (u8*)m307 + 0x6F0260;
                    m728 = m308;
                    goto tail38;
                } else {
                    u32 v165 = At<u32>((void*)m312, 0x224);
                    if (((v165 >> 31) & 1) != 0) {
                        m732 = m312;
                        m724 = m304;
                        m727 = m307;
                        m733 = (u8*)m307 + 0x6F0260;
                        m728 = m308;
                        goto tail38;
                    } else {
                        u32 v166 = At<u32>((void*)v162, 0x18);
                        if ((s32)v165 >= (s32)v166) {
                            m732 = m312;
                            m724 = m304;
                            m727 = m307;
                            m733 = (u8*)m307 + 0x6F0260;
                            m728 = m308;
                            goto tail38;
                        } else {
                            u64 t122 = (u64)((u64)((u64)v162 + 0x20) + (u64)(u64)(u32)v165 * (u64)(u64)(u32)0x58u);
                            u32 v167 = At<u32>((void*)t122, 0x44);
                            if ((u32)(v167 + 0x1u) == 0) {
                                m732 = m312;
                                m724 = m304;
                                m727 = m307;
                                m733 = (u8*)m307 + 0x6F0260;
                                m728 = m308;
                                goto tail38;
                            } else {
                                u64 t123 = (u64)((u64)((u64)v162 + 0x20) + (u64)(u64)(u32)v165 * (u64)(u64)(u32)0x58u);
                                u32 v168 = At<u32>((void*)t123, 0x8);
                                if ((u32)(v168 + 0x1u) == 0) {
                                    m610 = m312;
                                    m602 = m304;
                                    goto tail34;
                                } else {
                                    u64 v169 = At<u64>((void*)m307, 0x6F0260);
                                    u64 v170 = (u64)(s32)At<u32>((void*)v169, 0x1068);
                                    if ((u32)v170 == 0) {
                                        m610 = m312;
                                        m602 = m304;
                                        goto tail34;
                                    } else {
                                        u64 v171 = At<u64>((void*)v169, 0x1070);
                                        u64 t124 = (u64)(v170 << 3);
                                        u64 l11 = t124;
                                        u64 l12 = v171;
                                        for (;;) {
                                            u64 v172 = At<u64>((void*)l12, 0x0);
                                            u64 t125 = (u64)(v172 + 0x23624ull);
                                            u32 v173 = At<u32>((void*)t125, 0x0);
                                            if (v173 == v168) {
                                                u64 t126 = (u64)((u64)((u64)v162 + 0x20) + (u64)(u64)(u32)v165 * (u64)(u64)(u32)0x58u);
                                                u32 v174 = At<u32>((void*)t126, 0x48);
                                                if ((u32)(v174 + 0x1u) != 0) {
                                                    u64 v175 = (u64)(s32)At<u32>((void*)t125, 0xC);
                                                    if ((u32)v175 == 0) {
                                                        m610 = m312;
                                                        m602 = m304;
                                                        goto tail34;
                                                    } else {
                                                        u64 v176 = At<u64>((void*)t125, 0x14);
                                                        u64 t127 = (u64)(v175 + (v175 << 4));
                                                        u64 t128 = (u64)(t127 << 3);
                                                        u64 l13 = 0x0;
                                                        for (;;) {
                                                            u64 t129 = (u64)((u8*)v176) + l13;
                                                            u32 v177 = At<u32>((void*)t129, 0x0);
                                                            if (v177 == v174) {
                                                                u64 v178 = At<u64>((void*)m304, 0x20);
                                                                u64 t130 = (u64)(v176 + l13);
                                                                u64 v179 = At<u64>((void*)v178, 0x38);
                                                                f32 v180 = At<f32>((void*)v179, 0x3C);
                                                                f32 v181 = At<f32>((void*)v179, 0x40);
                                                                f32 v182 = At<f32>((void*)v179, 0x44);
                                                                u32 v183 = (u32)At<u8>((void*)t130, 0x4A);
                                                                if (v183 == 0) {
                                                                    u32 v184 = (u32)At<u8>((void*)t130, 0x4C);
                                                                    if (v184 == 0) {
                                                                        m732 = m312;
                                                                        m724 = m304;
                                                                        m727 = m307;
                                                                        m733 = (u8*)m307 + 0x6F0260;
                                                                        m728 = m308;
                                                                        goto tail38;
                                                                    } else {
                                                                        Floats3f r10 = Fn_LocalPoint2BAD3C_WorldPoint(t122);
                                                                        f32 t131 = r10.f0 - v180;
                                                                        f32 t132 = r10.f1 - v181;
                                                                        u64 v185 = At<u64>((void*)m304, 0x30);
                                                                        f32 t133 = r10.f2 - v182;
                                                                        [[gnu::nodebug]] f32 t134 = t132 * t132;
                                                                        [[gnu::nodebug]] f32 t135 = __builtin_elementwise_fma(t131, t131, t134);
                                                                        f32 v186 = At<f32>((void*)v185, 0xAC);
                                                                        [[gnu::nodebug]] f32 t136 = __builtin_elementwise_fma(t133, t133, t135);
                                                                        [[gnu::nodebug]] f32 t137 = v186 * v186;
                                                                        if (!(t136 <= t137)) {
                                                                            m732 = m312;
                                                                            m724 = m304;
                                                                            m727 = m307;
                                                                            m733 = (u8*)m307 + 0x6F0260;
                                                                            m728 = m308;
                                                                            goto tail38;
                                                                        } else {
                                                                            u64 v187 = At<u64>((void*)m307, 0x6F0268);
                                                                            u64 v188 = At<u64>((void*)v187, 0x20);
                                                                            if (v188 == 0) {
                                                                                m732 = m312;
                                                                                m724 = m304;
                                                                                m727 = m307;
                                                                                m733 = (u8*)m307 + 0x6F0260;
                                                                                m728 = m308;
                                                                                goto tail38;
                                                                            } else {
                                                                                u32 v189 = At<u32>((void*)t130, 0x8);
                                                                                u64 v190 = At<u64>((void*)m307, 0x6F0260);
                                                                                if ((u32)(v189 + 0x1u) == 0) {
                                                                                    m484 = t130;
                                                                                    m490 = v190;
                                                                                    m489 = v188;
                                                                                    m487 = m312;
                                                                                    m479 = m304;
                                                                                    m482 = m307;
                                                                                    m488 = (u8*)m307 + 0x6F0260;
                                                                                    m483 = m308;
                                                                                    goto tail30;
                                                                                }
                                                                                u64 v191 = (u64)(s32)At<u32>((void*)v190, 0x1068);
                                                                                if ((u32)v191 == 0) {
                                                                                    m484 = t130;
                                                                                    m490 = v190;
                                                                                    m489 = v188;
                                                                                    m487 = m312;
                                                                                    m479 = m304;
                                                                                    m482 = m307;
                                                                                    m488 = (u8*)m307 + 0x6F0260;
                                                                                    m483 = m308;
                                                                                    goto tail30;
                                                                                }
                                                                                u64 v192 = At<u64>((void*)v190, 0x1070);
                                                                                u64 t138 = (u64)(v191 << 3);
                                                                                [[gnu::nodebug]] v4f m316;
                                                                                [[gnu::nodebug]] f32 m317;
                                                                                u64 l14 = v192;
                                                                                u64 l15 = t138;
                                                                                for (;;) {
                                                                                    u64 v193 = At<u64>((void*)l14, 0x0);
                                                                                    u64 t139 = (u64)(v193 + 0x235F0ull);
                                                                                    u32 v194 = At<u32>((void*)t139, 0x34);
                                                                                    if (v194 == v189) {
                                                                                        u64 v195 = At<u64>((void*)t139, 0x0);
                                                                                        u64 v196 = At<u64>((void*)t139, 0x8);
                                                                                        u64 v197 = At<u64>((void*)t139, 0x10);
                                                                                        u64 v198 = At<u64>((void*)t139, 0x18);
                                                                                        u64 v199 = At<u64>((void*)t139, 0x20);
                                                                                        u64 v200 = At<u64>((void*)t139, 0x28);
                                                                                        u32 v201 = At<u32>((void*)t130, 0x20);
                                                                                        v4f t140 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))));
                                                                                        v4f t141 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v195), vcreate_u64(v196))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v199), vcreate_u64(v200))));
                                                                                        v4f t142 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                        v4f t143 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v197), vcreate_u64(v198))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                                        v4f t144 = vzip1q_f32(t140, t142);
                                                                                        v4f t145 = vzip2q_f32(t140, t142);
                                                                                        f64 v202 = At<f64>((void*)t130, 0x18);
                                                                                        [[gnu::nodebug]] v4f t146 = vmulq_laneq_f32(t144, vreinterpretq_f32_f64(vsetq_lane_f64(v202, vdupq_n_f64(0), 0)), 0);
                                                                                        v4f t147 = vzip1q_f32(t141, t143);
                                                                                        [[gnu::nodebug]] v4f t148 = vfmaq_laneq_f32(t146, t145, vreinterpretq_f32_f64(vsetq_lane_f64(v202, vdupq_n_f64(0), 0)), 1);
                                                                                        f64 t149 = __builtin_bit_cast(f64, (u64)v201);
                                                                                        [[gnu::nodebug]] v4f t150 = vfmaq_laneq_f32(t148, t147, vreinterpretq_f32_f64(vsetq_lane_f64(t149, vdupq_n_f64(0), 0)), 0);
                                                                                        v4f t151 = vzip2q_f32(t141, t141);
                                                                                        v4f t152 = vaddq_f32(t151, t150);
                                                                                        f32 t153 = vgetq_lane_f32(t152, 2);
                                                                                        m316 = t152;
                                                                                        m317 = t153;
                                                                                        break;
                                                                                    } else {
                                                                                        u64 t154 = (u64)(l15 - 0x8ull);
                                                                                        if (l15 != 0x8ull) {
                                                                                            u64 nl14 = (u64)((u64)l14 + 0x8);
                                                                                            u64 nl15 = t154;
                                                                                            l14 = nl14;
                                                                                            l15 = nl15;
                                                                                            continue;
                                                                                        } else {
                                                                                            m484 = t130;
                                                                                            m490 = v190;
                                                                                            m489 = v188;
                                                                                            m487 = m312;
                                                                                            m479 = m304;
                                                                                            m482 = m307;
                                                                                            m488 = (u8*)m307 + 0x6F0260;
                                                                                            m483 = m308;
                                                                                            goto tail30;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                m511 = t130;
                                                                                m517 = v190;
                                                                                m491 = m316;
                                                                                m492 = m317;
                                                                                m516 = v188;
                                                                                m514 = m312;
                                                                                m506 = m304;
                                                                                m509 = m307;
                                                                                m515 = (u8*)m307 + 0x6F0260;
                                                                                m510 = m308;
                                                                                goto tail31;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    u32 v203 = At<u32>((void*)t130, 0x8);
                                                                    if ((u32)(v203 + 0x1u) == 0) {
                                                                        m355 = t130;
                                                                        m334 = v180;
                                                                        m335 = v181;
                                                                        m338 = v182;
                                                                        m360 = t124;
                                                                        m361 = v171;
                                                                        m358 = m312;
                                                                        m350 = m304;
                                                                        m353 = m307;
                                                                        m359 = (u8*)m307 + 0x6F0260;
                                                                        m354 = m308;
                                                                        goto tail26;
                                                                    }
                                                                    [[gnu::nodebug]] v4f m324;
                                                                    [[gnu::nodebug]] f32 m326;
                                                                    [[gnu::nodebug]] f32 m325;
                                                                    u64 l16 = t124;
                                                                    u64 l17 = v171;
                                                                    for (;;) {
                                                                        u64 v204 = At<u64>((void*)l17, 0x0);
                                                                        u64 t155 = (u64)(v204 + 0x235F0ull);
                                                                        u32 v205 = At<u32>((void*)t155, 0x34);
                                                                        if (v205 == v203) {
                                                                            u64 v206 = At<u64>((void*)t155, 0x0);
                                                                            u64 v207 = At<u64>((void*)t155, 0x8);
                                                                            u64 v208 = At<u64>((void*)t155, 0x10);
                                                                            u64 v209 = At<u64>((void*)t155, 0x18);
                                                                            u64 v210 = At<u64>((void*)t155, 0x20);
                                                                            u64 v211 = At<u64>((void*)t155, 0x28);
                                                                            u32 v212 = At<u32>((void*)t130, 0x20);
                                                                            v4f t156 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))));
                                                                            v4f t157 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v206), vcreate_u64(v207))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v210), vcreate_u64(v211))));
                                                                            v4f t158 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v208), vcreate_u64(v209))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t159 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v208), vcreate_u64(v209))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                            v4f t160 = vzip1q_f32(t156, t158);
                                                                            v4f t161 = vzip2q_f32(t156, t158);
                                                                            v4f t162 = vzip1q_f32(t157, t159);
                                                                            v4f t163 = vzip2q_f32(t157, t159);
                                                                            f64 v213 = At<f64>((void*)t130, 0x18);
                                                                            [[gnu::nodebug]] v4f t164 = vmulq_laneq_f32(t160, vreinterpretq_f32_f64(vsetq_lane_f64(v213, vdupq_n_f64(0), 0)), 0);
                                                                            [[gnu::nodebug]] v4f t165 = vfmaq_laneq_f32(t164, t161, vreinterpretq_f32_f64(vsetq_lane_f64(v213, vdupq_n_f64(0), 0)), 1);
                                                                            f64 t166 = __builtin_bit_cast(f64, (u64)v212);
                                                                            [[gnu::nodebug]] v4f t167 = vfmaq_laneq_f32(t165, t162, vreinterpretq_f32_f64(vsetq_lane_f64(t166, vdupq_n_f64(0), 0)), 0);
                                                                            v4f t168 = vaddq_f32(t163, t167);
                                                                            f32 t169 = vgetq_lane_f32(t168, 2);
                                                                            f32 t170 = vgetq_lane_f32(t168, 1);
                                                                            m324 = t168;
                                                                            m326 = t170;
                                                                            m325 = t169;
                                                                            break;
                                                                        } else {
                                                                            u64 t171 = (u64)(l16 - 0x8ull);
                                                                            if (l16 != 0x8ull) {
                                                                                u64 nl16 = t171;
                                                                                u64 nl17 = (u64)((u64)l17 + 0x8);
                                                                                l16 = nl16;
                                                                                l17 = nl17;
                                                                                continue;
                                                                            } else {
                                                                                m355 = t130;
                                                                                m334 = v180;
                                                                                m335 = v181;
                                                                                m338 = v182;
                                                                                m360 = t124;
                                                                                m361 = v171;
                                                                                m358 = m312;
                                                                                m350 = m304;
                                                                                m353 = m307;
                                                                                m359 = (u8*)m307 + 0x6F0260;
                                                                                m354 = m308;
                                                                                goto tail26;
                                                                            }
                                                                        }
                                                                    }
                                                                    m362 = m324;
                                                                    m364 = v180;
                                                                    m366 = m326;
                                                                    m365 = v181;
                                                                    m385 = t130;
                                                                    m363 = m325;
                                                                    m368 = v182;
                                                                    m390 = t124;
                                                                    m391 = v171;
                                                                    m388 = m312;
                                                                    m380 = m304;
                                                                    m383 = m307;
                                                                    m389 = (u8*)m307 + 0x6F0260;
                                                                    m384 = m308;
                                                                    goto tail27;
                                                                }
                                                            } else {
                                                                if (t128 != (u64)((u64)l13 + 0x88)) {
                                                                    l13 = (u64)((u64)l13 + 0x88);
                                                                    continue;
                                                                } else {
                                                                    m610 = m312;
                                                                    m602 = m304;
                                                                    goto tail34;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    m610 = m312;
                                                    m602 = m304;
                                                    goto tail34;
                                                }
                                            } else {
                                                u64 t172 = (u64)(l11 - 0x8ull);
                                                if (l11 != 0x8ull) {
                                                    u64 nl11 = t172;
                                                    u64 nl12 = (u64)((u64)l12 + 0x8);
                                                    l11 = nl11;
                                                    l12 = nl12;
                                                    continue;
                                                } else {
                                                    m610 = m312;
                                                    m602 = m304;
                                                    goto tail34;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                m764 = v163;
                m765 = v162;
                m762 = m312;
                m754 = m304;
                m757 = m307;
                m763 = (u8*)m307 + 0x6F0260;
                m758 = m308;
                goto tail39;
            }
        }
        tail26:;
        {
            f32 v214 = At<f32>((void*)m355, 0x18);
            f32 v215 = At<f32>((void*)m355, 0x1C);
            f32 v216 = At<f32>((void*)m355, 0x20);
            m362 = vsetq_lane_f32(v214, vdupq_n_f32(0), 0);
            m364 = m334;
            m366 = v215;
            m365 = m335;
            m385 = m355;
            m363 = v216;
            m368 = m338;
            m390 = m360;
            m391 = m361;
            m388 = m358;
            m380 = m350;
            m383 = m353;
            m389 = m359;
            m384 = m354;
            goto tail27;
        }
        tail27:;
        {
            f32 t173 = vgetq_lane_f32(m362, 0) - m364;
            f32 t174 = m366 - m365;
            u32 v217 = At<u32>((void*)m385, 0xC);
            f32 t175 = m363 - m368;
            if ((u32)(v217 + 0x1u) == 0) {
                m423 = m385;
                m402 = m364;
                m403 = m365;
                m406 = m368;
                m404 = t174;
                m400 = t173;
                m401 = t175;
                m426 = m388;
                m418 = m380;
                m421 = m383;
                m427 = m389;
                m422 = m384;
                goto tail28;
            }
            [[gnu::nodebug]] v4f m392;
            [[gnu::nodebug]] f32 m394;
            [[gnu::nodebug]] f32 m393;
            u64 l18 = m390;
            u64 l19 = m391;
            for (;;) {
                u64 v218 = At<u64>((void*)l19, 0x0);
                u64 t176 = (u64)(v218 + 0x235F0ull);
                u32 v219 = At<u32>((void*)t176, 0x34);
                if (v219 == v217) {
                    u64 v220 = At<u64>((void*)t176, 0x0);
                    u64 v221 = At<u64>((void*)t176, 0x8);
                    u64 v222 = At<u64>((void*)t176, 0x10);
                    u64 v223 = At<u64>((void*)t176, 0x18);
                    u64 v224 = At<u64>((void*)t176, 0x20);
                    u64 v225 = At<u64>((void*)t176, 0x28);
                    u32 v226 = At<u32>((void*)m385, 0x2C);
                    v4f t177 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v220), vcreate_u64(v221))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v224), vcreate_u64(v225))));
                    v4f t178 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v220), vcreate_u64(v221))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v224), vcreate_u64(v225))));
                    v4f t179 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t180 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v222), vcreate_u64(v223))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t181 = vzip1q_f32(t177, t179);
                    v4f t182 = vzip2q_f32(t177, t179);
                    v4f t183 = vzip1q_f32(t178, t180);
                    v4f t184 = vzip2q_f32(t178, t180);
                    f64 v227 = At<f64>((void*)m385, 0x24);
                    [[gnu::nodebug]] v4f t185 = vmulq_laneq_f32(t181, vreinterpretq_f32_f64(vsetq_lane_f64(v227, vdupq_n_f64(0), 0)), 0);
                    [[gnu::nodebug]] v4f t186 = vfmaq_laneq_f32(t185, t182, vreinterpretq_f32_f64(vsetq_lane_f64(v227, vdupq_n_f64(0), 0)), 1);
                    f64 t187 = __builtin_bit_cast(f64, (u64)v226);
                    [[gnu::nodebug]] v4f t188 = vfmaq_laneq_f32(t186, t183, vreinterpretq_f32_f64(vsetq_lane_f64(t187, vdupq_n_f64(0), 0)), 0);
                    v4f t189 = vaddq_f32(t184, t188);
                    f32 t190 = vgetq_lane_f32(t189, 2);
                    f32 t191 = vgetq_lane_f32(t189, 1);
                    m392 = t189;
                    m394 = t191;
                    m393 = t190;
                    break;
                } else {
                    u64 t192 = (u64)(l18 - 0x8ull);
                    if (l18 != 0x8ull) {
                        u64 nl18 = t192;
                        u64 nl19 = (u64)((u64)l19 + 0x8);
                        l18 = nl18;
                        l19 = nl19;
                        continue;
                    } else {
                        m423 = m385;
                        m402 = m364;
                        m403 = m365;
                        m406 = m368;
                        m404 = t174;
                        m400 = t173;
                        m401 = t175;
                        m426 = m388;
                        m418 = m380;
                        m421 = m383;
                        m427 = m389;
                        m422 = m384;
                        goto tail28;
                    }
                }
            }
            m435 = m392;
            m432 = m364;
            m437 = m394;
            m433 = m365;
            m436 = m393;
            m438 = m368;
            m434 = t174;
            m430 = t173;
            m431 = t175;
            m458 = m388;
            m450 = m380;
            m453 = m383;
            m459 = m389;
            m454 = m384;
            goto tail29;
        }
        tail28:;
        {
            f32 v228 = At<f32>((void*)m423, 0x24);
            f32 v229 = At<f32>((void*)m423, 0x28);
            f32 v230 = At<f32>((void*)m423, 0x2C);
            m435 = vsetq_lane_f32(v228, vdupq_n_f32(0), 0);
            m432 = m402;
            m437 = v229;
            m433 = m403;
            m436 = v230;
            m438 = m406;
            m434 = m404;
            m430 = m400;
            m431 = m401;
            m458 = m426;
            m450 = m418;
            m453 = m421;
            m459 = m427;
            m454 = m422;
            goto tail29;
        }
        tail29:;
        {
            f32 t193 = vgetq_lane_f32(m435, 0) - m432;
            f32 t194 = m437 - m433;
            f32 t195 = m436 - m438;
            [[gnu::nodebug]] f32 t196 = m434 * m434;
            [[gnu::nodebug]] f32 t197 = __builtin_elementwise_fma(m430, m430, t196);
            [[gnu::nodebug]] f32 t198 = __builtin_elementwise_fma(m431, m431, t197);
            [[gnu::nodebug]] f32 t199 = t194 * t194;
            [[gnu::nodebug]] f32 t200 = __builtin_elementwise_fma(t193, t193, t199);
            [[gnu::nodebug]] f32 t201 = __builtin_elementwise_fma(t195, t195, t200);
            if (t201 > t198) {
                m610 = m458;
                m602 = m450;
                goto tail34;
            } else {
                m732 = m458;
                m724 = m450;
                m727 = m453;
                m733 = m459;
                m728 = m454;
                goto tail38;
            }
        }
        tail30:;
        {
            f32 v231 = At<f32>((void*)m484, 0x18);
            f32 v232 = At<f32>((void*)m484, 0x20);
            m511 = m484;
            m517 = m490;
            m491 = vsetq_lane_f32(v231, vdupq_n_f32(0), 0);
            m492 = v232;
            m516 = m489;
            m514 = m487;
            m506 = m479;
            m509 = m482;
            m515 = m488;
            m510 = m483;
            goto tail31;
        }
        tail31:;
        {
            u32 v233 = At<u32>((void*)m511, 0xC);
            if ((u32)(v233 + 0x1u) == 0) {
                m546 = m511;
                m526 = m491;
                m527 = m492;
                m551 = m516;
                m549 = m514;
                m541 = m506;
                m544 = m509;
                m550 = m515;
                m545 = m510;
                goto tail32;
            }
            u64 v234 = (u64)(s32)At<u32>((void*)m517, 0x1068);
            if ((u32)v234 == 0) {
                m546 = m511;
                m526 = m491;
                m527 = m492;
                m551 = m516;
                m549 = m514;
                m541 = m506;
                m544 = m509;
                m550 = m515;
                m545 = m510;
                goto tail32;
            }
            u64 v235 = At<u64>((void*)m517, 0x1070);
            u64 t202 = (u64)(v234 << 3);
            [[gnu::nodebug]] v4f m518;
            [[gnu::nodebug]] f32 m519;
            u64 l20 = t202;
            u64 l21 = v235;
            for (;;) {
                u64 v236 = At<u64>((void*)l21, 0x0);
                u64 t203 = (u64)(v236 + 0x235F0ull);
                u32 v237 = At<u32>((void*)t203, 0x34);
                if (v237 == v233) {
                    u64 v238 = At<u64>((void*)t203, 0x0);
                    u64 v239 = At<u64>((void*)t203, 0x8);
                    u64 v240 = At<u64>((void*)t203, 0x10);
                    u64 v241 = At<u64>((void*)t203, 0x18);
                    u64 v242 = At<u64>((void*)t203, 0x20);
                    u64 v243 = At<u64>((void*)t203, 0x28);
                    u32 v244 = At<u32>((void*)m511, 0x2C);
                    v4f t204 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243))));
                    v4f t205 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v238), vcreate_u64(v239))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v242), vcreate_u64(v243))));
                    v4f t206 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t207 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v240), vcreate_u64(v241))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t208 = vzip1q_f32(t204, t206);
                    v4f t209 = vzip2q_f32(t204, t206);
                    f64 v245 = At<f64>((void*)m511, 0x24);
                    [[gnu::nodebug]] v4f t210 = vmulq_laneq_f32(t208, vreinterpretq_f32_f64(vsetq_lane_f64(v245, vdupq_n_f64(0), 0)), 0);
                    v4f t211 = vzip1q_f32(t205, t207);
                    [[gnu::nodebug]] v4f t212 = vfmaq_laneq_f32(t210, t209, vreinterpretq_f32_f64(vsetq_lane_f64(v245, vdupq_n_f64(0), 0)), 1);
                    f64 t213 = __builtin_bit_cast(f64, (u64)v244);
                    [[gnu::nodebug]] v4f t214 = vfmaq_laneq_f32(t212, t211, vreinterpretq_f32_f64(vsetq_lane_f64(t213, vdupq_n_f64(0), 0)), 0);
                    v4f t215 = vzip2q_f32(t205, m491);
                    v4f t216 = vaddq_f32(t215, t214);
                    f32 t217 = vgetq_lane_f32(t216, 2);
                    m518 = t216;
                    m519 = t217;
                    break;
                } else {
                    u64 t218 = (u64)(l20 - 0x8ull);
                    if (l20 != 0x8ull) {
                        u64 nl20 = t218;
                        u64 nl21 = (u64)((u64)l21 + 0x8);
                        l20 = nl20;
                        l21 = nl21;
                        continue;
                    } else {
                        m546 = m511;
                        m526 = m491;
                        m527 = m492;
                        m551 = m516;
                        m549 = m514;
                        m541 = m506;
                        m544 = m509;
                        m550 = m515;
                        m545 = m510;
                        goto tail32;
                    }
                }
            }
            m553 = m491;
            m557 = m518;
            m554 = m492;
            m558 = m519;
            m581 = m516;
            m579 = m514;
            m571 = m506;
            m574 = m509;
            m580 = m515;
            m575 = m510;
            goto tail33;
        }
        tail32:;
        {
            f32 v246 = At<f32>((void*)m546, 0x24);
            f32 v247 = At<f32>((void*)m546, 0x2C);
            m553 = m526;
            m557 = vsetq_lane_f32(v246, vdupq_n_f32(0), 0);
            m554 = m527;
            m558 = v247;
            m581 = m551;
            m579 = m549;
            m571 = m541;
            m574 = m544;
            m580 = m550;
            m575 = m545;
            goto tail33;
        }
        tail33:;
        {
            f32 t219 = vgetq_lane_f32(m553, 0) + vgetq_lane_f32(m557, 0);
            f32 t220 = m554 + m558;
            u64 v248 = At<u64>((void*)m581, 0x38);
            [[gnu::nodebug]] f32 t221 = t219 * 0.5f;
            [[gnu::nodebug]] f32 t222 = t220 * 0.5f;
            f32 v249 = At<f32>((void*)v248, 0x3C);
            f32 t223 = t221 - v249;
            f32 v250 = At<f32>((void*)v248, 0x44);
            f32 t224 = t222 - v250;
            [[gnu::nodebug]] f32 t225 = __builtin_elementwise_fma(t223, t223, 0.0f);
            [[gnu::nodebug]] f32 t226 = __builtin_elementwise_fma(t224, t224, t225);
            if (!(t226 <= 4.0f)) {
                m732 = m579;
                m724 = m571;
                m727 = m574;
                m733 = m580;
                m728 = m575;
                goto tail38;
            } else {
                m610 = m579;
                m602 = m571;
                goto tail34;
            }
        }
        tail34:;
        {
            f32 v251 = At<f32>(frame, 0x18);
            f32 v252 = At<f32>(frame, 0x1C);
            At<u8>((void*)m610, 0x234) = 0x1;
            u64 v253 = At<u64>(frame, 0x80);
            At<u64>((void*)v253, 0x0) = 0x0;
            At<u32>((void*)v253, 0x8) = 0x0;
            u32 v254 = At<u32>((void*)m610, 0x228);
            if (!(v254 == 0x1u)) {
                m662 = m602;
                m670 = m610;
                goto tail36;
            }
            f32 t227 = __builtin_fabsf(v252);
            f32 v255 = At<f32>(G_71013BEE0C, 0);
            if (!(!(t227 < v255))) {
                f32 t228 = __builtin_fabsf(m56);
                if (!(!(t228 < v255))) {
                    f32 t229 = __builtin_fabsf(v251);
                    m616 = t229;
                    m615 = v255;
                    m633 = m602;
                    m621 = v252;
                    m622 = v251;
                    m641 = m610;
                    goto tail35;
                }
            }
            m693 = m602;
            m676 = m56;
            m681 = v252;
            m682 = v251;
            m701 = m610;
            goto tail37;
        }
        tail35:;
        {
            if (!(!(m616 < m615))) {
                m662 = m633;
                m670 = m641;
                goto tail36;
            }
            m693 = m633;
            m676 = m56;
            m681 = m621;
            m682 = m622;
            m701 = m641;
            goto tail37;
        }
        tail36:;
        {
            f32 v256 = At<f32>(frame, 0x128);
            f32 v257 = At<f32>(frame, 0x12C);
            f32 v258 = At<f32>(frame, 0x130);
            m693 = m662;
            m676 = v257;
            m681 = v256;
            m682 = v258;
            m701 = m670;
            goto tail37;
        }
        tail37:;
        {
            u64 v259 = At<u64>((void*)m693, 0x20);
            u64 v260 = At<u64>((void*)v259, 0x38);
            f32 v261 = At<f32>((void*)v260, 0x3C);
            f32 v262 = At<f32>((void*)v260, 0x40);
            f32 v263 = At<f32>((void*)v260, 0x44);
            u32 v264 = At<u32>(frame, 0x14);
            f32 t230 = m676 + v262;
            f32 t231 = m681 + v261;
            f32 t232 = m682 + v263;
            u32 t233 = (u32)((v264 != 0x1u) ? 1 : 0);
            At<f32>(frame, 0x168) = t231;
            At<f32>(frame, 0x16C) = t230;
            f32 v265 = At<f32>((void*)m701, 0x1C8);
            At<f32>(frame, 0x170) = t232;
            u64 r11 = Fn_71002BDA14(m693, (u64)(u64)(frame + 0x168), (u64)t233, v265);
            if (!((((u32)r11 >> 0) & 1) != 0)) {
                At<f32>((void*)m701, 0xCC) = m681;
                At<f32>((void*)m701, 0xD0) = m676;
                At<f32>((void*)m701, 0xD4) = m682;
            }
            goto tail118;
        }
        tail38:;
        {
            u32 v266 = At<u32>((void*)m732, 0x22C);
            u64 v267 = At<u64>((void*)m724, 0xA8);
            m764 = v266;
            m765 = v267;
            m762 = m732;
            m754 = m724;
            m757 = m727;
            m763 = m733;
            m758 = m728;
            goto tail39;
        }
        tail39:;
        {
            if (m764 != 0) {
                if (m764 != 0x1u) {
                    m908 = m762;
                    m900 = m754;
                    m910 = m764;
                    m903 = m757;
                    m909 = m763;
                    m904 = m758;
                    goto tail42;
                } else {
                    u64 v268 = At<u64>((void*)m765, 0x8);
                    if (v268 == 0) {
                        m908 = m762;
                        m900 = m754;
                        m910 = m764;
                        m903 = m757;
                        m909 = m763;
                        m904 = m758;
                        goto tail42;
                    } else {
                        u64 v269 = (u64)(s32)At<u32>((void*)m762, 0x224);
                        u32 v270 = At<u32>((void*)v268, 0x10);
                        if (!((s32)(u32)v269 >= (s32)v270)) {
                            u64 t234 = (u64)(v268 + (u64)(s64)(s32)(u32)v269 * (u64)(s64)(s32)0x28u);
                            u64 t235 = (u64)(t234 + 0x18ull);
                            u64 r12 = Fn_71002C0114(t235);
                            if (!(r12 == 0)) {
                                u32 v271 = At<u32>((void*)r12, 0x34);
                                if (!(v271 != 0x3u)) {
                                    m814 = m762;
                                    m806 = m754;
                                    m809 = m757;
                                    m815 = m763;
                                    m810 = m758;
                                    goto tail40;
                                }
                            }
                        }
                        m844 = m762;
                        m836 = m754;
                        m839 = m757;
                        m845 = m763;
                        m840 = m758;
                        goto tail41;
                    }
                }
            } else {
                u64 v272 = (u64)(s32)At<u32>((void*)m762, 0x224);
                u32 v273 = At<u32>((void*)m765, 0x18);
                if (!((s32)(u32)v272 >= (s32)v273)) {
                    u64 t236 = (u64)(m765 + (u64)(s64)(s32)(u32)v272 * (u64)(s64)(s32)0x58u);
                    u32 v274 = At<u32>((void*)t236, 0x60);
                    if (!(v274 > 0x5u)) {
                        u32 t237 = (u32)(0x1u << (v274 & 31));
                        if (!((u32)(t237 & 0x32u) == 0)) {
                            m814 = m762;
                            m806 = m754;
                            m809 = m757;
                            m815 = m763;
                            m810 = m758;
                            goto tail40;
                        }
                    }
                }
                m844 = m762;
                m836 = m754;
                m839 = m757;
                m845 = m763;
                m840 = m758;
                goto tail41;
            }
        }
        tail40:;
        {
            At<u8>((void*)m814, 0x236) = 0x1;
            m844 = m814;
            m836 = m806;
            m839 = m809;
            m845 = m815;
            m840 = m810;
            goto tail41;
        }
        tail41:;
        {
            u32 v275 = At<u32>((void*)m844, 0x22C);
            At<u8>(frame, 0x120) = 0x0;
            At<u8>(frame, 0xC4) = 0x0;
            if (v275 != 0) {
                m938 = m844;
                m930 = m836;
                m940 = v275;
                m933 = m839;
                m939 = m845;
                m934 = m840;
                goto tail43;
            }
            u64 v276 = At<u64>((void*)m836, 0x30);
            u32 v277 = (u32)At<u8>((void*)v276, 0xBF);
            if (!(v277 != 0)) {
                u32 v300 = At<u32>((void*)m844, 0x224);
                u64 v301 = At<u64>((void*)m836, 0xA8);
                m983 = v300;
                m1002 = v301;
                m991 = m836;
                m999 = m844;
                m994 = m839;
                m1000 = m845;
                m995 = m840;
                goto tail45;
            }
            u64 v278 = At<u64>((void*)m836, 0x20);
            u64 v279 = At<u64>((void*)m836, 0xA8);
            u64 v280 = At<u64>((void*)v278, 0x38);
            f32 v281 = At<f32>((void*)v276, 0xB0);
            u32 v282 = At<u32>((void*)m844, 0x224);
            u64 r13 = Fn_71002C2170(v279, (u64)v282, (u8*)v280 + 0x3C, (u8*)v279 + 0xBF1, v281);
            u32 v283 = At<u32>((void*)m844, 0x22C);
            if ((((u32)r13 >> 0) & 1) == 0) {
                u64 v284 = At<u64>(frame, 0x88);
                m938 = v284;
                m930 = m836;
                m940 = v283;
                m933 = m839;
                m939 = m845;
                m934 = m840;
                goto tail43;
            }
            u64 v285 = At<u64>(frame, 0x80);
            At<u32>((void*)v285, 0x8) = 0x0;
            At<u64>((void*)v285, 0x0) = 0x0;
            if (!(v283 != 0)) {
                u64 v286 = At<u64>(frame, 0x88);
                u64 v287 = At<u64>((void*)m836, 0xA8);
                u32 v288 = At<u32>((void*)v286, 0x224);
                new ((frame + 0x168)) Result(Fn_7100E733B0(v287, (u64)v288, (u8*)v279 + 0xBF1));
                u32 v289 = (u32)At<u8>(frame, 0x1C0);
                if (!(v289 == 0)) {
                    Floats3f r15 = Fn_LocalPoint2BAD3C_WorldPoint((u64)(u64)(frame + 0x168));
                    u64 v290 = At<u64>(frame, 0x88);
                    At<f32>(frame, 0x15C) = r15.f0;
                    At<f32>(frame, 0x160) = r15.f1;
                    At<f32>(frame, 0x164) = r15.f2;
                    f32 v291 = At<f32>((void*)v290, 0x1D4);
                    u64 r16 = Fn_71002BDA14(m836, (u64)(u64)(frame + 0x15C), 0x1, v291);
                    if ((((u32)r16 >> 0) & 1) == 0) {
                        Floats3f r17 = Fn_LocalPoint2BAD3C_WorldPoint((u64)(u64)(frame + 0x168));
                        u64 v292 = At<u64>((void*)m836, 0x20);
                        At<u32>(frame, 0x160) = 0x0;
                        u64 v293 = At<u64>((void*)v292, 0x38);
                        f32 v294 = At<f32>((void*)v293, 0x3C);
                        f32 v295 = At<f32>((void*)v293, 0x44);
                        f32 t238 = r17.f0 - v294;
                        At<f32>(frame, 0x15C) = t238;
                        f32 t239 = r17.f2 - v295;
                        At<f32>(frame, 0x164) = t239;
                        Floats3f r18 = Fn_SafeNormalized((frame + 0x15C));
                        u64 v296 = At<u64>(frame, 0x88);
                        At<f32>((void*)v296, 0xCC) = r18.f0;
                        At<f32>((void*)v296, 0xD0) = r18.f1;
                        At<f32>((void*)v296, 0xD4) = r18.f2;
                    } else {
                        u32 v297 = (u32)At<u8>(frame, 0x1C0);
                        if (!(v297 == 0)) {
                            Floats4f r19 = Fn_7100EF3FB4((frame + 0xC8), (frame + 0x168));
                            u32 v298 = (u32)At<u8>(frame, 0x120);
                            u64 v299 = At<u64>(frame, 0x88);
                            if (!(v298 == 0)) {
                                Fn_7100EF3740(v299, m839, (frame + 0xC8));
                            }
                        }
                    }
                }
            }
            goto tail118;
        }
        tail42:;
        {
            At<u8>(frame, 0x120) = 0x0;
            At<u8>(frame, 0xC4) = 0x0;
            m938 = m908;
            m930 = m900;
            m940 = m910;
            m933 = m903;
            m939 = m909;
            m934 = m904;
            goto tail43;
        }
        tail43:;
        {
            u32 v302 = At<u32>((void*)m938, 0x224);
            u64 v303 = At<u64>((void*)m930, 0xA8);
            if (m940 == 0) {
                m983 = v302;
                m1002 = v303;
                m991 = m930;
                m999 = m938;
                m994 = m933;
                m1000 = m939;
                m995 = m934;
                goto tail45;
            } else {
                if (m940 != 0x1u) {
                    m1348 = m930;
                    m1356 = m938;
                    m1351 = m933;
                    m1357 = m939;
                    m1352 = m934;
                    goto tail58;
                } else {
                    u64 v304 = At<u64>((void*)v303, 0x8);
                    u64 m942;
                    if (v304 != 0) {
                        u32 v305 = At<u32>((void*)v304, 0x10);
                        m942 = (u64)v305;
                    } else {
                        m942 = v304;
                    }
                    m953 = v302;
                    m971 = m942;
                    m972 = v303;
                    m961 = m930;
                    m964 = m933;
                    m970 = m939;
                    m965 = m934;
                    goto tail44;
                }
            }
        }
        tail44:;
        {
            u64 v306 = At<u64>(frame, 0x88);
            if ((s32)m953 < (s32)(u32)m971) {
                m1086 = m961;
                m1094 = v306;
                m1089 = m964;
                m1095 = m970;
                m1090 = m965;
                goto tail48;
            } else {
                u32 v307 = (u32)At<u8>((void*)m972, 0xD15);
                if (v307 == 0) {
                    m1348 = m961;
                    m1356 = v306;
                    m1351 = m964;
                    m1357 = m970;
                    m1352 = m965;
                    goto tail58;
                } else {
                    u32 v308 = At<u32>((void*)m972, 0x18);
                    if (v308 != 0) {
                        m1021 = m961;
                        m1029 = v306;
                        m1024 = m964;
                        m1030 = m970;
                        m1025 = m965;
                        goto tail46;
                    } else {
                        m1348 = m961;
                        m1356 = v306;
                        m1351 = m964;
                        m1357 = m970;
                        m1352 = m965;
                        goto tail58;
                    }
                }
            }
        }
        tail45:;
        {
            u32 t240 = (u32)(m983 + 0x1u);
            u32 v309 = At<u32>((void*)m1002, 0x18);
            u32 t241 = (u32)(v309 - 0x1u);
            if ((s32)t240 >= (s32)t241) {
                u32 v310 = (u32)At<u8>((void*)m1002, 0xD15);
                if (v310 != 0) {
                    m1348 = m991;
                    m1356 = m999;
                    m1351 = m994;
                    m1357 = m1000;
                    m1352 = m995;
                    goto tail58;
                } else {
                    u64 v311 = At<u64>((void*)m1002, 0x8);
                    if (v311 == 0) {
                        m1348 = m991;
                        m1356 = m999;
                        m1351 = m994;
                        m1357 = m1000;
                        m1352 = m995;
                        goto tail58;
                    } else {
                        u32 v312 = At<u32>((void*)v311, 0x10);
                        if (v312 == 0) {
                            m1348 = m991;
                            m1356 = m999;
                            m1351 = m994;
                            m1357 = m1000;
                            m1352 = m995;
                            goto tail58;
                        } else {
                            m1086 = m991;
                            m1094 = m999;
                            m1089 = m994;
                            m1095 = m1000;
                            m1090 = m995;
                            goto tail48;
                        }
                    }
                }
            } else {
                m1021 = m991;
                m1029 = m999;
                m1024 = m994;
                m1030 = m1000;
                m1025 = m995;
                goto tail46;
            }
        }
        tail46:;
        {
            f32 v313 = At<f32>((void*)m1021, 0x1C0);
            f32 r21 = Fn_Init2BDB70(m1029, m1024, m1021, v313);
            u64 v314 = At<u64>((void*)m1021, 0x30);
            u32 v315 = (u32)At<u8>((void*)v314, 0xB4);
            if (v315 == 0) {
                m1348 = m1021;
                m1356 = m1029;
                m1351 = m1024;
                m1357 = m1030;
                m1352 = m1025;
                goto tail58;
            } else {
                f32 v316 = At<f32>((void*)m1021, 0x1C0);
                u64 v317 = At<u64>((void*)m1021, 0x20);
                f32 t242 = r21 - v316;
                u64 v318 = At<u64>((void*)v317, 0x38);
                f32 t243 = (t242 >= 0.0f) ? r21 : v316;
                u64 r22 = Fn_71002BD7D4(m1029, m1021, (u8*)v318 + 0x3C, t243);
                if ((((u32)r22 >> 0) & 1) != 0) {
                    At<u8>((void*)m1029, 0x233) = 0x1;
                    Floats3f r23 = Fn_Get2BFE58(m1029, m1021);
                    f32 v319 = At<f32>((void*)m1029, 0x1D0);
                    f32 v320 = At<f32>(G_71013BED30, 0);
                    if (v319 > v320) {
                        m1125 = m1029;
                        m1117 = m1021;
                        m1120 = m1024;
                        goto tail49;
                    } else {
                        u64 v321 = At<u64>((void*)m1021, 0x20);
                        f32 t244 = __builtin_fabsf(v319);
                        u64 v322 = At<u64>((void*)v321, 0x38);
                        f32 v323 = At<f32>((void*)v322, 0x3C);
                        f32 v324 = At<f32>((void*)v322, 0x8);
                        f32 t245 = r23.f0 - v323;
                        f32 v325 = At<f32>((void*)v322, 0x44);
                        f32 t246 = r23.f2 - v325;
                        f32 v326 = At<f32>((void*)v322, 0x28);
                        [[gnu::nodebug]] f32 t247 = __builtin_elementwise_fma(t245, v324, 0.0f);
                        [[gnu::nodebug]] f32 t248 = __builtin_elementwise_fma(t246, v326, t247);
                        [[gnu::nodebug]] f32 m1033;
                        if (t244 <= v320) {
                            m1033 = v319;
                        } else {
                            f32 v327 = At<f32>(G_71013BEE04, 0);
                            f32 v328 = At<f32>(G_71013BEC34, 0);
                            [[gnu::nodebug]] f32 t249 = v319 * v327;
                            f32 t250 = __builtin_bit_cast(f32, (u32)(t249 != t249 ? 0 : t249 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t249 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t249));
                            f32 t251 = (f32)__builtin_bit_cast(s32, t250);
                            [[gnu::nodebug]] f32 t252 = __builtin_elementwise_fma(t251, v328, v319);
                            f32 t253 = t252 + v328;
                            f32 v329 = At<f32>(G_71013BE478, 0);
                            f32 v330 = At<f32>(G_71013BEB2C, 0);
                            f32 t254 = t252 + v329;
                            f32 t255 = t252 + v330;
                            f32 t256 = v330 - t252;
                            f32 t257 = (t256 >= 0.0f) ? t254 : t252;
                            f32 t258 = (t255 >= 0.0f) ? t253 : t257;
                            m1033 = t258;
                        }
                        m1043 = m1033;
                        m1049 = t245;
                        m1052 = t248;
                        m1050 = t246;
                        m1051 = v324;
                        m1040 = v326;
                        m1057 = m1021;
                        m1039 = r23.f0;
                        m1047 = r23.f2;
                        m1065 = m1029;
                        m1060 = m1024;
                        goto tail47;
                    }
                } else {
                    m1348 = m1021;
                    m1356 = m1029;
                    m1351 = m1024;
                    m1357 = m1030;
                    m1352 = m1025;
                    goto tail58;
                }
            }
        }
        tail47:;
        {
            [[gnu::nodebug]] f32 t259 = m1043 * m1043;
            f32 v331 = At<f32>(G_71013BE5A4, 0);
            [[gnu::nodebug]] f32 t260 = __builtin_elementwise_fma(m1049, m1049, 0.0f);
            f32 v332 = At<f32>(G_71013BE69C, 0);
            [[gnu::nodebug]] f32 t261 = __builtin_elementwise_fma(m1050, m1050, t260);
            [[gnu::nodebug]] f32 t262 = __builtin_elementwise_fma(m1051, m1051, 0.0f);
            [[gnu::nodebug]] f32 t263 = __builtin_elementwise_fma(t259, v331, 1.0f);
            [[gnu::nodebug]] f32 t264 = t259 * t259;
            [[gnu::nodebug]] f32 t265 = __builtin_elementwise_fma(t264, v332, t263);
            [[gnu::nodebug]] f32 t266 = t259 * t264;
            f32 v333 = At<f32>(G_71013BE6E4, 0);
            [[gnu::nodebug]] f32 t267 = __builtin_elementwise_fma(t266, v333, t265);
            [[gnu::nodebug]] f32 t268 = t259 * t266;
            f32 v334 = At<f32>(G_71013BEF78, 0);
            [[gnu::nodebug]] f32 t269 = -(m1052 * m1052);
            [[gnu::nodebug]] f32 t270 = __builtin_elementwise_fma(t268, v334, t267);
            [[gnu::nodebug]] f32 t271 = m1052 * m1052;
            f32 t272 = (m1052 >= 0.0f) ? t271 : t269;
            [[gnu::nodebug]] f32 t273 = t270 * t270;
            [[gnu::nodebug]] f32 t274 = -(t270 * t270);
            f32 t275 = (t270 >= 0.0f) ? t273 : t274;
            [[gnu::nodebug]] f32 t276 = t261 * t275;
            [[gnu::nodebug]] f32 t277 = __builtin_elementwise_fma(m1040, m1040, t262);
            [[gnu::nodebug]] f32 t278 = t277 * t276;
            if (!(!(t272 > t278))) {
                m1125 = m1065;
                m1117 = m1057;
                m1120 = m1060;
                goto tail49;
            }
            u64 v335 = At<u64>((void*)m1057, 0xA8);
            u32 v336 = (u32)At<u8>((void*)v335, 0xD13);
            u64 t279 = (u64)((v336 == 0x0u) ? (u64)((u64)m1057 + 0x1E2) : (u64)((u64)m1057 + 0x1E3));
            u32 v337 = (u32)At<u8>((void*)t279, 0x0);
            if (v337 == 0) {
                m1125 = m1065;
                m1117 = m1057;
                m1120 = m1060;
                goto tail49;
            }
            u64 v338 = At<u64>(frame, 0x80);
            At<u32>(frame, 0x16C) = 0x0;
            At<u32>((void*)v338, 0x8) = 0x0;
            At<u64>((void*)v338, 0x0) = 0x0;
            u64 v339 = At<u64>((void*)m1057, 0x20);
            u64 v340 = At<u64>((void*)v339, 0x38);
            f32 v341 = At<f32>((void*)v340, 0x3C);
            f32 v342 = At<f32>((void*)v340, 0x44);
            f32 t280 = m1039 - v341;
            At<f32>(frame, 0x168) = t280;
            f32 t281 = m1047 - v342;
            At<f32>(frame, 0x170) = t281;
            Floats3f r24 = Fn_SafeNormalized((frame + 0x168));
            u32 v343 = (u32)At<u8>(frame, 0xC4);
            At<f32>((void*)m1065, 0xCC) = r24.f0;
            At<f32>((void*)m1065, 0xD0) = r24.f1;
            At<f32>((void*)m1065, 0xD4) = r24.f2;
            if (!(v343 == 0)) {
                m1143 = m1057;
                m1146 = m1060;
                m1151 = m1065;
                goto tail50;
            }
            goto tail118;
        }
        tail48:;
        {
            f32 v344 = At<f32>((void*)m1086, 0x1C0);
            f32 r25 = Fn_Init2BDB70(m1094, m1089, m1086, v344);
            u32 v345 = (u32)At<u8>((void*)m1086, 0x1E4);
            if (v345 == 0) {
                m1348 = m1086;
                m1356 = m1094;
                m1351 = m1089;
                m1357 = m1095;
                m1352 = m1090;
                goto tail58;
            } else {
                f32 v346 = At<f32>((void*)m1086, 0x1C0);
                u64 v347 = At<u64>((void*)m1086, 0x20);
                f32 t282 = r25 - v346;
                u64 v348 = At<u64>((void*)v347, 0x38);
                f32 t283 = (t282 >= 0.0f) ? r25 : v346;
                u64 r26 = Fn_71002BD7D4(m1094, m1086, (u8*)v348 + 0x3C, t283);
                if ((((u32)r26 >> 0) & 1) == 0) {
                    m1348 = m1086;
                    m1356 = m1094;
                    m1351 = m1089;
                    m1357 = m1095;
                    m1352 = m1090;
                    goto tail58;
                } else {
                    At<u8>((void*)m1094, 0x233) = 0x1;
                    m1125 = m1094;
                    m1117 = m1086;
                    m1120 = m1089;
                    goto tail49;
                }
            }
        }
        tail49:;
        {
            Floats3f r27 = Fn_Get2BFE58(m1125, m1117);
            u32 v349 = (u32)At<u8>(frame, 0xC4);
            At<f32>(frame, 0xB8) = r27.f0;
            At<f32>(frame, 0xBC) = r27.f1;
            At<f32>(frame, 0xC0) = r27.f2;
            if (!(v349 != 0)) {
                At<u8>(frame, 0xC4) = 0x1;
            }
            m1143 = m1117;
            m1146 = m1120;
            m1151 = m1125;
            goto tail50;
        }
        tail50:;
        {
            u64 v350 = At<u64>((void*)m1143, 0x20);
            u64 v351 = At<u64>((void*)v350, 0xF0);
            u64 v352 = (u64)(s32)At<u32>((void*)v350, 0xE8);
            if ((u32)v352 == 0) {
                m1184 = v351;
                m1169 = v352;
                m1171 = v351;
                m1183 = v350;
                m1176 = m1146;
                m1181 = m1151;
                goto tail51;
            }
            u64 t284 = (u64)(v352 << 2);
            u64 l22 = v351;
            u64 l23 = t284;
            for (;;) {
                u32 v353 = At<u32>((void*)l22, 0x0);
                if (v353 == 0xAE5B877u) {
                    m1184 = v351;
                    m1169 = v352;
                    m1171 = l22;
                    m1183 = v350;
                    m1176 = m1146;
                    m1181 = m1151;
                    goto tail51;
                } else {
                    u64 t285 = (u64)(l23 - 0x4ull);
                    if (l23 != 0x4ull) {
                        u64 nl22 = (u64)((u64)l22 + 0x4);
                        u64 nl23 = t285;
                        l22 = nl22;
                        l23 = nl23;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m1202 = (u64)(u64)G_71013CE3C0;
            m1208 = m1146;
            m1213 = m1151;
            goto tail52;
        }
        tail51:;
        {
            u64 t286 = (u64)&((f32*)(m1184))[m1169];
            u64 m1185;
            if (m1171 == t286) {
                m1185 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v354 = At<u64>((void*)m1183, 0xB0);
                u64 t287 = (u64)(m1171 - m1184);
                u64 t288 = (u64)(v354 + t287);
                m1185 = t288;
            }
            m1202 = m1185;
            m1208 = m1176;
            m1213 = m1181;
            goto tail52;
        }
        tail52:;
        {
            u32 v355 = At<u32>((void*)m1202, 0x0);
            if (!((u32)(v355 + 0x1u) != 0)) {
                m1326 = m1213;
                m1321 = m1208;
                goto tail57;
            }
            u64 t289 = (u64)((u64)v355 & 0x1FFFFull);
            u64 t290 = (u64)(t289 << 4);
            u64 t291 = (u64)((u8*)m1208 + 0x570160) + t290;
            u64 v356 = At<u64>((void*)t291, 0x0);
            if (v356 == 0) {
                m1326 = m1213;
                m1321 = m1208;
                goto tail57;
            }
            u32 v357 = At<u32>((void*)v356, 0x18);
            if (v357 != v355) {
                m1326 = m1213;
                m1321 = m1208;
                goto tail57;
            }
            u32 v358 = (u32)At<u8>((void*)v356, 0x1C);
            u32 t292 = (u32)(v358 & 0x6u);
            if (t292 != 0x2u) {
                m1326 = m1213;
                m1321 = m1208;
                goto tail57;
            }
            u64 v359 = At<u64>((void*)v356, 0x0);
            u64 v360 = At<u64>((void*)v359, 0x10);
            u64 r28 = ((u64 (*)(u64))v360)(v356);
            if ((u32)r28 != 0xAE5B877u) {
                m1326 = m1213;
                m1321 = m1208;
                goto tail57;
            }
            u64 v361 = At<u64>((void*)v356, 0x0);
            u64 v362 = At<u64>((void*)v361, 0x10);
            u64 r29 = ((u64 (*)(u64))v362)(v356);
            if ((u32)r29 != 0xAE5B877u) {
                m1326 = m1213;
                m1321 = m1208;
                goto tail57;
            }
            u64 v363 = At<u64>((void*)v356, 0x150);
            if (!(v363 != 0)) {
                m1224 = v356;
                m1225 = m1208;
                m1223 = (u8*)m1208 + 0x570160;
                m1230 = m1213;
                goto tail53;
            }
            u32 v364 = (u32)At<u8>((void*)v356, 0x17C);
            if (!(v364 != 0)) {
                m1224 = v356;
                m1225 = m1208;
                m1223 = (u8*)m1208 + 0x570160;
                m1230 = m1213;
                goto tail53;
            }
            goto tail118;
        }
        tail53:;
        {
            u32 v365 = At<u32>((void*)m1224, 0x110);
            u64 t293 = (u64)((u64)v365 & 0x1FFFFull);
            u64 t294 = (u64)(t293 << 4);
            u64 t295 = (u64)((u8*)m1223) + t294;
            u64 v366 = At<u64>((void*)t295, 0x0);
            u64 v367 = At<u64>((void*)v366, 0x0);
            u64 v368 = At<u64>((void*)v367, 0x10);
            u64 r30 = ((u64 (*)(u64))v368)(v366);
            u64 v369 = At<u64>((void*)v366, 0x2E8);
            u64 v370 = At<u64>((void*)v369, 0x0);
            u32 v371 = At<u32>((void*)v370, 0x88);
            if (!(v371 <= 0x3u)) {
                m1253 = v370;
                m1244 = m1224;
                m1241 = r30;
                m1251 = m1230;
                m1246 = m1225;
                goto tail54;
            }
            u32 v372 = At<u32>((void*)v370, 0x178);
            if (!(v372 != 0x2u)) {
                m1253 = v370;
                m1244 = m1224;
                m1241 = r30;
                m1251 = m1230;
                m1246 = m1225;
                goto tail54;
            }
            goto tail118;
        }
        tail54:;
        {
            u32 v373 = At<u32>((void*)m1253, 0x430);
            if (!(((v373 >> 31) & 1) == 0)) {
                m1266 = m1244;
                m1263 = m1241;
                m1273 = m1251;
                m1268 = m1246;
                goto tail55;
            }
            if ((v373 != 0xDu) ? v373 == 0x7u : 1) {
                m1266 = m1244;
                m1263 = m1241;
                m1273 = m1251;
                m1268 = m1246;
                goto tail55;
            }
            goto tail118;
        }
        tail55:;
        {
            u64 v374 = (u64)(s32)At<u32>((void*)m1266, 0x140);
            if ((u32)v374 == 0) {
                m1326 = m1273;
                m1321 = m1268;
                goto tail57;
            } else {
                u64 v375 = At<u64>((void*)m1266, 0x148);
                u64 t296 = (u64)(v375 + (v374 << 5));
                u64 l24 = m1263;
                u64 l25 = v375;
                for (;;) {
                    u64 v376 = At<u64>((void*)l25, 0x0);
                    u64 v377 = At<u64>((void*)l25, 0x8);
                    u64 v378 = At<u64>((void*)l25, 0x10);
                    u64 t297 = (u64)(v376 + (u64)((s64)v378 >> 1));
                    u64 m1277;
                    if ((((u32)v378 >> 0) & 1) == 0) {
                        m1277 = v377;
                    } else {
                        u64 v379 = At<u64>((void*)t297, 0x0);
                        u64 t298 = (u64)((u8*)v379) + v377;
                        u64 v380 = At<u64>((void*)t298, 0x0);
                        m1277 = v380;
                    }
                    m1295 = m1277;
                    m1283 = t297;
                    m1285 = l25;
                    m1286 = t296;
                    m1293 = m1273;
                    m1288 = m1268;
                    goto tail56;
                }
            }
        }
        tail56:;
        {
            u64 r31 = ((u64 (*)(u64))m1295)(m1283);
            if (!((((u32)r31 >> 0) & 1) != 0)) {
                if ((u64)((u64)m1285 + 0x20) == m1286) {
                    m1326 = m1293;
                    m1321 = m1288;
                    goto tail57;
                }
                u64 l26 = (u64)((u64)m1285 + 0x20);
                for (;;) {
                    u64 v381 = At<u64>((void*)l26, 0x0);
                    u64 v382 = At<u64>((void*)l26, 0x8);
                    u64 v383 = At<u64>((void*)l26, 0x10);
                    u64 t299 = (u64)(v381 + (u64)((s64)v383 >> 1));
                    u64 m1297;
                    if ((((u32)v383 >> 0) & 1) == 0) {
                        m1297 = v382;
                    } else {
                        u64 v384 = At<u64>((void*)t299, 0x0);
                        u64 t300 = (u64)((u8*)v384) + v382;
                        u64 v385 = At<u64>((void*)t300, 0x0);
                        m1297 = v385;
                    }
                    u64 r32 = ((u64 (*)(u64))m1297)(t299);
                    if ((((u32)r32 >> 0) & 1) != 0) {
                        break;
                    } else {
                        if ((u8*)((u64)l26 + 0x20) == (u8*)m1286) {
                            m1326 = m1293;
                            m1321 = m1288;
                            goto tail57;
                        } else {
                            l26 = (u64)((u64)l26 + 0x20);
                            continue;
                        }
                    }
                }
            }
            goto tail118;
        }
        tail57:;
        {
            Fn_71002BF748(m1326, m1321, (frame + 0xB8));
            goto tail118;
        }
        tail58:;
        {
            u64 v386 = At<u64>((void*)m1348, 0x20);
            u64 v387 = At<u64>((void*)m1348, 0xA8);
            u64 v388 = At<u64>((void*)v386, 0x38);
            u32 v389 = (u32)At<u8>((void*)v387, 0xD13);
            if (v389 != 0) {
                m1402 = m1356;
                m1394 = m1348;
                m1399 = (u8*)v388 + 0x3C;
                m1401 = v388;
                m1400 = v387;
                m1397 = m1351;
                m1403 = m1357;
                m1398 = m1352;
                goto tail60;
            } else {
                u32 v390 = (u32)At<u8>((void*)v387, 0xBE0);
                if (((v390 >> 1) & 1) != 0) {
                    u64 r34 = Fn_71002BD7D4(m1356, m1348, (u8*)v388 + 0x3C, 2.0f);
                    if ((((u32)r34 >> 0) & 1) != 0) {
                        m1374 = m1356;
                        m1370 = m1352;
                        goto tail59;
                    } else {
                        u32 v391 = At<u32>((void*)m1356, 0x22C);
                        if (v391 != 0) {
                            m1402 = m1356;
                            m1394 = m1348;
                            m1399 = (u8*)v388 + 0x3C;
                            m1401 = v388;
                            m1400 = v387;
                            m1397 = m1351;
                            m1403 = m1357;
                            m1398 = m1352;
                            goto tail60;
                        } else {
                            u64 v392 = At<u64>((void*)m1348, 0xA8);
                            u32 v393 = At<u32>((void*)m1356, 0x224);
                            u64 r35 = Fn_Get2BF524(v392, (u64)v393, 1.0f);
                            if ((((u32)r35 >> 0) & 1) == 0) {
                                m1402 = m1356;
                                m1394 = m1348;
                                m1399 = (u8*)v388 + 0x3C;
                                m1401 = v388;
                                m1400 = v387;
                                m1397 = m1351;
                                m1403 = m1357;
                                m1398 = m1352;
                                goto tail60;
                            } else {
                                m1374 = m1356;
                                m1370 = m1352;
                                goto tail59;
                            }
                        }
                    }
                } else {
                    m1402 = m1356;
                    m1394 = m1348;
                    m1399 = (u8*)v388 + 0x3C;
                    m1401 = v388;
                    m1400 = v387;
                    m1397 = m1351;
                    m1403 = m1357;
                    m1398 = m1352;
                    goto tail60;
                }
            }
        }
        tail59:;
        {
            At<u32>((void*)m1374, 0xD8) = 0x2;
            m3256 = m1374;
            m3252 = m1370;
            goto tail109;
        }
        tail60:;
        {
            u64 v394 = At<u64>((void*)m1402, 0x20);
            if (v394 != 0) {
                m1432 = m1402;
                m1424 = m1394;
                m1429 = m1399;
                m1431 = m1401;
                m1430 = m1400;
                m1425 = v394;
                m1427 = m1397;
                m1433 = m1403;
                m1428 = m1398;
                goto tail61;
            } else {
                u64 v395 = At<u64>((void*)m1402, 0x28);
                u64 v396 = At<u64>((void*)m1402, 0x30);
                u64 t301 = (u64)(v396 & 0x1ull);
                u64 t302 = (u64)(t301 | v395);
                u32 t303 = (u32)(((v396 != 0x0ull) ? t302 == 0x0ull : 1) ? 1 : 0);
                if ((v395 != 0) || (t303 == 0)) {
                    m1432 = m1402;
                    m1424 = m1394;
                    m1429 = m1399;
                    m1431 = m1401;
                    m1430 = m1400;
                    m1425 = v394;
                    m1427 = m1397;
                    m1433 = m1403;
                    m1428 = m1398;
                    goto tail61;
                } else {
                    u64 v397 = At<u64>((void*)m1402, 0x38);
                    if (v397 != 0) {
                        m1432 = m1402;
                        m1424 = m1394;
                        m1429 = m1399;
                        m1431 = m1401;
                        m1430 = m1400;
                        m1425 = v394;
                        m1427 = m1397;
                        m1433 = m1403;
                        m1428 = m1398;
                        goto tail61;
                    } else {
                        m1679 = m1402;
                        m1671 = m1394;
                        m1680 = m1403;
                        m1675 = m1398;
                        goto tail72;
                    }
                }
            }
        }
        tail61:;
        {
            u32 v398 = At<u32>((void*)m1432, 0x22C);
            if (v398 != 0) {
                if (v398 != 0x1u) {
                    m1492 = m1432;
                    m1489 = m1429;
                    m1491 = m1431;
                    m1484 = m1424;
                    m1490 = m1430;
                    m1485 = m1425;
                    m1487 = m1427;
                    m1493 = m1433;
                    m1488 = m1428;
                    goto tail63;
                } else {
                    u64 r36 = Fn_CounterValue3A785C(m1432, m1424);
                    m1444 = r36;
                    m1462 = m1432;
                    m1459 = m1429;
                    m1461 = m1431;
                    m1454 = m1424;
                    m1460 = m1430;
                    m1455 = m1425;
                    m1457 = m1427;
                    m1463 = m1433;
                    m1458 = m1428;
                    goto tail62;
                }
            } else {
                u64 v399 = At<u64>((void*)m1424, 0xA8);
                u32 v400 = At<u32>((void*)m1432, 0x224);
                u32 v401 = At<u32>((void*)v399, 0x18);
                u32 t304 = (u32)(v401 - v400);
                m1444 = (u64)t304;
                m1462 = m1432;
                m1459 = m1429;
                m1461 = m1431;
                m1454 = m1424;
                m1460 = m1430;
                m1455 = m1425;
                m1457 = m1427;
                m1463 = m1433;
                m1458 = m1428;
                goto tail62;
            }
        }
        tail62:;
        {
            if ((s32)(u32)m1444 > (s32)0x2u) {
                m1679 = m1462;
                m1671 = m1454;
                m1680 = m1463;
                m1675 = m1458;
                goto tail72;
            } else {
                m1492 = m1462;
                m1489 = m1459;
                m1491 = m1461;
                m1484 = m1454;
                m1490 = m1460;
                m1485 = m1455;
                m1487 = m1457;
                m1493 = m1463;
                m1488 = m1458;
                goto tail63;
            }
        }
        tail63:;
        {
            u32 v402 = (u32)At<u8>((void*)m1492, 0x1EC);
            if (v402 != 0) {
                u32 v403 = (u32)At<u8>((void*)m1492, 0x1FC);
                if (v403 == 0) {
                    At<u32>((void*)m1492, 0x220) = 0x0;
                    f32 v404 = At<f32>((void*)m1492, 0x1E0);
                    f32 v405 = At<f32>((void*)m1489, 0x0);
                    f32 t305 = __builtin_fabsf(v405 - v404);
                    f32 v406 = At<f32>(G_71013BEA10, 0);
                    if (!(t305 < v406)) {
                        u64 v414 = At<u64>(frame, 0x88);
                        f32 v415 = At<f32>((void*)m1491, 0x40);
                        f32 v416 = At<f32>((void*)v414, 0x1E4);
                        m3195 = v404;
                        m3194 = v405;
                        m3199 = v416;
                        m3198 = v415;
                        m3222 = m1491;
                        m3219 = m1488;
                        goto tail108;
                    }
                    u64 v407 = At<u64>(frame, 0x88);
                    f32 v408 = At<f32>((void*)m1491, 0x40);
                    f32 v409 = At<f32>((void*)v407, 0x1E4);
                    f32 t306 = __builtin_fabsf(v408 - v409);
                    if (!(t306 < v406)) {
                        m3195 = v404;
                        m3194 = v405;
                        m3199 = v409;
                        m3198 = v408;
                        m3222 = m1491;
                        m3219 = m1488;
                        goto tail108;
                    }
                    u64 v410 = At<u64>(frame, 0x88);
                    f32 v411 = At<f32>((void*)m1491, 0x44);
                    f32 v412 = At<f32>((void*)v410, 0x1E8);
                    f32 t307 = __builtin_fabsf(v411 - v412);
                    if (!(t307 < v406)) {
                        m3195 = v404;
                        m3194 = v405;
                        m3199 = v409;
                        m3198 = v408;
                        m3222 = m1491;
                        m3219 = m1488;
                        goto tail108;
                    }
                    u64 v413 = At<u64>(frame, 0x88);
                    At<u32>((void*)v413, 0xD8) = 0x0;
                    At<u8>((void*)v413, 0x235) = 0x1;
                    m3256 = v413;
                    m3252 = m1488;
                    goto tail109;
                } else {
                    f32 v417 = At<f32>((void*)m1492, 0x1E0);
                    At<u8>((void*)m1492, 0x235) = 0x1;
                    f32 v418 = At<f32>((void*)m1492, 0x1F0);
                    f32 t308 = v417 + v418;
                    f32 v419 = At<f32>((void*)m1492, 0x1E4);
                    f32 v420 = At<f32>((void*)m1492, 0x1F4);
                    f32 v421 = At<f32>((void*)m1492, 0x1F8);
                    f32 v422 = At<f32>(frame, 0x18);
                    f32 v423 = At<f32>(frame, 0x1C);
                    f32 t309 = v419 + v420;
                    f32 v424 = At<f32>((void*)m1492, 0x1E8);
                    f32 t310 = v424 + v421;
                    f32 v425 = At<f32>((void*)m1491, 0x3C);
                    f32 v426 = At<f32>((void*)m1491, 0x40);
                    f32 t311 = t308 - v425;
                    f32 t312 = t309 - v426;
                    f32 v427 = At<f32>((void*)m1491, 0x44);
                    u32 t313 = __builtin_bit_cast(u32, t311);
                    f32 t314 = t310 - v427;
                    At<f32>((void*)m1492, 0xC0) = t311;
                    At<f32>((void*)m1492, 0xC4) = t312;
                    if ((u32)(0x7F800000u & (u32)~t313) == 0) {
                        m2996 = m1492;
                        m2970 = t311;
                        m2973 = t314;
                        m2969 = t312;
                        m2995 = m1491;
                        m2976 = v423;
                        m2977 = v422;
                        m2992 = m1488;
                        goto tail101;
                    }
                    u32 t315 = __builtin_bit_cast(u32, t312);
                    if ((u32)(0x7F800000u & (u32)~t315) == 0) {
                        m2996 = m1492;
                        m2970 = t311;
                        m2973 = t314;
                        m2969 = t312;
                        m2995 = m1491;
                        m2976 = v423;
                        m2977 = v422;
                        m2992 = m1488;
                        goto tail101;
                    }
                    u32 t316 = __builtin_bit_cast(u32, t314);
                    u32 t317 = (u32)(t316 & 0x7F800000u);
                    if (t317 == 0x7F800000u) {
                        m2996 = m1492;
                        m2970 = t311;
                        m2973 = t314;
                        m2969 = t312;
                        m2995 = m1491;
                        m2976 = v423;
                        m2977 = v422;
                        m2992 = m1488;
                        goto tail101;
                    }
                    [[gnu::nodebug]] f32 t318 = t312 * t312;
                    [[gnu::nodebug]] f32 t319 = __builtin_elementwise_fma(t311, t311, t318);
                    f32 v428 = At<f32>(G_71013BE960, 0);
                    [[gnu::nodebug]] f32 t320 = __builtin_elementwise_fma(t314, t314, t319);
                    if (!(t320 >= v428)) {
                        m2996 = m1492;
                        m2970 = t311;
                        m2973 = t314;
                        m2969 = t312;
                        m2995 = m1491;
                        m2976 = v423;
                        m2977 = v422;
                        m2992 = m1488;
                        goto tail101;
                    }
                    f64 v429 = At<f64>((void*)m1492, 0xC0);
                    [[gnu::nodebug]] v4f t321 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v429, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v429, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    f64 t322 = __builtin_bit_cast(f64, (u64)t316);
                    [[gnu::nodebug]] v4f t323 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t322, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t322, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t324 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t322, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v429, vdupq_n_f64(0), 0))), 1));
                    v4f t325 = vcombine_f32(vget_low_f32(vaddq_f32(t323, t321)), vdup_n_f32(0));
                    v4f t326 = vcombine_f32(vpadd_f32(vget_low_f32(t325), vget_low_f32(t325)), vdup_n_f32(0));
                    v4f t327 = vcombine_f32(vrsqrte_f32(vget_low_f32(t326)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t328 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t327)), vdup_n_f32(0));
                    v4f t329 = vcombine_f32(vrsqrts_f32(vget_low_f32(t326), vget_low_f32(t328)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t330 = vcombine_f32(vmul_f32(vget_low_f32(t327), vget_low_f32(t329)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t331 = vcombine_f32(vmul_f32(vget_low_f32(t330), vget_low_f32(t330)), vdup_n_f32(0));
                    v4f t332 = vcombine_f32(vrsqrts_f32(vget_low_f32(t326), vget_low_f32(t331)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t333 = vcombine_f32(vmul_f32(vget_low_f32(t330), vget_low_f32(t332)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t334 = vmulxq_laneq_f32(t324, t333, 0);
                    At<f64>((void*)m1492, 0xC0) = vgetq_lane_f64(vreinterpretq_f64_f32(t334), 0);
                    At<f32>((void*)m1492, 0xC8) = vgetq_lane_f32(t334, 2);
                    [[gnu::nodebug]] v4f t335 = vcombine_f32(vmul_f32(vget_low_f32(t326), vget_low_f32(t333)), vdup_n_f32(0));
                    m3005 = t335;
                    m3027 = m1492;
                    m3001 = t311;
                    m3004 = t314;
                    m3000 = t312;
                    m3026 = m1491;
                    m3007 = v423;
                    m3008 = v422;
                    m3023 = m1488;
                    goto tail102;
                }
            } else {
                At<u32>((void*)m1492, 0x220) = 0x0;
                u64 v430 = At<u64>((void*)m1484, 0xA8);
                At<u32>(frame, 0x15C) = 0x0;
                u32 v431 = (u32)At<u8>((void*)v430, 0xD13);
                if (v431 == 0) {
                    m1679 = m1492;
                    m1671 = m1484;
                    m1680 = m1493;
                    m1675 = m1488;
                    goto tail72;
                } else {
                    u64 v432 = At<u64>((void*)m1484, 0x30);
                    u32 v433 = (u32)At<u8>((void*)v432, 0xB7);
                    if (v433 != 0) {
                        m1679 = m1492;
                        m1671 = m1484;
                        m1680 = m1493;
                        m1675 = m1488;
                        goto tail72;
                    } else {
                        u32 v434 = At<u32>((void*)m1490, 0x10);
                        if ((u32)(v434 + 0x1u) == 0) {
                            m1514 = m1484;
                            m1522 = m1492;
                            m1515 = m1485;
                            m1517 = m1487;
                            m1521 = m1491;
                            m1523 = m1493;
                            m1518 = m1488;
                            goto tail64;
                        } else {
                            u64 v435 = At<u64>((void*)m1490, 0x0);
                            u64 v436 = (u64)(s32)At<u32>((void*)v435, 0x0);
                            if ((u32)v436 == 0) {
                                m1514 = m1484;
                                m1522 = m1492;
                                m1515 = m1485;
                                m1517 = m1487;
                                m1521 = m1491;
                                m1523 = m1493;
                                m1518 = m1488;
                                goto tail64;
                            } else {
                                u64 v437 = At<u64>((void*)v435, 0x8);
                                u64 t336 = (u64)(v436 << 3);
                                u64 l27 = t336;
                                u64 l28 = v437;
                                for (;;) {
                                    u64 v438 = At<u64>((void*)l28, 0x0);
                                    u64 t337 = (u64)((u8*)v438) + 0x23624ull;
                                    u32 v439 = At<u32>((void*)t337, 0x0);
                                    if (v439 == v434) {
                                        u64 r37 = Fn_710019FB2C(m1490, v438, m1489, (frame + 0x15C), (u8*)m1490 + 0xBF0, 0xA, 0x0, 0.0f);
                                        if ((u32)r37 == 0) {
                                            m1679 = m1492;
                                            m1671 = m1484;
                                            m1680 = m1493;
                                            m1675 = m1488;
                                            goto tail72;
                                        } else {
                                            u64 v440 = At<u64>((void*)m1492, 0x20);
                                            m1514 = m1484;
                                            m1522 = m1492;
                                            m1515 = v440;
                                            m1517 = m1487;
                                            m1521 = m1491;
                                            m1523 = m1493;
                                            m1518 = m1488;
                                            goto tail64;
                                        }
                                    } else {
                                        u64 t338 = (u64)(l27 - 0x8ull);
                                        if (l27 != 0x8ull) {
                                            u64 nl27 = t338;
                                            u64 nl28 = (u64)((u64)l28 + 0x8);
                                            l27 = nl27;
                                            l28 = nl28;
                                            continue;
                                        } else {
                                            m1514 = m1484;
                                            m1522 = m1492;
                                            m1515 = m1485;
                                            m1517 = m1487;
                                            m1521 = m1491;
                                            m1523 = m1493;
                                            m1518 = m1488;
                                            goto tail64;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        tail64:;
        {
            u64 v441 = At<u64>((void*)m1522, 0x28);
            u64 v442 = At<u64>((void*)m1522, 0x30);
            u64 t339 = (u64)(m1515 + (u64)((s64)v442 >> 1));
            u64 m1527;
            if ((((u32)v442 >> 0) & 1) == 0) {
                m1527 = v441;
            } else {
                u64 v443 = At<u64>((void*)t339, 0x0);
                u64 t340 = (u64)((u8*)v443) + v441;
                u64 v444 = At<u64>((void*)t340, 0x0);
                m1527 = v444;
            }
            m1549 = m1517;
            m1557 = m1527;
            m1536 = t339;
            m1546 = (u8*)m1522 + 0x1E0;
            m1554 = m1522;
            m1548 = m1514;
            m1553 = m1521;
            m1555 = m1523;
            m1550 = m1518;
            goto tail65;
        }
        tail65:;
        {
            new ((frame + 0x168)) Result(((Result (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))m1557)(m1536, m1549, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7)));
            if ((u64)(u64)((frame + 0x168)) == (u64)(u64)m1546) {
                u32 v445 = (u32)At<u8>((void*)m1554, 0x1EC);
                m1578 = m1548;
                m1586 = v445;
                m1584 = m1554;
                m1579 = m1549;
                m1583 = m1553;
                m1585 = m1555;
                m1580 = m1550;
                goto tail67;
            } else {
                u32 v446 = (u32)At<u8>(frame, 0x174);
                if (v446 != 0) {
                    u64 v447 = At<u64>(frame, 0x168);
                    At<u64>((void*)m1546, 0x0) = v447;
                    u32 v448 = (u32)At<u8>((void*)m1554, 0x1EC);
                    u32 v449 = At<u32>(frame, 0x170);
                    At<u32>((void*)m1546, 0x8) = v449;
                    if (v448 != 0) {
                        m1599 = m1554;
                        m1594 = m1549;
                        m1598 = m1553;
                        m1595 = m1550;
                        goto tail68;
                    } else {
                        m1569 = m1554;
                        m1571 = 0x1;
                        m1563 = m1548;
                        m1564 = m1549;
                        m1568 = m1553;
                        m1570 = m1555;
                        m1565 = m1550;
                        goto tail66;
                    }
                } else {
                    m1569 = m1554;
                    m1571 = v446;
                    m1563 = m1548;
                    m1564 = m1549;
                    m1568 = m1553;
                    m1570 = m1555;
                    m1565 = m1550;
                    goto tail66;
                }
            }
        }
        tail66:;
        {
            At<u8>((void*)m1569, 0x1EC) = (u8)m1571;
            m1578 = m1563;
            m1586 = m1571;
            m1584 = m1569;
            m1579 = m1564;
            m1583 = m1568;
            m1585 = m1570;
            m1580 = m1565;
            goto tail67;
        }
        tail67:;
        {
            if (m1586 == 0) {
                m1679 = m1584;
                m1671 = m1578;
                m1680 = m1585;
                m1675 = m1580;
                goto tail72;
            } else {
                m1599 = m1584;
                m1594 = m1579;
                m1598 = m1583;
                m1595 = m1580;
                goto tail68;
            }
        }
        tail68:;
        {
            f32 v450 = At<f32>(frame, 0x18);
            f32 v451 = At<f32>(frame, 0x1C);
            u32 v452 = (u32)At<u8>((void*)m1599, 0x1FC);
            if (!(v452 != 0)) {
                u64 v453 = At<u64>((void*)m1599, 0x40);
                u64 v454 = At<u64>((void*)m1599, 0x48);
                u64 v455 = At<u64>((void*)m1599, 0x50);
                u64 t341 = (u64)(v453 + (u64)((s64)v455 >> 1));
                u64 m1604;
                if ((((u32)v455 >> 0) & 1) == 0) {
                    m1604 = v454;
                } else {
                    u64 v456 = At<u64>((void*)t341, 0x0);
                    u64 t342 = (u64)((u8*)v456) + v454;
                    u64 v457 = At<u64>((void*)t342, 0x0);
                    m1604 = v457;
                }
                m1613 = m1594;
                m1621 = m1604;
                m1609 = t341;
                m1611 = (u8*)m1599 + 0x1F0;
                m1618 = m1599;
                m1617 = m1598;
                m1607 = v451;
                m1608 = v450;
                m1614 = m1595;
                goto tail69;
            }
            m1650 = m1599;
            m1649 = m1598;
            m1641 = v451;
            m1642 = v450;
            m1646 = m1595;
            goto tail71;
        }
        tail69:;
        {
            new ((frame + 0x168)) Result(((Result (*)(u64, u64))m1621)(m1609, m1613));
            if (!((u64)(u64)((frame + 0x168)) == (u64)(u64)m1611)) {
                u32 v458 = (u32)At<u8>(frame, 0x174);
                if (!(v458 != 0)) {
                    m1635 = m1618;
                    m1637 = v458;
                    m1634 = m1617;
                    m1626 = m1607;
                    m1627 = m1608;
                    m1631 = m1614;
                    goto tail70;
                }
                u64 v459 = At<u64>(frame, 0x168);
                At<u64>((void*)m1611, 0x0) = v459;
                u32 v460 = (u32)At<u8>((void*)m1618, 0x1FC);
                u32 v461 = At<u32>(frame, 0x170);
                At<u32>((void*)m1611, 0x8) = v461;
                if (!(v460 != 0)) {
                    m1635 = m1618;
                    m1637 = 0x1;
                    m1634 = m1617;
                    m1626 = m1607;
                    m1627 = m1608;
                    m1631 = m1614;
                    goto tail70;
                }
            }
            m1650 = m1618;
            m1649 = m1617;
            m1641 = m1607;
            m1642 = m1608;
            m1646 = m1614;
            goto tail71;
        }
        tail70:;
        {
            At<u8>((void*)m1635, 0x1FC) = (u8)m1637;
            m1650 = m1635;
            m1649 = m1634;
            m1641 = m1626;
            m1642 = m1627;
            m1646 = m1631;
            goto tail71;
        }
        tail71:;
        {
            f32 v462 = At<f32>((void*)m1650, 0x1E0);
            f32 v463 = At<f32>((void*)m1650, 0x1E4);
            f32 v464 = At<f32>((void*)m1649, 0x3C);
            f32 v465 = At<f32>((void*)m1649, 0x40);
            f32 t343 = v462 - v464;
            f32 v466 = At<f32>((void*)m1650, 0x1E8);
            f32 v467 = At<f32>((void*)m1649, 0x44);
            f32 t344 = v463 - v465;
            At<f32>(frame, 0x168) = t343;
            At<f32>(frame, 0x16C) = t344;
            f32 t345 = v466 - v467;
            At<f32>(frame, 0x170) = t345;
            Floats3f r40 = Fn_SafeNormalized((frame + 0x168));
            At<f32>((void*)m1650, 0xC0) = r40.f0;
            At<f32>((void*)m1650, 0xC4) = r40.f1;
            At<f32>((void*)m1650, 0xC8) = r40.f2;
            m3289 = m1650;
            m3269 = m1641;
            m3270 = m1642;
            m3285 = m1646;
            goto tail110;
        }
        tail72:;
        {
            u32 v468 = At<u32>((void*)m1679, 0x228);
            if (v468 == 0x1u) {
                u64 v469 = At<u64>(frame, 0x128);
                f32 t346 = __builtin_fabsf(m56);
                u64 v470 = At<u64>(frame, 0x80);
                At<u64>((void*)v470, 0x0) = v469;
                u32 v471 = At<u32>(frame, 0x130);
                At<u32>((void*)v470, 0x8) = v471;
                f32 v472 = At<f32>(frame, 0x18);
                f32 v473 = At<f32>(frame, 0x1C);
                f32 t347 = __builtin_fabsf(v472);
                f32 t348 = __builtin_fabsf(v473);
                f32 v474 = At<f32>(G_71013BEE0C, 0);
                u64 t349 = (u64)((((t347 < v474) ? t346 < v474 : 0) ? t348 < v474 : 0) ? (u64)(u64)((frame + 0x128)) : (u64)(u64)((frame + 0x150)));
                m3390 = t349;
                m3384 = m1675;
                goto tail14;
            } else {
                u32 v475 = (u32)At<u8>((void*)m1679, 0x231);
                u32 v476 = At<u32>(frame, 0x20);
                u32 t350 = (u32)((v475 != 0x0u) ? v476 : 0x0u + 1);
                if (((t350 >> 0) & 1) == 0) {
                    f32 v477 = At<f32>((void*)m1679, 0x1CC);
                    if (!(v477 > 0.0f)) {
                        m1701 = v476;
                        m1708 = m1679;
                        m1700 = m1671;
                        m1709 = m1680;
                        m1704 = m1675;
                        goto tail73;
                    } else {
                        u64 v478 = At<u64>((void*)m1671, 0xA8);
                        u32 v479 = (u32)At<u8>((void*)v478, 0xD13);
                        u64 t351 = (u64)((v479 == 0x0u) ? (u64)((u64)m1671 + 0x1E2) : (u64)((u64)m1671 + 0x1E3));
                        u32 v480 = (u32)At<u8>((void*)t351, 0x0);
                        if (v480 == 0) {
                            m1701 = v476;
                            m1708 = m1679;
                            m1700 = m1671;
                            m1709 = m1680;
                            m1704 = m1675;
                            goto tail73;
                        } else {
                            u32 v481 = At<u32>(frame, 0x14);
                            u64 v482 = At<u64>(frame, 0x8);
                            u32 t352 = (u32)((v481 != 0x1u) ? 1 : 0);
                            u64 r41 = Fn_71002BDA14(m1671, v482, (u64)t352, v477);
                            if ((((u32)r41 >> 0) & 1) != 0) {
                                m1701 = v476;
                                m1708 = m1679;
                                m1700 = m1671;
                                m1709 = m1680;
                                m1704 = m1675;
                                goto tail73;
                            } else {
                                u32 v483 = At<u32>(frame, 0x4);
                                if (((v483 >> 0) & 1) != 0) {
                                    m1811 = m1675;
                                    goto tail77;
                                } else {
                                    u64 v484 = At<u64>(frame, 0x90);
                                    u64 v485 = At<u64>(frame, 0x98);
                                    f32 t353 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v484));
                                    f32 v486 = At<f32>(G_71013BEE0C, 0);
                                    if (!(t353 < v486)) {
                                        m1811 = m1675;
                                        goto tail77;
                                    } else {
                                        f32 v487 = At<f32>(frame, 0x130);
                                        f32 t354 = __builtin_fabsf(v487);
                                        if (!(t354 < v486)) {
                                            m1811 = m1675;
                                            goto tail77;
                                        } else {
                                            m1701 = v476;
                                            m1708 = m1679;
                                            m1700 = m1671;
                                            m1709 = m1680;
                                            m1704 = m1675;
                                            goto tail73;
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    m1701 = v476;
                    m1708 = m1679;
                    m1700 = m1671;
                    m1709 = m1680;
                    m1704 = m1675;
                    goto tail73;
                }
            }
        }
        tail73:;
        {
            if (((m1701 >> 0) & 1) != 0) {
                m2104 = m1700;
                m2112 = m1708;
                m2108 = m1704;
                m2113 = m1709;
                goto tail86;
            } else {
                f32 v488 = At<f32>((void*)m1708, 0x1C8);
                if (!(v488 > 0.0f)) {
                    m1729 = m1700;
                    m1737 = m1708;
                    m1738 = m1709;
                    m1733 = m1704;
                    goto tail74;
                } else {
                    u64 v489 = At<u64>((void*)m1700, 0xA8);
                    u32 v490 = (u32)At<u8>((void*)v489, 0xD13);
                    u64 t355 = (u64)((v490 == 0x0u) ? (u64)((u64)m1700 + 0x1E2) : (u64)((u64)m1700 + 0x1E3));
                    u32 v491 = (u32)At<u8>((void*)t355, 0x0);
                    if (v491 == 0) {
                        m1729 = m1700;
                        m1737 = m1708;
                        m1738 = m1709;
                        m1733 = m1704;
                        goto tail74;
                    } else {
                        u32 v492 = At<u32>(frame, 0x14);
                        u64 v493 = At<u64>(frame, 0x8);
                        u32 t356 = (u32)((v492 != 0x1u) ? 1 : 0);
                        u64 r42 = Fn_71002BDA14(m1700, v493, (u64)t356, v488);
                        if ((((u32)r42 >> 0) & 1) == 0) {
                            u32 v494 = At<u32>(frame, 0x4);
                            if (((v494 >> 0) & 1) == 0) {
                                u64 v495 = At<u64>(frame, 0x90);
                                u64 v496 = At<u64>(frame, 0x98);
                                f32 t357 = __builtin_fabsf(__builtin_bit_cast(f32, (u32)v495));
                                f32 v497 = At<f32>(G_71013BEE0C, 0);
                                if (!(t357 < v497)) {
                                    m1811 = m1704;
                                    goto tail77;
                                } else {
                                    f32 v498 = At<f32>(frame, 0x130);
                                    f32 t358 = __builtin_fabsf(v498);
                                    if (!(t358 < v497)) {
                                        m1811 = m1704;
                                        goto tail77;
                                    } else {
                                        m1729 = m1700;
                                        m1737 = m1708;
                                        m1738 = m1709;
                                        m1733 = m1704;
                                        goto tail74;
                                    }
                                }
                            } else {
                                m1811 = m1704;
                                goto tail77;
                            }
                        } else {
                            m1729 = m1700;
                            m1737 = m1708;
                            m1738 = m1709;
                            m1733 = m1704;
                            goto tail74;
                        }
                    }
                }
            }
        }
        tail74:;
        {
            u64 v499 = At<u64>((void*)m1729, 0xA8);
            u32 v500 = (u32)At<u8>((void*)v499, 0xD13);
            u64 t359 = (u64)((v500 == 0x0u) ? (u64)((u64)m1729 + 0x1E2) : (u64)((u64)m1729 + 0x1E3));
            u32 v501 = (u32)At<u8>((void*)t359, 0x0);
            if (v501 == 0) {
                m1843 = m1737;
                m1835 = m1729;
                m1839 = m1733;
                m1844 = m1738;
                goto tail78;
            } else {
                f32 v502 = At<f32>((void*)m1729, 0x1C4);
                if (v502 > 0.0f) {
                    u32 v503 = (u32)At<u8>((void*)v499, 0xD0F);
                    if (v503 != 0) {
                        u32 v504 = At<u32>((void*)m1737, 0x224);
                        if (((v504 >> 31) & 1) != 0) {
                            m1787 = m1729;
                            m1791 = m1733;
                            m1795 = m1737;
                            m1796 = m1738;
                            goto tail76;
                        } else {
                            u32 v505 = At<u32>((void*)v499, 0x18);
                            if ((s32)v504 >= (s32)v505) {
                                m1787 = m1729;
                                m1791 = m1733;
                                m1795 = m1737;
                                m1796 = m1738;
                                goto tail76;
                            } else {
                                u64 t360 = (u64)((u64)((u64)v499 + 0x20) + (u64)(u64)(u32)v504 * (u64)(u64)(u32)0x58u);
                                u32 v506 = At<u32>((void*)t360, 0x44);
                                if ((u32)(v506 + 0x1u) == 0) {
                                    m1787 = m1729;
                                    m1791 = m1733;
                                    m1795 = m1737;
                                    m1796 = m1738;
                                    goto tail76;
                                } else {
                                    u64 t361 = (u64)((u64)((u64)v499 + 0x20) + (u64)(u64)(u32)v504 * (u64)(u64)(u32)0x58u);
                                    u32 v507 = At<u32>((void*)t361, 0x8);
                                    if ((u32)(v507 + 0x1u) == 0) {
                                        m1787 = m1729;
                                        m1791 = m1733;
                                        m1795 = m1737;
                                        m1796 = m1738;
                                        goto tail76;
                                    } else {
                                        u64 v508 = At<u64>((void*)m1738, 0x0);
                                        u64 v509 = (u64)(s32)At<u32>((void*)v508, 0x1068);
                                        if ((u32)v509 == 0) {
                                            m1787 = m1729;
                                            m1791 = m1733;
                                            m1795 = m1737;
                                            m1796 = m1738;
                                            goto tail76;
                                        } else {
                                            u64 v510 = At<u64>((void*)v508, 0x1070);
                                            u64 t362 = (u64)(v509 << 3);
                                            u64 l29 = v510;
                                            u64 l30 = t362;
                                            for (;;) {
                                                u64 v511 = At<u64>((void*)l29, 0x0);
                                                u64 t363 = (u64)(v511 + 0x23624ull);
                                                u32 v512 = At<u32>((void*)t363, 0x0);
                                                if (v512 == v507) {
                                                    u64 t364 = (u64)((u64)((u64)v499 + 0x20) + (u64)(u64)(u32)v504 * (u64)(u64)(u32)0x58u);
                                                    u32 v513 = At<u32>((void*)t364, 0x48);
                                                    if ((u32)(v513 + 0x1u) == 0) {
                                                        m1787 = m1729;
                                                        m1791 = m1733;
                                                        m1795 = m1737;
                                                        m1796 = m1738;
                                                        goto tail76;
                                                    } else {
                                                        u64 v514 = (u64)(s32)At<u32>((void*)t363, 0xC);
                                                        if ((u32)v514 == 0) {
                                                            m1787 = m1729;
                                                            m1791 = m1733;
                                                            m1795 = m1737;
                                                            m1796 = m1738;
                                                            goto tail76;
                                                        } else {
                                                            u64 v515 = At<u64>((void*)t363, 0x14);
                                                            u64 t365 = (u64)(v514 + (v514 << 4));
                                                            u64 t366 = (u64)(t365 << 3);
                                                            u64 l31 = t366;
                                                            u64 l32 = (u64)((u64)v515 + 0x4A);
                                                            for (;;) {
                                                                u32 v516 = At<u32>((void*)l32, -0x4A);
                                                                if (v516 == v513) {
                                                                    u32 v517 = (u32)At<u8>((void*)l32, 0x0);
                                                                    if (v517 != 0) {
                                                                        m1787 = m1729;
                                                                        m1791 = m1733;
                                                                        m1795 = m1737;
                                                                        m1796 = m1738;
                                                                        goto tail76;
                                                                    } else {
                                                                        u32 v518 = At<u32>((void*)l32, -0x3A);
                                                                        u64 v519 = At<u64>((void*)m1729, 0x20);
                                                                        void* m1741;
                                                                        if (v519 != 0) {
                                                                            m1741 = (u8*)v519 + 0x18;
                                                                        } else {
                                                                            m1741 = G_71013CE3C0;
                                                                        }
                                                                        m1751 = m1741;
                                                                        m1752 = m1729;
                                                                        m1769 = v518;
                                                                        m1768 = l32;
                                                                        m1762 = m1733;
                                                                        m1767 = m1738;
                                                                        goto tail75;
                                                                    }
                                                                } else {
                                                                    u64 t367 = (u64)(l31 - 0x88ull);
                                                                    if (l31 != 0x88ull) {
                                                                        u64 nl31 = t367;
                                                                        u64 nl32 = (u64)((u64)l32 + 0x88);
                                                                        l31 = nl31;
                                                                        l32 = nl32;
                                                                        continue;
                                                                    } else {
                                                                        m1787 = m1729;
                                                                        m1791 = m1733;
                                                                        m1795 = m1737;
                                                                        m1796 = m1738;
                                                                        goto tail76;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    u64 t368 = (u64)(l30 - 0x8ull);
                                                    if (l30 != 0x8ull) {
                                                        u64 nl29 = (u64)((u64)l29 + 0x8);
                                                        u64 nl30 = t368;
                                                        l29 = nl29;
                                                        l30 = nl30;
                                                        continue;
                                                    } else {
                                                        m1787 = m1729;
                                                        m1791 = m1733;
                                                        m1795 = m1737;
                                                        m1796 = m1738;
                                                        goto tail76;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        m1787 = m1729;
                        m1791 = m1733;
                        m1795 = m1737;
                        m1796 = m1738;
                        goto tail76;
                    }
                } else {
                    m1843 = m1737;
                    m1835 = m1729;
                    m1839 = m1733;
                    m1844 = m1738;
                    goto tail78;
                }
            }
        }
        tail75:;
        {
            u32 v520 = At<u32>((void*)m1751, 0x0);
            u64 v521 = At<u64>(frame, 0x88);
            if (m1769 == v520) {
                m1843 = v521;
                m1835 = m1752;
                m1839 = m1762;
                m1844 = m1767;
                goto tail78;
            } else {
                u32 v522 = (u32)At<u8>((void*)m1768, 0x3);
                if (v522 == 0) {
                    m1843 = v521;
                    m1835 = m1752;
                    m1839 = m1762;
                    m1844 = m1767;
                    goto tail78;
                } else {
                    m1787 = m1752;
                    m1791 = m1762;
                    m1795 = v521;
                    m1796 = m1767;
                    goto tail76;
                }
            }
        }
        tail76:;
        {
            u32 v523 = At<u32>(frame, 0x14);
            u64 v524 = At<u64>(frame, 0x8);
            f32 v525 = At<f32>(G_71013BEE78, 0);
            u32 t369 = (u32)((v523 != 0x1u) ? 1 : 0);
            u64 r43 = Fn_71002BDA14(m1787, v524, (u64)t369, v525);
            if ((((u32)r43 >> 0) & 1) != 0) {
                m1843 = m1795;
                m1835 = m1787;
                m1839 = m1791;
                m1844 = m1796;
                goto tail78;
            } else {
                m1811 = m1791;
                goto tail77;
            }
        }
        tail77:;
        {
            u64 v526 = At<u64>(frame, 0x80);
            At<u32>((void*)v526, 0x8) = 0x0;
            At<u64>((void*)v526, 0x0) = 0x0;
            u64 v527 = At<u64>(frame, 0x128);
            At<u64>((void*)m1811, 0x0) = v527;
            u32 v528 = At<u32>(frame, 0x130);
            m3414 = m1811;
            m3420 = v528;
            goto tail15;
        }
        tail78:;
        {
            u32 v529 = At<u32>((void*)m1843, 0x22C);
            if (!(v529 != 0)) {
                u64 v536 = At<u64>((void*)m1835, 0xA8);
                m1875 = (u8*)v536 + 0x18;
                m1864 = m1835;
                m1874 = v536;
                m1872 = m1843;
                m1866 = 0x1;
                m1868 = m1839;
                m1873 = m1844;
                goto tail79;
            }
            if (!(v529 != 0x1u)) {
                u64 v532 = At<u64>((void*)m1835, 0xA8);
                u64 v533 = At<u64>((void*)v532, 0x8);
                if (v533 != 0) {
                    u64 v534 = At<u64>(frame, 0x88);
                    m1875 = (u8*)v533 + 0x10;
                    m1864 = m1835;
                    m1874 = v532;
                    m1872 = v534;
                    m1866 = 0x0;
                    m1868 = m1839;
                    m1873 = m1844;
                    goto tail79;
                }
                u64 v535 = At<u64>(frame, 0x88);
                m1893 = m1835;
                m1903 = v532;
                m1901 = v535;
                m1904 = v533;
                m1895 = 0x0;
                m1897 = m1839;
                m1902 = m1844;
                goto tail80;
            }
            u64 v530 = At<u64>((void*)m1835, 0xA8);
            u64 v531 = At<u64>(frame, 0x88);
            m1936 = v530;
            m1926 = m1835;
            m1934 = v531;
            m1937 = 0x0;
            m1918 = 0x0;
            m1928 = 0x1;
            m1930 = m1839;
            m1935 = m1844;
            goto tail81;
        }
        tail79:;
        {
            u32 v537 = At<u32>((void*)m1875, 0x0);
            m1893 = m1864;
            m1903 = m1874;
            m1901 = m1872;
            m1904 = (u64)v537;
            m1895 = m1866;
            m1897 = m1868;
            m1902 = m1873;
            goto tail80;
        }
        tail80:;
        {
            u64 v538 = At<u64>((void*)m1893, 0x20);
            u64 v539 = At<u64>((void*)v538, 0x38);
            f32 v540 = At<f32>((void*)v539, 0x3C);
            f32 v541 = At<f32>((void*)v539, 0x44);
            f32 v542 = At<f32>((void*)v539, 0x8);
            f32 v543 = At<f32>((void*)v539, 0x28);
            f32 t370 = r1.f0 - v540;
            f32 t371 = r1.f2 - v541;
            [[gnu::nodebug]] f32 t372 = __builtin_elementwise_fma(t370, v542, 0.0f);
            [[gnu::nodebug]] f32 t373 = __builtin_elementwise_fma(t370, t370, 0.0f);
            [[gnu::nodebug]] f32 t374 = __builtin_elementwise_fma(t371, t371, t373);
            [[gnu::nodebug]] f32 t375 = __builtin_elementwise_fma(t371, v543, t372);
            f32 v544 = At<f32>(G_71013BE4DC, 0);
            [[gnu::nodebug]] f32 t376 = t374 * v544;
            [[gnu::nodebug]] f32 t377 = __builtin_elementwise_fma(v542, v542, 0.0f);
            [[gnu::nodebug]] f32 t378 = t375 * t375;
            [[gnu::nodebug]] f32 t379 = -(t375 * t375);
            [[gnu::nodebug]] f32 t380 = __builtin_elementwise_fma(v543, v543, t377);
            f32 t381 = (t375 >= 0.0f) ? t378 : t379;
            [[gnu::nodebug]] f32 t382 = t380 * t376;
            u32 t383 = (u32)((t381 > t382) ? 1 : 0);
            m1936 = m1903;
            m1926 = m1893;
            m1934 = m1901;
            m1937 = m1904;
            m1918 = t383;
            m1928 = m1895;
            m1930 = m1897;
            m1935 = m1902;
            goto tail81;
        }
        tail81:;
        {
            u32 v545 = (u32)At<u8>((void*)m1936, 0xD13);
            u64 v546 = At<u64>(frame, 0xA0);
            u64 v547 = At<u64>(frame, 0xA8);
            u64 t384 = (u64)((v545 == 0x0u) ? (u64)((u64)m1926 + 0x1E2) : (u64)((u64)m1926 + 0x1E3));
            if (!(__builtin_bit_cast(f32, (u32)v546) > 0.0f)) {
                m2104 = m1926;
                m2112 = m1934;
                m2108 = m1930;
                m2113 = m1935;
                goto tail86;
            } else {
                u32 v548 = (u32)At<u8>((void*)t384, 0x0);
                if ((u32)(v548 & 0xFFu) == 0) {
                    m2104 = m1926;
                    m2112 = m1934;
                    m2108 = m1930;
                    m2113 = m1935;
                    goto tail86;
                } else {
                    u32 v549 = At<u32>((void*)m1934, 0x224);
                    u32 t385 = (u32)((u32)m1937 - 0x2u);
                    u32 t386 = (u32)((v549 == t385) ? m1918 : 0x0u + 1);
                    if (((t386 >> 0) & 1) == 0) {
                        u64 v550 = At<u64>((void*)m1926, 0x20);
                        f32 v551 = At<f32>((void*)m1934, 0xB4);
                        f32 v552 = At<f32>((void*)m1934, 0xB8);
                        f32 v553 = At<f32>(frame, 0x13C);
                        u64 v554 = At<u64>((void*)v550, 0x38);
                        f32 v555 = At<f32>((void*)v554, 0x3C);
                        f32 v556 = At<f32>((void*)v554, 0x40);
                        f32 t387 = v552 - v556;
                        f32 v557 = At<f32>((void*)m1934, 0xBC);
                        f32 t388 = v551 - v555;
                        f32 v558 = At<f32>((void*)v554, 0x44);
                        f32 t389 = v557 - v558;
                        [[gnu::nodebug]] f32 t390 = t388 * t388;
                        f32 t391 = (m1928 != 0x0u) ? 0.0f : t387;
                        f32 t392 = (m1928 != 0x0u) ? 0.0f : v553;
                        [[gnu::nodebug]] f32 t393 = __builtin_elementwise_fma(t391, t391, t390);
                        [[gnu::nodebug]] f32 t394 = __builtin_elementwise_fma(t389, t389, t393);
                        [[gnu::nodebug]] f32 m1938;
                        if (!(t394 > 0.0f)) {
                            m1938 = 0.0f;
                        } else {
                            v4f t395 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f64 v559 = At<f64>(G_71013BF2E0, 0);
                            v4f t396 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t394, vdupq_n_f32(0), 0), 0), t395, 0);
                            v4f t397 = vcombine_f32(vget_low_f32(vmaxq_f32(t396, vreinterpretq_f32_f64(vsetq_lane_f64(v559, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t398 = vcombine_f32(vrsqrte_f32(vget_low_f32(t397)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t399 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t398)), vdup_n_f32(0));
                            v4f t400 = vcombine_f32(vrsqrts_f32(vget_low_f32(t397), vget_low_f32(t399)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t401 = vcombine_f32(vmul_f32(vget_low_f32(t398), vget_low_f32(t400)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t402 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t401)), vdup_n_f32(0));
                            v4f t403 = vcombine_f32(vrsqrts_f32(vget_low_f32(t397), vget_low_f32(t402)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t404 = vcombine_f32(vmul_f32(vget_low_f32(t401), vget_low_f32(t403)), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t405 = t394 * vgetq_lane_f32(t404, 0);
                            m1938 = t405;
                        }
                        m1947 = m1938;
                        m1952 = t392;
                        m1970 = m1934;
                        m1972 = v554;
                        m1941 = v555;
                        m1946 = v558;
                        m1942 = v556;
                        m1963 = m1926;
                        m1965 = m1928;
                        m1966 = m1930;
                        m1971 = m1935;
                        goto tail82;
                    } else {
                        m2104 = m1926;
                        m2112 = m1934;
                        m2108 = m1930;
                        m2113 = m1935;
                        goto tail86;
                    }
                }
            }
        }
        tail82:;
        {
            u64 v560 = At<u64>(frame, 0xA0);
            u64 v561 = At<u64>(frame, 0xA8);
            v4f t406 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t407 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v560), vcreate_u64(v561))), 0), t406, 0);
            v4f t408 = vcombine_f32(vrecpe_f32(vget_low_f32(t407)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t409 = m1947 * vgetq_lane_f32(t408, 0);
            if (!(t409 >= 1.0f)) {
                m2104 = m1963;
                m2112 = m1970;
                m2108 = m1966;
                m2113 = m1971;
                goto tail86;
            } else {
                f32 v562 = At<f32>(frame, 0x138);
                [[gnu::nodebug]] f32 t410 = m1952 * m1952;
                f32 v563 = At<f32>(frame, 0x140);
                [[gnu::nodebug]] f32 t411 = __builtin_elementwise_fma(v562, v562, t410);
                f32 v564 = At<f32>(G_71013BEEAC, 0);
                [[gnu::nodebug]] f32 t412 = __builtin_elementwise_fma(v563, v563, t411);
                f32 t413 = __builtin_fabsf(t412);
                if (t413 < v564) {
                    m2104 = m1963;
                    m2112 = m1970;
                    m2108 = m1966;
                    m2113 = m1971;
                    goto tail86;
                } else {
                    v4f t414 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f32 v565 = At<f32>((void*)m1970, 0x1D8);
                    v4f t415 = vsetq_lane_f32(v565, t414, 0);
                    v4f t416 = vcombine_f32(vrecpe_f32(vget_low_f32(t415)), vdup_n_f32(0));
                    [[gnu::nodebug]] f32 t417 = t409 * vgetq_lane_f32(t416, 0);
                    f32 t418 = t417 + t417;
                    [[gnu::nodebug]] f32 t419 = t418 * t418;
                    if (!(t412 < t419)) {
                        m2104 = m1963;
                        m2112 = m1970;
                        m2108 = m1966;
                        m2113 = m1971;
                        goto tail86;
                    } else {
                        At<u64>(frame, 0x50) = (u64)__builtin_bit_cast(u32, t412);
                        At<u64>(frame, 0x58) = 0x0;
                        At<u64>(frame, 0x70) = vgetq_lane_u64(vreinterpretq_u64_f32(t414), 0);
                        At<u64>(frame, 0x78) = vgetq_lane_u64(vreinterpretq_u64_f32(t414), 1);
                        f32 v566 = At<f32>((void*)m1972, 0x8);
                        f32 v567 = At<f32>((void*)m1972, 0x18);
                        f32 v568 = At<f32>(G_71013BECC4, 0);
                        [[gnu::nodebug]] f32 t420 = t409 * 0.125f;
                        f32 v569 = At<f32>((void*)m1972, 0x28);
                        f32 t421 = m1941 + 0.0f;
                        f32 t422 = m1946 + 0.0f;
                        f32 t423 = m1942 + v568;
                        [[gnu::nodebug]] f32 t424 = t420 * v566;
                        [[gnu::nodebug]] f32 t425 = t420 * v567;
                        [[gnu::nodebug]] f32 t426 = t420 * v569;
                        f32 t427 = t421 + t424;
                        f32 t428 = t423 + t425;
                        At<f32>(frame, 0x168) = t427;
                        At<f32>(frame, 0x16C) = t428;
                        f32 t429 = t422 + t426;
                        At<u64>(frame, 0x60) = (u64)__builtin_bit_cast(u32, t409);
                        At<u64>(frame, 0x68) = 0x0;
                        At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, v563);
                        At<u64>(frame, 0x98) = 0x0;
                        At<f32>(frame, 0x170) = t429;
                        u64 r44 = Fn_Get2BA7E8(m1970, m1963, (frame + 0x168));
                        u64 v570 = At<u64>(frame, 0x90);
                        u64 v571 = At<u64>(frame, 0x98);
                        if ((((u32)r44 >> 0) & 1) != 0) {
                            m2104 = m1963;
                            m2112 = m1970;
                            m2108 = m1966;
                            m2113 = m1971;
                            goto tail86;
                        } else {
                            u64 v572 = At<u64>(frame, 0x50);
                            u64 v573 = At<u64>(frame, 0x58);
                            u64 v574 = At<u64>(frame, 0x70);
                            u64 v575 = At<u64>(frame, 0x78);
                            [[gnu::nodebug]] f32 m1974;
                            if (!(__builtin_bit_cast(f32, (u32)v572) > 0.0f)) {
                                m1974 = 0.0f;
                            } else {
                                f64 v576 = At<f64>(G_71013BF2E0, 0);
                                v4f t430 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v572), vcreate_u64(v573))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v574), vcreate_u64(v575))), 0);
                                v4f t431 = vcombine_f32(vget_low_f32(vmaxq_f32(t430, vreinterpretq_f32_f64(vsetq_lane_f64(v576, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t432 = vcombine_f32(vrsqrte_f32(vget_low_f32(t431)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t433 = vcombine_f32(vmul_f32(vget_low_f32(t432), vget_low_f32(t432)), vdup_n_f32(0));
                                v4f t434 = vcombine_f32(vrsqrts_f32(vget_low_f32(t431), vget_low_f32(t433)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t435 = vcombine_f32(vmul_f32(vget_low_f32(t432), vget_low_f32(t434)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t436 = vcombine_f32(vmul_f32(vget_low_f32(t435), vget_low_f32(t435)), vdup_n_f32(0));
                                v4f t437 = vcombine_f32(vrsqrts_f32(vget_low_f32(t431), vget_low_f32(t436)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t438 = vcombine_f32(vmul_f32(vget_low_f32(t435), vget_low_f32(t437)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t439 = __builtin_bit_cast(f32, (u32)v572) * vgetq_lane_f32(t438, 0);
                                m1974 = t439;
                            }
                            m1987 = m1965;
                            m1985 = m1963;
                            m1992 = m1970;
                            m1980 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v574), vcreate_u64(v575)));
                            m1976 = m1974;
                            m1975 = v562;
                            m1982 = m1952;
                            m1979 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v570), vcreate_u64(v571)));
                            m1988 = m1966;
                            m1993 = m1971;
                            goto tail83;
                        }
                    }
                }
            }
        }
        tail83:;
        {
            u64 v577 = At<u64>(frame, 0x60);
            u64 v578 = At<u64>(frame, 0x68);
            u64 v579 = At<u64>((void*)m1985, 0x20);
            f32 v580 = At<f32>((void*)m1992, 0x1D8);
            u64 v581 = At<u64>((void*)v579, 0x38);
            v4f t440 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v577), vcreate_u64(v578))), 0), m1980, 0);
            f32 v582 = At<f32>((void*)v581, 0x18);
            f32 v583 = At<f32>((void*)v581, 0x8);
            f32 v584 = At<f32>((void*)v581, 0x28);
            v4f t441 = vcombine_f32(vrecpe_f32(vget_low_f32(t440)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t442 = v583 * v583;
            [[gnu::nodebug]] f32 t443 = m1976 * vgetq_lane_f32(t441, 0);
            f32 t444 = (m1987 != 0x0u) ? 0.0f : v582;
            [[gnu::nodebug]] f32 t445 = __builtin_elementwise_fma(t444, t444, t442);
            [[gnu::nodebug]] f32 t446 = __builtin_elementwise_fma(v584, v584, t445);
            [[gnu::nodebug]] f32 m1994;
            if (!(t446 > 0.0f)) {
                m1994 = 0.0f;
            } else {
                f64 v585 = At<f64>(G_71013BF2E0, 0);
                v4f t447 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t446, vdupq_n_f32(0), 0), 0), m1980, 0);
                v4f t448 = vcombine_f32(vget_low_f32(vmaxq_f32(t447, vreinterpretq_f32_f64(vsetq_lane_f64(v585, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t449 = vcombine_f32(vrsqrte_f32(vget_low_f32(t448)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t450 = vcombine_f32(vmul_f32(vget_low_f32(t449), vget_low_f32(t449)), vdup_n_f32(0));
                v4f t451 = vcombine_f32(vrsqrts_f32(vget_low_f32(t448), vget_low_f32(t450)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t452 = vcombine_f32(vmul_f32(vget_low_f32(t449), vget_low_f32(t451)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t453 = vcombine_f32(vmul_f32(vget_low_f32(t452), vget_low_f32(t452)), vdup_n_f32(0));
                v4f t454 = vcombine_f32(vrsqrts_f32(vget_low_f32(t448), vget_low_f32(t453)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t455 = vcombine_f32(vmul_f32(vget_low_f32(t452), vget_low_f32(t454)), vdup_n_f32(0));
                [[gnu::nodebug]] f32 t456 = t446 * vgetq_lane_f32(t455, 0);
                m1994 = t456;
            }
            m2006 = v580;
            m2005 = t443;
            m1996 = m1975;
            m2008 = m1982;
            m2000 = m1979;
            m2004 = m1994;
            m2001 = m1980;
            m2003 = t444;
            m1995 = v583;
            m2002 = v584;
            m2018 = m1992;
            m2011 = m1985;
            m2014 = m1988;
            m2019 = m1993;
            goto tail84;
        }
        tail84:;
        {
            [[gnu::nodebug]] f32 t457 = m2006 * m2005;
            [[gnu::nodebug]] f32 t458 = m1996 * m1996;
            [[gnu::nodebug]] f32 t459 = __builtin_elementwise_fma(m2008, m2008, t458);
            [[gnu::nodebug]] f32 t460 = __builtin_elementwise_fma(vgetq_lane_f32(m2000, 0), vgetq_lane_f32(m2000, 0), t459);
            [[gnu::nodebug]] f32 m2042;
            [[gnu::nodebug]] v4f m2044;
            [[gnu::nodebug]] f32 m2031;
            [[gnu::nodebug]] v4f m2033;
            if ((!(t460 > 0.0f)) || (!(m2004 > 1.1920928955078125e-07f))) {
                m2042 = 0.0f;
                m2044 = m2000;
            } else {
                v4f t461 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t460, vdupq_n_f32(0), 0), 0), m2001, 0);
                f64 v586 = At<f64>(G_71013BF2E0, 0);
                v4f t462 = vcombine_f32(vget_low_f32(vmaxq_f32(t461, vreinterpretq_f32_f64(vsetq_lane_f64(v586, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t463 = vcombine_f32(vrsqrte_f32(vget_low_f32(t462)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t464 = vcombine_f32(vmul_f32(vget_low_f32(t463), vget_low_f32(t463)), vdup_n_f32(0));
                v4f t465 = vcombine_f32(vrsqrts_f32(vget_low_f32(t462), vget_low_f32(t464)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t466 = vcombine_f32(vmul_f32(vget_low_f32(t463), vget_low_f32(t465)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t467 = vcombine_f32(vmul_f32(vget_low_f32(t466), vget_low_f32(t466)), vdup_n_f32(0));
                v4f t468 = vcombine_f32(vrsqrts_f32(vget_low_f32(t462), vget_low_f32(t467)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t469 = vcombine_f32(vmul_f32(vget_low_f32(t466), vget_low_f32(t468)), vdup_n_f32(0));
                [[gnu::nodebug]] f32 t470 = t460 * vgetq_lane_f32(t469, 0);
                [[gnu::nodebug]] f32 m2021;
                [[gnu::nodebug]] v4f m2023;
                if (!(t470 > 1.1920928955078125e-07f)) {
                    m2021 = 0.0f;
                    m2023 = m2000;
                } else {
                    [[gnu::nodebug]] f32 t471 = m2008 * m2003;
                    [[gnu::nodebug]] f32 t472 = __builtin_elementwise_fma(m1995, m1996, t471);
                    [[gnu::nodebug]] f32 t473 = m2004 * t470;
                    [[gnu::nodebug]] f32 t474 = __builtin_elementwise_fma(m2002, vgetq_lane_f32(m2000, 0), t472);
                    f32 t475 = t474 / t473;
                    f32 t476 = -1.0f - t475;
                    f32 t477 = (t476 >= 0.0f) ? -1.0f : t475;
                    f32 t478 = t477 + -1.0f;
                    f32 t479 = (t478 >= 0.0f) ? 1.0f : t477;
                    f32 r45 = Fn_acosf(t479);
                    u64 v587 = At<u64>(frame, 0x90);
                    u64 v588 = At<u64>(frame, 0x98);
                    m2021 = r45;
                    m2023 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v587), vcreate_u64(v588)));
                }
                m2031 = m2021;
                m2033 = m2023;
                m2042 = m2031;
                m2044 = m2033;
            }
            m2054 = m2042;
            m2057 = t457;
            m2060 = m2044;
            m2077 = m2018;
            m2070 = m2011;
            m2073 = m2014;
            m2078 = m2019;
            goto tail85;
        }
        tail85:;
        {
            f32 t480 = m2054 - m2057;
            f32 t481 = 0.0f - t480;
            f32 t482 = (t481 >= 0.0f) ? 0.0f : t480;
            f32 v589 = At<f32>(G_71013BEC00, 0);
            if (!(t482 > v589)) {
                m2104 = m2070;
                m2112 = m2077;
                m2108 = m2073;
                m2113 = m2078;
                goto tail86;
            }
            f64 v590 = At<f64>(frame, 0x138);
            [[gnu::nodebug]] v4f t483 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v590, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v590, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t484 = vsetq_lane_f32(vgetq_lane_f32(m2060, 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            u64 v591 = At<u64>(frame, 0x80);
            At<u32>((void*)v591, 0x8) = 0x0;
            At<u64>((void*)v591, 0x0) = 0x0;
            v4f t485 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t484), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v590, vdupq_n_f64(0), 0))), 1));
            [[gnu::nodebug]] v4f t486 = vcombine_f32(vmul_f32(vget_low_f32(t484), vget_low_f32(t484)), vdup_n_f32(0));
            v4f t487 = vcombine_f32(vget_low_f32(vaddq_f32(t486, t483)), vdup_n_f32(0));
            v4f t488 = vcombine_f32(vpadd_f32(vget_low_f32(t487), vget_low_f32(t487)), vdup_n_f32(0));
            v4f t489 = vcombine_f32(vrsqrte_f32(vget_low_f32(t488)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t490 = vcombine_f32(vmul_f32(vget_low_f32(t489), vget_low_f32(t489)), vdup_n_f32(0));
            v4f t491 = vcombine_f32(vrsqrts_f32(vget_low_f32(t488), vget_low_f32(t490)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t492 = vcombine_f32(vmul_f32(vget_low_f32(t489), vget_low_f32(t491)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t493 = vcombine_f32(vmul_f32(vget_low_f32(t492), vget_low_f32(t492)), vdup_n_f32(0));
            v4f t494 = vcombine_f32(vrsqrts_f32(vget_low_f32(t488), vget_low_f32(t493)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t495 = vcombine_f32(vmul_f32(vget_low_f32(t492), vget_low_f32(t494)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t496 = vmulxq_laneq_f32(t485, t495, 0);
            At<f64>((void*)m2077, 0xCC) = vgetq_lane_f64(vreinterpretq_f64_f32(t496), 0);
            At<f32>((void*)m2077, 0xD4) = vgetq_lane_f32(t496, 2);
            goto tail118;
        }
        tail86:;
        {
            u64 v592 = At<u64>(frame, 0x128);
            u64 v593 = At<u64>(frame, 0x80);
            At<u64>((void*)v593, 0x0) = v592;
            u32 v594 = At<u32>(frame, 0x130);
            At<u32>((void*)v593, 0x8) = v594;
            u64 v595 = At<u64>((void*)m2104, 0xA8);
            u32 v596 = (u32)At<u8>((void*)v595, 0xD13);
            if (v596 != 0) {
                f32 v597 = At<f32>(frame, 0x128);
                At<u32>(frame, 0x16C) = 0x0;
                f32 v598 = At<f32>(frame, 0x130);
                At<f32>(frame, 0x168) = v597;
                At<f32>(frame, 0x170) = v598;
                Floats3f r46 = Fn_SafeNormalized((frame + 0x168));
                At<f32>((void*)m2112, 0xCC) = r46.f0;
                At<f32>((void*)m2112, 0xD0) = r46.f1;
                At<f32>((void*)m2112, 0xD4) = r46.f2;
            } else {
                u64 v599 = At<u64>(frame, 0x128);
                At<u64>((void*)m2108, 0x0) = v599;
                u32 v600 = At<u32>(frame, 0x130);
                At<u32>((void*)m2108, 0x8) = v600;
            }
            m2157 = m2104;
            m2165 = m2112;
            m2166 = m2113;
            goto tail87;
        }
        tail87:;
        {
            u64 v601 = At<u64>((void*)m2157, 0x30);
            u32 v602 = (u32)At<u8>((void*)v601, 0xC1);
            if (!(v602 == 0)) {
                u64 v603 = At<u64>((void*)m2157, 0xA8);
                u32 v604 = (u32)At<u8>((void*)v603, 0xD0F);
                if (!(v604 != 0)) {
                    m2222 = m2165;
                    m2214 = m2157;
                    m2217 = v603;
                    goto tail88;
                }
                u32 v605 = At<u32>((void*)m2165, 0x224);
                if (((v605 >> 31) & 1) != 0) {
                    m2222 = m2165;
                    m2214 = m2157;
                    m2217 = v603;
                    goto tail88;
                }
                u32 v606 = At<u32>((void*)v603, 0x18);
                if ((s32)v605 >= (s32)v606) {
                    m2222 = m2165;
                    m2214 = m2157;
                    m2217 = v603;
                    goto tail88;
                }
                u64 t497 = (u64)((u64)((u64)v603 + 0x20) + (u64)(u64)(u32)v605 * (u64)(u64)(u32)0x58u);
                u32 v607 = At<u32>((void*)t497, 0x44);
                if ((u32)(v607 + 0x1u) == 0) {
                    m2222 = m2165;
                    m2214 = m2157;
                    m2217 = v603;
                    goto tail88;
                }
                u64 t498 = (u64)((u64)((u64)v603 + 0x20) + (u64)(u64)(u32)v605 * (u64)(u64)(u32)0x58u);
                u32 v608 = At<u32>((void*)t498, 0x8);
                if ((u32)(v608 + 0x1u) == 0) {
                    m2222 = m2165;
                    m2214 = m2157;
                    m2217 = v603;
                    goto tail88;
                }
                u64 v609 = At<u64>((void*)m2166, 0x0);
                u64 v610 = (u64)(s32)At<u32>((void*)v609, 0x1068);
                if ((u32)v610 == 0) {
                    m2222 = m2165;
                    m2214 = m2157;
                    m2217 = v603;
                    goto tail88;
                }
                u64 v611 = At<u64>((void*)v609, 0x1070);
                u64 t499 = (u64)(v610 << 3);
                u64 l33 = v611;
                u64 l34 = t499;
                for (;;) {
                    u64 v612 = At<u64>((void*)l33, 0x0);
                    u64 t500 = (u64)(v612 + 0x23624ull);
                    u32 v613 = At<u32>((void*)t500, 0x0);
                    if (v613 == v608) {
                        u64 t501 = (u64)((u64)((u64)v603 + 0x20) + (u64)(u64)(u32)v605 * (u64)(u64)(u32)0x58u);
                        u32 v614 = At<u32>((void*)t501, 0x48);
                        if ((u32)(v614 + 0x1u) == 0) {
                            m2222 = m2165;
                            m2214 = m2157;
                            m2217 = v603;
                            goto tail88;
                        } else {
                            u64 v615 = (u64)(s32)At<u32>((void*)t500, 0xC);
                            if ((u32)v615 == 0) {
                                m2222 = m2165;
                                m2214 = m2157;
                                m2217 = v603;
                                goto tail88;
                            } else {
                                u64 v616 = At<u64>((void*)t500, 0x14);
                                u64 t502 = (u64)(v615 + (v615 << 4));
                                u64 t503 = (u64)(t502 << 3);
                                u64 l35 = t503;
                                u64 l36 = (u64)((u64)v616 + 0x4A);
                                for (;;) {
                                    u32 v617 = At<u32>((void*)l36, -0x4A);
                                    if (v617 == v614) {
                                        u32 v618 = (u32)At<u8>((void*)l36, 0x0);
                                        if (v618 != 0) {
                                            m2222 = m2165;
                                            m2214 = m2157;
                                            m2217 = v603;
                                            goto tail88;
                                        } else {
                                            u64 v619 = At<u64>((void*)m2157, 0x20);
                                            u32 v620 = At<u32>((void*)l36, -0x3A);
                                            u64 t504 = (u64)((v619 == 0x0ull) ? (u64)(u64)G_71013CE3C0 : (u64)((u64)v619 + 0x18));
                                            u32 v621 = At<u32>((void*)t504, 0x0);
                                            if (v620 == v621) {
                                                break;
                                            } else {
                                                u32 v622 = (u32)At<u8>((void*)l36, 0x3);
                                                if (v622 == 0) {
                                                    break;
                                                } else {
                                                    m2222 = m2165;
                                                    m2214 = m2157;
                                                    m2217 = v603;
                                                    goto tail88;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t505 = (u64)(l35 - 0x88ull);
                                        if (l35 != 0x88ull) {
                                            u64 nl35 = t505;
                                            u64 nl36 = (u64)((u64)l36 + 0x88);
                                            l35 = nl35;
                                            l36 = nl36;
                                            continue;
                                        } else {
                                            m2222 = m2165;
                                            m2214 = m2157;
                                            m2217 = v603;
                                            goto tail88;
                                        }
                                    }
                                }
                                break;
                            }
                        }
                    } else {
                        u64 t506 = (u64)(l34 - 0x8ull);
                        if (l34 != 0x8ull) {
                            u64 nl33 = (u64)((u64)l33 + 0x8);
                            u64 nl34 = t506;
                            l33 = nl33;
                            l34 = nl34;
                            continue;
                        } else {
                            m2222 = m2165;
                            m2214 = m2157;
                            m2217 = v603;
                            goto tail88;
                        }
                    }
                }
            }
            goto tail118;
        }
        tail88:;
        {
            u64 v623 = At<u64>(frame, 0xA0);
            u64 v624 = At<u64>(frame, 0xA8);
            f32 v625 = At<f32>((void*)m2222, 0x1DC);
            if (!(!(__builtin_bit_cast(f32, (u32)v623) > 0.0f))) {
                u64 v626 = At<u64>((void*)m2214, 0x20);
                f32 v627 = At<f32>((void*)m2222, 0xB4);
                f32 v628 = At<f32>((void*)m2222, 0xB8);
                u32 v629 = At<u32>((void*)m2222, 0x22C);
                u64 v630 = At<u64>((void*)v626, 0x38);
                f32 v631 = At<f32>((void*)v630, 0x3C);
                f32 v632 = At<f32>((void*)v630, 0x40);
                f32 v633 = At<f32>((void*)v630, 0x44);
                f32 t507 = v628 - v632;
                f32 v634 = At<f32>((void*)m2222, 0xBC);
                f32 t508 = v627 - v631;
                f32 t509 = v634 - v633;
                [[gnu::nodebug]] f32 t510 = t508 * t508;
                f32 t511 = (v629 == 0x1u) ? t507 : 0.0f;
                [[gnu::nodebug]] f32 t512 = __builtin_elementwise_fma(t511, t511, t510);
                [[gnu::nodebug]] f32 t513 = __builtin_elementwise_fma(t509, t509, t512);
                [[gnu::nodebug]] f32 m2226;
                if (!(t513 > 0.0f)) {
                    m2226 = 0.0f;
                } else {
                    v4f t514 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v635 = At<f64>(G_71013BF2E0, 0);
                    v4f t515 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t513, vdupq_n_f32(0), 0), 0), t514, 0);
                    v4f t516 = vcombine_f32(vget_low_f32(vmaxq_f32(t515, vreinterpretq_f32_f64(vsetq_lane_f64(v635, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t517 = vcombine_f32(vrsqrte_f32(vget_low_f32(t516)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t518 = vcombine_f32(vmul_f32(vget_low_f32(t517), vget_low_f32(t517)), vdup_n_f32(0));
                    v4f t519 = vcombine_f32(vrsqrts_f32(vget_low_f32(t516), vget_low_f32(t518)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t520 = vcombine_f32(vmul_f32(vget_low_f32(t517), vget_low_f32(t519)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t521 = vcombine_f32(vmul_f32(vget_low_f32(t520), vget_low_f32(t520)), vdup_n_f32(0));
                    v4f t522 = vcombine_f32(vrsqrts_f32(vget_low_f32(t516), vget_low_f32(t521)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t523 = vcombine_f32(vmul_f32(vget_low_f32(t520), vget_low_f32(t522)), vdup_n_f32(0));
                    [[gnu::nodebug]] f32 t524 = t513 * vgetq_lane_f32(t523, 0);
                    m2226 = t524;
                }
                m2231 = m2226;
                m2264 = v630;
                m2258 = v629;
                m2257 = m2217;
                m2262 = m2222;
                m2232 = v633;
                m2233 = v625;
                m2243 = v632;
                m2244 = v631;
                m2254 = m2214;
                goto tail89;
            }
            m2935 = v625;
            goto tail100;
        }
        tail89:;
        {
            v4f t525 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            u64 v636 = At<u64>(frame, 0xA0);
            u64 v637 = At<u64>(frame, 0xA8);
            v4f t526 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v636), vcreate_u64(v637))), 0), t525, 0);
            f32 v638 = At<f32>(G_71013BEEAC, 0);
            v4f t527 = vcombine_f32(vrecpe_f32(vget_low_f32(t526)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t528 = m2231 * vgetq_lane_f32(t527, 0);
            f32 t529 = __builtin_fabsf(t528);
            if (!(t529 < v638)) {
                f32 v639 = At<f32>((void*)m2264, 0x18);
                f32 t530 = (m2258 == 0x1u) ? v639 : 0.0f;
                if (m2258 != 0) {
                    if (m2258 != 0x1u) {
                        m2334 = m2262;
                        m2329 = m2257;
                        m2336 = m2264;
                        m2311 = t530;
                        m2302 = t528;
                        m2310 = t525;
                        m2304 = m2232;
                        m2305 = m2233;
                        m2315 = m2243;
                        m2316 = m2244;
                        m2326 = m2254;
                        m2330 = m2258;
                        goto tail91;
                    } else {
                        u64 v640 = At<u64>((void*)m2257, 0x8);
                        if (v640 == 0) {
                            m2334 = m2262;
                            m2329 = m2257;
                            m2336 = m2264;
                            m2311 = t530;
                            m2302 = t528;
                            m2310 = t525;
                            m2304 = m2232;
                            m2305 = m2233;
                            m2315 = m2243;
                            m2316 = m2244;
                            m2326 = m2254;
                            m2330 = m2258;
                            goto tail91;
                        } else {
                            u32 v641 = At<u32>((void*)v640, 0x10);
                            m2301 = v641;
                            m2298 = m2262;
                            m2293 = m2257;
                            m2300 = m2264;
                            m2275 = t530;
                            m2266 = t528;
                            m2274 = t525;
                            m2268 = m2232;
                            m2269 = m2233;
                            m2279 = m2243;
                            m2280 = m2244;
                            m2290 = m2254;
                            m2294 = m2258;
                            goto tail90;
                        }
                    }
                } else {
                    u32 v642 = At<u32>((void*)m2257, 0x18);
                    m2301 = v642;
                    m2298 = m2262;
                    m2293 = m2257;
                    m2300 = m2264;
                    m2275 = t530;
                    m2266 = t528;
                    m2274 = t525;
                    m2268 = m2232;
                    m2269 = m2233;
                    m2279 = m2243;
                    m2280 = m2244;
                    m2290 = m2254;
                    m2294 = m2258;
                    goto tail90;
                }
            }
            m2935 = m2233;
            goto tail100;
        }
        tail90:;
        {
            if ((s32)m2301 < (s32)0x2u) {
                m2334 = m2298;
                m2329 = m2293;
                m2336 = m2300;
                m2311 = m2275;
                m2302 = m2266;
                m2310 = m2274;
                m2304 = m2268;
                m2305 = m2269;
                m2315 = m2279;
                m2316 = m2280;
                m2326 = m2290;
                m2330 = m2294;
                goto tail91;
            }
            u32 v643 = At<u32>((void*)m2298, 0x224);
            u32 t531 = (u32)(m2301 - 0x1u);
            if ((s32)v643 >= (s32)t531) {
                m2334 = m2298;
                m2329 = m2293;
                m2336 = m2300;
                m2311 = m2275;
                m2302 = m2266;
                m2310 = m2274;
                m2304 = m2268;
                m2305 = m2269;
                m2315 = m2279;
                m2316 = m2280;
                m2326 = m2290;
                m2330 = m2294;
                goto tail91;
            }
            u32 t532 = (u32)(v643 + 0x1u);
            m2365 = m2293;
            m2373 = t532;
            m2370 = m2298;
            m2372 = m2300;
            m2347 = m2275;
            m2338 = m2266;
            m2346 = m2274;
            m2340 = m2268;
            m2341 = m2269;
            m2351 = m2279;
            m2352 = m2280;
            m2362 = m2290;
            m2366 = m2294;
            goto tail92;
        }
        tail91:;
        {
            u32 v644 = At<u32>((void*)m2334, 0x224);
            m2365 = m2329;
            m2373 = v644;
            m2370 = m2334;
            m2372 = m2336;
            m2347 = m2311;
            m2338 = m2302;
            m2346 = m2310;
            m2340 = m2304;
            m2341 = m2305;
            m2351 = m2315;
            m2352 = m2316;
            m2362 = m2326;
            m2366 = m2330;
            goto tail92;
        }
        tail92:;
        {
            u32 v645 = At<u32>((void*)m2365, 0x18);
            [[gnu::nodebug]] f32 m2387;
            if ((s32)m2373 >= (s32)v645) {
                m2387 = m2341;
            } else {
                f32 v646 = At<f32>((void*)m2370, 0x1D8);
                f32 v647 = At<f32>(G_71013BE4D4, 0);
                f32 v648 = At<f32>((void*)m2372, 0x28);
                u64 t533 = (u64)(s32)m2373;
                At<f32>(frame, 0x80) = m2347;
                At<f32>(frame, 0x38) = v647;
                [[gnu::nodebug]] f32 t534 = v646 * v647;
                f32 t535 = 135.0f / t534;
                [[gnu::nodebug]] f32 t536 = m2338 * t535;
                f32 v649 = At<f32>((void*)m2372, 0x8);
                f64 v650 = At<f64>(G_71013BF2E0, 0);
                [[gnu::nodebug]] f32 t537 = v649 * v649;
                [[gnu::nodebug]] f32 t538 = __builtin_elementwise_fma(m2347, m2347, t537);
                At<f32>(frame, 0x70) = v649;
                [[gnu::nodebug]] f32 t539 = t536 * t536;
                [[gnu::nodebug]] f32 t540 = __builtin_elementwise_fma(v648, v648, t538);
                v4f t541 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t540, vdupq_n_f32(0), 0), 0), m2346, 0);
                v4f t542 = vcombine_f32(vget_low_f32(vmaxq_f32(t541, vreinterpretq_f32_f64(vsetq_lane_f64(v650, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                At<u64>(frame, 0x90) = (u64)__builtin_bit_cast(u32, t540);
                At<u64>(frame, 0x98) = 0x0;
                At<u64>(frame, 0xA0) = vgetq_lane_u64(vreinterpretq_u64_f32(m2346), 0);
                At<u64>(frame, 0xA8) = vgetq_lane_u64(vreinterpretq_u64_f32(m2346), 1);
                v4f t543 = vcombine_f32(vrsqrte_f32(vget_low_f32(t542)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t544 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t543)), vdup_n_f32(0));
                v4f t545 = vcombine_f32(vrsqrts_f32(vget_low_f32(t542), vget_low_f32(t544)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t546 = vcombine_f32(vmul_f32(vget_low_f32(t543), vget_low_f32(t545)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t547 = vcombine_f32(vmul_f32(vget_low_f32(t546), vget_low_f32(t546)), vdup_n_f32(0));
                v4f t548 = vcombine_f32(vrsqrts_f32(vget_low_f32(t542), vget_low_f32(t547)), vdup_n_f32(0));
                [[gnu::nodebug]] v4f t549 = vcombine_f32(vmul_f32(vget_low_f32(t546), vget_low_f32(t548)), vdup_n_f32(0));
                At<u64>(frame, 0x60) = vgetq_lane_u64(vreinterpretq_u64_f32(t549), 0);
                At<u64>(frame, 0x68) = vgetq_lane_u64(vreinterpretq_u64_f32(t549), 1);
                At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(t549), 0);
                At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(t549), 1);
                At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(t549), 0);
                At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(t549), 1);
                v4f l37 = t549;
                f32 l38 = m2340;
                f32 l39 = m2341;
                f32 l40 = t539;
                v4f l41 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                f32 l42 = m2351;
                f32 l43 = m2352;
                u64 l44 = t533;
                for (;;) {
                    u64 t550 = (u64)((u64)((u64)m2365 + 0x20) + l44 * 0x58ull);
                    Floats3f r47 = Fn_LocalPoint2BAD3C_WorldPoint(t550);
                    u64 v651 = At<u64>((void*)m2362, 0x20);
                    u64 v652 = At<u64>((void*)v651, 0x38);
                    f32 v653 = At<f32>((void*)v652, 0x3C);
                    f32 v654 = At<f32>((void*)v652, 0x40);
                    f32 t551 = r47.f1 - v654;
                    f32 t552 = r47.f0 - v653;
                    f32 v655 = At<f32>((void*)v652, 0x44);
                    f32 t553 = (m2366 == 0x1u) ? t551 : vgetq_lane_f32(l41, 0);
                    f32 t554 = r47.f2 - v655;
                    [[gnu::nodebug]] f32 t555 = t553 * t553;
                    [[gnu::nodebug]] f32 t556 = __builtin_elementwise_fma(t552, t552, t555);
                    [[gnu::nodebug]] f32 t557 = __builtin_elementwise_fma(t554, t554, t556);
                    if (t557 > l40) {
                        break;
                    } else {
                        At<f32>(frame, 0x50) = l40;
                        Floats3f r48 = Fn_LocalPoint2BAD3C_WorldPoint(t550);
                        f32 t558 = r48.f1 - l42;
                        u64 v656 = At<u64>(frame, 0x90);
                        u64 v657 = At<u64>(frame, 0x98);
                        f32 t559 = (m2366 == 0x1u) ? t558 : 0.0f;
                        [[gnu::nodebug]] f32 m2374;
                        if (!(__builtin_bit_cast(f32, (u32)v656) > 0.0f)) {
                            m2374 = 0.0f;
                        } else {
                            u64 v658 = At<u64>(frame, 0x60);
                            u64 v659 = At<u64>(frame, 0x68);
                            [[gnu::nodebug]] f32 t560 = __builtin_bit_cast(f32, (u32)v656) * __builtin_bit_cast(f32, (u32)v658);
                            m2374 = t560;
                        }
                        m2418 = r48.f0;
                        m2429 = l43;
                        m2426 = r48.f2;
                        m2420 = l38;
                        m2419 = t559;
                        m2427 = m2374;
                        m2422 = v650;
                        m2424 = v648;
                        m2433 = t550;
                        m2432 = m2362;
                        m2437 = l44;
                        m2436 = (u8*)m2365 + 0x20;
                        m2435 = m2366;
                        m2434 = m2365;
                        m2421 = l39;
                        goto tail93;
                    }
                }
                m2387 = l39;
            }
            m2935 = m2387;
            goto tail100;
        }
        tail93:;
        {
            f32 t561 = m2418 - m2429;
            f32 t562 = m2426 - m2420;
            [[gnu::nodebug]] f32 t563 = t561 * t561;
            [[gnu::nodebug]] f32 t564 = __builtin_elementwise_fma(m2419, m2419, t563);
            [[gnu::nodebug]] f32 t565 = __builtin_elementwise_fma(t562, t562, t564);
            [[gnu::nodebug]] f32 m2459;
            if (!(t565 > 0.0f)) {
                m2459 = 0.0f;
            } else {
                [[gnu::nodebug]] f32 m2451;
                if (!(m2427 > 1.1920928955078125e-07f)) {
                    m2451 = 0.0f;
                } else {
                    u64 v660 = At<u64>(frame, 0xA0);
                    u64 v661 = At<u64>(frame, 0xA8);
                    v4f t566 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t565, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v660), vcreate_u64(v661))), 0);
                    v4f t567 = vcombine_f32(vget_low_f32(vmaxq_f32(t566, vreinterpretq_f32_f64(vsetq_lane_f64(m2422, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t568 = vcombine_f32(vrsqrte_f32(vget_low_f32(t567)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t569 = vcombine_f32(vmul_f32(vget_low_f32(t568), vget_low_f32(t568)), vdup_n_f32(0));
                    v4f t570 = vcombine_f32(vrsqrts_f32(vget_low_f32(t567), vget_low_f32(t569)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t571 = vcombine_f32(vmul_f32(vget_low_f32(t568), vget_low_f32(t570)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t572 = vcombine_f32(vmul_f32(vget_low_f32(t571), vget_low_f32(t571)), vdup_n_f32(0));
                    v4f t573 = vcombine_f32(vrsqrts_f32(vget_low_f32(t567), vget_low_f32(t572)), vdup_n_f32(0));
                    [[gnu::nodebug]] v4f t574 = vcombine_f32(vmul_f32(vget_low_f32(t571), vget_low_f32(t573)), vdup_n_f32(0));
                    [[gnu::nodebug]] f32 t575 = t565 * vgetq_lane_f32(t574, 0);
                    [[gnu::nodebug]] f32 m2443;
                    if (!(t575 > 1.1920928955078125e-07f)) {
                        m2443 = 0.0f;
                    } else {
                        f32 v662 = At<f32>(frame, 0x80);
                        [[gnu::nodebug]] f32 t576 = v662 * m2419;
                        f32 v663 = At<f32>(frame, 0x70);
                        [[gnu::nodebug]] f32 t577 = m2427 * t575;
                        [[gnu::nodebug]] f32 t578 = __builtin_elementwise_fma(v663, t561, t576);
                        [[gnu::nodebug]] f32 t579 = __builtin_elementwise_fma(m2424, t562, t578);
                        f32 t580 = t579 / t577;
                        f32 t581 = -1.0f - t580;
                        f32 t582 = (t581 >= 0.0f) ? -1.0f : t580;
                        f32 t583 = t582 + -1.0f;
                        f32 t584 = (t583 >= 0.0f) ? 1.0f : t582;
                        f32 r49 = Fn_acosf(t584);
                        m2443 = r49;
                    }
                    m2451 = m2443;
                }
                m2459 = m2451;
            }
            m2473 = m2459;
            m2478 = m2433;
            m2477 = m2432;
            m2482 = m2437;
            m2481 = m2436;
            m2480 = m2435;
            m2479 = m2434;
            m2465 = m2421;
            m2466 = m2422;
            m2468 = m2424;
            goto tail94;
        }
        tail94:;
        {
            u8 t585 = __atomic_load_n((u8*)(G_710189B378 + 0x8), __ATOMIC_ACQUIRE);
            if ((((u32)t585 >> 0) & 1) == 0) {
                u64 r50 = Fn___cxa_guard_acquire(G_710189B378 + 0x8);
                if (!((u32)r50 == 0)) {
                    At<u32>(G_710189B378, 0) = 0x3E32B8C2;
                    Fn___cxa_guard_release(G_710189B378 + 0x8);
                }
            }
            m2508 = m2473;
            m2513 = m2478;
            m2512 = m2477;
            m2517 = m2482;
            m2516 = m2481;
            m2515 = m2480;
            m2514 = m2479;
            m2500 = m2465;
            m2501 = m2466;
            m2503 = m2468;
            goto tail95;
        }
        tail95:;
        {
            f32 v664 = At<f32>(G_710189B378, 0);
            if (m2508 > v664) {
                u64 v665 = At<u64>(frame, 0x88);
                f32 v666 = At<f32>((void*)v665, 0x1D8);
                Floats3f r52 = Fn_LocalPoint2BAD3C_WorldPoint(m2513);
                u64 v667 = At<u64>((void*)m2512, 0x20);
                u64 t586 = (u64)((u64)(u64)m2516 + m2517 * 0x58ull);
                u64 v668 = At<u64>((void*)v667, 0x38);
                u32 v669 = (u32)At<u8>((void*)t586, 0x24);
                f32 v670 = At<f32>((void*)v668, 0x3C);
                f32 v671 = At<f32>((void*)v668, 0x44);
                f32 t587 = r52.f0 - v670;
                f32 t588 = r52.f2 - v671;
                [[gnu::nodebug]] f32 t589 = t588 * t588;
                [[gnu::nodebug]] f32 t590 = __builtin_elementwise_fma(t587, t587, t589);
                if (!(v669 == 0)) {
                    u64 t591 = (u64)((u64)(u64)m2516 + m2517 * 0x58ull);
                    u32 v672 = At<u32>((void*)t591, 0x8);
                    if (!((u32)(v672 + 0x1u) == 0)) {
                        u64 v673 = At<u64>((void*)m2513, 0x0);
                        u64 v674 = (u64)(s32)At<u32>((void*)v673, 0x0);
                        if (!((u32)v674 == 0)) {
                            u64 v675 = At<u64>((void*)v673, 0x8);
                            u64 t592 = (u64)(t586 + 0x18ull);
                            u64 t593 = (u64)(v674 << 3);
                            f32 v676 = At<f32>(frame, 0x18);
                            f32 v677 = At<f32>(frame, 0x1C);
                            u64 v678 = At<u64>(frame, 0x40);
                            u64 v679 = At<u64>(frame, 0x48);
                            u64 l45 = t593;
                            u64 l46 = v675;
                            for (;;) {
                                u64 v680 = At<u64>((void*)l46, 0x0);
                                u64 t594 = (u64)((u8*)v680) + 0x23624ull;
                                u32 v681 = At<u32>((void*)t594, 0x0);
                                if (v681 == v672) {
                                    u64 t595 = (u64)((u64)(u64)m2516 + m2517 * 0x58ull);
                                    u32 v682 = (u32)At<u8>((void*)t595, 0x34);
                                    u64 t596 = (u64)(t595 + 0x28ull);
                                    if (v682 != 0) {
                                        u64 l47 = t593;
                                        u64 l48 = v675;
                                        for (;;) {
                                            u64 v683 = At<u64>((void*)l48, 0x0);
                                            u64 t597 = (u64)((u8*)v683) + 0x23624ull;
                                            u32 v684 = At<u32>((void*)t597, 0x0);
                                            if (v684 == v672) {
                                                [[gnu::nodebug]] v4f m2519;
                                                [[gnu::nodebug]] f32 m2524;
                                                [[gnu::nodebug]] f32 m2520;
                                                u64 l49 = t593;
                                                u64 l50 = v675;
                                                for (;;) {
                                                    u64 v685 = At<u64>((void*)l50, 0x0);
                                                    u64 t598 = (u64)(v685 + 0x235F0ull);
                                                    u32 v686 = At<u32>((void*)t598, 0x34);
                                                    if (v686 == v672) {
                                                        u64 v687 = At<u64>((void*)t598, 0x0);
                                                        u64 v688 = At<u64>((void*)t598, 0x8);
                                                        u64 v689 = At<u64>((void*)t598, 0x10);
                                                        u64 v690 = At<u64>((void*)t598, 0x18);
                                                        u64 v691 = At<u64>((void*)t598, 0x20);
                                                        u64 v692 = At<u64>((void*)t598, 0x28);
                                                        f64 v693 = At<f64>((void*)t592, 0x0);
                                                        u64 t599 = (u64)((u64)(u64)m2516 + m2517 * 0x58ull);
                                                        u32 v694 = At<u32>((void*)t599, 0x20);
                                                        v4f t600 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v687), vcreate_u64(v688))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v691), vcreate_u64(v692))));
                                                        v4f t601 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v687), vcreate_u64(v688))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v691), vcreate_u64(v692))));
                                                        v4f t602 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v689), vcreate_u64(v690))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                        v4f t603 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v689), vcreate_u64(v690))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                        v4f t604 = vzip1q_f32(t600, t602);
                                                        v4f t605 = vzip2q_f32(t600, t602);
                                                        v4f t606 = vzip1q_f32(t601, t603);
                                                        v4f t607 = vzip2q_f32(t601, t603);
                                                        [[gnu::nodebug]] v4f t608 = vmulq_laneq_f32(t604, vreinterpretq_f32_f64(vsetq_lane_f64(v693, vdupq_n_f64(0), 0)), 0);
                                                        [[gnu::nodebug]] v4f t609 = vfmaq_laneq_f32(t608, t605, vreinterpretq_f32_f64(vsetq_lane_f64(v693, vdupq_n_f64(0), 0)), 1);
                                                        f64 t610 = __builtin_bit_cast(f64, (u64)v694);
                                                        [[gnu::nodebug]] v4f t611 = vfmaq_laneq_f32(t609, t606, vreinterpretq_f32_f64(vsetq_lane_f64(t610, vdupq_n_f64(0), 0)), 0);
                                                        v4f t612 = vaddq_f32(t607, t611);
                                                        f32 t613 = vgetq_lane_f32(t612, 2);
                                                        f32 t614 = vgetq_lane_f32(t612, 1);
                                                        m2519 = t612;
                                                        m2524 = t613;
                                                        m2520 = t614;
                                                        break;
                                                    } else {
                                                        u64 t615 = (u64)(l49 - 0x8ull);
                                                        if (l49 != 0x8ull) {
                                                            u64 nl49 = t615;
                                                            u64 nl50 = (u64)((u64)l50 + 0x8);
                                                            l49 = nl49;
                                                            l50 = nl50;
                                                            continue;
                                                        } else {
                                                            m2519 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v678), vcreate_u64(v679)));
                                                            m2524 = v677;
                                                            m2520 = v676;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m2584 = v668;
                                                m2572 = m2519;
                                                m2565 = v670;
                                                m2594 = m2515;
                                                m2578 = m2524;
                                                m2575 = v671;
                                                m2573 = m2520;
                                                m2564 = t590;
                                                m2583 = v675;
                                                m2598 = t593;
                                                m2597 = v672;
                                                m2596 = m2517;
                                                m2595 = m2516;
                                                m2585 = t596;
                                                m2579 = m2508;
                                                m2580 = v666;
                                                m2592 = m2513;
                                                m2593 = m2514;
                                                m2591 = m2512;
                                                m2568 = m2501;
                                                m2570 = m2503;
                                                goto tail96;
                                            } else {
                                                u64 t616 = (u64)(l47 - 0x8ull);
                                                if (l47 != 0x8ull) {
                                                    u64 nl47 = t616;
                                                    u64 nl48 = (u64)((u64)l48 + 0x8);
                                                    l47 = nl47;
                                                    l48 = nl48;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t617 = (u64)(l45 - 0x8ull);
                                    if (l45 != 0x8ull) {
                                        u64 nl45 = t617;
                                        u64 nl46 = (u64)((u64)l46 + 0x8);
                                        l45 = nl45;
                                        l46 = nl46;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                m2661 = m2508;
                m2662 = v666;
                m2645 = t590;
                m2674 = m2513;
                m2675 = m2514;
                m2678 = m2517;
                m2677 = m2516;
                m2673 = m2512;
                m2676 = m2515;
                m2649 = m2501;
                m2651 = m2503;
                goto tail98;
            }
            m2707 = m2513;
            m2708 = m2514;
            m2711 = m2517;
            m2684 = m2500;
            m2710 = m2516;
            m2706 = m2512;
            m2709 = m2515;
            m2685 = m2501;
            m2687 = m2503;
            goto tail99;
        }
        tail96:;
        {
            f32 v695 = At<f32>((void*)m2584, 0x40);
            f32 t618 = vgetq_lane_f32(m2572, 0) - m2565;
            f32 t619 = m2578 - m2575;
            At<f32>(frame, 0x18) = m2573;
            At<f32>(frame, 0x1C) = m2578;
            f32 t620 = m2573 - v695;
            At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m2572), 0);
            At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m2572), 1);
            f32 t621 = (m2594 == 0x1u) ? t620 : 0.0f;
            [[gnu::nodebug]] f32 t622 = t621 * t621;
            [[gnu::nodebug]] f32 t623 = __builtin_elementwise_fma(t618, t618, t622);
            [[gnu::nodebug]] f32 t624 = __builtin_elementwise_fma(t619, t619, t623);
            f32 t625 = m2564 - t624;
            f32 t626 = (t625 >= 0.0f) ? m2564 : t624;
            [[gnu::nodebug]] f32 m2603;
            [[gnu::nodebug]] v4f m2602;
            [[gnu::nodebug]] f32 m2601;
            u64 l51 = m2583;
            u64 l52 = m2598;
            for (;;) {
                u64 v696 = At<u64>((void*)l51, 0x0);
                u64 t627 = (u64)(v696 + 0x235F0ull);
                u32 v697 = At<u32>((void*)t627, 0x34);
                if (v697 == m2597) {
                    u64 v698 = At<u64>((void*)t627, 0x0);
                    u64 v699 = At<u64>((void*)t627, 0x8);
                    u64 v700 = At<u64>((void*)t627, 0x10);
                    u64 v701 = At<u64>((void*)t627, 0x18);
                    u64 t628 = (u64)((u64)(u64)m2595 + m2596 * 0x58ull);
                    u64 v702 = At<u64>((void*)t627, 0x20);
                    u64 v703 = At<u64>((void*)t627, 0x28);
                    v4f t629 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v698), vcreate_u64(v699))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v702), vcreate_u64(v703))));
                    v4f t630 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v698), vcreate_u64(v699))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v702), vcreate_u64(v703))));
                    v4f t631 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v700), vcreate_u64(v701))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    v4f t632 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v700), vcreate_u64(v701))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                    f64 v704 = At<f64>((void*)m2585, 0x0);
                    u32 v705 = At<u32>((void*)t628, 0x30);
                    v4f t633 = vzip1q_f32(t629, t631);
                    v4f t634 = vzip2q_f32(t629, t631);
                    v4f t635 = vzip1q_f32(t630, t632);
                    v4f t636 = vzip2q_f32(t630, t632);
                    [[gnu::nodebug]] v4f t637 = vmulq_laneq_f32(t633, vreinterpretq_f32_f64(vsetq_lane_f64(v704, vdupq_n_f64(0), 0)), 0);
                    [[gnu::nodebug]] v4f t638 = vfmaq_laneq_f32(t637, t634, vreinterpretq_f32_f64(vsetq_lane_f64(v704, vdupq_n_f64(0), 0)), 1);
                    f64 t639 = __builtin_bit_cast(f64, (u64)v705);
                    [[gnu::nodebug]] v4f t640 = vfmaq_laneq_f32(t638, t635, vreinterpretq_f32_f64(vsetq_lane_f64(t639, vdupq_n_f64(0), 0)), 0);
                    v4f t641 = vaddq_f32(t636, t640);
                    f32 t642 = vgetq_lane_f32(t641, 2);
                    f32 t643 = vgetq_lane_f32(t641, 1);
                    m2603 = t643;
                    m2602 = t641;
                    m2601 = t642;
                    break;
                } else {
                    u64 t644 = (u64)(l52 - 0x8ull);
                    if (l52 != 0x8ull) {
                        u64 nl51 = (u64)((u64)l51 + 0x8);
                        u64 nl52 = t644;
                        l51 = nl51;
                        l52 = nl52;
                        continue;
                    } else {
                        f32 v706 = At<f32>(frame, 0x14);
                        u64 v707 = At<u64>(frame, 0x20);
                        u64 v708 = At<u64>(frame, 0x28);
                        f32 v709 = At<f32>(frame, 0x8);
                        m2603 = v709;
                        m2602 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v707), vcreate_u64(v708)));
                        m2601 = v706;
                        break;
                    }
                }
            }
            m2624 = m2603;
            m2619 = v695;
            m2623 = m2602;
            m2610 = m2565;
            m2640 = m2594;
            m2622 = m2601;
            m2621 = m2575;
            m2609 = t626;
            m2625 = m2579;
            m2626 = m2580;
            m2638 = m2592;
            m2639 = m2593;
            m2642 = m2596;
            m2641 = m2595;
            m2637 = m2591;
            m2613 = m2568;
            m2615 = m2570;
            goto tail97;
        }
        tail97:;
        {
            f32 t645 = m2624 - m2619;
            f32 t646 = vgetq_lane_f32(m2623, 0) - m2610;
            f32 t647 = m2622 - m2621;
            At<f32>(frame, 0x8) = m2624;
            At<f32>(frame, 0x14) = m2622;
            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m2623), 0);
            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m2623), 1);
            f32 t648 = (m2640 == 0x1u) ? t645 : 0.0f;
            [[gnu::nodebug]] f32 t649 = t648 * t648;
            [[gnu::nodebug]] f32 t650 = __builtin_elementwise_fma(t646, t646, t649);
            [[gnu::nodebug]] f32 t651 = __builtin_elementwise_fma(t647, t647, t650);
            f32 t652 = m2609 - t651;
            f32 t653 = (t652 >= 0.0f) ? m2609 : t651;
            m2661 = m2625;
            m2662 = m2626;
            m2645 = t653;
            m2674 = m2638;
            m2675 = m2639;
            m2678 = m2642;
            m2677 = m2641;
            m2673 = m2637;
            m2676 = m2640;
            m2649 = m2613;
            m2651 = m2615;
            goto tail98;
        }
        tail98:;
        {
            f32 v710 = At<f32>(frame, 0x38);
            [[gnu::nodebug]] f32 t654 = m2661 * v710;
            [[gnu::nodebug]] f32 t655 = m2662 * v710;
            u64 v711 = At<u64>(frame, 0x88);
            f32 v712 = At<f32>((void*)v711, 0x1DC);
            f32 t656 = t654 / t655;
            u64 v713 = At<u64>(frame, 0xA0);
            u64 v714 = At<u64>(frame, 0xA8);
            v4f t657 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2645, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v713), vcreate_u64(v714))), 0);
            v4f t658 = vcombine_f32(vrsqrte_f32(vget_low_f32(t657)), vdup_n_f32(0));
            v4f t659 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t657, vdupq_n_f32(0)))), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t660 = vcombine_f32(vmul_f32(vget_low_f32(t658), vget_low_f32(t658)), vdup_n_f32(0));
            v4f t661 = vcombine_f32(vrsqrts_f32(vget_low_f32(t657), vget_low_f32(t660)), vdup_n_f32(0));
            [[gnu::nodebug]] v4f t662 = vcombine_f32(vmul_f32(vget_low_f32(t658), vget_low_f32(t661)), vdup_n_f32(0));
            v4f t663 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t662), vreinterpretq_u32_f32(t659)))), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t664 = m2645 * vgetq_lane_f32(t663, 0);
            f32 t665 = t664 / t656;
            f32 t666 = v712 - t665;
            f32 t667 = (t666 >= 0.0f) ? t665 : v712;
            m2707 = m2674;
            m2708 = m2675;
            m2711 = m2678;
            m2684 = t667;
            m2710 = m2677;
            m2706 = m2673;
            m2709 = m2676;
            m2685 = m2649;
            m2687 = m2651;
            goto tail99;
        }
        tail99:;
        {
            Floats3f r53 = Fn_LocalPoint2BAD3C_WorldPoint(m2707);
            u64 v715 = (u64)(s32)At<u32>((void*)m2708, 0x18);
            f32 v716 = At<f32>(frame, 0x50);
            [[gnu::nodebug]] f32 m2905;
            [[gnu::nodebug]] f32 m2919;
            if (!((s64)(u64)((u64)m2711 + 0x1) < (s64)v715)) {
                m2905 = m2684;
                goto tail245;
            }
            {
                f32 l53 = r53.f2;
                f32 l54 = m2684;
                f32 l55 = v716;
                v4f l56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                f32 l57 = r53.f1;
                f32 l58 = r53.f0;
                u64 l59 = (u64)((u64)m2711 + 0x1);
                for (;;) {
                    u64 t668 = (u64)((u64)(u64)m2710 + l59 * 0x58ull);
                    Floats3f r54 = Fn_LocalPoint2BAD3C_WorldPoint(t668);
                    u64 v717 = At<u64>((void*)m2706, 0x20);
                    u64 v718 = At<u64>((void*)v717, 0x38);
                    f32 v719 = At<f32>((void*)v718, 0x3C);
                    f32 v720 = At<f32>((void*)v718, 0x40);
                    f32 t669 = r54.f1 - v720;
                    f32 t670 = r54.f0 - v719;
                    f32 v721 = At<f32>((void*)v718, 0x44);
                    f32 t671 = (m2709 == 0x1u) ? t669 : vgetq_lane_f32(l56, 0);
                    f32 t672 = r54.f2 - v721;
                    [[gnu::nodebug]] f32 t673 = t671 * t671;
                    [[gnu::nodebug]] f32 t674 = __builtin_elementwise_fma(t670, t670, t673);
                    [[gnu::nodebug]] f32 t675 = __builtin_elementwise_fma(t672, t672, t674);
                    if (t675 > l55) {
                        break;
                    } else {
                        At<f32>(frame, 0x50) = l55;
                        Floats3f r55 = Fn_LocalPoint2BAD3C_WorldPoint(t668);
                        f32 t676 = r55.f1 - l57;
                        u64 v722 = At<u64>(frame, 0x90);
                        u64 v723 = At<u64>(frame, 0x98);
                        f32 t677 = (m2709 == 0x1u) ? t676 : 0.0f;
                        [[gnu::nodebug]] f32 m2714;
                        if (!(__builtin_bit_cast(f32, (u32)v722) > 0.0f)) {
                            m2714 = 0.0f;
                        } else {
                            u64 v724 = At<u64>(frame, 0x60);
                            u64 v725 = At<u64>(frame, 0x68);
                            [[gnu::nodebug]] f32 t678 = __builtin_bit_cast(f32, (u32)v722) * __builtin_bit_cast(f32, (u32)v724);
                            m2714 = t678;
                        }
                        f32 t679 = r55.f0 - l58;
                        f32 t680 = r55.f2 - l53;
                        [[gnu::nodebug]] f32 t681 = t679 * t679;
                        [[gnu::nodebug]] f32 t682 = __builtin_elementwise_fma(t677, t677, t681);
                        [[gnu::nodebug]] f32 t683 = __builtin_elementwise_fma(t680, t680, t682);
                        [[gnu::nodebug]] f32 m2736;
                        if (!(t683 > 0.0f)) {
                            m2736 = 0.0f;
                        } else {
                            [[gnu::nodebug]] f32 m2728;
                            if (!(m2714 > 1.1920928955078125e-07f)) {
                                m2728 = 0.0f;
                            } else {
                                u64 v726 = At<u64>(frame, 0xA0);
                                u64 v727 = At<u64>(frame, 0xA8);
                                v4f t684 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t683, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v726), vcreate_u64(v727))), 0);
                                v4f t685 = vcombine_f32(vget_low_f32(vmaxq_f32(t684, vreinterpretq_f32_f64(vsetq_lane_f64(m2685, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t686 = vcombine_f32(vrsqrte_f32(vget_low_f32(t685)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t687 = vcombine_f32(vmul_f32(vget_low_f32(t686), vget_low_f32(t686)), vdup_n_f32(0));
                                v4f t688 = vcombine_f32(vrsqrts_f32(vget_low_f32(t685), vget_low_f32(t687)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t689 = vcombine_f32(vmul_f32(vget_low_f32(t686), vget_low_f32(t688)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t690 = vcombine_f32(vmul_f32(vget_low_f32(t689), vget_low_f32(t689)), vdup_n_f32(0));
                                v4f t691 = vcombine_f32(vrsqrts_f32(vget_low_f32(t685), vget_low_f32(t690)), vdup_n_f32(0));
                                [[gnu::nodebug]] v4f t692 = vcombine_f32(vmul_f32(vget_low_f32(t689), vget_low_f32(t691)), vdup_n_f32(0));
                                [[gnu::nodebug]] f32 t693 = t683 * vgetq_lane_f32(t692, 0);
                                [[gnu::nodebug]] f32 m2720;
                                if (!(t693 > 1.1920928955078125e-07f)) {
                                    m2720 = 0.0f;
                                } else {
                                    f32 v728 = At<f32>(frame, 0x80);
                                    [[gnu::nodebug]] f32 t694 = v728 * t677;
                                    f32 v729 = At<f32>(frame, 0x70);
                                    [[gnu::nodebug]] f32 t695 = m2714 * t693;
                                    [[gnu::nodebug]] f32 t696 = __builtin_elementwise_fma(v729, t679, t694);
                                    [[gnu::nodebug]] f32 t697 = __builtin_elementwise_fma(m2687, t680, t696);
                                    f32 t698 = t697 / t695;
                                    f32 t699 = -1.0f - t698;
                                    f32 t700 = (t699 >= 0.0f) ? -1.0f : t698;
                                    f32 t701 = t700 + -1.0f;
                                    f32 t702 = (t701 >= 0.0f) ? 1.0f : t700;
                                    f32 r56 = Fn_acosf(t702);
                                    m2720 = r56;
                                }
                                m2728 = m2720;
                            }
                            m2736 = m2728;
                        }
                        u8 t703 = __atomic_load_n((u8*)(G_710189B378 + 0x8), __ATOMIC_ACQUIRE);
                        if ((((u32)t703 >> 0) & 1) == 0) {
                            u64 r57 = Fn___cxa_guard_acquire(G_710189B378 + 0x8);
                            if (!((u32)r57 == 0)) {
                                At<u32>(G_710189B378, 0) = 0x3E32B8C2;
                                Fn___cxa_guard_release(G_710189B378 + 0x8);
                            }
                        }
                        f32 v730 = At<f32>(G_710189B378, 0);
                        [[gnu::nodebug]] f32 m2874;
                        if (m2736 > v730) {
                            u64 v731 = At<u64>(frame, 0x88);
                            f32 v732 = At<f32>((void*)v731, 0x1D8);
                            Floats3f r59 = Fn_LocalPoint2BAD3C_WorldPoint(t668);
                            u64 v733 = At<u64>((void*)m2706, 0x20);
                            u64 t704 = (u64)((u64)(u64)m2710 + l59 * 0x58ull);
                            u64 v734 = At<u64>((void*)v733, 0x38);
                            u32 v735 = (u32)At<u8>((void*)t704, 0x24);
                            f32 v736 = At<f32>((void*)v734, 0x3C);
                            f32 v737 = At<f32>((void*)v734, 0x44);
                            f32 t705 = r59.f0 - v736;
                            f32 t706 = r59.f2 - v737;
                            [[gnu::nodebug]] f32 t707 = t706 * t706;
                            [[gnu::nodebug]] f32 t708 = __builtin_elementwise_fma(t705, t705, t707);
                            [[gnu::nodebug]] f32 m2853;
                            if (v735 == 0) {
                                m2853 = t708;
                            } else {
                                u64 t709 = (u64)((u64)(u64)m2710 + l59 * 0x58ull);
                                u32 v738 = At<u32>((void*)t709, 0x8);
                                [[gnu::nodebug]] f32 m2834;
                                if ((u32)(v738 + 0x1u) == 0) {
                                    m2834 = t708;
                                } else {
                                    u64 v739 = At<u64>((void*)t668, 0x0);
                                    u64 v740 = (u64)(s32)At<u32>((void*)v739, 0x0);
                                    [[gnu::nodebug]] f32 m2815;
                                    if ((u32)v740 == 0) {
                                        m2815 = t708;
                                    } else {
                                        u64 v741 = At<u64>((void*)v739, 0x8);
                                        u64 t710 = (u64)(t704 + 0x18ull);
                                        u64 t711 = (u64)(v740 << 3);
                                        f32 v742 = At<f32>(frame, 0x18);
                                        f32 v743 = At<f32>(frame, 0x1C);
                                        u64 v744 = At<u64>(frame, 0x40);
                                        u64 v745 = At<u64>(frame, 0x48);
                                        [[gnu::nodebug]] f32 m2794;
                                        u64 l60 = t711;
                                        u64 l61 = v741;
                                        for (;;) {
                                            u64 v746 = At<u64>((void*)l61, 0x0);
                                            u64 t712 = (u64)((u8*)v746) + 0x23624ull;
                                            u32 v747 = At<u32>((void*)t712, 0x0);
                                            if (v747 == v738) {
                                                u64 t713 = (u64)((u64)(u64)m2710 + l59 * 0x58ull);
                                                u32 v748 = (u32)At<u8>((void*)t713, 0x34);
                                                u64 t714 = (u64)(t713 + 0x28ull);
                                                if (v748 != 0) {
                                                    [[gnu::nodebug]] f32 m2774;
                                                    u64 l62 = t711;
                                                    u64 l63 = v741;
                                                    for (;;) {
                                                        u64 v749 = At<u64>((void*)l63, 0x0);
                                                        u64 t715 = (u64)((u8*)v749) + 0x23624ull;
                                                        u32 v750 = At<u32>((void*)t715, 0x0);
                                                        if (v750 == v738) {
                                                            [[gnu::nodebug]] v4f m2753;
                                                            [[gnu::nodebug]] f32 m2758;
                                                            [[gnu::nodebug]] f32 m2754;
                                                            u64 l64 = t711;
                                                            u64 l65 = v741;
                                                            for (;;) {
                                                                u64 v751 = At<u64>((void*)l65, 0x0);
                                                                u64 t716 = (u64)(v751 + 0x235F0ull);
                                                                u32 v752 = At<u32>((void*)t716, 0x34);
                                                                if (v752 == v738) {
                                                                    u64 v753 = At<u64>((void*)t716, 0x0);
                                                                    u64 v754 = At<u64>((void*)t716, 0x8);
                                                                    u64 v755 = At<u64>((void*)t716, 0x10);
                                                                    u64 v756 = At<u64>((void*)t716, 0x18);
                                                                    u64 v757 = At<u64>((void*)t716, 0x20);
                                                                    u64 v758 = At<u64>((void*)t716, 0x28);
                                                                    f64 v759 = At<f64>((void*)t710, 0x0);
                                                                    u64 t717 = (u64)((u64)(u64)m2710 + l59 * 0x58ull);
                                                                    u32 v760 = At<u32>((void*)t717, 0x20);
                                                                    v4f t718 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v753), vcreate_u64(v754))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v757), vcreate_u64(v758))));
                                                                    v4f t719 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v753), vcreate_u64(v754))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v757), vcreate_u64(v758))));
                                                                    v4f t720 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v755), vcreate_u64(v756))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    v4f t721 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v755), vcreate_u64(v756))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    v4f t722 = vzip1q_f32(t718, t720);
                                                                    v4f t723 = vzip2q_f32(t718, t720);
                                                                    v4f t724 = vzip1q_f32(t719, t721);
                                                                    v4f t725 = vzip2q_f32(t719, t721);
                                                                    [[gnu::nodebug]] v4f t726 = vmulq_laneq_f32(t722, vreinterpretq_f32_f64(vsetq_lane_f64(v759, vdupq_n_f64(0), 0)), 0);
                                                                    [[gnu::nodebug]] v4f t727 = vfmaq_laneq_f32(t726, t723, vreinterpretq_f32_f64(vsetq_lane_f64(v759, vdupq_n_f64(0), 0)), 1);
                                                                    f64 t728 = __builtin_bit_cast(f64, (u64)v760);
                                                                    [[gnu::nodebug]] v4f t729 = vfmaq_laneq_f32(t727, t724, vreinterpretq_f32_f64(vsetq_lane_f64(t728, vdupq_n_f64(0), 0)), 0);
                                                                    v4f t730 = vaddq_f32(t725, t729);
                                                                    f32 t731 = vgetq_lane_f32(t730, 2);
                                                                    f32 t732 = vgetq_lane_f32(t730, 1);
                                                                    m2753 = t730;
                                                                    m2758 = t731;
                                                                    m2754 = t732;
                                                                    break;
                                                                } else {
                                                                    u64 t733 = (u64)(l64 - 0x8ull);
                                                                    if (l64 != 0x8ull) {
                                                                        u64 nl64 = t733;
                                                                        u64 nl65 = (u64)((u64)l65 + 0x8);
                                                                        l64 = nl64;
                                                                        l65 = nl65;
                                                                        continue;
                                                                    } else {
                                                                        m2753 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v744), vcreate_u64(v745)));
                                                                        m2758 = v743;
                                                                        m2754 = v742;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            f32 v761 = At<f32>((void*)v734, 0x40);
                                                            f32 t734 = vgetq_lane_f32(m2753, 0) - v736;
                                                            f32 t735 = m2758 - v737;
                                                            At<f32>(frame, 0x18) = m2754;
                                                            At<f32>(frame, 0x1C) = m2758;
                                                            f32 t736 = m2754 - v761;
                                                            At<u64>(frame, 0x40) = vgetq_lane_u64(vreinterpretq_u64_f32(m2753), 0);
                                                            At<u64>(frame, 0x48) = vgetq_lane_u64(vreinterpretq_u64_f32(m2753), 1);
                                                            f32 t737 = (m2709 == 0x1u) ? t736 : 0.0f;
                                                            [[gnu::nodebug]] f32 t738 = t737 * t737;
                                                            [[gnu::nodebug]] f32 t739 = __builtin_elementwise_fma(t734, t734, t738);
                                                            [[gnu::nodebug]] f32 t740 = __builtin_elementwise_fma(t735, t735, t739);
                                                            f32 t741 = t708 - t740;
                                                            f32 t742 = (t741 >= 0.0f) ? t708 : t740;
                                                            [[gnu::nodebug]] f32 m2768;
                                                            [[gnu::nodebug]] v4f m2767;
                                                            [[gnu::nodebug]] f32 m2766;
                                                            u64 l66 = v741;
                                                            u64 l67 = t711;
                                                            for (;;) {
                                                                u64 v762 = At<u64>((void*)l66, 0x0);
                                                                u64 t743 = (u64)(v762 + 0x235F0ull);
                                                                u32 v763 = At<u32>((void*)t743, 0x34);
                                                                if (v763 == v738) {
                                                                    u64 v764 = At<u64>((void*)t743, 0x0);
                                                                    u64 v765 = At<u64>((void*)t743, 0x8);
                                                                    u64 v766 = At<u64>((void*)t743, 0x10);
                                                                    u64 v767 = At<u64>((void*)t743, 0x18);
                                                                    u64 t744 = (u64)((u64)(u64)m2710 + l59 * 0x58ull);
                                                                    u64 v768 = At<u64>((void*)t743, 0x20);
                                                                    u64 v769 = At<u64>((void*)t743, 0x28);
                                                                    v4f t745 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v764), vcreate_u64(v765))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v768), vcreate_u64(v769))));
                                                                    v4f t746 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v764), vcreate_u64(v765))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v768), vcreate_u64(v769))));
                                                                    v4f t747 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v766), vcreate_u64(v767))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    v4f t748 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v766), vcreate_u64(v767))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                                                    f64 v770 = At<f64>((void*)t714, 0x0);
                                                                    u32 v771 = At<u32>((void*)t744, 0x30);
                                                                    v4f t749 = vzip1q_f32(t745, t747);
                                                                    v4f t750 = vzip2q_f32(t745, t747);
                                                                    v4f t751 = vzip1q_f32(t746, t748);
                                                                    v4f t752 = vzip2q_f32(t746, t748);
                                                                    [[gnu::nodebug]] v4f t753 = vmulq_laneq_f32(t749, vreinterpretq_f32_f64(vsetq_lane_f64(v770, vdupq_n_f64(0), 0)), 0);
                                                                    [[gnu::nodebug]] v4f t754 = vfmaq_laneq_f32(t753, t750, vreinterpretq_f32_f64(vsetq_lane_f64(v770, vdupq_n_f64(0), 0)), 1);
                                                                    f64 t755 = __builtin_bit_cast(f64, (u64)v771);
                                                                    [[gnu::nodebug]] v4f t756 = vfmaq_laneq_f32(t754, t751, vreinterpretq_f32_f64(vsetq_lane_f64(t755, vdupq_n_f64(0), 0)), 0);
                                                                    v4f t757 = vaddq_f32(t752, t756);
                                                                    f32 t758 = vgetq_lane_f32(t757, 2);
                                                                    f32 t759 = vgetq_lane_f32(t757, 1);
                                                                    m2768 = t759;
                                                                    m2767 = t757;
                                                                    m2766 = t758;
                                                                    break;
                                                                } else {
                                                                    u64 t760 = (u64)(l67 - 0x8ull);
                                                                    if (l67 != 0x8ull) {
                                                                        u64 nl66 = (u64)((u64)l66 + 0x8);
                                                                        u64 nl67 = t760;
                                                                        l66 = nl66;
                                                                        l67 = nl67;
                                                                        continue;
                                                                    } else {
                                                                        f32 v772 = At<f32>(frame, 0x14);
                                                                        u64 v773 = At<u64>(frame, 0x20);
                                                                        u64 v774 = At<u64>(frame, 0x28);
                                                                        f32 v775 = At<f32>(frame, 0x8);
                                                                        m2768 = v775;
                                                                        m2767 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v773), vcreate_u64(v774)));
                                                                        m2766 = v772;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            f32 t761 = m2768 - v761;
                                                            f32 t762 = vgetq_lane_f32(m2767, 0) - v736;
                                                            f32 t763 = m2766 - v737;
                                                            At<f32>(frame, 0x8) = m2768;
                                                            At<f32>(frame, 0x14) = m2766;
                                                            At<u64>(frame, 0x20) = vgetq_lane_u64(vreinterpretq_u64_f32(m2767), 0);
                                                            At<u64>(frame, 0x28) = vgetq_lane_u64(vreinterpretq_u64_f32(m2767), 1);
                                                            f32 t764 = (m2709 == 0x1u) ? t761 : 0.0f;
                                                            [[gnu::nodebug]] f32 t765 = t764 * t764;
                                                            [[gnu::nodebug]] f32 t766 = __builtin_elementwise_fma(t762, t762, t765);
                                                            [[gnu::nodebug]] f32 t767 = __builtin_elementwise_fma(t763, t763, t766);
                                                            f32 t768 = t742 - t767;
                                                            f32 t769 = (t768 >= 0.0f) ? t742 : t767;
                                                            m2774 = t769;
                                                            break;
                                                        } else {
                                                            u64 t770 = (u64)(l62 - 0x8ull);
                                                            if (l62 != 0x8ull) {
                                                                u64 nl62 = t770;
                                                                u64 nl63 = (u64)((u64)l63 + 0x8);
                                                                l62 = nl62;
                                                                l63 = nl63;
                                                                continue;
                                                            } else {
                                                                m2774 = t708;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m2794 = m2774;
                                                    break;
                                                } else {
                                                    m2794 = t708;
                                                    break;
                                                }
                                            } else {
                                                u64 t771 = (u64)(l60 - 0x8ull);
                                                if (l60 != 0x8ull) {
                                                    u64 nl60 = t771;
                                                    u64 nl61 = (u64)((u64)l61 + 0x8);
                                                    l60 = nl60;
                                                    l61 = nl61;
                                                    continue;
                                                } else {
                                                    m2794 = t708;
                                                    break;
                                                }
                                            }
                                        }
                                        m2815 = m2794;
                                    }
                                    m2834 = m2815;
                                }
                                m2853 = m2834;
                            }
                            f32 v776 = At<f32>(frame, 0x38);
                            [[gnu::nodebug]] f32 t772 = m2736 * v776;
                            [[gnu::nodebug]] f32 t773 = v732 * v776;
                            u64 v777 = At<u64>(frame, 0x88);
                            f32 v778 = At<f32>((void*)v777, 0x1DC);
                            f32 t774 = t772 / t773;
                            u64 v779 = At<u64>(frame, 0xA0);
                            u64 v780 = At<u64>(frame, 0xA8);
                            v4f t775 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2853, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v779), vcreate_u64(v780))), 0);
                            v4f t776 = vcombine_f32(vrsqrte_f32(vget_low_f32(t775)), vdup_n_f32(0));
                            v4f t777 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vcleq_f32(t775, vdupq_n_f32(0)))), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t778 = vcombine_f32(vmul_f32(vget_low_f32(t776), vget_low_f32(t776)), vdup_n_f32(0));
                            v4f t779 = vcombine_f32(vrsqrts_f32(vget_low_f32(t775), vget_low_f32(t778)), vdup_n_f32(0));
                            [[gnu::nodebug]] v4f t780 = vcombine_f32(vmul_f32(vget_low_f32(t776), vget_low_f32(t779)), vdup_n_f32(0));
                            v4f t781 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(t780), vreinterpretq_u32_f32(t777)))), vdup_n_f32(0));
                            [[gnu::nodebug]] f32 t782 = m2853 * vgetq_lane_f32(t781, 0);
                            f32 t783 = t782 / t774;
                            f32 t784 = v778 - t783;
                            f32 t785 = (t784 >= 0.0f) ? t783 : v778;
                            m2874 = t785;
                        } else {
                            m2874 = l54;
                        }
                        Floats3f r60 = Fn_LocalPoint2BAD3C_WorldPoint(t668);
                        u64 v781 = (u64)(s32)At<u32>((void*)m2708, 0x18);
                        f32 v782 = At<f32>(frame, 0x50);
                        if ((s64)(u64)((u64)l59 + 0x1) < (s64)v781) {
                            f32 nl53 = r60.f2;
                            f32 nl54 = m2874;
                            f32 nl55 = v782;
                            v4f nl56 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64((u64)0x0), vcreate_u64(0)));
                            f32 nl57 = r60.f1;
                            f32 nl58 = r60.f0;
                            u64 nl59 = (u64)((u64)l59 + 0x1);
                            l53 = nl53;
                            l54 = nl54;
                            l55 = nl55;
                            l56 = nl56;
                            l57 = nl57;
                            l58 = nl58;
                            l59 = nl59;
                            continue;
                        } else {
                            m2905 = m2874;
                            goto tail245;
                        }
                    }
                }
                m2919 = l54;
                goto tail246;
            }
            tail245:;
            {
                m2919 = m2905;
            }
            tail246:;
            m2935 = m2919;
            goto tail100;
        }
        tail100:;
        {
            u64 v783 = At<u64>(frame, 0x88);
            At<f32>((void*)v783, 0x1DC) = m2935;
            goto tail118;
        }
        tail101:;
        {
            At<u32>((void*)m2996, 0xC8) = 0x0;
            At<u64>((void*)m2996, 0xC0) = 0x0;
            m3005 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m3027 = m2996;
            m3001 = m2970;
            m3004 = m2973;
            m3000 = m2969;
            m3026 = m2995;
            m3007 = m2976;
            m3008 = m2977;
            m3023 = m2992;
            goto tail102;
        }
        tail102:;
        {
            u64 v784 = At<u64>(frame, 0xA0);
            u64 v785 = At<u64>(frame, 0xA8);
            if (!(!(__builtin_bit_cast(f32, (u32)v784) > 0.0f))) {
                u64 v786 = At<u64>(frame, 0xA0);
                u64 v787 = At<u64>(frame, 0xA8);
                [[gnu::nodebug]] f32 t786 = m82 * __builtin_bit_cast(f32, (u32)v786);
                if (vgetq_lane_f32(m3005, 0) <= t786) {
                    m3039 = m3005;
                    m3062 = m3027;
                    m3035 = m3001;
                    m3038 = m3004;
                    m3034 = m3000;
                    m3061 = m3026;
                    m3042 = m3007;
                    m3043 = m3008;
                    m3058 = m3023;
                    goto tail103;
                }
                f32 t787 = __builtin_fabsf(t786 - vgetq_lane_f32(m3005, 0));
                f32 v788 = At<f32>(G_71013BEEAC, 0);
                if (t787 < v788) {
                    m3039 = m3005;
                    m3062 = m3027;
                    m3035 = m3001;
                    m3038 = m3004;
                    m3034 = m3000;
                    m3061 = m3026;
                    m3042 = m3007;
                    m3043 = m3008;
                    m3058 = m3023;
                    goto tail103;
                }
            }
            m3071 = m3005;
            m3067 = m3001;
            m3070 = m3004;
            m3066 = m3000;
            m3094 = m3027;
            m3093 = m3026;
            m3074 = m3007;
            m3075 = m3008;
            m3090 = m3023;
            goto tail104;
        }
        tail103:;
        {
            u64 v789 = At<u64>(frame, 0xA0);
            u64 v790 = At<u64>(frame, 0xA8);
            v4f t788 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            v4f t789 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v789), vcreate_u64(v790))), 0), t788, 0);
            v4f t790 = vcombine_f32(vrecpe_f32(vget_low_f32(t789)), vdup_n_f32(0));
            [[gnu::nodebug]] f32 t791 = vgetq_lane_f32(m3039, 0) * vgetq_lane_f32(t790, 0);
            At<f32>((void*)m3062, 0x1DC) = t791;
            m3071 = m3039;
            m3067 = m3035;
            m3070 = m3038;
            m3066 = m3034;
            m3094 = m3062;
            m3093 = m3061;
            m3074 = m3042;
            m3075 = m3043;
            m3090 = m3058;
            goto tail104;
        }
        tail104:;
        {
            f32 t792 = __builtin_fabsf(vgetq_lane_f32(m3071, 0));
            f32 v791 = At<f32>(G_71013BEA10, 0);
            if (t792 < v791) {
                m3191 = m3094;
                m3171 = m3074;
                m3172 = m3075;
                m3187 = m3090;
                goto tail107;
            } else {
                [[gnu::nodebug]] f32 t793 = __builtin_elementwise_fma(m3067, m3067, 0.0f);
                [[gnu::nodebug]] f32 t794 = __builtin_elementwise_fma(m3070, m3070, t793);
                f32 t795 = __builtin_fabsf(t794);
                f32 v792 = At<f32>(G_71013BEE0C, 0);
                if ((!(t795 < v792)) || (!(m3066 <= v791))) {
                    m3103 = t792;
                    m3102 = t795;
                    m3098 = m3066;
                    m3126 = m3094;
                    m3125 = m3093;
                    m3106 = m3074;
                    m3107 = m3075;
                    m3122 = m3090;
                    goto tail105;
                } else {
                    m3191 = m3094;
                    m3171 = m3074;
                    m3172 = m3075;
                    m3187 = m3090;
                    goto tail107;
                }
            }
        }
        tail105:;
        {
            if (m3103 < 0.5f) {
                m3157 = m3126;
                m3156 = m3125;
                m3137 = m3106;
                m3138 = m3107;
                m3153 = m3122;
                goto tail106;
            }
            if (m3102 < 0.25f) {
                if (!(!(m3098 <= 0.5f))) {
                    m3157 = m3126;
                    m3156 = m3125;
                    m3137 = m3106;
                    m3138 = m3107;
                    m3153 = m3122;
                    goto tail106;
                }
            }
            m3289 = m3126;
            m3269 = m3106;
            m3270 = m3107;
            m3285 = m3122;
            goto tail110;
        }
        tail106:;
        {
            f32 v793 = At<f32>((void*)m3157, 0xB4);
            f32 v794 = At<f32>((void*)m3157, 0xB8);
            f32 v795 = At<f32>((void*)m3156, 0x3C);
            f32 v796 = At<f32>((void*)m3156, 0x40);
            f32 t796 = v794 - v796;
            f32 v797 = At<f32>((void*)m3156, 0x44);
            f32 t797 = v793 - v795;
            f32 v798 = At<f32>((void*)m3157, 0xBC);
            [[gnu::nodebug]] f32 t798 = t796 * t796;
            f32 t799 = v798 - v797;
            [[gnu::nodebug]] f32 t800 = __builtin_elementwise_fma(t797, t797, t798);
            f32 v799 = At<f32>(G_71013BE600, 0);
            [[gnu::nodebug]] f32 t801 = __builtin_elementwise_fma(t799, t799, t800);
            if (!(!(t801 < v799))) {
                f32 v800 = At<f32>((void*)m3157, 0x220);
                u64 v801 = At<u64>(frame, 0xA0);
                u64 v802 = At<u64>(frame, 0xA8);
                f32 t802 = v800 + __builtin_bit_cast(f32, (u32)v801);
                At<f32>((void*)m3157, 0x220) = t802;
                if (!(!(t802 >= 0.5f))) {
                    m3191 = m3157;
                    m3171 = m3137;
                    m3172 = m3138;
                    m3187 = m3153;
                    goto tail107;
                }
            }
            m3289 = m3157;
            m3269 = m3137;
            m3270 = m3138;
            m3285 = m3153;
            goto tail110;
        }
        tail107:;
        {
            At<u32>((void*)m3191, 0xD8) = 0x0;
            At<u32>((void*)m3191, 0x220) = 0x0;
            m3289 = m3191;
            m3269 = m3171;
            m3270 = m3172;
            m3285 = m3187;
            goto tail110;
        }
        tail108:;
        {
            u64 v803 = At<u64>(frame, 0x88);
            f32 t803 = m3195 - m3194;
            f32 t804 = m3199 - m3198;
            f32 v804 = At<f32>((void*)m3222, 0x44);
            At<f32>(frame, 0x168) = t803;
            At<f32>(frame, 0x16C) = t804;
            f32 v805 = At<f32>((void*)v803, 0x1E8);
            f32 t805 = v805 - v804;
            At<f32>(frame, 0x170) = t805;
            Floats3f r61 = Fn_Normalized((frame + 0x168));
            At<f32>((void*)v803, 0xC0) = r61.f0;
            At<f32>((void*)v803, 0xC4) = r61.f1;
            At<f32>((void*)v803, 0xC8) = r61.f2;
            m3256 = v803;
            m3252 = m3219;
            goto tail109;
        }
        tail109:;
        {
            f32 v806 = At<f32>(frame, 0x18);
            f32 v807 = At<f32>(frame, 0x1C);
            m3289 = m3256;
            m3269 = v807;
            m3270 = v806;
            m3285 = m3252;
            goto tail110;
        }
        tail110:;
        {
            u32 v808 = At<u32>((void*)m3289, 0x228);
            if (v808 != 0x1u) {
                m3320 = m3285;
                goto tail111;
            }
            f32 t806 = __builtin_fabsf(m3269);
            f32 v809 = At<f32>(G_71013BEE0C, 0);
            if (!(!(t806 < v809))) {
                f32 t807 = __builtin_fabsf(m56);
                if (!(!(t807 < v809))) {
                    f32 t808 = __builtin_fabsf(m3270);
                    if (!(!(t808 < v809))) {
                        m3320 = m3285;
                        goto tail111;
                    }
                }
            }
            m3390 = (u64)(u64)(frame + 0x150);
            m3384 = m3285;
            goto tail14;
        }
        tail111:;
        {
            m3390 = (u64)(u64)(frame + 0x128);
            m3384 = m3320;
            goto tail14;
        }
        tail118:;
        goto tail253;
    }
    tail14:;
    {
        u64 v810 = At<u64>((void*)m3390, 0x0);
        At<u64>((void*)m3384, 0x0) = v810;
        u32 v811 = At<u32>((void*)m3390, 0x8);
        m3414 = m3384;
        m3420 = v811;
        goto tail15;
    }
    tail15:;
    {
        At<u32>((void*)m3414, 0x8) = m3420;
        goto tail253;
    }
    tail253:;
}
