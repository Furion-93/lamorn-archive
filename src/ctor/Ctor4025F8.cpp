// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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
extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern const f32 G_71013BE664 __asm__("g_71013BE664");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_71004028C0(u64, void*, u64, u32, u64, u64, u64) __asm__("Fn_71004028C0");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
u64 Fn_CastEntity404288(u64) __asm__("_Z16CastEntity404288P10EntityBase");
u64 Fn_FindCastEntity4042D0(u64, void*) __asm__("_Z20FindCastEntity4042D0RK8ParamSetP11EntityWorld");
u64 Fn_HandleSource120764_Resolve(u64, void*) __asm__("_ZNK18HandleSource1207647ResolveEP11ObjectTable");
Result Fn_LookAt12CDEC(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
void Fn_memcpy(void*, u64, u32) __asm__("memcpy");

struct Obj4025F8 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF4C];
    f32 mUnkF74;  // 0xF74
    u8 mPadF78[0x550];
    u32 mUnk14C8;  // 0x14C8
    u8 mPad14CC[0x59C];
    u64 mUnk1A68;  // 0x1A68
};

struct Ret4025F8 {
    u8 mPad0[0x18];
};

Ret4025F8 Fn_71004025F8(Obj4025F8* self, u8* a1, u8* a2) __asm__("Fn_71004025F8");

// 0x71004025F8
Ret4025F8 Fn_71004025F8(Obj4025F8* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    Ret4025F8 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    Fn_memcpy(&ret, v1, 0x30);
    u64 r1 = Fn_FindCastEntity4042D0(v0, a1);
    u64 r2 = Fn_CastEntity404288(r1);
    void* m33;
    void* m34;
    f32 m30;
    f32 m31;
    f32 m32;
    if (r2 == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)(u64)self + 0x25C0ull);
        u64 t1 = (u64)((u64)(u64)self + 0x14C8ull);
        u64 t2 = (u64)((u64)(u64)self + 0x1A70ull);
        u64 t3 = (u64)((u64)(u64)self + 0x2018ull);
        Fn_71004028C0(r2, a1, t0, 0x0, t1, t2, t3);
        u64 v2 = (u64)(s32)self->mUnk14C8;
        if (!((u32)v2 != 0)) {
            goto tail0;
        }
        u64 v3 = self->mUnk1A68;
        u64 t4 = (u64)((u64)(s64)(s32)(u32)v2 * (u64)(s64)(s32)0x2Cu);
        u64 m2;
        f32 l0 = 3.4028234663852886e+38f;
        u64 l1 = (u64)((u64)v3 + 0x10);
        u64 l2 = 0x0;
        u64 l3 = t4;
        for (;;) {
            f32 v4 = At<f32>((void*)l1, 0xC);
            f32 t5 = (l0 > v4) ? v4 : l0;
            u64 t6 = (u64)((l0 > v4) ? l1 : l2);
            u64 t7 = (u64)(l3 - 0x2Cull);
            if (l3 != 0x2Cull) {
                f32 nl0 = t5;
                u64 nl1 = (u64)((u64)l1 + 0x2C);
                u64 nl2 = t6;
                u64 nl3 = t7;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m2 = t6;
                break;
            }
        }
        if (m2 == 0) {
            goto tail0;
        }
        u64 v5 = At<u64>((void*)v0, 0x38);
        f32 v6 = At<f32>((void*)m2, 0x0);
        f32 v7 = At<f32>((void*)m2, 0x8);
        f32 v8 = At<f32>((void*)v5, 0x3C);
        f32 t8 = v6 - v8;
        f32 v9 = At<f32>((void*)v5, 0x44);
        u32 t9 = __builtin_bit_cast(u32, t8);
        f32 t10 = v7 - v9;
        u32 t11 = (u32)(0x7F800000u & ~ t9);
        u32 t12 = __builtin_bit_cast(u32, t10);
        u32 t13 = (u32)(0x7F800000u & ~ t12);
        if ((t11 != 0x0u) ? t13 == 0x0u : 1) {
            goto tail0;
        }
        f32 v10 = G_71013BE960;
        f32 t14 = __builtin_elementwise_fma(t8, t8, 0.0f);
        f32 t15 = __builtin_elementwise_fma(t10, t10, t14);
        if (!(t15 >= v10)) {
            goto tail0;
        }
        f32 t16 = v8 + t8;
        f32 v11 = At<f32>((void*)v5, 0x40);
        f32 t17 = v9 + t10;
        f32 t18 = v11 + 0.0f;
        At<f32>(frame, 0x1C) = t17;
        At<f32>(frame, 0x14) = t16;
        At<f32>(frame, 0x18) = t18;
        m33 = (u8*)v5 + 0x3C;
        m34 = (frame + 0x14);
        m30 = t10;
        m31 = t16;
        m32 = t18;
        goto tail4;
    }
    tail0:;
    {
        u64 t19 = (u64)(a1) + 0x6F0298ull;
        u64 v12 = At<u64>((void*)t19, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        u64 r4 = Fn_HandleSource120764_Resolve(v13, a1);
        f32 v14 = At<f32>(a2, 0x84);
        f32 v15 = At<f32>(a2, 0x8C);
        At<u32>(frame, 0x18) = 0x0;
        At<f32>(frame, 0x14) = v14;
        f32 t20 = __builtin_elementwise_fma(v14, v14, 0.0f);
        f32 v16 = self->mUnkF74;
        At<f32>(frame, 0x1C) = v15;
        f32 t21 = __builtin_fabsf(v16);
        u64 v17 = At<u64>((void*)r4, 0x38);
        f32 v18 = At<f32>((void*)v17, 0x28);
        f32 v19 = At<f32>((void*)v17, 0x8);
        f32 t22 = __builtin_elementwise_fma(v15, v15, t20);
        f32 v20 = G_71013BEEAC;
        f32 v21 = G_71013BE664;
        f32 t23 = (t21 < v20) ? v21 : 12.25f;
        f32 m21;
        void* m27;
        f32 m22;
        f32 m23;
        f32 m24;
        if (!(t22 >= t23)) {
            goto tail5;  // cold
        }
        {
            f32 t24 = -(v19);
            At<u32>(frame, 0xC) = 0x80000000;
            At<f32>(frame, 0x8) = t24;
            f32 t25 = -(v18);
            At<f32>(frame, 0x10) = t25;
            f32 r5 = Fn_AngleBetween((frame + 0x14), (frame + 0x8));
            f32 v22 = G_71013BE4D4;
            f32 t26 = r5 * v22;
            if (t26 <= 45.0f) {
                goto tail5;  // cold
            }
            u64 v23 = At<u64>((void*)v0, 0x38);
            f32 v24 = At<f32>(frame, 0x14);
            f32 v25 = At<f32>(frame, 0x18);
            f32 v26 = At<f32>((void*)v23, 0x3C);
            f32 t27 = v26 + v24;
            f32 v27 = At<f32>((void*)v23, 0x40);
            f32 v28 = At<f32>((void*)v23, 0x44);
            f32 t28 = v27 + v25;
            f32 v29 = At<f32>(frame, 0x1C);
            At<f32>(frame, 0x8) = t27;
            At<f32>(frame, 0xC) = t28;
            f32 t29 = v28 + v29;
            m21 = t29;
            m27 = (u8*)v23 + 0x3C;
            m22 = t28;
            m23 = v29;
            m24 = v28;
            goto tail6;
        }
        tail5:;
        {
            u32 t30 = __builtin_bit_cast(u32, v19);
            u32 t31 = (u32)(0x7F800000u & ~ t30);
            u32 t32 = __builtin_bit_cast(u32, v18);
            u32 t33 = (u32)(0x7F800000u & ~ t32);
            f32 m19;
            f32 m18;
            if ((t31 != 0x0u) ? t33 == 0x0u : 1) {
                goto tail7;
            }
            {
                f32 v30 = G_71013BE960;
                f32 t34 = __builtin_elementwise_fma(v19, v19, 0.0f);
                f32 t35 = __builtin_elementwise_fma(v18, v18, t34);
                if (!(t35 >= v30)) {
                    goto tail7;
                }
                m19 = v19;
                m18 = v18;
                goto tail8;
            }
            tail7:;
            {
                f32 v31 = At<f32>((void*)v17, 0x4);
                f32 v32 = At<f32>((void*)v17, 0x24);
                m19 = v31;
                m18 = v32;
            }
            tail8:;
            u64 v33 = At<u64>((void*)v0, 0x38);
            f32 v34 = At<f32>((void*)v33, 0x3C);
            f32 v35 = At<f32>((void*)v33, 0x40);
            f32 t36 = v35 + 0.0f;
            f32 t37 = m19 + v34;
            f32 v36 = At<f32>((void*)v33, 0x44);
            At<f32>(frame, 0x8) = t37;
            At<f32>(frame, 0xC) = t36;
            f32 t38 = m18 + v36;
            m21 = t38;
            m27 = (u8*)v33 + 0x3C;
            m22 = t36;
            m23 = v35;
            m24 = v36;
        }
        tail6:;
        At<f32>(frame, 0x10) = m21;
        m33 = m27;
        m34 = (frame + 0x8);
        m30 = m22;
        m31 = m23;
        m32 = m24;
    }
    tail4:;
    new (&ret) Result(Fn_LookAt12CDEC(m33, m34, G_71013BFA88, 1.9073486328125e-06f, m30, m31, m32, JUNK_S(4), JUNK_S(5), JUNK_S(6)));
    return ret;
}
