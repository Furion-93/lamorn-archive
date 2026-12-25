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
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
void Fn_7100089E38(u64, u64, void*) __asm__("Fn_7100089E38");
void Fn_7100153C30(u64, u64, u32, u64, f32, f32, f32, f32) __asm__("Fn_7100153C30");
void Fn_71006C7F54(u64, u64) __asm__("Fn_71006C7F54");
void Fn_7100B21BA4(void*, u64, u64) __asm__("Fn_7100B21BA4");
u64 Fn_7100B21C48(u64, u64) __asm__("Fn_7100B21C48");
void Fn_7100B21D18(void*, u64, u32, f32, f32, f32) __asm__("Fn_7100B21D18");
u64 Fn_CastEntity575D28(u64) __asm__("_Z16CastEntity575D28P10EntityBase");
u64 Fn_CastEntity61E1A4(u64) __asm__("_Z16CastEntity61E1A4P10EntityBase");
Result Fn_Owner2F3A74_GetValue(u64) __asm__("_ZN11Owner2F3A748GetValueEv");
void Fn_OwnerB21B38_EnterLinked(void*, u64) __asm__("_ZN11OwnerB21B3811EnterLinkedEP11EntityWorld");
f32 Fn_SafeNormalize73A394(void*) __asm__("_Z19SafeNormalize73A394P9AudioVec3");
void Fn_UpdateCurrent636BD0(u64, u64, f32) __asm__("_Z19UpdateCurrent636BD0P11Owner636BD0Pvf");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct ObjB216DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xA0];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x8];
    u32 mUnkE4;  // 0xE4
    u8 mPadE8[0x4];
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x14];
    u32 mUnk104;  // 0x104
    u8 mPad108[0xF0];
    u8 mUnk1F8;  // 0x1F8
    u8 mUnk1F9;  // 0x1F9
};

void Fn_7100B216DC(ObjB216DC* self, u64 a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100B216DC");

// 0x7100B216DC
void Fn_7100B216DC(ObjB216DC* self, u64 a1, u32 a2, u64 a3, f32 f0) {
    alignas(4) u8 loc4[0x1C];
    u32 v0 = self->mUnkD8;
    u64 m32;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xBCA078F7u) {
            goto tail0;  // cold
        }
        m32 = v1;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0x0;
    }
    tail2:;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 == 0x2u) {  // cold
            At<u32>(self, 0x208) = 0x0;  // cold
            self->mUnk1F8 = 0x0;  // cold
            At<u64>(self, 0x1FC) = 0x0;  // cold
        } else {
            if (!((u32)a2 != 0)) {  // cold
                u32 v6 = self->mUnk104;  // cold
                u32 m71;  // cold
                if ((u32)(v6 + 0x1u) == 0) {  // cold
                    goto tail3;  // cold
                }
                {
                    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);  // cold
                    u64 t5 = (u64)((Stride<16>*)(u64)a1 + t4);  // cold
                    u64 t6 = (u64)((u8*)t5) + 0x570160ull;  // cold
                    u64 v7 = At<u64>((void*)t6, 0x0);  // cold
                    if (v7 == 0) {  // cold
                        goto tail3;  // cold
                    }
                    u32 v8 = At<u32>((void*)v7, 0x18);  // cold
                    if (v8 != v6) {  // cold
                        goto tail3;  // cold
                    }
                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);  // cold
                    u32 t7 = (u32)(v9 & 0x6u);  // cold
                    if (t7 != 0x2u) {  // cold
                        goto tail3;  // cold
                    }
                    u64 v10 = At<u64>((void*)v7, 0x0);  // cold
                    u64 v11 = At<u64>((void*)v10, 0x10);  // cold
                    u64 r1 = ((u64 (*)(u64))v11)(v7);  // cold
                    if ((u32)r1 != 0xA1C91362u) {  // cold
                        goto tail3;  // cold
                    }
                    u64 r2 = Fn_7100B21C48(v7, a1);  // cold
                    m71 = (u32)r2;  // cold
                    goto tail5;  // cold
                }
                tail3:;
                {
                    m71 = 0x0;  // cold
                }
                tail5:;
                Fn_7100B21BA4(self, a1, (u64)m71);  // cold
                f32 v12 = At<f32>(self, 0x1FC);  // cold
                At<f32>(self, 0x200) = v12;  // cold
                u64 v13 = self->mUnk20;  // cold
                u64 v14 = At<u64>((void*)v13, 0x38);  // cold
                f32 v15 = At<f32>((void*)v14, 0xC);  // cold
                f32 v16 = At<f32>((void*)v14, 0x1C);  // cold
                f32 v17 = At<f32>((void*)v14, 0x2C);  // cold
                u32 v18 = self->mUnkEC;  // cold
                u64 m84;  // cold
                if ((u32)(v18 + 0x1u) == 0) {  // cold
                    goto tail6;  // cold
                }
                {
                    u64 t8 = (u64)((u64)v18 & 0x1FFFFull);  // cold
                    u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);  // cold
                    u64 t10 = (u64)((u8*)t9) + 0x570160ull;  // cold
                    u64 v19 = At<u64>((void*)t10, 0x0);  // cold
                    if (v19 == 0) {  // cold
                        goto tail6;  // cold
                    }
                    u32 v20 = At<u32>((void*)v19, 0x18);  // cold
                    if (v20 != v18) {  // cold
                        goto tail6;  // cold
                    }
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);  // cold
                    u32 t11 = (u32)(v21 & 0x6u);  // cold
                    if (t11 != 0x2u) {  // cold
                        goto tail6;  // cold
                    }
                    m84 = v19;  // cold
                    goto tail8;  // cold
                }
                tail6:;
                {
                    m84 = 0x0;  // cold
                }
                tail8:;
                u64 r4 = Fn_CastEntity575D28(m84);  // cold
                new ((loc4 + 0xC)) Result(Fn_Owner2F3A74_GetValue(r4));  // cold
                u32 v22 = (u32)At<u8>(loc4, 0x18);  // cold
                f32 v23 = At<f32>(loc4, 0x10);  // cold
                f32 v24 = At<f32>(loc4, 0x14);  // cold
                f32 v25 = At<f32>(loc4, 0xC);  // cold
                f32 t12 = (v22 == 0x0u) ? v17 : v24;  // cold
                f32 t13 = (v22 == 0x0u) ? v16 : v23;  // cold
                f32 t14 = (v22 == 0x0u) ? v15 : v25;  // cold
                f32 t15 = t14 - v15;  // cold
                f32 t16 = t13 - v16;  // cold
                f32 t17 = t12 - v17;  // cold
                At<f32>(loc4, 0xC) = t15;  // cold
                At<f32>(loc4, 0x10) = t16;  // cold
                At<f32>(loc4, 0x14) = t17;  // cold
                f32 r6 = Fn_Vec3Length((loc4 + 0xC));  // cold
                At<f32>(self, 0x208) = r6;  // cold
            }
        }
    } else {
        f32 v26 = At<f32>(self, 0x1FC);
        f32 t18 = v26 - f0;
        u32 v27 = self->mUnkEC;
        f32 t19 = 0.0f - t18;
        f32 t20 = (t19 >= 0.0f) ? 0.0f : t18;
        At<f32>(self, 0x1FC) = t20;
        u64 m138;
        if ((u32)(v27 + 0x1u) == 0) {
            goto tail9;  // cold
        }
        {
            u64 t21 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t22 = (u64)((Stride<16>*)(u64)a1 + t21);
            u64 t23 = (u64)((u8*)t22) + 0x570160ull;
            u64 v28 = At<u64>((void*)t23, 0x0);
            if (v28 == 0) {
                goto tail9;  // cold
            }
            u32 v29 = At<u32>((void*)v28, 0x18);
            if (v29 != v27) {
                goto tail9;  // cold
            }
            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
            u32 t24 = (u32)(v30 & 0x6u);
            if (t24 != 0x2u) {
                goto tail9;  // cold
            }
            m138 = v28;
            goto tail11;
        }
        tail9:;
        {
            m138 = 0x0;
        }
        tail11:;
        u64 r7 = Fn_CastEntity575D28(m138);
        u64 v31 = self->mUnk30;
        f32 v32 = At<f32>(self, 0x1FC);
        f32 v33 = At<f32>((void*)v31, 0x25C);
        if (!(!(v32 > v33))) {
            Fn_71006C7F54(r7, a1);
            Fn_UpdateCurrent636BD0(r7, a1, 0.0f);
        }
        u64 v34 = self->mUnk20;
        u64 v35 = At<u64>((void*)v34, 0x38);
        f32 v36 = At<f32>((void*)v35, 0xC);
        f32 v37 = At<f32>((void*)v35, 0x1C);
        f32 v38 = At<f32>((void*)v35, 0x2C);
        new ((loc4 + 0xC)) Result(Fn_Owner2F3A74_GetValue(r7));
        u32 v39 = (u32)At<u8>(loc4, 0x18);
        f32 v40 = At<f32>(loc4, 0x10);
        f32 v41 = At<f32>(loc4, 0x14);
        f32 v42 = At<f32>(loc4, 0xC);
        f32 t25 = (v39 == 0x0u) ? v37 : v40;
        f32 t26 = (v39 == 0x0u) ? v36 : v42;
        f32 t27 = (v39 == 0x0u) ? v38 : v41;
        f32 t28 = t26 - v36;
        f32 t29 = t25 - v37;
        At<f32>(loc4, 0xC) = t28;
        At<f32>(loc4, 0x10) = t29;
        f32 t30 = t27 - v38;
        At<f32>(loc4, 0x14) = t30;
        f32 r11 = Fn_SafeNormalize73A394((loc4 + 0xC));
        f32 v43 = At<f32>(self, 0x208);
        f32 t31 = __builtin_fabsf(v43);
        f32 v44 = G_71013BEEAC;
        f32 m150;
        f32 m149;
        if (t31 < v44) {
            f32 t32 = __builtin_fabsf(r11);  // cold
            At<f32>(self, 0x208) = r11;  // cold
            m150 = t32;  // cold
            m149 = r11;  // cold
        } else {
            m150 = t31;
            m149 = v43;
        }
        f32 v45 = At<f32>(self, 0x1FC);
        f32 m169;
        if (m150 < v44) {
            m169 = v45;
        } else {
            f32 v46 = At<f32>(self, 0x200);
            f32 t33 = v45 / v46;
            f32 t34 = 1.0f - t33;
            f32 t35 = 0.0f - m149;
            f32 t36 = __builtin_elementwise_fma(t35, t34, m149);
            f32 m161;
            if (!(t36 < r11)) {
                m161 = v45;
            } else {
                f32 t37 = r11 - t36;
                f32 v47 = At<f32>(loc4, 0xC);
                f32 v48 = At<f32>(loc4, 0x10);
                f32 v49 = At<f32>(loc4, 0x14);
                f32 t38 = t37 * v47;
                f32 t39 = t37 * v48;
                f32 t40 = t37 * v49;
                u32 v50 = self->mUnkE4;
                f32 t41 = v36 + t38;
                f32 t42 = v37 + t39;
                f32 t43 = v38 + t40;
                At<f32>(loc4, 0x0) = t41;
                At<f32>(loc4, 0x4) = t42;
                At<f32>(loc4, 0x8) = t43;
                u64 m155;
                if ((u32)(v50 + 0x1u) == 0) {
                    goto tail12;  // cold
                }
                {
                    u64 t44 = (u64)((u64)v50 & 0x1FFFFull);
                    u64 t45 = (u64)((Stride<16>*)(u64)a1 + t44);
                    u64 t46 = (u64)((u8*)t45) + 0x570160ull;
                    u64 v51 = At<u64>((void*)t46, 0x0);
                    if (v51 == 0) {
                        goto tail12;  // cold
                    }
                    u32 v52 = At<u32>((void*)v51, 0x18);
                    if (v52 != v50) {
                        goto tail12;  // cold
                    }
                    u32 v53 = (u32)At<u8>((void*)v51, 0x1C);
                    u32 t47 = (u32)(v53 & 0x6u);
                    if (t47 != 0x2u) {
                        goto tail12;  // cold
                    }
                    m155 = v51;
                    goto tail14;
                }
                tail12:;
                {
                    m155 = 0x0;
                }
                tail14:;
                u64 r12 = Fn_CastEntity61E1A4(m155);
                Fn_7100089E38(r12, a1, (loc4 + 0x0));
                f32 v54 = At<f32>(self, 0x1FC);
                m161 = v54;
            }
            m169 = m161;
        }
        f32 t48 = __builtin_fabsf(m169);
        if (t48 < v44) {
            self->mUnk1F8 = 0x1;  // cold
            Fn_OwnerB21B38_EnterLinked(self, a1);  // cold
            u32 v55 = (u32)self->mUnk1F9;  // cold
            u32 t49 = (u32)((v55 != 0x0u) ? 0x1u + 1 : 0x1u);  // cold
            Fn_7100B21D18(self, a1, (u64)t49, t26, t25, t27);  // cold
        }
    }
    u64 v56 = At<u64>((void*)m32, 0x2E8);
    Fn_7100153C30(v56, a1, (u64)(u32)a2, a3, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
