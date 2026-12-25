// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE51C[] __asm__("g_71013BE51C") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BED68[] __asm__("g_71013BED68") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
u64 Fn_71000591E0(void*) __asm__("Fn_71000591E0");
u64 Fn_71000592D0(void*, u64, void*, u64) __asm__("Fn_71000592D0");
u64 Fn_GetHashVal43BB0(u64) __asm__("_Z15GetHashVal43BB0j");

struct ObjF248C {
    u8 mPad0[0x14];
    u32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

u64 InitF248C(ObjF248C* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u32 a6, f32 f0, f32 f1, f32 f2);

// 0x71000F248C
u64 InitF248C(ObjF248C* self, u8* a1, u8* a2, u8* a3, u8* a4, u8* a5, u32 a6, f32 f0, f32 f1, f32 f2) {
    f32 t0 = __builtin_fabsf(f2);
    f32 v0 = At<f32>(G_71013BEEAC, 0);
    void* m10;
    if (t0 < v0) {
        m10 = self;
    } else {
        f32 v1 = self->mUnk28;
        f32 t1 = f0 - v1;
        f32 v2 = self->mUnk20;
        u32 v3 = At<u32>(self, 0x18);
        f32 t2 = t1 / f2;
        u32 m5;
        f32 m4;
        if (t2 >= v2) {
            u32 m1;
            f32 m0;
            if (v3 != 0x1u) {
                f32 v4 = At<f32>(self, 0x1C);
                f32 t3 = v4 + f2;
                At<f32>(self, 0x1C) = t3;
                m1 = v3;
                m0 = t3;
            } else {
                At<u64>(self, 0x18) = 0x0;
                m1 = 0x0;
                m0 = 0.0f;
            }
            m5 = m1;
            m4 = m0;
        } else {
            u32 m3;
            f32 m2;
            if (v3 == 0) {
                At<u64>(self, 0x18) = 0x1;  // warm 1
                m3 = 0x1;  // warm 1
                m2 = 0.0f;  // warm 1
            } else {
                f32 v5 = At<f32>(self, 0x1C);
                f32 t4 = v5 + f2;
                At<f32>(self, 0x1C) = t4;
                m3 = v3;
                m2 = t4;
            }
            m5 = m3;
            m4 = m2;
        }
        u32 v6 = self->mUnk14;
        if (!(v6 == m5)) {
            f32 v7 = self->mUnk24;
            if (m4 >= v7) {
                self->mUnk14 = m5;  // cold
            }
        }
        self->mUnk28 = f0;
        m10 = self;
    }
    if (!((((u32)a6 >> 0) & 1) != 0)) {
        f32 v8 = At<f32>((void*)m10, 0x28);
        f32 v9 = At<f32>((void*)m10, 0xC);
        if (v8 < v9) {
            u32 v10 = At<u32>((void*)m10, 0x0);
            if (!(v10 != 0x2u)) {
                At<u32>((void*)m10, 0x0) = 0x1;
            }
        } else {
            f32 v11 = At<f32>((void*)m10, 0x10);
            if (v8 >= v11) {
                u32 v12 = At<u32>((void*)m10, 0x0);
                if (!(v12 != 0x1u)) {
                    At<u32>((void*)m10, 0x0) = 0x2;
                }
            } else {
                u32 v13 = At<u32>((void*)m10, 0x14);
                if (v13 != 0) {
                    u32 v14 = At<u32>((void*)m10, 0x0);
                    if (!(v14 != 0x2u)) {
                        At<u32>((void*)m10, 0x0) = 0x1;
                    }
                } else {
                    u32 v15 = At<u32>((void*)m10, 0x0);
                    if (!(v15 != 0x1u)) {
                        At<u32>((void*)m10, 0x0) = 0x2;
                    }
                }
            }
        }
    }
    u64 r0 = Fn_71000591E0(a1);
    f32 m29;
    f32 m30;
    u32 m37;
    u32 m35;
    u64 m33;
    f32 m31;
    f32 m32;
    if ((u32)((u32)r0 & 0xFFu) == 0) {
        u64 r1 = Fn_GetHashVal43BB0(0x6D);  // cold
        u64 r2 = Fn_71000592D0((u8*)a1 + 0x6F0310, r1, (u8*)a1 + 0x6F0480, 0x1);  // cold
        f32 m23;  // cold
        f32 m24;  // cold
        u32 m28;  // cold
        u32 m27;  // cold
        f32 m25;  // cold
        f32 m26;  // cold
        if ((((u32)r2 >> 0) & 1) == 0) {  // cold
            f32 v16 = At<f32>(a2, 0x0);  // cold
            f32 v17 = At<f32>(a2, 0x4);  // cold
            f32 v18 = At<f32>(G_71013BEE0C, 0);  // cold
            f32 t5 = __builtin_fabsf(v17);  // cold
            f32 v19 = At<f32>(G_71013BEC88, 0);  // cold
            f32 t6 = __builtin_fabsf(v16);  // cold
            u32 t7 = (u32)((!(t6 < v18)) ? 1 : 0);  // cold
            u32 t8 = (u32)((t5 < v18) ? t7 : 0x0u + 1);  // cold
            f32 v20 = At<f32>(a3, 0x0);  // cold
            f32 v21 = At<f32>(a3, 0x4);  // cold
            f32 t9 = __builtin_fabsf(v21);  // cold
            f32 t10 = __builtin_fabsf(v20);  // cold
            u32 t11 = (u32)((!(t10 < v19)) ? 1 : 0);  // cold
            u32 t12 = (u32)((t9 < v19) ? t11 : 0x0u + 1);  // cold
            m23 = v16;  // cold
            m24 = v20;  // cold
            m28 = t8;  // cold
            m27 = t12;  // cold
            m25 = t9;  // cold
            m26 = t10;  // cold
        } else {
            f32 v22 = At<f32>(a2, 0x0);  // cold
            f32 t13 = __builtin_fabsf(v22);  // cold
            f32 v23 = At<f32>(a3, 0x0);  // cold
            u32 t14 = (u32)((t13 > 0.5f) ? 1 : 0);  // cold
            f32 t15 = __builtin_fabsf(v23);  // cold
            u32 t16 = (u32)((t15 > 0.25f) ? 1 : 0);  // cold
            m23 = v22;  // cold
            m24 = v23;  // cold
            m28 = t14;  // cold
            m27 = t16;  // cold
            m25 = t15;  // cold
            m26 = 0.25f;  // cold
        }
        m29 = m23;  // cold
        m30 = m24;  // cold
        m37 = m28;  // cold
        m35 = m27;  // cold
        m33 = r2;  // cold
        m31 = m25;  // cold
        m32 = m26;  // cold
    } else {
        f32 v24 = At<f32>(a2, 0x0);
        f32 v25 = At<f32>(a2, 0x4);
        f32 v26 = At<f32>(G_71013BEE0C, 0);
        f32 t17 = __builtin_fabsf(v25);
        f32 v27 = At<f32>(G_71013BEC88, 0);
        f32 t18 = __builtin_fabsf(v24);
        u32 t19 = (u32)((!(t18 < v26)) ? 1 : 0);
        u32 t20 = (u32)((t17 < v26) ? t19 : 0x0u + 1);
        f32 v28 = At<f32>(a3, 0x0);
        f32 v29 = At<f32>(a3, 0x4);
        f32 t21 = __builtin_fabsf(v29);
        f32 t22 = __builtin_fabsf(v28);
        u32 t23 = (u32)((!(t22 < v27)) ? 1 : 0);
        u32 t24 = (u32)((t21 < v27) ? t23 : 0x0u + 1);
        m29 = v24;
        m30 = v28;
        m37 = t20;
        m35 = t24;
        m33 = r0;
        m31 = t21;
        m32 = t22;
    }
    u32 v30 = At<u32>((void*)m10, 0x0);
    f32 m75;
    f32 m76;
    f32 m77;
    f32 m78;
    if (v30 == 0) {
        f32 t25 = __builtin_fabsf(m29);
        f32 m56;
        f32 m57;
        if (t25 > 0.5f) {
            u32 m43;
            f32 m41;
            f32 m42;
            if ((((u32)a6 >> 0) & 1) == 0) {
                f32 v31 = At<f32>((void*)m10, 0x28);
                f32 v32 = At<f32>((void*)m10, 0xC);
                u32 m39;
                f32 m38;
                if (v31 < v32) {
                    m39 = 0x1;
                    m38 = v32;
                } else {
                    f32 v33 = At<f32>((void*)m10, 0x10);
                    u32 v34 = At<u32>((void*)m10, 0x14);
                    u32 t26 = (u32)(((v34 != 0x0u) ? v31 >= v33 : 1) ? 0x1u + 1 : 0x1u);
                    m39 = t26;
                    m38 = v33;
                }
                m43 = m39;
                m41 = v31;
                m42 = m38;
            } else {
                m43 = 0x1;
                m41 = t25;
                m42 = m30;
            }
            At<u32>((void*)m10, 0x0) = m43;
            At<u8>((void*)m10, 0x4) = 0x0;
            m56 = m41;
            m57 = m42;
        } else {
            f32 t27 = __builtin_fabsf(m30);
            f32 m52;
            f32 m53;
            if (!(t27 > f1)) {
                m52 = t27;
                m53 = m30;
            } else {
                u32 m50;
                f32 m48;
                f32 m49;
                if ((((u32)a6 >> 0) & 1) == 0) {
                    f32 v35 = At<f32>((void*)m10, 0x28);
                    f32 v36 = At<f32>((void*)m10, 0xC);
                    u32 m46;
                    f32 m45;
                    if (v35 < v36) {
                        m46 = 0x1;
                        m45 = v36;
                    } else {
                        f32 v37 = At<f32>((void*)m10, 0x10);
                        u32 v38 = At<u32>((void*)m10, 0x14);
                        u32 t28 = (u32)(((v38 != 0x0u) ? v35 >= v37 : 1) ? 0x1u + 1 : 0x1u);
                        m46 = t28;
                        m45 = v37;
                    }
                    m50 = m46;
                    m48 = v35;
                    m49 = m45;
                } else {
                    m50 = 0x1;
                    m48 = t27;
                    m49 = m30;
                }
                At<u32>((void*)m10, 0x0) = m50;
                At<u8>((void*)m10, 0x4) = 0x0;
                m52 = m48;
                m53 = m49;
            }
            m56 = m52;
            m57 = m53;
        }
        m75 = m56;
        m76 = m57;
        m77 = 0.5f;
        m78 = m32;
    } else {
        f32 m66;
        f32 m67;
        f32 m68;
        f32 m69;
        if ((((u32)a6 >> 0) & 1) == 0) {
            f32 v39 = At<f32>(a4, 0x0);
            f32 v40 = At<f32>(a4, 0x4);
            u32 t29 = (u32)(m37 | m35);
            f32 v41 = At<f32>(a5, 0x0);
            f32 v42 = At<f32>(a5, 0x4);
            f32 t30 = v40 * v42;
            f32 v43 = At<f32>(a4, 0x8);
            f32 t31 = __builtin_elementwise_fma(v39, v41, t30);
            f32 v44 = At<f32>(a5, 0x8);
            f32 t32 = __builtin_elementwise_fma(v43, v44, t31);
            f32 v45 = At<f32>((void*)m10, 0x8);
            f32 t33 = v45 + f2;
            f32 t34 = (t29 != 0x0u) ? 0.0f : t33;
            f32 v46 = At<f32>(G_71013BED68, 0);
            At<f32>((void*)m10, 0x8) = t34;
            if (!(!(t32 <= v46))) {
                At<u8>((void*)m10, 0x4) = 0x1;
            }
            f32 m61;
            f32 m62;
            if (v30 != 0x2u) {
                m61 = t34;
                m62 = v46;
            } else {
                if (!(!(t34 >= 2.0f))) {
                    At<u32>((void*)m10, 0x0) = 0x0;
                }
                u32 v47 = (u32)At<u8>((void*)m10, 0x4);
                f32 v48 = At<f32>(G_71013BE51C, 0);
                u32 t35 = (u32)(((t32 >= v48) ? v47 != 0x0u : 0) ? t29 : 0x0u + 1);
                if (!(((t35 >> 0) & 1) != 0)) {
                    At<u32>((void*)m10, 0x0) = 0x0;
                }
                m61 = v48;
                m62 = 2.0f;
            }
            m66 = t32;
            m67 = m61;
            m68 = m62;
            m69 = v42;
        } else {
            At<u32>((void*)m10, 0x0) = 0x1;
            m66 = m29;
            m67 = m30;
            m68 = m31;
            m69 = m32;
        }
        m75 = m66;
        m76 = m67;
        m77 = m68;
        m78 = m69;
    }
    return m33;
}
