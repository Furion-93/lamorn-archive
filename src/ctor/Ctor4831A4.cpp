// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj4831A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA0];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
};

u64 Fn_71004831A4(Obj4831A4* self, u8* a1, f32 f0) __asm__("Fn_71004831A4");

// 0x71004831A4
u64 Fn_71004831A4(Obj4831A4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x90];
    u32 v0 = self->mUnkCC;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    u64 r0 = ((u64 (*)(u64))v3)(v1);
    u64 v4 = self->mUnk20;
    f32 v5 = At<f32>((void*)v1, 0x2FC);
    f32 t3 = 1.0f / f0;
    f32 v6 = At<f32>((void*)v1, 0x334);
    f32 v7 = At<f32>((void*)v1, 0x300);
    f32 v8 = At<f32>((void*)v1, 0x338);
    f32 v9 = At<f32>((void*)v1, 0x304);
    f32 v10 = At<f32>((void*)v1, 0x33C);
    u64 v11 = At<u64>((void*)v4, 0x38);
    f32 v12 = At<f32>((void*)v11, 0x8);
    f32 v13 = At<f32>((void*)v11, 0x0);
    f32 v14 = At<f32>((void*)v11, 0x4);
    f32 v15 = At<f32>((void*)v11, 0x18);
    f32 v16 = At<f32>((void*)v11, 0x10);
    f32 v17 = At<f32>((void*)v11, 0x14);
    f32 v18 = At<f32>((void*)v11, 0x28);
    f32 v19 = At<f32>((void*)v11, 0x20);
    f32 v20 = At<f32>((void*)v11, 0x24);
    u32 v21 = self->mUnkC8;
    f32 t4 = (f0 > 0.0f) ? t3 : 1.0f;
    u64 m59;
    f32 m50;
    f32 m54;
    f32 m53;
    f32 m48;
    f32 m55;
    f32 m49;
    f32 m51;
    f32 m52;
    u64 m57;
    if ((u32)(v21 + 0x1u) == 0) {
        m59 = 0x0;  // cold
        m50 = v5;  // cold
        m54 = v6;  // cold
        m53 = v17;  // cold
        m48 = v13;  // cold
        m55 = v12;  // cold
        m49 = v15;  // cold
        m51 = v18;  // cold
        m52 = t4;  // cold
        m57 = r0;  // cold
    } else {
        u64 t5 = (u64)((u64)v21 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v22 = At<u64>((void*)t7, 0x0);
        u64 m44;
        f32 m35;
        f32 m39;
        f32 m38;
        f32 m33;
        f32 m40;
        f32 m34;
        f32 m36;
        f32 m37;
        u64 m42;
        if (v22 == 0) {
            m44 = 0x0;  // warm 1
            m35 = v5;  // warm 1
            m39 = v6;  // warm 1
            m38 = v17;  // warm 1
            m33 = v13;  // warm 1
            m40 = v12;  // warm 1
            m34 = v15;  // warm 1
            m36 = v18;  // warm 1
            m37 = t4;  // warm 1
            m42 = r0;  // warm 1
        } else {
            u32 v23 = At<u32>((void*)v22, 0x18);
            u64 m29;
            f32 m20;
            f32 m24;
            f32 m23;
            f32 m18;
            f32 m25;
            f32 m19;
            f32 m21;
            f32 m22;
            u64 m27;
            if (v23 != v21) {
                m29 = 0x0;  // warm 2
                m20 = v5;  // warm 2
                m24 = v6;  // warm 2
                m23 = v17;  // warm 2
                m18 = v13;  // warm 2
                m25 = v12;  // warm 2
                m19 = v15;  // warm 2
                m21 = v18;  // warm 2
                m22 = t4;  // warm 2
                m27 = r0;  // warm 2
            } else {
                u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                u32 t8 = (u32)(v24 & 0x6u);
                u64 m14;
                f32 m5;
                f32 m9;
                f32 m8;
                f32 m3;
                f32 m10;
                f32 m4;
                f32 m6;
                f32 m7;
                u64 m12;
                if (t8 != 0x2u) {
                    m14 = 0x0;  // warm 3
                    m5 = v5;  // warm 3
                    m9 = v6;  // warm 3
                    m8 = v17;  // warm 3
                    m3 = v13;  // warm 3
                    m10 = v12;  // warm 3
                    m4 = v15;  // warm 3
                    m6 = v18;  // warm 3
                    m7 = t4;  // warm 3
                    m12 = r0;  // warm 3
                } else {
                    u64 v25 = At<u64>((void*)v22, 0x0);
                    At<f32>(frame, 0x10) = v5;
                    At<f32>(frame, 0x14) = v18;
                    At<f32>(frame, 0x8) = v6;
                    At<f32>(frame, 0xC) = t4;
                    u64 v26 = At<u64>((void*)v25, 0x10);
                    At<f32>(frame, 0x0) = v12;
                    At<f32>(frame, 0x4) = v17;
                    At<f32>(frame, 0x18) = v13;
                    At<f32>(frame, 0x1C) = v15;
                    u64 r1 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32))v26)(v22, 1.0f, t3, v5, v6, JUNK_S(4), JUNK_S(5), v12);
                    f32 v27 = At<f32>(frame, 0x0);
                    f32 v28 = At<f32>(frame, 0x4);
                    f32 v29 = At<f32>(frame, 0x8);
                    f32 v30 = At<f32>(frame, 0xC);
                    f32 v31 = At<f32>(frame, 0x14);
                    f32 v32 = At<f32>(frame, 0x18);
                    f32 v33 = At<f32>(frame, 0x1C);
                    f32 v34 = At<f32>(frame, 0x10);
                    u64 m0;
                    if ((u32)r1 != 0x21C57D2Bu) {
                        m0 = 0x0;  // warm 4
                    } else {
                        m0 = v22;
                    }
                    m14 = m0;
                    m5 = v34;
                    m9 = v29;
                    m8 = v28;
                    m3 = v32;
                    m10 = v27;
                    m4 = v33;
                    m6 = v31;
                    m7 = v30;
                    m12 = r1;
                }
                m29 = m14;
                m20 = m5;
                m24 = m9;
                m23 = m8;
                m18 = m3;
                m25 = m10;
                m19 = m4;
                m21 = m6;
                m22 = m7;
                m27 = m12;
            }
            m44 = m29;
            m35 = m20;
            m39 = m24;
            m38 = m23;
            m33 = m18;
            m40 = m25;
            m34 = m19;
            m36 = m21;
            m37 = m22;
            m42 = m27;
        }
        m59 = m44;
        m50 = m35;
        m54 = m39;
        m53 = m38;
        m48 = m33;
        m55 = m40;
        m49 = m34;
        m51 = m36;
        m52 = m37;
        m57 = m42;
    }
    u64 t9 = (u64)(a1) + 0x6F02B8ull;
    u64 v35 = At<u64>((void*)t9, 0x0);
    f32 m85;
    f32 m86;
    if (v35 == 0) {
        m85 = m50;
        m86 = m54;
    } else {
        u32 v36 = At<u32>((void*)m59, 0x140);
        f32 m79;
        f32 m80;
        if ((u32)(v36 + 0x1u) == 0) {
            m79 = m50;
            m80 = m54;
        } else {
            u64 t10 = (u64)((u64)v36 & 0x7FFull);
            u64 t11 = (u64)&((u64*)(v35))[t10];
            u64 v37 = At<u64>((void*)t11, 0x10);
            f32 m73;
            f32 m74;
            if (v37 == 0) {
                m73 = m50;
                m74 = m54;
            } else {
                u32 v38 = At<u32>((void*)v37, 0x0);
                f32 m68;
                f32 m69;
                if (v38 != v36) {
                    m68 = m50;
                    m69 = m54;
                } else {
                    f32 t12 = v7 * v8;
                    f32 t13 = m50 * m54;
                    f32 t14 = v9 * v10;
                    f32 t15 = t12 * v14;
                    f32 t16 = t12 * m53;
                    f32 t17 = t12 * v20;
                    f32 t18 = __builtin_elementwise_fma(m48, t13, t15);
                    f32 t19 = __builtin_elementwise_fma(v16, t13, t16);
                    f32 t20 = __builtin_elementwise_fma(v19, t13, t17);
                    f32 t21 = __builtin_elementwise_fma(m55, t14, t18);
                    f32 t22 = __builtin_elementwise_fma(m49, t14, t19);
                    f32 t23 = __builtin_elementwise_fma(m51, t14, t20);
                    f32 t24 = m52 * t21;
                    f32 t25 = m52 * t22;
                    f32 t26 = m52 * t23;
                    f32 v39 = At<f32>((void*)v37, 0x84);
                    f32 t27 = __builtin_fabsf(v39 - t24);
                    f32 m64;
                    if (t27 < 1.1920928955078125e-07f) {
                        f32 v40 = At<f32>((void*)v37, 0x88);  // warm 5
                        f32 t28 = __builtin_fabsf(v40 - t25);  // warm 5
                        f32 m62;  // warm 5
                        if (!(t28 < 1.1920928955078125e-07f)) {  // warm 5
                            u64 v41 = At<u64>((void*)v37, 0x18);  // warm 5
                            At<f32>((void*)v37, 0x84) = t24;  // warm 5
                            At<f32>((void*)v37, 0x88) = t25;  // warm 5
                            At<f32>((void*)v37, 0x8C) = t26;  // warm 5
                            u64 t29 = (u64)(v41 | 0x40ull);  // warm 5
                            At<u64>((void*)v37, 0x18) = t29;  // warm 5
                            m62 = t28;  // warm 5
                        } else {
                            f32 v42 = At<f32>((void*)v37, 0x8C);  // warm 6
                            f32 t30 = __builtin_fabsf(v42 - t26);  // warm 6
                            if (!(t30 < 1.1920928955078125e-07f)) {  // warm 6
                                u64 v43 = At<u64>((void*)v37, 0x18);  // warm 6
                                At<f32>((void*)v37, 0x84) = t24;  // warm 6
                                At<f32>((void*)v37, 0x88) = t25;  // warm 6
                                At<f32>((void*)v37, 0x8C) = t26;  // warm 6
                                u64 t31 = (u64)(v43 | 0x40ull);  // warm 6
                                At<u64>((void*)v37, 0x18) = t31;  // warm 6
                            }
                            m62 = t30;  // warm 7
                        }
                        m64 = m62;  // warm 8
                    } else {
                        u64 v44 = At<u64>((void*)v37, 0x18);
                        At<f32>((void*)v37, 0x84) = t24;
                        At<f32>((void*)v37, 0x88) = t25;
                        At<f32>((void*)v37, 0x8C) = t26;
                        u64 t32 = (u64)(v44 | 0x40ull);
                        At<u64>((void*)v37, 0x18) = t32;
                        m64 = t27;
                    }
                    m68 = t26;
                    m69 = m64;
                }
                m73 = m68;
                m74 = m69;
            }
            m79 = m73;
            m80 = m74;
        }
        m85 = m79;
        m86 = m80;
    }
    return m57;
}
