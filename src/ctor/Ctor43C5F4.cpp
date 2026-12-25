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

Result Fn_710020E140(void*, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
u64 Fn_710023CD28(u64, void*, u64, void*) __asm__("Fn_710023CD28");
bool Fn_710043C954(void*, void*, u64, u64, f32, f32) __asm__("Fn_710043C954");
Result Fn_Init43CBA4(void*, u64, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z10Init43CBA4P9Obj43CBA4PhS1_fffffff");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj43C5F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8C];
    u32 mUnkB4;  // 0xB4
    u8 mPadB8[0x4];
    u32 mUnkBC;  // 0xBC
    u8 mPadC0[0x33B];
    u8 mUnk3FB;  // 0x3FB
};

u32 Get43C5F4(Obj43C5F4* self, u8* a1, u64 a2);

// 0x710043C5F4
u32 Get43C5F4(Obj43C5F4* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0xB8];
    u64 m22;
    u32 m23;
    if ((u32)((u32)a2 + 0x1u) == 0) {
        m22 = (u64)(u64)self;
        m23 = 0x1;
    } else {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v0 = At<u64>((void*)t2, 0x0);
        u64 m20;
        u32 m21;
        if (v0 == 0) {
            goto tail0;
        }
        {
            u32 v1 = At<u32>((void*)v0, 0x18);
            if (v1 != (u32)a2) {
                goto tail0;
            }
            u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
            u32 t3 = (u32)(v2 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;
            }
            u64 v3 = At<u64>((void*)v0, 0x20);
            if (v3 == 0) {
                goto tail0;
            }
            u32 v4 = self->mUnkB4;
            u64 t4 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
            u64 v5 = At<u64>((void*)t6, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x10);
            ((void (*)(u64))v7)(v5);
            u32 v8 = At<u32>((void*)v5, 0x38);
            u64 m16;
            u32 m19;
            if ((u32)(v8 + 0x1u) == 0) {
                goto tail2;
            }
            {
                u64 t7 = (u64)((u64)v8 & 0x1FFFFull);
                u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
                u64 v9 = At<u64>((void*)t9, 0x0);
                if (v9 == 0) {
                    goto tail2;
                }
                u32 v10 = At<u32>((void*)v9, 0x18);
                if (v10 != v8) {
                    goto tail2;
                }
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t10 = (u32)(v11 & 0x6u);
                if (t10 != 0x2u) {
                    goto tail2;
                }
                u64 v12 = At<u64>((void*)v9, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x10);
                u64 r1 = ((u64 (*)(u64))v13)(v9);
                if ((u32)r1 != 0xC0366DC7u) {
                    goto tail2;
                }
                bool r2 = Fn_710043C954(self, a1, v9, v3, 0.0f, JUNK_S(1));
                if (!r2) {
                    goto tail7;
                } else {
                    goto tail2;
                }
                tail7:;
                {
                }
                m16 = 0x0;
                m19 = 0x0;
                goto tail9;
            }
            tail2:;
            {
                new ((loc8 + 0x34)) Result(Fn_710020E140(a1, v3, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
                u32 v14 = (u32)At<u8>(loc8, 0x58);
                u64 m12;
                u32 m15;
                if (v14 == 0) {
                    m12 = 0x0;
                    m15 = 0x1;
                } else {
                    u64 v15 = At<u64>(loc8, 0x34);
                    At<u64>(loc8, 0x68) = v15;
                    u32 v16 = self->mUnkB4;
                    u32 v17 = At<u32>(loc8, 0x3C);
                    u64 t11 = (u64)((u64)v16 & 0x1FFFFull);
                    u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
                    u64 v18 = At<u64>((void*)t13, 0x0);
                    At<u32>(loc8, 0x70) = v17;
                    At<u8>(loc8, 0x74) = 0x1;
                    u64 v19 = At<u64>((void*)v18, 0x0);
                    u64 v20 = At<u64>((void*)v19, 0x10);
                    ((void (*)(u64))v20)(v18);
                    u32 v21 = At<u32>((void*)v18, 0x38);
                    u32 m7;
                    if ((u32)(v21 + 0x1u) == 0) {
                        goto tail10;
                    }
                    {
                        u64 t14 = (u64)((u64)v21 & 0x1FFFFull);
                        u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
                        u64 v22 = At<u64>((void*)t16, 0x0);
                        if (v22 == 0) {
                            goto tail10;
                        }
                        u32 v23 = At<u32>((void*)v22, 0x18);
                        if (v23 != v21) {
                            goto tail10;
                        }
                        u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                        u32 t17 = (u32)(v24 & 0x6u);
                        if (t17 != 0x2u) {
                            goto tail10;
                        }
                        u64 v25 = At<u64>((void*)v22, 0x0);
                        u64 v26 = At<u64>((void*)v25, 0x10);
                        u64 r5 = ((u64 (*)(u64))v26)(v22);
                        if ((u32)r5 != 0xC0366DC7u) {
                            goto tail10;
                        }
                        u64 v27 = At<u64>((void*)v22, 0x20);
                        u64 v28 = self->mUnk20;
                        u64 v29 = At<u64>((void*)v27, 0x38);
                        u64 v30 = At<u64>((void*)v28, 0x38);
                        f32 v31 = At<f32>((void*)v29, 0x3C);
                        f32 v32 = At<f32>((void*)v29, 0x40);
                        f32 v33 = At<f32>((void*)v30, 0x3C);
                        f32 v34 = At<f32>((void*)v30, 0x40);
                        f32 t18 = v32 - v34;
                        f32 v35 = At<f32>((void*)v30, 0x44);
                        f32 t19 = v31 - v33;
                        f32 v36 = At<f32>((void*)v29, 0x44);
                        u32 v37 = (u32)self->mUnk3FB;
                        f32 t20 = t18 * t18;
                        f32 t21 = v36 - v35;
                        f32 t22 = __builtin_elementwise_fma(t19, t19, t20);
                        f32 t23 = __builtin_elementwise_fma(t21, t21, t22);
                        if (!((t23 <= 1.0f) ? v37 != 0x0u : 0)) {
                            goto tail10;
                        }
                        u32 v38 = self->mUnkB4;
                        u64 t24 = (u64)((u64)v38 & 0x1FFFFull);
                        u64 t26 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t24];
                        u64 v39 = At<u64>((void*)t26, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x10);
                        ((void (*)(u64, f32, f32, f32, f32, f32))v41)(v39, t23, 1.0f, t21, v35, t20);
                        u32 v42 = At<u32>((void*)v39, 0x38);
                        if ((u32)(v42 + 0x1u) == 0) {
                            goto tail10;
                        }
                        u64 t27 = (u64)((u64)v42 & 0x1FFFFull);
                        u64 t29 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t27];
                        u64 v43 = At<u64>((void*)t29, 0x0);
                        if (v43 == 0) {
                            goto tail10;
                        }
                        u32 v44 = At<u32>((void*)v43, 0x18);
                        if (v44 != v42) {
                            goto tail10;
                        }
                        u32 v45 = (u32)At<u8>((void*)v43, 0x1C);
                        u32 t30 = (u32)(v45 & 0x6u);
                        if (t30 != 0x2u) {
                            goto tail10;
                        }
                        u64 v46 = At<u64>((void*)v43, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x10);
                        u64 r7 = ((u64 (*)(u64))v47)(v43);
                        if ((u32)r7 != 0xC0366DC7u) {
                            goto tail10;
                        }
                        new ((loc8 + 0x34)) Result(Fn_Init43CBA4(self, v43, (loc8 + 0x68), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6)));
                        m7 = 0x1;
                        goto tail11;
                    }
                    tail10:;
                    {
                        m7 = 0x0;
                    }
                    tail11:;
                    At<u8>(loc8, 0x64) = (u8)m7;
                    u32 v48 = self->mUnkBC;
                    u64 m10;
                    if ((u32)(v48 + 0x1u) == 0) {
                        goto tail12;
                    }
                    {
                        u64 t31 = (u64)((u64)v48 & 0x1FFFFull);
                        u64 t33 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t31];
                        u64 v49 = At<u64>((void*)t33, 0x0);
                        if (v49 == 0) {
                            goto tail12;
                        }
                        u32 v50 = At<u32>((void*)v49, 0x18);
                        if (v50 != v48) {
                            goto tail12;
                        }
                        u32 v51 = (u32)At<u8>((void*)v49, 0x1C);
                        u32 t34 = (u32)(v51 & 0x6u);
                        if (t34 != 0x2u) {
                            goto tail12;
                        }
                        u64 v52 = At<u64>((void*)v49, 0x0);
                        u64 v53 = At<u64>((void*)v52, 0x10);
                        u64 r9 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v53)(v49, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                        if ((u32)r9 != 0xB1A9ECEDu) {
                            goto tail12;
                        }
                        m10 = v49;
                        goto tail14;
                    }
                    tail12:;
                    {
                        m10 = 0x0;
                    }
                    tail14:;
                    u32 v54 = (u32)At<u8>(loc8, 0x64);
                    At<u8>(loc8, 0x30) = (u8)v54;
                    if (!(v54 == 0)) {
                        Fn_memcpy((loc8 + 0x0), (loc8 + 0x34), 0x30);
                    }
                    u64 r11 = Fn_710023CD28(m10, a1, v3, (loc8 + 0x0));
                    m12 = r11;
                    m15 = 0x0;
                }
                m16 = m12;
                m19 = m15;
            }
            tail9:;
            m20 = m16;
            m21 = m19;
            goto tail15;
        }
        tail0:;
        {
            m20 = (u64)(u64)self;
            m21 = 0x1;
        }
        tail15:;
        m22 = m20;
        m23 = m21;
    }
    u32 t35 = (u32)((u32)m22 | m23);
    u32 t36 = (u32)(t35 & 0x1u);
    return t36;
}
