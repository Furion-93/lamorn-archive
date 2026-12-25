// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013BEB4C[] __asm__("g_71013BEB4C") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
f32 Fn_7100641FE0(f32, f32, f32, f32) __asm__("Fn_7100641FE0");
void Fn_710075E7B0(void*, void*, f32, f32, f32, f32) __asm__("Fn_710075E7B0");
u64 Fn_CanNormalizeVec(void*) __asm__("_Z15CanNormalizeVecPK9AudioVec3");
u64 Fn_FindKind7AA90231(void*, u64) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
u64 Fn_KeyValueLists703620_Lookup(u64, void*, u64) __asm__("_ZNK19KeyValueLists7036206LookupEPvj");
Result Fn_MatrixFromColumns650EBC(void*, void*, void*, void*) __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");
Floats4f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
void Fn_NormalizeInPlace66BAEC(void*) __asm__("_Z22NormalizeInPlace66BAECP9AudioVec3");
void Fn_RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");
f32 Fn_ViewHeightEA47B0(void*, f32) __asm__("_Z16ViewHeightEA47B0PKff");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjEA15A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100EA15A0(ObjEA15A0* self, u8* a1, u64 a2, u8* a3) __asm__("Fn_7100EA15A0");

// 0x7100EA15A0
void Fn_7100EA15A0(ObjEA15A0* self, u8* a1, u64 a2, u8* a3) {
    alignas(4) u8 loc54[0x1C];
    alignas(8) u8 loc48[0xC];
    alignas(8) u8 loc18[0x30];
    alignas(8) u8 loc8[0x10];
    alignas(4) u8 loc4[0x4];
    u32 v0 = At<u32>(a3, 0x0);
    u64 r0 = Fn_FindKind7AA90231(a1, (u64)v0);
    u64 m7;
    void* m6;
    f32 m23;
    f32 m28;
    f32 m24;
    f32 m30;
    f32 m29;
    f32 m43;
    if (!(r0 == 0)) {
        m7 = r0;
        m6 = a1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x20);
        if (!(v2 == 0)) {
            u64 r1 = Fn_KeyValueLists703620_Lookup(v2, (u8*)a1 + 0x38, 0x7AA90231);
            u64 r2 = Fn_FindKind7AA90231(a1, (u64)(u32)r1);
            if (r2 != 0) {
                m7 = r2;
                m6 = a1;
                goto tail0;
            }
        }
        goto tail6;
    }
    tail0:;
    {
        u64 v3 = At<u64>((void*)m7, 0x0);
        u64 v4 = At<u64>((void*)v3, 0xA0);
        new ((loc54 + 0x0)) Result(((Result (*)(u64, void*))v4)(m7, m6));
        u32 v5 = (u32)At<u8>(loc54, 0xC);
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)m7, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x88);
            Floats3f r4 = ((Floats3f (*)(u64, void*, u64))v7)(m7, m6, a2);
            At<f32>(loc48, 0x0) = r4.f0;
            At<f32>(loc48, 0x4) = r4.f1;
            f32 v8 = At<f32>(loc54, 0x0);
            f32 v9 = At<f32>(loc54, 0x8);
            At<f32>(loc48, 0x8) = r4.f2;
            At<u32>(loc8, 0x4) = 0x0;
            f32 t1 = v8 - r4.f0;
            f32 t2 = v9 - r4.f2;
            At<f32>(loc8, 0x0) = t1;
            At<f32>(loc8, 0x8) = t2;
            u64 r5 = Fn_CanNormalizeVec((loc8 + 0x0));
            if ((((u32)r5 >> 0) & 1) != 0) {
                goto tail1;
            }
            f32 v10 = At<f32>(a3, 0x50);
            At<u32>(loc8, 0x4) = 0x0;
            At<f32>(loc8, 0x0) = v10;
            f32 v11 = At<f32>(a3, 0x70);
            At<f32>(loc8, 0x8) = v11;
            u64 r6 = Fn_CanNormalizeVec((loc8 + 0x0));
            if (!((((u32)r6 >> 0) & 1) == 0)) {
                goto tail1;
            }
            u64 v12 = At<u64>(G_71013BFD50, 0);
            u32 v13 = At<u32>(G_71013BFD50, 0x8);
            At<u64>(loc8, 0x0) = v12;
            At<u32>(loc8, 0x8) = v13;
            goto tail2;
        }
        goto tail6;
    }
    tail1:;
    {
        Fn_NormalizeInPlace66BAEC((loc8 + 0x0));
        goto tail2;
    }
    tail2:;
    {
        f32 v14 = At<f32>(loc8, 0x0);
        f32 v15 = At<f32>(loc8, 0x4);
        f32 v16 = At<f32>(loc8, 0x8);
        f32 t3 = v15 * -0.0f;
        f32 t4 = -(v16);
        f32 t5 = v14 * -0.0f;
        f32 t6 = __builtin_elementwise_fma(-(v15), 0.0f, -(t4));
        f32 t7 = __builtin_elementwise_fma(-(v16), 0.0f, -(t5));
        f32 t8 = v14 + t3;
        f32 t9 = -(t8);
        At<f32>(loc54, 0x10) = t6;
        At<f32>(loc54, 0x14) = t7;
        At<f32>(loc54, 0x18) = t9;
        new ((loc18 + 0x0)) Result(Fn_MatrixFromColumns650EBC((loc54 + 0x10), G_71013BFA88, (loc8 + 0x0), (loc48 + 0x0)));
        u64 v17 = self->mUnk10;
        f32 v18 = At<f32>((void*)v17, 0x8);
        f32 v19 = At<f32>((void*)v17, 0xC);
        f32 v20 = At<f32>((void*)v17, 0x10);
        f32 t10 = -(v19);
        At<f32>(loc54, 0x10) = t10;
        At<f32>(loc54, 0x14) = v20;
        f32 t11 = -(v18);
        At<f32>(loc54, 0x18) = t11;
        Floats4f r9 = Fn_Mtx34MulPoint((loc18 + 0x0), (loc54 + 0x10));
        u64 v21 = self->mUnk10;
        At<f32>(loc18, 0x1C) = r9.f1;
        At<f32>(loc18, 0x2C) = r9.f2;
        At<f32>(loc18, 0xC) = r9.f0;
        f32 v22 = At<f32>((void*)v21, 0x14);
        f32 v23 = At<f32>(G_71013BEF24, 0);
        f32 t12 = v22 * v23;
        At<f32>(loc4, 0x0) = t12;
        Fn_710075E7B0((loc18 + 0x0), (loc4 + 0x0), t12, r9.f1, r9.f2, r9.f3);
        u64 v24 = self->mUnk10;
        f32 v25 = At<f32>((void*)v24, 0x1C);
        f32 v26 = At<f32>(G_71013BEB4C, 0);
        f32 t13 = v25 * v26;
        At<f32>(loc4, 0x0) = t13;
        Fn_RotateX75EF6C((loc18 + 0x0), (loc4 + 0x0));
        f32 v27 = At<f32>(loc54, 0x0);
        f32 v28 = At<f32>(loc54, 0x4);
        f32 v29 = At<f32>(loc18, 0x8);
        f32 v30 = At<f32>(loc18, 0xC);
        f32 t14 = v27 - v30;
        f32 v31 = At<f32>(loc18, 0x18);
        f32 v32 = At<f32>(loc18, 0x1C);
        f32 t15 = v28 - v32;
        f32 v33 = At<f32>(loc54, 0x8);
        f32 v34 = At<f32>(loc18, 0x28);
        f32 v35 = At<f32>(loc18, 0x2C);
        f32 t16 = v33 - v35;
        f32 t17 = t15 * v31;
        f32 t18 = __builtin_elementwise_fma(t14, v29, t17);
        f32 t19 = __builtin_elementwise_fma(t16, v34, t18);
        f32 r12 = Fn_ViewHeightEA47B0((u8*)a3 + 0x78, t19);
        f32 v36 = At<f32>(loc18, 0x4);
        f32 v37 = At<f32>(loc18, 0x14);
        f32 t20 = t15 * v37;
        u64 v38 = self->mUnk10;
        f32 v39 = At<f32>(loc18, 0x24);
        f32 t21 = __builtin_elementwise_fma(t14, v36, t20);
        f32 v40 = At<f32>((void*)v38, 0x24);
        f32 t22 = __builtin_elementwise_fma(t16, v39, t21);
        f32 t23 = v40 + -0.5f;
        f32 t24 = r12 * t23;
        if (t22 < t24) {
            m23 = t22;
            m28 = t24;
            m24 = r12;
            m30 = v23;
            m29 = t19;
            goto tail3;
        }
        f32 v41 = At<f32>((void*)v38, 0x28);
        f32 t25 = v41 + -0.5f;
        f32 t26 = r12 * t25;
        if (!(!(t26 < t22))) {
            m23 = t22;
            m28 = t26;
            m24 = r12;
            m30 = v23;
            m29 = t19;
            goto tail3;
        }
        m43 = t19;
        goto tail4;
    }
    tail3:;
    {
        f32 t27 = m23 - m28;
        f32 r13 = Fn_7100641FE0(t27, m24, m28, -0.5f);
        u64 v42 = self->mUnk10;
        f32 v43 = At<f32>((void*)v42, 0x18);
        f32 v44 = At<f32>((void*)v42, 0x1C);
        f32 v45 = At<f32>((void*)v42, 0x20);
        f32 t28 = v43 - v44;
        f32 t29 = v45 - v44;
        f32 t30 = t28 * m30;
        f32 t31 = t29 * m30;
        f32 t32 = t30 - r13;
        f32 t33 = (t32 >= 0.0f) ? t30 : r13;
        f32 t34 = t33 - t31;
        f32 t35 = (t34 >= 0.0f) ? t31 : t33;
        f32 t36 = -(t35);
        At<f32>(loc54, 0x10) = t36;
        Fn_RotateX75EF6C((loc18 + 0x0), (loc54 + 0x10));
        m43 = m29;
        goto tail4;
    }
    tail4:;
    {
        f32 v46 = At<f32>(loc18, 0x8);
        f32 v47 = At<f32>(loc18, 0xC);
        f32 t37 = m43 * v46;
        f32 v48 = At<f32>(loc18, 0x18);
        f32 v49 = At<f32>(loc18, 0x1C);
        f32 t38 = m43 * v48;
        f32 v50 = At<f32>(loc18, 0x28);
        f32 v51 = At<f32>(loc18, 0x2C);
        f32 t39 = m43 * v50;
        u32 v52 = (u32)At<u8>(a3, 0x34);
        f32 t40 = v47 + t37;
        f32 t41 = v49 + t38;
        f32 t42 = v51 + t39;
        At<f32>(a3, 0x28) = t40;
        At<f32>(a3, 0x2C) = t41;
        At<f32>(a3, 0x30) = t42;
        if (!(v52 != 0)) {
            At<u8>(a3, 0x34) = 0x1;
        }
        goto tail5;
    }
    tail5:;
    {
        Fn_memcpy((u8*)a3 + 0x48, (loc18 + 0x0), 0x30);
        goto tail6;
    }
    tail6:;
}
