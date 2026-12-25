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

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710017316C(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710017316C");
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_");
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3");

struct Obj447030 {
    u8 mPad0[0x6F02B8];
    u64 mUnk6F02B8;  // 0x6F02B8
};

Floats3f Fn_7100447030(Obj447030* self, u64 a1) __asm__("Fn_7100447030");

// 0x7100447030
Floats3f Fn_7100447030(Obj447030* self, u64 a1) {
    alignas(16) u8 loc20[0x60];
    alignas(4) u8 locC[0x14];
    f32 m103;
    f32 m104;
    f32 m94;
    u64 m105;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)self + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v0 = At<u64>((void*)t2, 0x0);
        if (v0 == 0) {
            goto tail0;  // cold
        }
        u32 v1 = At<u32>((void*)v0, 0x18);
        if (v1 != (u32)a1) {
            goto tail0;  // cold
        }
        u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
        u32 t3 = (u32)(v2 & 0x6u);
        if (t3 != 0x2u) {
            goto tail0;  // cold
        }
        u64 v3 = At<u64>((void*)v0, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x80);
        u64 r0 = ((u64 (*)(u64, void*))v4)(v0, self);
        f32 m79;
        f32 m80;
        f32 m72;
        u64 m81;
        if (r0 == 0) {
            m79 = 0.0f;
            m80 = 0.0f;
            m72 = 0.0f;
            m81 = r0;
        } else {
            f32 v5 = At<f32>((void*)r0, 0x84);
            f32 v6 = At<f32>((void*)r0, 0x88);
            f32 v7 = At<f32>((void*)r0, 0x8C);
            u32 v8 = At<u32>((void*)r0, 0x138);
            u64 v9 = self->mUnk6F02B8;
            u64 m3;
            u64 m0;
            if (v9 == 0) {
                u64 r1 = Fn_710017316C(self, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                u64 v10 = self->mUnk6F02B8;  // cold
                m3 = v10;  // cold
                m0 = r1;  // cold
            } else {
                m3 = v9;
                m0 = r0;
            }
            f32 m64;
            f32 m65;
            f32 m55;
            u64 m66;
            if ((u32)(v8 + 0x1u) == 0) {
                m64 = v5;
                m65 = v6;
                m55 = v7;
                m66 = m0;
            } else {
                u64 t4 = (u64)((u64)v8 & 0x7FFull);
                u64 t5 = (u64)&((u64*)(m3))[t4];
                u64 v11 = At<u64>((void*)t5, 0x10);
                f32 m46;
                f32 m47;
                f32 m37;
                u64 m48;
                if (v11 == 0) {
                    m46 = v5;
                    m47 = v6;
                    m37 = v7;
                    m48 = m0;
                } else {
                    u32 v12 = At<u32>((void*)v11, 0x0);
                    f32 m28;
                    f32 m29;
                    f32 m19;
                    u64 m30;
                    if (v12 != v8) {
                        m28 = v5;
                        m29 = v6;
                        m19 = v7;
                        m30 = m0;
                    } else {
                        f32 v13 = At<f32>((void*)v11, 0x68);
                        f32 v14 = At<f32>((void*)v11, 0x6C);
                        f32 v15 = At<f32>((void*)v11, 0x70);
                        f32 v16 = At<f32>((void*)v11, 0x74);
                        f32 t6 = -(v14);
                        f32 t7 = -(v15);
                        At<f32>(locC, 0x4) = v13;
                        At<f32>(locC, 0x8) = t6;
                        f32 t8 = -(v16);
                        At<f32>(locC, 0xC) = t7;
                        At<f32>(locC, 0x10) = t8;
                        Floats4f r2 = Fn_QuatMul((u8*)v11 + 0x40, (locC + 0x4));
                        f64 v17 = At<f64>((void*)v11, 0x28);
                        f64 v18 = At<f64>((void*)v11, 0x30);
                        At<f32>(loc20, 0x0) = r2.f0;
                        At<f32>(loc20, 0x4) = r2.f1;
                        f64 v19 = At<f64>((void*)v11, 0x120);
                        f64 v20 = At<f64>((void*)v11, 0x128);
                        At<f32>(loc20, 0x8) = r2.f2;
                        At<f32>(loc20, 0xC) = r2.f3;
                        u64 v21 = At<u64>((void*)v0, 0x20);
                        f64 t9 = v18 - v20;
                        f64 v22 = At<f64>((void*)v11, 0x130);
                        u64 v23 = At<u64>((void*)v21, 0x38);
                        f64 t10 = v17 - v19;
                        f64 v24 = At<f64>((void*)v11, 0x38);
                        f32 t11 = (f32)t9;
                        f32 v25 = At<f32>((void*)v23, 0x3C);
                        f32 v26 = At<f32>((void*)v23, 0x40);
                        f64 t12 = v24 - v22;
                        f32 t13 = (f32)t10;
                        f32 t14 = v26 - t11;
                        f32 t15 = v25 - t13;
                        f32 v27 = At<f32>((void*)v23, 0x44);
                        f32 t16 = (f32)t12;
                        At<f32>(locC, 0x4) = t15;
                        At<f32>(locC, 0x8) = t14;
                        f32 t17 = v27 - t16;
                        At<f32>(locC, 0xC) = t17;
                        Floats3f r3 = Fn_QuatRotate((loc20 + 0x0), (locC + 0x4));
                        u64 xj3_0 = JUNK_X(0);
                        f32 v28 = At<f32>(locC, 0x4);
                        f32 v29 = At<f32>(locC, 0x8);
                        f32 t18 = r3.f0 - v28;
                        f32 t19 = r3.f1 - v29;
                        f32 v30 = At<f32>(locC, 0xC);
                        f64 v31 = At<f64>((void*)v11, 0x38);
                        f64 v32 = At<f64>((void*)v11, 0x120);
                        f64 v33 = At<f64>((void*)v11, 0x128);
                        u64 v34 = self->mUnk6F02B8;
                        f64 v35 = At<f64>((void*)v11, 0x50);
                        f64 v36 = At<f64>((void*)v11, 0x58);
                        f32 t20 = r3.f2 - v30;
                        f64 v37 = At<f64>((void*)v11, 0x28);
                        f64 v38 = At<f64>((void*)v11, 0x30);
                        f64 t21 = v38 - v33;
                        f64 t22 = v36 - v33;
                        f64 v39 = At<f64>((void*)v11, 0x60);
                        f64 t23 = v37 - v32;
                        f64 t24 = v35 - v32;
                        f64 v40 = At<f64>((void*)v11, 0x130);
                        f32 t25 = (f32)t21;
                        f32 t26 = (f32)t22;
                        f64 t27 = v31 - v40;
                        f64 t28 = v39 - v40;
                        f32 t29 = (f32)t23;
                        f32 t30 = (f32)t24;
                        f32 t31 = t25 - t26;
                        f32 t32 = (f32)t27;
                        f32 t33 = (f32)t28;
                        f32 t34 = t29 - t30;
                        f32 t35 = t32 - t33;
                        f32 t36 = t18 + t34;
                        f32 t37 = t19 + t31;
                        f32 t38 = t20 + t35;
                        u64 m16;
                        f32 m5;
                        f32 m4;
                        f32 m8;
                        u64 m14;
                        if (v34 == 0) {
                            At<f32>(loc20, 0x1C) = t36;  // cold
                            At<f32>(locC, 0x0) = t37;  // cold
                            At<f32>(loc20, 0x18) = t38;  // cold
                            u64 r4 = Fn_710017316C(self, t37, t36, t38, t19, t31, t35, t26, t32);  // cold
                            f32 v41 = At<f32>(loc20, 0x18);  // cold
                            f32 v42 = At<f32>(loc20, 0x1C);  // cold
                            f32 v43 = At<f32>(locC, 0x0);  // cold
                            u64 v44 = self->mUnk6F02B8;  // cold
                            m16 = v44;  // cold
                            m5 = v42;  // cold
                            m4 = v43;  // cold
                            m8 = v41;  // cold
                            m14 = r4;  // cold
                        } else {
                            m16 = v34;
                            m5 = t36;
                            m4 = t37;
                            m8 = t38;
                            m14 = xj3_0;
                        }
                        f32 v45 = At<f32>((void*)m16, 0x0);
                        f32 t39 = 1.0f / v45;
                        f32 t40 = m5 * t39;
                        f32 t41 = m4 * t39;
                        f32 t42 = m8 * t39;
                        f32 t43 = v5 + t40;
                        f32 t44 = v6 + t41;
                        f32 t45 = v7 + t42;
                        m28 = t43;
                        m29 = t44;
                        m19 = t45;
                        m30 = m14;
                    }
                    m46 = m28;
                    m47 = m29;
                    m37 = m19;
                    m48 = m30;
                }
                m64 = m46;
                m65 = m47;
                m55 = m37;
                m66 = m48;
            }
            m79 = m64;
            m80 = m65;
            m72 = m55;
            m81 = m66;
        }
        m103 = m79;
        m104 = m80;
        m94 = m72;
        m105 = m81;
        goto tail3;
    }
    tail0:;
    {
        m103 = 0.0f;
        m104 = 0.0f;
        m94 = 0.0f;
        m105 = (u64)(u64)self;
    }
    tail3:;
    return {m103, m104, m94};
}

