// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv --real --no-step-in (tools/synth/InitD05BC0.py, 12 states) 0 different, 98/99 %; only placeholder s2/s3 notes at Fn_71001EC92C. Break test (+1.0f -> +2.0f) caught.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats2f {
    f32 f0, f1;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001EC92C(u64, void*, u32, u64, f32, f32, f32, f32) __asm__("Fn_71001EC92C");

struct ObjD05BC0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    u32 mUnk34;  // 0x34
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x44];
    f32 mUnk90;  // 0x90
};

u64 InitD05BC0(ObjD05BC0* self, u8* a1, u32 a2, u64 a3, f32 f0);

// 0x7100D05BC0
u64 InitD05BC0(ObjD05BC0* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    u32 v0 = self->mUnk34;
    u64 m34;
    if ((u32)(v0 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)a1 + (t0 << 4));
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
        if ((u32)r0 != 0x228A335Du) {
            goto tail0;  // cold
        }
        m34 = v1;
        goto tail2;
    }
    tail0:;
    {
        m34 = 0x0;
    }
    tail2:;
    u32 v6 = self->mUnk34;
    u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
    u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
    u64 v7 = At<u64>((void*)t6, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x0);
    u64 v9 = At<u64>((void*)v8, 0x10);
    ((void (*)(u64))v9)(v7);
    u32 v10 = At<u32>((void*)v7, 0xC8);
    u64 t7 = (u64)((u64)v10 & 0x1FFFFull);
    u64 t9 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t7];
    u64 v11 = At<u64>((void*)t9, 0x0);
    u64 v12 = At<u64>((void*)v11, 0x0);
    u64 v13 = At<u64>((void*)v12, 0x10);
    Floats4f r2 = ((Floats4f (*)(u64))v13)(v11);
    u64 v14 = At<u64>((void*)v11, 0x2E8);
    f32 m85;
    f32 m86;
    f32 m87;
    if ((u32)a2 != 0x1u) {
        if (!((u32)a2 != 0)) {  // cold
            f32 v15 = At<f32>((void*)m34, 0x444);  // cold
            self->mUnk90 = v15;  // cold
            f32 v16 = At<f32>((void*)m34, 0x428);  // cold
            u64 v17 = At<u64>((void*)m34, 0x420);  // cold
            At<u64>(self, 0x24) = v17;  // cold
            self->mUnk18 = v17;  // cold
            At<f32>(self, 0x2C) = v16;  // cold
            u32 v18 = At<u32>(self, 0x2C);  // cold
            self->mUnk20 = v18;  // cold
            f32 v19 = At<f32>((void*)m34, 0x444);  // cold
            u64 v20 = At<u64>((void*)v14, 0x0);  // cold
            f32 t10 = __builtin_fabsf(v19);  // cold
            At<f32>((void*)v20, 0x4D0) = t10;  // cold
        }
        m85 = r2.f1;  // cold
        m86 = r2.f2;  // cold
        m87 = r2.f3;  // cold
    } else {
        u32 v21 = self->mUnk34;
        u64 t11 = (u64)((u64)v21 & 0x1FFFFull);
        u64 t13 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t11];
        u64 v22 = At<u64>((void*)t13, 0x0);
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x10);
        ((void (*)(u64))v24)(v22);
        u32 v25 = At<u32>((void*)v22, 0xD8);
        u64 m59;
        if ((u32)(v25 + 0x1u) == 0) {
            goto tail3;  // cold
        }
        {
            u64 t14 = (u64)((u64)v25 & 0x1FFFFull);
            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t14];
            u64 v26 = At<u64>((void*)t16, 0x0);
            if (v26 == 0) {
                goto tail3;  // cold
            }
            u32 v27 = At<u32>((void*)v26, 0x18);
            if (v27 != v25) {
                goto tail3;  // cold
            }
            u32 v28 = (u32)At<u8>((void*)v26, 0x1C);
            u32 t17 = (u32)(v28 & 0x6u);
            if (t17 != 0x2u) {
                goto tail3;  // cold
            }
            u64 v29 = At<u64>((void*)v26, 0x0);
            u64 v30 = At<u64>((void*)v29, 0x10);
            u64 r4 = ((u64 (*)(u64))v30)(v26);
            if ((u32)r4 != 0x2C9D30Bu) {
                goto tail3;  // cold
            }
            m59 = v26;
            goto tail5;
        }
        tail3:;
        {
            m59 = 0x0;
        }
        tail5:;
        u32 v31 = self->mUnk48;
        u64 t18 = (u64)((u64)v31 & 0x1FFFFull);
        u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
        u64 v32 = At<u64>((void*)t20, 0x0);
        u64 v33 = At<u64>((void*)v32, 0x0);
        u64 v34 = At<u64>((void*)v33, 0x10);
        ((void (*)(u64))v34)(v32);
        u32 v35 = At<u32>((void*)v32, 0x18C);
        u64 v36 = At<u64>((void*)m34, 0xF8);
        u64 v37 = self->mUnk08;
        u64 t21 = (u64)((v35 == 0x1u) ? 0x11Cull : 0xE8ull);
        u64 v38 = (u64)(s32)At<u32>((void*)m34, 0x100);
        u64 t22 = (u64)((u8*)v37) + t21;
        f32 v39 = At<f32>((void*)t22, 0x0);
        u64 t24 = (u64)&((Elem10*)((u8*)v36))[v38];
        u64 v40 = At<u64>((void*)t24, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x188);
        u64 r6 = ((u64 (*)(u64))v42)(v40);
        f32 v43 = At<f32>((void*)r6, 0x64);
        u32 v44 = (u32)At<u8>((void*)r6, 0x75);
        f32 t25 = v43 + 1.0f;
        f32 t26 = (v44 == 0x0u) ? 1.0f : t25;
        f32 v45 = At<f32>((void*)m59, 0xFC);
        f32 t27 = v39 * t26;
        u32 v46 = (u32)At<u8>((void*)m59, 0x100);
        f32 m78;
        if (v46 == 0) {
            goto tail6;  // cold
        }
        {
            if (!(v45 == t27)) {
                goto tail6;  // cold
            }
            m78 = v45;
            goto tail7;
        }
        tail6:;
        {
            At<f32>((void*)m59, 0xFC) = t27;
            At<u8>((void*)m59, 0x100) = 0x1;
            u64 v47 = (u64)(s32)At<u32>((void*)m59, 0x1A0);
            f32 m71;
            if ((u32)v47 == 0) {
                m71 = v45;
            } else {
                u64 v48 = At<u64>((void*)m59, 0x1A8);
                u64 t28 = (u64)(v48 + (v47 << 5));
                f32 m65;
                f32 l0 = t27;
                u64 l1 = v48;
                for (;;) {
                    u64 v49 = At<u64>((void*)l1, 0x0);
                    u64 v50 = At<u64>((void*)l1, 0x8);
                    u64 v51 = At<u64>((void*)l1, 0x10);
                    u64 t29 = (u64)(v49 + (u64)((s64)v51 >> 1));
                    u64 m62;
                    if ((((u32)v51 >> 0) & 1) == 0) {
                        m62 = v50;
                    } else {
                        u64 v52 = At<u64>((void*)t29, 0x0);
                        u64 t30 = (u64)((u8*)v52) + v50;
                        u64 v53 = At<u64>((void*)t30, 0x0);
                        m62 = v53;
                    }
                    Floats2f r7 = ((Floats2f (*)(u64, void*, void*, f32, f32))m62)(t29, a1, (u8*)m59 + 0xFC, l0, JUNK_S(1));
                    if ((u8*)((u64)l1 + 0x20) == (u8*)t28) {
                        m65 = r7.f1;
                        break;
                    } else {
                        f32 nl0 = r7.f0;
                        u64 nl1 = (u64)((u64)l1 + 0x20);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
                m71 = m65;
            }
            m78 = m71;
        }
        tail7:;
        m85 = m78;
        m86 = 0.0f;
        m87 = 0.0f;
    }
    return Fn_71001EC92C(v14, a1, (u64)(u32)a2, a3, f0, m85, m86, m87);
}
