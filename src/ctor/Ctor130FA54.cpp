// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
Result Fn_71005A7808(void*, u64) __asm__("Fn_71005A7808");
void Fn_7100793F3C(void*, void*, void*, f32, f32, f32) __asm__("Fn_7100793F3C");
void Fn_71009DAB68(void*, void*, void*, f32) __asm__("Fn_71009DAB68");
u64 Fn_7101310D1C(void*, void*, void*) __asm__("Fn_7101310D1C");
u64 Fn_FindEntityRecord2571E4(u64, void*) __asm__("_Z22FindEntityRecord2571E4P10EntityBaseP11EntityWorld");
void Fn_Init1310DD8(void*, u32, u64, f32, f32, f32) __asm__("_Z11Init1310DD8P10Obj1310DD8mmfff");
u64 Fn_ParamEntity9AD358(u64, void*) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj130FA54 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u32 mUnkD0;  // 0xD0
};

u32 Get130FA54(Obj130FA54* self, u8* a1, u32 a2, u64 a3);

// 0x710130FA54
u32 Get130FA54(Obj130FA54* self, u8* a1, u32 a2, u64 a3) {
    alignas(16) u8 loc30[0x40];
    alignas(4) u8 loc14[0x1C];
    alignas(8) u8 loc8[0xC];
    f32 in8 = JUNK_S(8);  // the caller's d8, passed on below where the original leaves s8 untouched
    u32 v0 = self->mUnkD0;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0xA45DBE95u) {
            goto tail0;
        }
        u64 v6 = At<u64>((void*)v1, 0xC8);
        u64 t4 = (u64)((u64)(u32)a2 & 0xFFFFull);
        u64 t5 = (u64)((u8*)v6) + (t4 << 2);
        u32 v7 = At<u32>((void*)t5, 0x0);
        if ((u32)(v7 + 0x1u) == 0) {
            goto tail0;
        }
        goto tail5;
    }
    tail0:;
    {
        u64 v8 = self->mUnk30;
        u32 v9 = (u32)At<u8>((void*)v8, 0x468);
        if (!(v9 == 0)) {
            f32 m57;
            u64 m62;
            if ((u32)((u32)a3 + 0x1u) == 0) {
                goto tail6;
            }
            {
                u64 t6 = (u64)((u64)a3 & 0x1FFFFull);
                u64 t8 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t6];
                u64 v10 = At<u64>((void*)t8, 0x0);
                if (v10 == 0) {
                    goto tail6;
                }
                u32 v11 = At<u32>((void*)v10, 0x18);
                if (v11 != (u32)a3) {
                    goto tail6;
                }
                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t9 = (u32)(v12 & 0x6u);
                if (t9 != 0x2u) {
                    goto tail6;
                }
                u64 v13 = At<u64>((void*)v10, 0x20);
                if (v13 == 0) {
                    goto tail6;
                }
                u64 r1 = Fn_ParamEntity9AD358(v13, a1);
                if (r1 == 0) {
                    goto tail6;
                }
                u32 v14 = self->mUnkC0;
                if ((u32)(v14 + 0x1u) == 0) {
                    goto tail6;
                }
                u64 t10 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                u64 v15 = At<u64>((void*)t12, 0x0);
                if (v15 == 0) {
                    goto tail6;
                }
                u32 v16 = At<u32>((void*)v15, 0x18);
                if (v16 != v14) {
                    goto tail6;
                }
                u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                u32 t13 = (u32)(v17 & 0x6u);
                if (t13 != 0x2u) {
                    goto tail6;
                }
                u64 v18 = At<u64>((void*)v15, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                u64 r2 = ((u64 (*)(u64))v19)(v15);
                if ((u32)r2 != 0x7240E1B9u) {
                    goto tail6;
                }
                u64 v20 = self->mUnk30;
                f32 v21 = At<f32>((void*)v20, 0x450);
                u64 v22 = At<u64>((void*)v15, 0x30);
                f32 t14 = v21 * 0.5f;
                f32 t15 = t14 * 0.0f;
                At<f32>(loc30, 0x0) = t15;
                At<f32>(loc30, 0x4) = t14;
                f32 v23 = At<f32>((void*)v22, 0x5C);
                At<f32>(loc30, 0x8) = t15;
                Fn_7100793F3C((loc30 + 0x20), (loc30 + 0x0), G_71013BFA88, v21, v23, t15);
                u64 v24 = At<u64>((void*)v15, 0x1B8);
                u32 v25 = At<u32>((void*)v15, 0x190);
                u64 t16 = (u64)((u64)(u32)a2 & 0xFFFFull);
                u64 t17 = (u64)(v24 + (u64)(u64)(u32)(u32)t16 * (u64)(u64)(u32)0x30u);
                u64 t18 = (u64)(((s32)v25 > (s32)(u32)(u16)(u32)a2) ? t17 : (u64)(u64)G_71013C0168);
                new ((loc30 + 0x0)) Result(Fn_71005A7808((loc30 + 0x20), t18));
                u64 v26 = self->mUnk30;
                f32 v27 = At<f32>((void*)v26, 0x45C);
                f32 v28 = At<f32>(G_71013BEEAC, 0);
                f32 t19 = __builtin_fabsf(v27);
                f32 m16;
                f32 m17;
                u64 m20;
                f32 m18;
                if (!(t19 < v28)) {
                    u64 v29 = At<u64>((void*)v13, 0x38);
                    u64 v30 = At<u64>((void*)r1, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x68);
                    u64 r5 = ((u64 (*)(u64, f32, f32))v31)(r1, t19, v28);
                    u64 r6 = Fn_FindEntityRecord2571E4(r5, a1);
                    f64 v32 = At<f64>((void*)r6, 0x50);
                    f64 v33 = At<f64>((void*)r6, 0x58);
                    f64 v34 = At<f64>((void*)r6, 0x120);
                    f64 v35 = At<f64>((void*)r6, 0x128);
                    u64 v36 = self->mUnk30;
                    f64 t20 = v33 - v35;
                    f64 v37 = At<f64>((void*)r6, 0x130);
                    f64 t21 = v32 - v34;
                    f64 v38 = At<f64>((void*)r6, 0x60);
                    f32 t22 = (f32)t20;
                    f64 t23 = v38 - v37;
                    f32 t24 = (f32)t21;
                    f32 t25 = (f32)t23;
                    At<f32>(loc8, 0x0) = t24;
                    At<f32>(loc8, 0x4) = t22;
                    f32 v39 = At<f32>((void*)v36, 0x45C);
                    At<f32>(loc8, 0x8) = t25;
                    Fn_71009DAB68((loc14 + 0x0), (u8*)v29 + 0x3C, (loc8 + 0x0), v39);
                    u64 r8 = Fn_7101310D1C(self, (loc30 + 0x0), (loc14 + 0x0));
                    f32 sj0 = JUNK_S(0);
                    f32 sj1 = JUNK_S(1);
                    f32 t26 = __builtin_bit_cast(f32, (u32)r8);
                    u64 t27 = (u64)((r8 >> 32) & 0xFF);
                    m16 = sj0;
                    m17 = sj1;
                    m20 = t27;
                    m18 = t26;
                } else {
                    m16 = t19;
                    m17 = v28;
                    m20 = 0x0;
                    m18 = in8;
                }
                u64 v40 = At<u64>((void*)r1, 0x0);
                u64 v41 = At<u64>((void*)v40, 0x138);
                u64 r9 = ((u64 (*)(u64, f32, f32))v41)(r1, m16, m17);
                f32 m29;
                u64 m32;
                if ((((u32)r9 >> 0) & 1) == 0) {
                    m29 = m18;
                    m32 = m20;
                } else {
                    u64 v42 = At<u64>((void*)v13, 0x38);
                    u64 v43 = self->mUnk30;
                    f32 v44 = At<f32>((void*)v43, 0x460);
                    Fn_71009DAB68((loc14 + 0x0), (u8*)v42 + 0x3C, (u8*)v42 + 0x3C, v44);
                    u64 r11 = Fn_7101310D1C(self, (loc30 + 0x0), (loc14 + 0x0));
                    u64 t28 = (u64)(r11 >> 32);
                    f32 m27;
                    u64 m28;
                    if (t28 == 0) {
                        m27 = m18;
                        m28 = m20;
                    } else {
                        f32 t29 = __builtin_bit_cast(f32, (u32)r11);
                        f32 m24;
                        if ((u32)m20 == 0) {
                            m24 = t29;
                        } else {
                            f32 t30 = m18 - t29;
                            f32 t31 = (t30 >= 0.0f) ? t29 : m18;
                            m24 = t31;
                        }
                        m27 = m24;
                        m28 = 0x1;
                    }
                    m29 = m27;
                    m32 = m28;
                }
                m57 = m29;
                m62 = m32;
                goto tail7;
            }
            tail6:;
            {
                m57 = in8;
                m62 = 0x0;
            }
            tail7:;
            u32 t32 = __builtin_bit_cast(u32, m57);
            u64 t33 = (u64)((u64)t32 | (m62 << 32));
            Fn_Init1310DD8(self, (u64)(u32)a2, t33, JUNK_S(0), JUNK_S(1), JUNK_S(2));
        }
    }
    tail5:;
    return 0x1;
}
