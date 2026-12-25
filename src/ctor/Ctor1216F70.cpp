// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor1216F70.py), 98 % / 90 % covered,
// 1200 states, no notes; 20 of 23 executed mutants differ, the others change the last bit of a constant (+0xC94,
// within the rounding tolerance), the x^6 term of one cosine (+0x658, no state is that close to the limit) and read
// the same -1 one byte later (+0x1CB0). Command: MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_VCALL_PURE=1
// MP4_EQUIV_VCALL_ARITY=0x10=1:0 tools/equiv.py 0x7101216F70 --real --no-step-in
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE6E8[] __asm__("g_71013BE6E8") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101827000[] __asm__("g_7101827000");
extern u8 G_710182764C[] __asm__("g_710182764C") __attribute__((aligned(4)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019C3450[] __asm__("g_71019C3450") __attribute__((aligned(8)));
extern u8 G_71019C3464[] __asm__("g_71019C3464") __attribute__((aligned(4)));
extern u8 G_71019ED000[] __asm__("g_71019ED000");
extern u8 G_71019ED4E8[] __asm__("g_71019ED4E8") __attribute__((aligned(8)));
Floats4f Fn_710017316C(void*, f32, f32, f32, f32) __asm__("Fn_710017316C");
Floats4f Fn_Init1D2D50(void*, void*, void*, void*, f32) __asm__("_Z10Init1D2D50P9Obj1D2D50PhS1_S1_f");
u64 Fn_LinkedRefCall1213CA0(void*) __asm__("_Z20LinkedRefCall1213CA0P11EntityWorld");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
f32 Fn_acosf(f32) __asm__("acosf");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj1216F70 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    u8 mPad74[0xC];
    u8 mUnk80;  // 0x80
    u8 mPad81[0x3];
    u8 mUnk84;  // 0x84
    u8 mPad85[0x37];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x10];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x18];
    u8 mUnkF0;  // 0xF0
    u8 mPadF1[0x3];
    u8 mUnkF4;  // 0xF4
    u8 mPadF5[0x3];
    u32 mUnkF8;  // 0xF8
    u8 mPadFC[0x10];
    u32 mUnk10C;  // 0x10C
    u8 mPad110[0x18];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x3];
    u8 mUnk12C;  // 0x12C
    u8 mPad12D[0xF];
    u8 mUnk13C;  // 0x13C
    u8 mPad13D[0x3];
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    u8 mUnk14C;  // 0x14C
    u8 mPad14D[0x3];
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    u8 mUnk15C;  // 0x15C
    u8 mPad15D[0x7];
    u8 mUnk164;  // 0x164
};

u64 Init1216F70(Obj1216F70* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101216F70
u64 Init1216F70(Obj1216F70* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x10];
    alignas(16) u8 loc10[0x80];
    self->mUnkF4 = 0x0;
    self->mUnk12C = 0x0;
    self->mUnk13C = 0x0;
    self->mUnk14C = 0x0;
    u64 r0 = Fn_LinkedRefCall1213CA0(a1);
    void* m1919;
    u64 m1910;
    if ((u32)r0 != 0x8u) {
        m1919 = (u8*)self + 0x164;
        m1910 = r0;
    } else {
        u32 v0 = (u32)self->mUnk84;
        f32 m305;
        f32 m306;
        f32 m307;
        f32 m308;
        u64 m309;
        if (v0 == 0) {
            m305 = 0.0f;
            m306 = 0.0f;
            m307 = 0.0f;
            m308 = 0.0f;
            m309 = r0;
        } else {
            At<u64>(loc10, 0x70) = 0x0;
            At<u64>(loc10, 0x48) = 0xFFFFFFFF00000000;
            At<u64>(loc10, 0x50) = 0xFFFFFFFF;
            u32 v1 = At<u32>(G_71013CB294, 0);
            u64 v2 = At<u64>(G_71013BFA88, 0);
            u32 v3 = At<u32>(G_71013BFA88, 0x8);
            At<u32>(loc10, 0x60) = v3;
            At<u32>(loc10, 0x64) = v1;
            At<u32>(loc10, 0x68) = v1;
            At<u32>(loc10, 0x6C) = v1;
            At<u64>(loc10, 0x58) = v2;
            Floats4f r1 = Fn_Init1D2D50(self, a1, (loc10 + 0x48), (loc10 + 0x3C), 120.0f);
            u32 v4 = At<u32>(loc10, 0x48);
            f32 m29;
            f32 m30;
            f32 m31;
            if (v4 == 0) {
                m29 = r1.f1;
                m30 = r1.f2;
                m31 = r1.f3;
            } else {
                u32 v5 = At<u32>(loc10, 0x50);
                u64 v6 = At<u64>(a1, 0x6F02B8);
                u64 m6;
                f32 m1;
                f32 m2;
                f32 m3;
                if (v6 == 0) {
                    Floats4f r2 = Fn_710017316C(a1, r1.f0, r1.f1, r1.f2, r1.f3);  // cold
                    u64 v7 = At<u64>(a1, 0x6F02B8);  // cold
                    m6 = v7;  // cold
                    m1 = r2.f1;  // cold
                    m2 = r2.f2;  // cold
                    m3 = r2.f3;  // cold
                } else {
                    m6 = v6;
                    m1 = r1.f1;
                    m2 = r1.f2;
                    m3 = r1.f3;
                }
                u32 m24;
                f32 m23;
                if ((u32)(v5 + 0x1u) == 0) {
                    goto tail0;
                }
                {
                    u64 t0 = (u64)((u64)v5 & 0x7FFull);
                    u64 t1 = (u64)&((u64*)(m6))[t0];
                    u64 v8 = At<u64>((void*)t1, 0x10);
                    if (v8 == 0) {
                        goto tail0;
                    }
                    u32 v9 = At<u32>((void*)v8, 0x0);
                    if (v9 != v5) {
                        goto tail0;
                    }
                    u32 v10 = At<u32>((void*)v8, 0x4);
                    if ((u32)(v10 + 0x1u) == 0) {
                        goto tail0;
                    }
                    u64 t2 = (u64)((u64)v10 & 0x1FFFFull);
                    u64 t3 = (u64)((u64)(u64)a1 + (t2 << 4));
                    u64 t4 = (u64)((u8*)t3) + 0x570160ull;
                    u64 v11 = At<u64>((void*)t4, 0x0);
                    if (v11 == 0) {
                        goto tail0;
                    }
                    u32 v12 = At<u32>((void*)v11, 0x18);
                    if (v12 != v10) {
                        goto tail0;
                    }
                    u32 v13 = (u32)At<u8>((void*)v11, 0x1C);
                    u32 t5 = (u32)(v13 & 0x6u);
                    if (t5 != 0x2u) {
                        goto tail0;
                    }
                    u64 v14 = At<u64>((void*)v11, 0x20);
                    if (v14 == 0) {
                        goto tail0;
                    }
                    u32 v15 = At<u32>(G_710182764C, 0);
                    u32 v16 = At<u32>(loc10, 0x70);
                    if ((u32)(v16 & v15) == 0) {
                        goto tail0;
                    }
                    m24 = 0x0;
                    m23 = m1;
                    goto tail8;
                }
                tail0:;
                {
                    u32 v17 = At<u32>(loc10, 0x64);
                    u32 v18 = At<u32>(G_71019C343C, 0);
                    u32 m20;
                    f32 m19;
                    if (v17 != v18) {
                        u32 v19 = At<u32>(G_71019C3464, 0);
                        u32 m16;
                        f32 m15;
                        if (v17 == v19) {
                            m16 = 0x0;
                            m15 = m1;
                        } else {
                            u32 v20 = At<u32>(G_71019C3450, 0);
                            u32 m13;
                            f32 m12;
                            if (v17 == v20) {
                                m13 = 0x0;
                                m12 = m1;
                            } else {
                                f32 v21 = At<f32>(loc10, 0x5C);
                                f32 v22 = At<f32>(G_71013BE978, 0);
                                u32 t6 = (u32)((v21 > v22) ? 1 : 0);
                                m13 = t6;
                                m12 = v22;
                            }
                            m16 = m13;
                            m15 = m12;
                        }
                        m20 = m16;
                        m19 = m15;
                    } else {
                        m20 = 0x1;
                        m19 = m1;
                    }
                    m24 = m20;
                    m23 = m19;
                }
                tail8:;
                u64 v23 = At<u64>(loc10, 0x64);
                u64 v24 = At<u64>(loc10, 0x6C);
                At<u64>(self, 0xC4) = v23;
                u32 v25 = At<u32>(loc10, 0x74);
                self->mUnkD4 = v25;
                u64 v26 = At<u64>(loc10, 0x58);
                u32 v27 = At<u32>(loc10, 0x60);
                At<u64>(self, 0xCC) = v24;
                u64 v28 = At<u64>(loc10, 0x3C);
                At<u32>(self, 0xEC) = v27;
                u32 v29 = At<u32>(loc10, 0x44);
                u32 v30 = (u32)self->mUnkF4;
                At<u64>(self, 0xD8) = v28;
                At<u32>(self, 0xE0) = v29;
                At<u64>(self, 0xE4) = v26;
                if (!(v30 != 0)) {
                    self->mUnkF4 = 0x1;
                }
                self->mUnkC0 = v5;
                self->mUnkF0 = (u8)m24;
                m29 = m23;
                m30 = m2;
                m31 = m3;
            }
            u32 v31 = At<u32>(G_71013CB294, 0);
            At<u64>(loc10, 0x34) = 0x0;
            At<u64>(loc10, 0xC) = 0xFFFFFFFF00000000;
            At<u64>(loc10, 0x14) = 0xFFFFFFFF;
            At<u32>(loc10, 0x2C) = v31;
            At<u32>(loc10, 0x30) = v31;
            At<u32>(loc10, 0x24) = v3;
            At<u32>(loc10, 0x28) = v31;
            At<u64>(loc10, 0x1C) = v2;
            Floats4f r3 = Fn_Init1D2D50(self, a1, (loc10 + 0xC), (loc10 + 0x0), -120.0f);
            u64 xj3_0 = JUNK_X(0);
            u32 v32 = At<u32>(loc10, 0xC);
            u64 m74;
            if (v32 == 0) {
                m74 = xj3_0;
            } else {
                u32 v33 = At<u32>(loc10, 0x14);
                u64 v34 = At<u64>(a1, 0x6F02B8);
                u64 m46;
                u64 m44;
                if (v34 == 0) {
                    u64 r4 = ((u64 (*)(void*))Fn_710017316C)(a1);  // warm 1
                    u64 v35 = At<u64>(a1, 0x6F02B8);  // warm 1
                    m46 = v35;  // warm 1
                    m44 = r4;  // warm 1
                } else {
                    m46 = v34;
                    m44 = xj3_0;
                }
                u32 m65;
                if ((u32)(v33 + 0x1u) == 0) {
                    goto tail9;
                }
                {
                    u64 t7 = (u64)((u64)v33 & 0x7FFull);
                    u64 t8 = (u64)&((u64*)(m46))[t7];
                    u64 v36 = At<u64>((void*)t8, 0x10);
                    if (v36 == 0) {
                        goto tail9;
                    }
                    u32 v37 = At<u32>((void*)v36, 0x0);
                    if (v37 != v33) {
                        goto tail9;
                    }
                    u32 v38 = At<u32>((void*)v36, 0x4);
                    if ((u32)(v38 + 0x1u) == 0) {
                        goto tail9;
                    }
                    u64 t9 = (u64)((u64)v38 & 0x1FFFFull);
                    u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
                    u64 t11 = (u64)((u8*)t10) + 0x570160ull;
                    u64 v39 = At<u64>((void*)t11, 0x0);
                    if (v39 == 0) {
                        goto tail9;
                    }
                    u32 v40 = At<u32>((void*)v39, 0x18);
                    if (v40 != v38) {
                        goto tail9;
                    }
                    u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                    u32 t12 = (u32)(v41 & 0x6u);
                    if (t12 != 0x2u) {
                        goto tail9;
                    }
                    u64 v42 = At<u64>((void*)v39, 0x20);
                    if (v42 == 0) {
                        goto tail9;
                    }
                    u32 v43 = At<u32>(G_710182764C, 0);
                    u32 v44 = At<u32>(loc10, 0x34);
                    if ((u32)(v44 & v43) == 0) {
                        goto tail9;
                    }
                    m65 = 0x0;
                    goto tail17;
                }
                tail9:;
                {
                    u32 v45 = At<u32>(loc10, 0x28);
                    u32 v46 = At<u32>(G_71019C343C, 0);
                    u32 m61;
                    if (v45 != v46) {
                        u32 v47 = At<u32>(G_71019C3464, 0);
                        u32 m57;
                        if (v45 == v47) {
                            m57 = 0x0;
                        } else {
                            u32 v48 = At<u32>(G_71019C3450, 0);
                            u32 m54;
                            if (v45 == v48) {
                                m54 = 0x0;
                            } else {
                                f32 v49 = At<f32>(loc10, 0x20);
                                f32 v50 = At<f32>(G_71013BE978, 0);
                                u32 t13 = (u32)((v49 > v50) ? 1 : 0);
                                m54 = t13;
                            }
                            m57 = m54;
                        }
                        m61 = m57;
                    } else {
                        m61 = 0x1;
                    }
                    m65 = m61;
                }
                tail17:;
                u64 v51 = At<u64>(loc10, 0x28);
                u64 v52 = At<u64>(loc10, 0x30);
                u32 v53 = At<u32>(loc10, 0x38);
                self->mUnk10C = v53;
                u64 v54 = At<u64>(loc10, 0x1C);
                u32 v55 = At<u32>(loc10, 0x24);
                At<u64>(self, 0xFC) = v51;
                At<u64>(self, 0x104) = v52;
                u64 v56 = At<u64>(loc10, 0x0);
                At<u32>(self, 0x124) = v55;
                u32 v57 = At<u32>(loc10, 0x8);
                u32 v58 = (u32)self->mUnk12C;
                At<u64>(self, 0x110) = v56;
                At<u32>(self, 0x118) = v57;
                At<u64>(self, 0x11C) = v54;
                if (!(v58 != 0)) {
                    self->mUnk12C = 0x1;
                }
                self->mUnkF8 = v33;
                self->mUnk128 = (u8)m65;
                m74 = m44;
            }
            u64 v59 = At<u64>(self, 0x74);
            u32 v60 = (u32)self->mUnk13C;
            At<u64>(self, 0x130) = v59;
            u32 v61 = At<u32>(self, 0x7C);
            At<u32>(self, 0x138) = v61;
            if (!(v60 != 0)) {
                self->mUnk13C = 0x1;
            }
            u32 v62 = (u32)self->mUnkF4;
            f32 m271;
            f32 m272;
            f32 m273;
            f32 m274;
            u64 m275;
            if (v62 == 0) {
                m271 = 0.0f;
                m272 = 0.0f;
                m273 = 0.0f;
                m274 = 0.0f;
                m275 = m74;
            } else {
                u32 v63 = (u32)self->mUnk12C;
                f32 m235;
                f32 m236;
                f32 m237;
                f32 m238;
                u64 m239;
                if (v63 == 0) {
                    m235 = 0.0f;
                    m236 = 0.0f;
                    m237 = 0.0f;
                    m238 = 0.0f;
                    m239 = m74;
                } else {
                    f32 v64 = self->mUnk68;
                    f32 v65 = self->mUnk6C;
                    f32 v66 = At<f32>(self, 0xD8);
                    f32 v67 = At<f32>(self, 0xDC);
                    f32 t14 = v65 + v67;
                    f32 v68 = self->mUnk70;
                    f32 v69 = At<f32>(self, 0xE0);
                    f32 v70 = At<f32>(self, 0x110);
                    f32 t15 = v64 + v66;
                    f32 v71 = At<f32>(self, 0x114);
                    f32 t16 = v68 + v69;
                    f32 t17 = t14 + v71;
                    f32 v72 = At<f32>(self, 0x118);
                    f32 v73 = At<f32>(G_71013BE6E8, 0);
                    u32 v74 = (u32)self->mUnk14C;
                    f32 t18 = t15 + v70;
                    f32 t19 = t16 + v72;
                    f32 t20 = t17 * v73;
                    f32 t21 = t18 * v73;
                    f32 t22 = t19 * v73;
                    self->mUnk144 = t20;
                    self->mUnk140 = t21;
                    self->mUnk148 = t22;
                    if (!(v74 != 0)) {
                        self->mUnk14C = 0x1;
                    }
                    f32 t23 = v67 - v65;
                    f32 t24 = v69 - v68;
                    f32 t25 = v71 - v65;
                    f32 t26 = v72 - v68;
                    f32 t27 = -(t25 * t24);
                    f32 t28 = __builtin_elementwise_fma(t23, t26, t27);
                    u32 t29 = __builtin_bit_cast(u32, t28);
                    v4f m99;
                    f32 m96;
                    f32 m100;
                    f32 m101;
                    f32 m93;
                    f32 m102;
                    if ((u32)(0x7F800000u & (u32)~t29) == 0) {
                        m93 = t26;  // warm 2
                        goto tail18;  // warm 2
                    }
                    {
                        f32 t30 = v66 - v64;
                        f32 t31 = v70 - v64;
                        f32 t32 = -(t26 * t30);
                        f32 t33 = __builtin_elementwise_fma(t24, t31, t32);
                        u32 t34 = __builtin_bit_cast(u32, t33);
                        if ((u32)(0x7F800000u & (u32)~t34) == 0) {
                            m93 = t26;  // warm 3
                            goto tail18;  // warm 3
                        }
                        f32 t35 = -(t31 * t23);
                        f32 t36 = __builtin_elementwise_fma(t30, t25, t35);
                        u32 t37 = __builtin_bit_cast(u32, t36);
                        if ((u32)(0x7F800000u & (u32)~t37) == 0) {
                            m93 = t35;  // warm 4
                            goto tail18;  // warm 4
                        }
                        f32 t38 = t33 * t33;
                        f32 t39 = __builtin_elementwise_fma(t28, t28, t38);
                        f32 v75 = At<f32>(G_71013BE960, 0);
                        f32 t40 = __builtin_elementwise_fma(t36, t36, t39);
                        v4f m88;
                        f32 m85;
                        f32 m89;
                        if (!(t40 >= v75)) {
                            m88 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m85 = 0.0f;
                            m89 = 0.0f;
                        } else {
                            v4f t41 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t33, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t28, vdupq_n_f32(0), 0), 1);
                            f64 t42 = __builtin_bit_cast(f64, (u64)t37);
                            v4f t43 = vcombine_f32(vget_low_f32(vmulq_f32(t41, t41)), vdup_n_f32(0));
                            v4f t44 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t41), 1));
                            v4f t45 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t42, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t46 = vcombine_f32(vget_low_f32(vaddq_f32(t45, t43)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vpadd_f32(vget_low_f32(t46), vget_low_f32(t46)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t47)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t48)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t47, t49)), vdup_n_f32(0));
                            v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t48, t50)), vdup_n_f32(0));
                            v4f t52 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t51)), vdup_n_f32(0));
                            v4f t53 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t47, t52)), vdup_n_f32(0));
                            v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t51, t53)), vdup_n_f32(0));
                            v4f t55 = vmulxq_laneq_f32(t44, t54, 0);
                            f32 t56 = vgetq_lane_f32(t55, 2);
                            f32 t57 = vgetq_lane_f32(t55, 1);
                            m88 = t55;
                            m85 = t57;
                            m89 = t56;
                        }
                        m99 = m88;
                        m96 = m85;
                        m100 = m89;
                        m101 = t39;
                        m102 = t35;
                        goto tail20;
                    }
                    tail18:;
                    {
                        m99 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m96 = 0.0f;
                        m100 = 0.0f;
                        m101 = t23;
                        m102 = m93;
                    }
                    tail20:;
                    At<f32>(self, 0x130) = vgetq_lane_f32(m99, 0);
                    At<f32>(self, 0x134) = m96;
                    At<f32>(self, 0x138) = m100;
                    u8 t58 = __atomic_load_n((u8*)(G_71019ED4E8 + 0x8), __ATOMIC_ACQUIRE);
                    f32 m120;
                    f32 m121;
                    f32 m122;
                    f32 m123;
                    u64 m124;
                    if ((((u32)t58 >> 0) & 1) == 0) {
                        u64 r5 = Fn___cxa_guard_acquire(G_71019ED4E8 + 0x8);  // warm 5
                        u64 m109;  // warm 5
                        if ((u32)r5 == 0) {  // warm 5
                            m109 = r5;  // warm 5
                        } else {
                            At<u32>(G_71019ED4E8, 0) = 0x3E860A92;  // warm 6
                            u64 r6 = Fn___cxa_guard_release(G_71019ED4E8 + 0x8);  // warm 6
                            m109 = r6;  // warm 6
                        }
                        m120 = 0.0f;  // warm 7
                        m121 = 0.0f;  // warm 7
                        m122 = 0.0f;  // warm 7
                        m123 = 0.0f;  // warm 7
                        m124 = m109;  // warm 7
                    } else {
                        m120 = m100;
                        m121 = m101;
                        m122 = t25;
                        m123 = m102;
                        m124 = m74;
                    }
                    f32 v76 = At<f32>(G_71019ED4E8, 0);
                    f32 v77 = At<f32>(G_71013BED30, 0);
                    f32 m200;
                    f32 m201;
                    f32 m202;
                    f32 m203;
                    if (v76 > v77) {
                        m200 = m120;
                        m201 = m121;
                        m202 = m122;
                        m203 = m123;
                    } else {
                        f32 v78 = At<f32>(self, 0xE4);
                        f32 v79 = At<f32>(self, 0xE8);
                        f32 t59 = __builtin_fabsf(v76);
                        f32 v80 = At<f32>(self, 0x74);
                        f32 v81 = At<f32>(self, 0x78);
                        f32 v82 = At<f32>(self, 0xEC);
                        f32 v83 = At<f32>(self, 0x7C);
                        f32 t60 = v79 * v81;
                        f32 t61 = __builtin_elementwise_fma(v78, v80, t60);
                        f32 t62 = __builtin_elementwise_fma(v82, v83, t61);
                        f32 m136;
                        if (t59 <= v77) {
                            m136 = v76;
                        } else {
                            f32 v84 = At<f32>(G_71013BEE04, 0);
                            f32 v85 = At<f32>(G_71013BEC34, 0);
                            f32 v86 = At<f32>(G_71013BE478, 0);
                            f32 v87 = At<f32>(G_71013BEB2C, 0);
                            f32 t63 = v76 * v84;
                            f32 t64 = __builtin_bit_cast(f32, (u32)(t63 != t63 ? 0 : t63 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t63 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t63));
                            f32 t65 = (f32)__builtin_bit_cast(s32, t64);
                            f32 t66 = __builtin_elementwise_fma(t65, v85, v76);
                            f32 t67 = t66 + v87;
                            f32 t68 = v87 - t66;
                            f32 t69 = t66 + v86;
                            f32 t70 = t66 + v85;
                            f32 t71 = (t68 >= 0.0f) ? t69 : t66;
                            f32 t72 = (t67 >= 0.0f) ? t70 : t71;
                            m136 = t72;
                        }
                        f32 t73 = m136 * m136;
                        f32 t74 = -(t62 * t62);
                        f32 v88 = At<f32>(G_71013BE5A4, 0);
                        f32 v89 = At<f32>(G_71013BE69C, 0);
                        f32 v90 = At<f32>(G_71013BE6E4, 0);
                        f32 t75 = t73 * t73;
                        f32 t76 = __builtin_elementwise_fma(t73, v88, 1.0f);
                        f32 t77 = t73 * t75;
                        f32 t78 = __builtin_elementwise_fma(t75, v89, t76);
                        f32 v91 = At<f32>(G_71013BEF78, 0);
                        f32 t79 = t73 * t77;
                        f32 t80 = __builtin_elementwise_fma(t77, v90, t78);
                        f32 t81 = t62 * t62;
                        f32 t82 = v79 * v79;
                        f32 t83 = __builtin_elementwise_fma(v78, v78, t82);
                        f32 t84 = __builtin_elementwise_fma(v82, v82, t83);
                        f32 t85 = __builtin_elementwise_fma(t79, v91, t80);
                        f32 t86 = (t62 >= 0.0f) ? t81 : t74;
                        f32 t87 = t85 * t85;
                        f32 t88 = -(t85 * t85);
                        f32 v92 = At<f32>(self, 0x11C);
                        f32 t89 = (t85 >= 0.0f) ? t87 : t88;
                        f32 v93 = At<f32>(self, 0x120);
                        f32 t90 = v81 * v81;
                        f32 t91 = __builtin_elementwise_fma(v80, v80, t90);
                        f32 v94 = At<f32>(self, 0x124);
                        f32 t92 = v93 * v81;
                        f32 t93 = __builtin_elementwise_fma(v92, v80, t92);
                        f32 t94 = __builtin_elementwise_fma(v94, v83, t93);
                        f32 m140;
                        if (t59 <= v77) {
                            m140 = v76;
                        } else {
                            f32 v95 = At<f32>(G_71013BEE04, 0);
                            f32 v96 = At<f32>(G_71013BEC34, 0);
                            f32 v97 = At<f32>(G_71013BE478, 0);
                            f32 v98 = At<f32>(G_71013BEB2C, 0);
                            f32 t95 = v76 * v95;
                            f32 t96 = __builtin_bit_cast(f32, (u32)(t95 != t95 ? 0 : t95 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t95 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t95));
                            f32 t97 = (f32)__builtin_bit_cast(s32, t96);
                            f32 t98 = __builtin_elementwise_fma(t97, v96, v76);
                            f32 t99 = t98 + v98;
                            f32 t100 = v98 - t98;
                            f32 t101 = t98 + v97;
                            f32 t102 = t98 + v96;
                            f32 t103 = (t100 >= 0.0f) ? t101 : t98;
                            f32 t104 = (t99 >= 0.0f) ? t102 : t103;
                            m140 = t104;
                        }
                        f32 t105 = t84 * t89;
                        f32 t106 = __builtin_elementwise_fma(v83, v83, t91);
                        f32 t107 = m140 * m140;
                        f32 t108 = t94 * t94;
                        f32 t109 = t107 * t107;
                        f32 t110 = __builtin_elementwise_fma(t107, v88, 1.0f);
                        f32 t111 = __builtin_elementwise_fma(t109, v89, t110);
                        f32 t112 = t107 * t109;
                        f32 t113 = t107 * t112;
                        f32 t114 = __builtin_elementwise_fma(t112, v90, t111);
                        f32 t115 = -(t94 * t94);
                        f32 t116 = __builtin_elementwise_fma(t113, v91, t114);
                        f32 t117 = (t94 >= 0.0f) ? t108 : t115;
                        f32 t118 = t116 * t116;
                        f32 t119 = -(t116 * t116);
                        f32 t120 = (t116 >= 0.0f) ? t118 : t119;
                        f32 t121 = v79 * v93;
                        f32 t122 = __builtin_elementwise_fma(v78, v92, t121);
                        f32 t123 = __builtin_elementwise_fma(v82, v94, t122);
                        f32 m143;
                        if (t59 <= v77) {
                            m143 = v76;
                        } else {
                            f32 v99 = At<f32>(G_71013BEE04, 0);
                            f32 v100 = At<f32>(G_71013BEC34, 0);
                            f32 v101 = At<f32>(G_71013BE478, 0);
                            f32 v102 = At<f32>(G_71013BEB2C, 0);
                            f32 t124 = v76 * v99;
                            f32 t125 = __builtin_bit_cast(f32, (u32)(t124 != t124 ? 0 : t124 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t124 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t124));
                            f32 t126 = (f32)__builtin_bit_cast(s32, t125);
                            f32 t127 = __builtin_elementwise_fma(t126, v100, v76);
                            f32 t128 = t127 + v102;
                            f32 t129 = v102 - t127;
                            f32 t130 = t127 + v101;
                            f32 t131 = t127 + v100;
                            f32 t132 = (t129 >= 0.0f) ? t130 : t127;
                            f32 t133 = (t128 >= 0.0f) ? t131 : t132;
                            m143 = t133;
                        }
                        f32 t134 = m143 * m143;
                        f32 t135 = t123 * t123;
                        f32 t136 = t106 * t105;
                        f32 t137 = t134 * t134;
                        f32 t138 = __builtin_elementwise_fma(t134, v88, 1.0f);
                        f32 t139 = __builtin_elementwise_fma(t137, v89, t138);
                        f32 t140 = t134 * t137;
                        f32 t141 = t134 * t140;
                        f32 t142 = __builtin_elementwise_fma(t140, v90, t139);
                        f32 t143 = -(t123 * t123);
                        f32 t144 = __builtin_elementwise_fma(t141, v91, t142);
                        f32 t145 = (t123 >= 0.0f) ? t135 : t143;
                        f32 v103 = At<f32>(self, 0x134);
                        f32 t146 = v103 * v81;
                        f32 t147 = t144 * t144;
                        f32 t148 = -(t144 * t144);
                        f32 v104 = At<f32>(self, 0x130);
                        f32 t149 = __builtin_elementwise_fma(v104, v80, t146);
                        f32 v105 = At<f32>(self, 0x138);
                        f32 t150 = (t144 >= 0.0f) ? t147 : t148;
                        f32 t151 = __builtin_elementwise_fma(v105, v83, t149);
                        f32 m147;
                        if (t59 <= v77) {
                            m147 = v76;
                        } else {
                            f32 v106 = At<f32>(G_71013BEE04, 0);
                            f32 v107 = At<f32>(G_71013BEC34, 0);
                            f32 t152 = v76 * v106;
                            f32 t153 = __builtin_bit_cast(f32, (u32)(t152 != t152 ? 0 : t152 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t152 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t152));
                            f32 t154 = (f32)__builtin_bit_cast(s32, t153);
                            f32 t155 = __builtin_elementwise_fma(t154, v107, v76);
                            f32 t156 = t155 + v107;
                            f32 v108 = At<f32>(G_71013BE478, 0);
                            f32 v109 = At<f32>(G_71013BEB2C, 0);
                            f32 t157 = t155 + v108;
                            f32 t158 = t155 + v109;
                            f32 t159 = v109 - t155;
                            f32 t160 = (t159 >= 0.0f) ? t157 : t155;
                            f32 t161 = (t158 >= 0.0f) ? t156 : t160;
                            m147 = t161;
                        }
                        f32 t162 = m147 * m147;
                        f32 t163 = -(t151 * t151);
                        f32 t164 = t162 * t162;
                        f32 t165 = __builtin_elementwise_fma(t162, v88, 1.0f);
                        f32 t166 = __builtin_elementwise_fma(t164, v89, t165);
                        f32 t167 = t162 * t164;
                        f32 t168 = t162 * t167;
                        f32 t169 = __builtin_elementwise_fma(t167, v90, t166);
                        f32 t170 = __builtin_elementwise_fma(t168, v91, t169);
                        f32 t171 = t151 * t151;
                        f32 t172 = (t151 >= 0.0f) ? t171 : t163;
                        f32 t173 = t170 * t170;
                        f32 t174 = -(t170 * t170);
                        f32 t175 = (t170 >= 0.0f) ? t173 : t174;
                        f32 m172;
                        f32 m173;
                        f32 m174;
                        if (!(t86 > t136)) {
                            m172 = t84;
                            m173 = t167;
                            m174 = t173;
                        } else {
                            f32 t176 = v93 * v93;
                            f32 t177 = __builtin_elementwise_fma(v92, v92, t176);
                            f32 t178 = __builtin_elementwise_fma(v94, v94, t177);
                            f32 t179 = t178 * t120;
                            f32 t180 = t106 * t179;
                            f32 m165;
                            if (!(t117 > t180)) {
                                m165 = t84;
                            } else {
                                f32 t181 = t84 * t150;
                                f32 t182 = t178 * t181;
                                f32 m158;
                                if (!(t145 > t182)) {
                                    m158 = t181;
                                } else {
                                    f32 t183 = v103 * v103;
                                    f32 t184 = __builtin_elementwise_fma(v104, v104, t183);
                                    f32 t185 = __builtin_elementwise_fma(v105, v105, t184);
                                    f32 t186 = t185 * t175;
                                    f32 t187 = t106 * t186;
                                    if (!(t172 > t187)) {
                                        u32 v110 = (u32)self->mUnk13C;
                                        u64 v111 = At<u64>(self, 0x74);
                                        At<u64>(self, 0x130) = v111;
                                        u32 v112 = At<u32>(self, 0x7C);
                                        At<u32>(self, 0x138) = v112;
                                        if (!(v110 != 0)) {
                                            self->mUnk13C = 0x1;
                                        }
                                    }
                                    m158 = t184;
                                }
                                m165 = m158;
                            }
                            m172 = m165;
                            m173 = t180;
                            m174 = t179;
                        }
                        m200 = m172;
                        m201 = m173;
                        m202 = m174;
                        m203 = v88;
                    }
                    f32 v113 = At<f32>(self, 0x130);
                    f32 t188 = __builtin_fabsf(v113);
                    f32 v114 = At<f32>(G_71013BEE0C, 0);
                    if (t188 < v114) {
                        f32 v115 = At<f32>(self, 0x134);
                        f32 t189 = __builtin_fabsf(v115);
                        if (!(!(t189 < v114))) {
                            f32 v116 = At<f32>(self, 0x138);
                            f32 t190 = __builtin_fabsf(v116);
                            if (!(!(t190 < v114))) {
                                u32 v117 = (u32)self->mUnk13C;
                                At<u64>(self, 0x130) = v2;
                                At<u32>(self, 0x138) = v3;
                                if (!(v117 != 0)) {
                                    self->mUnk13C = 0x1;
                                }
                            }
                        }
                    }
                    m235 = m200;
                    m236 = m201;
                    m237 = m202;
                    m238 = m203;
                    m239 = m124;
                }
                m271 = m235;
                m272 = m236;
                m273 = m237;
                m274 = m238;
                m275 = m239;
            }
            m305 = m271;
            m306 = m272;
            m307 = m273;
            m308 = m274;
            m309 = m275;
        }
        u64 v118 = self->mUnk20;
        self->mUnk15C = 0x0;
        u64 v119 = At<u64>((void*)v118, 0xF0);
        u64 v120 = (u64)(s32)At<u32>((void*)v118, 0xE8);
        u64 m325;
        u64 m332;
        if ((u32)v120 == 0) {
            m325 = v119;
            goto tail21;
        }
        {
            u64 t191 = (u64)(v120 << 2);
            u64 l0 = v119;
            u64 l1 = t191;
            for (;;) {
                u32 v121 = At<u32>((void*)l0, 0x0);
                if (v121 == 0x21C57D2Bu) {
                    m325 = l0;
                    goto tail21;
                } else {
                    u64 t192 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t192;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m332 = (u64)(u64)G_71013CE3C0;
            goto tail22;
        }
        tail21:;
        {
            u64 t193 = (u64)&((f32*)(v119))[v120];
            u64 m328;
            if (m325 == t193) {
                m328 = (u64)(u64)G_71013CE3C0;  // warm 8
            } else {
                u64 v122 = At<u64>((void*)v118, 0xB0);
                u64 t194 = (u64)(m325 - v119);
                u64 t195 = (u64)(v122 + t194);
                m328 = t195;
            }
            m332 = m328;
        }
        tail22:;
        u32 v123 = At<u32>((void*)m332, 0x0);
        f32 m1385;
        f32 m1386;
        f32 m1387;
        f32 m1388;
        u32 m1840;
        u64 m1389;
        u64 m1830;
        if ((u32)(v123 + 0x1u) == 0) {
            m1385 = m305;
            m1386 = m306;
            m1387 = m307;
            m1388 = m308;
            m1389 = m309;
            goto tail23;
        }
        {
            u64 t196 = (u64)((u64)v123 & 0x1FFFFull);
            u64 t197 = (u64)((u64)(u64)a1 + (t196 << 4));
            u64 t198 = (u64)((u8*)t197) + 0x570160ull;
            u64 v124 = At<u64>((void*)t198, 0x0);
            if (v124 == 0) {
                m1385 = m305;
                m1386 = m306;
                m1387 = m307;
                m1388 = m308;
                m1389 = m309;
                goto tail23;
            }
            u32 v125 = At<u32>((void*)v124, 0x18);
            f32 m1006;
            u32 m1363;
            u64 m1010;
            u64 m1353;
            if (v125 != v123) {
                m1385 = m305;
                m1386 = m306;
                m1387 = m307;
                m1388 = m308;
                m1389 = m309;
                goto tail23;
            }
            {
                u32 v126 = (u32)At<u8>((void*)v124, 0x1C);
                u32 t199 = (u32)(v126 & 0x6u);
                if (t199 != 0x2u) {
                    m1385 = m305;
                    m1386 = m306;
                    m1387 = m307;
                    m1388 = m308;
                    m1389 = m309;
                    goto tail23;
                }
                u64 v127 = At<u64>((void*)v124, 0x0);
                u64 v128 = At<u64>((void*)v127, 0x10);
                u64 r7 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v128)(v124, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m305, m306, m307, m308);
                if ((u32)r7 != 0x21C57D2Bu) {
                    m1385 = 0.0f;
                    m1386 = 0.0f;
                    m1387 = 0.0f;
                    m1388 = 0.0f;
                    m1389 = r7;
                    goto tail23;
                }
                u64 v129 = At<u64>((void*)v124, 0x0);
                u64 v130 = At<u64>((void*)v129, 0x10);
                u64 r8 = ((u64 (*)(u64))v130)(v124);
                if ((u32)r8 != 0x21C57D2Bu) {
                    m1385 = 0.0f;
                    m1386 = 0.0f;
                    m1387 = 0.0f;
                    m1388 = 0.0f;
                    m1389 = r8;
                    goto tail23;
                }
                u32 v131 = At<u32>(a1, 0x6F0924);
                u32 m1004;
                u64 m995;
                if (!(v131 == 0)) {
                    goto tail29;
                }
                {
                    u32 v132 = At<u32>((void*)v124, 0x1C0);
                    u32 m649;
                    u64 m640;
                    if (v132 == 0) {
                        goto tail30;
                    } else {
                        goto tail29;
                    }
                    tail30:;
                    {
                        At<u32>(self, 0x160) = 0x0;
                        self->mUnk164 = 0x0;
                        u64 v133 = self->mUnk20;
                        u64 v134 = At<u64>((void*)v133, 0xF0);
                        u64 v135 = (u64)(s32)At<u32>((void*)v133, 0xE8);
                        u64 m341;
                        u64 m348;
                        if ((u32)v135 == 0) {
                            m341 = v134;
                            goto tail32;
                        }
                        {
                            u64 t200 = (u64)(v135 << 2);
                            u64 l2 = v134;
                            u64 l3 = t200;
                            for (;;) {
                                u32 v136 = At<u32>((void*)l2, 0x0);
                                if (v136 == 0x97EE0FEAu) {
                                    m341 = l2;
                                    goto tail32;
                                } else {
                                    u64 t201 = (u64)(l3 - 0x4ull);
                                    if (l3 != 0x4ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                        u64 nl3 = t201;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m348 = (u64)(u64)G_71013CE3C0;
                            goto tail33;
                        }
                        tail32:;
                        {
                            u64 t202 = (u64)&((f32*)(v134))[v135];
                            u64 m344;
                            if (m341 == t202) {
                                m344 = (u64)(u64)G_71013CE3C0;  // warm 9
                            } else {
                                u64 v137 = At<u64>((void*)v133, 0xB0);
                                u64 t203 = (u64)(m341 - v134);
                                u64 t204 = (u64)(v137 + t203);
                                m344 = t204;
                            }
                            m348 = m344;
                        }
                        tail33:;
                        u32 v138 = At<u32>((void*)m348, 0x0);
                        u32 m630;
                        u64 m602;
                        u64 m621;
                        if ((u32)(v138 + 0x1u) == 0) {
                            m602 = r8;
                            goto tail34;
                        }
                        {
                            u64 t205 = (u64)((u64)v138 & 0x1FFFFull);
                            u64 t207 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t205];
                            u64 v139 = At<u64>((void*)t207, 0x0);
                            if (v139 == 0) {
                                m602 = r8;
                                goto tail34;
                            }
                            u32 v140 = At<u32>((void*)v139, 0x18);
                            if (v140 != v138) {
                                m602 = r8;
                                goto tail34;
                            }
                            u32 v141 = (u32)At<u8>((void*)v139, 0x1C);
                            u32 t208 = (u32)(v141 & 0x6u);
                            if (t208 != 0x2u) {
                                m602 = r8;
                                goto tail34;
                            }
                            u64 v142 = At<u64>((void*)v139, 0x0);
                            u64 v143 = At<u64>((void*)v142, 0x10);
                            u64 r9 = ((u64 (*)(u64))v143)(v139);
                            if ((u32)r9 != 0x97EE0FEAu) {
                                m602 = r9;
                                goto tail34;
                            }
                            u64 v144 = At<u64>((void*)v139, 0x0);
                            u64 v145 = At<u64>((void*)v144, 0x10);
                            u64 r10 = ((u64 (*)(u64))v145)(v139);
                            if ((u32)r10 != 0x97EE0FEAu) {
                                m602 = r10;
                                goto tail34;
                            }
                            f32 v146 = At<f32>((void*)v139, 0x698);
                            f32 t209 = __builtin_fabsf(v146);
                            u32 v147 = (u32)self->mUnk84;
                            if (!((t209 < 1.0f) ? v147 == 0x0u : 1)) {
                                u32 v148 = (u32)self->mUnk12C;
                                u32 v149 = (u32)self->mUnk128;
                                u32 v150 = (u32)self->mUnkF0;
                                u32 v151 = (u32)self->mUnkF4;
                                u32 t210 = (u32)(((v148 != 0x0u) ? v149 != 0x0u : 0) ? 1 : 0);
                                u64 m585;
                                if ((v150 != 0x0u) ? v151 != 0x0u : 0) {
                                    m585 = r10;
                                } else {
                                    u64 m568;
                                    if (((t210 >> 0) & 1) != 0) {
                                        m568 = r10;
                                    } else {
                                        u32 v152 = (u32)self->mUnk80;
                                        u64 m551;
                                        if (v152 != 0) {
                                            m551 = r10;
                                        } else {
                                            u32 v153 = (u32)self->mUnk13C;
                                            u64 m534;
                                            if (v153 == 0) {
                                                m534 = r10;
                                            } else {
                                                u32 v154 = At<u32>(self, 0x130);
                                                f32 m361;
                                                v4f m362;
                                                f32 m363;
                                                if ((u32)(0x7F800000u & (u32)~v154) == 0) {
                                                    goto tail35;  // warm 10
                                                }
                                                {
                                                    u32 v155 = At<u32>(self, 0x134);
                                                    if ((u32)(0x7F800000u & (u32)~v155) == 0) {
                                                        goto tail35;  // warm 11
                                                    }
                                                    u32 v156 = At<u32>(self, 0x138);
                                                    if ((u32)(0x7F800000u & (u32)~v156) == 0) {
                                                        goto tail35;  // warm 12
                                                    }
                                                    f32 t211 = __builtin_bit_cast(f32, v154);
                                                    f32 t212 = __builtin_bit_cast(f32, v155);
                                                    f32 t213 = t212 * t212;
                                                    f32 t214 = __builtin_bit_cast(f32, v156);
                                                    f32 t215 = __builtin_elementwise_fma(t211, t211, t213);
                                                    f32 v157 = At<f32>(G_71013BE960, 0);
                                                    f32 t216 = __builtin_elementwise_fma(t214, t214, t215);
                                                    f32 m354;
                                                    v4f m355;
                                                    f32 m356;
                                                    if (!(t216 >= v157)) {
                                                        m354 = 0.0f;
                                                        m355 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m356 = 0.0f;
                                                    } else {
                                                        f64 v158 = At<f64>(self, 0x130);
                                                        v4f t217 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        f64 t218 = __builtin_bit_cast(f64, (u64)v156);
                                                        v4f t219 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v158, vdupq_n_f64(0), 0))), 1));
                                                        v4f t220 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t218, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                        v4f t221 = vcombine_f32(vget_low_f32(vaddq_f32(t220, t217)), vdup_n_f32(0));
                                                        v4f t222 = vcombine_f32(vpadd_f32(vget_low_f32(t221), vget_low_f32(t221)), vdup_n_f32(0));
                                                        v4f t223 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t222)), vdup_n_f32(0));
                                                        v4f t224 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t223)), vdup_n_f32(0));
                                                        v4f t225 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t222, t224)), vdup_n_f32(0));
                                                        v4f t226 = vcombine_f32(vget_low_f32(vmulq_f32(t223, t225)), vdup_n_f32(0));
                                                        v4f t227 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t226)), vdup_n_f32(0));
                                                        v4f t228 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t222, t227)), vdup_n_f32(0));
                                                        v4f t229 = vcombine_f32(vget_low_f32(vmulq_f32(t226, t228)), vdup_n_f32(0));
                                                        v4f t230 = vmulxq_laneq_f32(t219, t229, 0);
                                                        f32 t231 = vgetq_lane_f32(t230, 2);
                                                        f32 t232 = vgetq_lane_f32(t230, 1);
                                                        m354 = t232;
                                                        m355 = t230;
                                                        m356 = t231;
                                                    }
                                                    m361 = m354;
                                                    m362 = m355;
                                                    m363 = m356;
                                                    goto tail37;
                                                }
                                                tail35:;
                                                {
                                                    m361 = 0.0f;
                                                    m362 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m363 = 0.0f;
                                                }
                                                tail37:;
                                                f32 v159 = At<f32>(self, 0x74);
                                                f32 v160 = At<f32>(self, 0x78);
                                                u32 t233 = (u32)((v148 != 0x0u) ? 1 : 0);
                                                f32 v161 = At<f32>(self, 0x7C);
                                                u32 t234 = (u32)((v151 != 0x0u) ? 1 : 0);
                                                f32 t235 = ((u32)(t234 & t233) != 0) ? m361 : v160;
                                                f32 t236 = ((u32)(t234 & t233) != 0) ? vgetq_lane_f32(m362, 0) : v159;
                                                f32 t237 = ((u32)(t234 & t233) != 0) ? m363 : v161;
                                                At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t236);
                                                At<u64>(loc0, 0x8) = 0x0;
                                                f32 t238 = -1.0f - t235;
                                                f32 t239 = (t238 >= 0.0f) ? -1.0f : t235;
                                                f32 t240 = t239 + -1.0f;
                                                f32 t241 = (t240 >= 0.0f) ? 1.0f : t239;
                                                f32 r11 = Fn_acosf(t241);
                                                u64 xj11_0 = JUNK_X(0);
                                                f32 v162 = At<f32>(G_71013BE4D4, 0);
                                                f32 t242 = r11 * v162;
                                                u64 m517;
                                                if (!(t242 < 45.0f)) {
                                                    m517 = xj11_0;
                                                } else {
                                                    u64 v163 = self->mUnk20;
                                                    u64 v164 = At<u64>((void*)v163, 0xF0);
                                                    u64 v165 = (u64)(s32)At<u32>((void*)v163, 0xE8);
                                                    u64 m373;
                                                    u64 m380;
                                                    if ((u32)v165 == 0) {
                                                        m373 = v164;
                                                        goto tail38;
                                                    }
                                                    {
                                                        u64 t243 = (u64)(v165 << 2);
                                                        u64 l4 = v164;
                                                        u64 l5 = t243;
                                                        for (;;) {
                                                            u32 v166 = At<u32>((void*)l4, 0x0);
                                                            if (v166 == 0x21C57D2Bu) {
                                                                m373 = l4;
                                                                goto tail38;
                                                            } else {
                                                                u64 t244 = (u64)(l5 - 0x4ull);
                                                                if (l5 != 0x4ull) {
                                                                    u64 nl4 = (u64)((u64)l4 + 0x4);
                                                                    u64 nl5 = t244;
                                                                    l4 = nl4;
                                                                    l5 = nl5;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m380 = (u64)(u64)G_71013CE3C0;
                                                        goto tail39;
                                                    }
                                                    tail38:;
                                                    {
                                                        u64 t245 = (u64)&((f32*)(v164))[v165];
                                                        u64 m376;
                                                        if (m373 == t245) {
                                                            m376 = (u64)(u64)G_71013CE3C0;  // warm 13
                                                        } else {
                                                            u64 v167 = At<u64>((void*)v163, 0xB0);
                                                            u64 t246 = (u64)(m373 - v164);
                                                            u64 t247 = (u64)(v167 + t246);
                                                            m376 = t247;
                                                        }
                                                        m380 = m376;
                                                    }
                                                    tail39:;
                                                    u32 v168 = At<u32>((void*)m380, 0x0);
                                                    u64 m502;
                                                    if ((u32)(v168 + 0x1u) == 0) {
                                                        m502 = xj11_0;
                                                    } else {
                                                        u64 t248 = (u64)((u64)v168 & 0x1FFFFull);
                                                        u64 t250 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t248];
                                                        u64 v169 = At<u64>((void*)t250, 0x0);
                                                        u64 m487;
                                                        if (v169 == 0) {
                                                            m487 = v169;
                                                        } else {
                                                            u32 v170 = At<u32>((void*)v169, 0x18);
                                                            u64 m472;
                                                            if (v170 != v168) {
                                                                m472 = v169;
                                                            } else {
                                                                u32 v171 = (u32)At<u8>((void*)v169, 0x1C);
                                                                u32 t251 = (u32)(v171 & 0x6u);
                                                                u64 m457;
                                                                if (t251 != 0x2u) {
                                                                    m457 = v169;
                                                                } else {
                                                                    u64 v172 = At<u64>((void*)v169, 0x0);
                                                                    u64 v173 = At<u64>((void*)v172, 0x10);
                                                                    u64 r12 = ((u64 (*)(u64, f32, f32))v173)(v169, 45.0f, v162);
                                                                    if (!((u32)r12 != 0x21C57D2Bu)) {
                                                                        u64 v174 = At<u64>(loc0, 0x0);
                                                                        u64 v175 = At<u64>(loc0, 0x8);
                                                                        u32 t252 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v174));
                                                                        v4f m396;
                                                                        f32 m395;
                                                                        f32 m397;
                                                                        if ((u32)(0x7F800000u & (u32)~t252) == 0) {
                                                                            m396 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 14
                                                                            m395 = 0.0f;  // warm 14
                                                                            m397 = 0.0f;  // warm 14
                                                                        } else {
                                                                            u32 t253 = __builtin_bit_cast(u32, t237);
                                                                            v4f m391;
                                                                            f32 m390;
                                                                            f32 m392;
                                                                            if ((u32)(0x7F800000u & (u32)~t253) == 0) {
                                                                                m391 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                m390 = 0.0f;
                                                                                m392 = 0.0f;
                                                                            } else {
                                                                                f32 t254 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v174), __builtin_bit_cast(f32, (u32)v174), 0.0f);
                                                                                f32 v176 = At<f32>(G_71013BE960, 0);
                                                                                f32 t255 = __builtin_elementwise_fma(t237, t237, t254);
                                                                                v4f m387;
                                                                                f32 m386;
                                                                                f32 m388;
                                                                                if (!(t255 >= v176)) {
                                                                                    m387 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m386 = 0.0f;
                                                                                    m388 = 0.0f;
                                                                                } else {
                                                                                    f64 t256 = __builtin_bit_cast(f64, (u64)t253);
                                                                                    v4f t257 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v174), vcreate_u64(v175))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                    v4f t258 = vcombine_f32(vget_low_f32(vmulq_f32(t257, t257)), vdup_n_f32(0));
                                                                                    v4f t259 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t257), 1));
                                                                                    v4f t260 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t256, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t261 = vcombine_f32(vget_low_f32(vaddq_f32(t260, t258)), vdup_n_f32(0));
                                                                                    v4f t262 = vcombine_f32(vpadd_f32(vget_low_f32(t261), vget_low_f32(t261)), vdup_n_f32(0));
                                                                                    v4f t263 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t262)), vdup_n_f32(0));
                                                                                    v4f t264 = vcombine_f32(vget_low_f32(vmulq_f32(t263, t263)), vdup_n_f32(0));
                                                                                    v4f t265 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t262, t264)), vdup_n_f32(0));
                                                                                    v4f t266 = vcombine_f32(vget_low_f32(vmulq_f32(t263, t265)), vdup_n_f32(0));
                                                                                    v4f t267 = vcombine_f32(vget_low_f32(vmulq_f32(t266, t266)), vdup_n_f32(0));
                                                                                    v4f t268 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t262, t267)), vdup_n_f32(0));
                                                                                    v4f t269 = vcombine_f32(vget_low_f32(vmulq_f32(t266, t268)), vdup_n_f32(0));
                                                                                    v4f t270 = vmulxq_laneq_f32(t259, t269, 0);
                                                                                    f32 t271 = vgetq_lane_f32(t270, 2);
                                                                                    f32 t272 = vgetq_lane_f32(t270, 1);
                                                                                    m387 = t270;
                                                                                    m386 = t272;
                                                                                    m388 = t271;
                                                                                }
                                                                                m391 = m387;
                                                                                m390 = m386;
                                                                                m392 = m388;
                                                                            }
                                                                            m396 = m391;
                                                                            m395 = m390;
                                                                            m397 = m392;
                                                                        }
                                                                        v4f m433;
                                                                        f32 m432;
                                                                        f32 m434;
                                                                        if (!(t242 < 20.0f)) {
                                                                            m433 = m396;
                                                                            m432 = m395;
                                                                            m434 = m397;
                                                                        } else {
                                                                            u64 v177 = self->mUnk20;
                                                                            f32 v178 = self->mUnk68;
                                                                            u64 v179 = At<u64>((void*)v177, 0x38);
                                                                            f32 v180 = At<f32>((void*)v179, 0x3C);
                                                                            f32 t273 = v180 - v178;
                                                                            u32 t274 = __builtin_bit_cast(u32, t273);
                                                                            v4f m412;
                                                                            f32 m411;
                                                                            f32 m413;
                                                                            if ((u32)(0x7F800000u & (u32)~t274) == 0) {
                                                                                m412 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 15
                                                                                m411 = 0.0f;  // warm 15
                                                                                m413 = 0.0f;  // warm 15
                                                                            } else {
                                                                                f32 v181 = At<f32>((void*)v179, 0x44);
                                                                                f32 v182 = self->mUnk70;
                                                                                f32 t275 = v181 - v182;
                                                                                u32 t276 = __builtin_bit_cast(u32, t275);
                                                                                v4f m407;
                                                                                f32 m406;
                                                                                f32 m408;
                                                                                if ((u32)(0x7F800000u & (u32)~t276) == 0) {
                                                                                    m407 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m406 = 0.0f;
                                                                                    m408 = 0.0f;
                                                                                } else {
                                                                                    f32 t277 = __builtin_elementwise_fma(t273, t273, 0.0f);
                                                                                    f32 v183 = At<f32>(G_71013BE960, 0);
                                                                                    f32 t278 = __builtin_elementwise_fma(t275, t275, t277);
                                                                                    v4f m403;
                                                                                    f32 m402;
                                                                                    f32 m404;
                                                                                    if (!(t278 >= v183)) {
                                                                                        m403 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                        m402 = 0.0f;
                                                                                        m404 = 0.0f;
                                                                                    } else {
                                                                                        v4f t279 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t273, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                        f64 t280 = __builtin_bit_cast(f64, (u64)t276);
                                                                                        v4f t281 = vcombine_f32(vget_low_f32(vmulq_f32(t279, t279)), vdup_n_f32(0));
                                                                                        v4f t282 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t280, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t279), 1));
                                                                                        v4f t283 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t280, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t280, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                        v4f t284 = vcombine_f32(vget_low_f32(vaddq_f32(t283, t281)), vdup_n_f32(0));
                                                                                        v4f t285 = vcombine_f32(vpadd_f32(vget_low_f32(t284), vget_low_f32(t284)), vdup_n_f32(0));
                                                                                        v4f t286 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t285)), vdup_n_f32(0));
                                                                                        v4f t287 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t286)), vdup_n_f32(0));
                                                                                        v4f t288 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t285, t287)), vdup_n_f32(0));
                                                                                        v4f t289 = vcombine_f32(vget_low_f32(vmulq_f32(t286, t288)), vdup_n_f32(0));
                                                                                        v4f t290 = vcombine_f32(vget_low_f32(vmulq_f32(t289, t289)), vdup_n_f32(0));
                                                                                        v4f t291 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t285, t290)), vdup_n_f32(0));
                                                                                        v4f t292 = vcombine_f32(vget_low_f32(vmulq_f32(t289, t291)), vdup_n_f32(0));
                                                                                        v4f t293 = vmulxq_laneq_f32(t282, t292, 0);
                                                                                        f32 t294 = vgetq_lane_f32(t293, 2);
                                                                                        f32 t295 = vgetq_lane_f32(t293, 1);
                                                                                        m403 = t293;
                                                                                        m402 = t295;
                                                                                        m404 = t294;
                                                                                    }
                                                                                    m407 = m403;
                                                                                    m406 = m402;
                                                                                    m408 = m404;
                                                                                }
                                                                                m412 = m407;
                                                                                m411 = m406;
                                                                                m413 = m408;
                                                                            }
                                                                            f32 t296 = __builtin_fabsf(vgetq_lane_f32(m412, 0));
                                                                            f32 v184 = At<f32>(G_71013BEE0C, 0);
                                                                            v4f m428;
                                                                            f32 m427;
                                                                            f32 m429;
                                                                            if (!(t296 < v184)) {
                                                                                m428 = m412;
                                                                                m427 = m411;
                                                                                m429 = m413;
                                                                            } else {
                                                                                f32 t297 = __builtin_fabsf(m411);
                                                                                v4f m423;
                                                                                f32 m422;
                                                                                f32 m424;
                                                                                if (!(t297 < v184)) {
                                                                                    m423 = m412;
                                                                                    m422 = m411;
                                                                                    m424 = m413;
                                                                                } else {
                                                                                    f32 t298 = __builtin_fabsf(m413);
                                                                                    v4f m419;
                                                                                    f32 m418;
                                                                                    f32 m420;
                                                                                    if (!(t298 < v184)) {
                                                                                        m419 = m412;
                                                                                        m418 = m411;
                                                                                        m420 = m413;
                                                                                    } else {
                                                                                        f32 v185 = At<f32>((void*)v179, 0x8);
                                                                                        f32 t299 = -(v185);
                                                                                        f32 v186 = At<f32>((void*)v179, 0x18);
                                                                                        f32 v187 = At<f32>((void*)v179, 0x28);
                                                                                        f32 t300 = -(v186);
                                                                                        f32 t301 = -(v187);
                                                                                        m419 = vsetq_lane_f32(t299, vdupq_n_f32(0), 0);
                                                                                        m418 = t300;
                                                                                        m420 = t301;
                                                                                    }
                                                                                    m423 = m419;
                                                                                    m422 = m418;
                                                                                    m424 = m420;
                                                                                }
                                                                                m428 = m423;
                                                                                m427 = m422;
                                                                                m429 = m424;
                                                                            }
                                                                            m433 = m428;
                                                                            m432 = m427;
                                                                            m434 = m429;
                                                                        }
                                                                        u32 v188 = (u32)self->mUnk15C;
                                                                        f32 t302 = vgetq_lane_f32(m433, 0) * 24.0f;
                                                                        f32 t303 = m432 * 24.0f;
                                                                        f32 t304 = m434 * 24.0f;
                                                                        self->mUnk150 = t302;
                                                                        self->mUnk154 = t303;
                                                                        self->mUnk158 = t304;
                                                                        if (!(v188 != 0)) {
                                                                            self->mUnk15C = 0x1;
                                                                        }
                                                                    }
                                                                    m457 = r12;
                                                                }
                                                                m472 = m457;
                                                            }
                                                            m487 = m472;
                                                        }
                                                        m502 = m487;
                                                    }
                                                    m517 = m502;
                                                }
                                                m534 = m517;
                                            }
                                            m551 = m534;
                                        }
                                        m568 = m551;
                                    }
                                    m585 = m568;
                                }
                                m602 = m585;
                                goto tail34;
                            }
                            m630 = v147;
                            m621 = r10;
                            goto tail40;
                        }
                        tail34:;
                        {
                            u32 v189 = (u32)self->mUnk84;
                            m630 = v189;
                            m621 = m602;
                        }
                        tail40:;
                        m649 = m630;
                        m640 = m621;
                    }
                    m1004 = m649;
                    m995 = m640;
                    goto tail41;
                }
                tail29:;
                {
                    u64 v190 = At<u64>(a1, 0x6F02B8);
                    u32 m985;
                    u64 m976;
                    if (v190 == 0) {
                        goto tail42;
                    }
                    {
                        u32 v191 = At<u32>((void*)v124, 0x140);
                        if ((u32)(v191 + 0x1u) == 0) {
                            goto tail42;
                        }
                        u64 t305 = (u64)((u64)v191 & 0x7FFull);
                        u64 t306 = (u64)&((u64*)(v190))[t305];
                        u64 v192 = At<u64>((void*)t306, 0x10);
                        if (v192 == 0) {
                            goto tail42;
                        }
                        u32 v193 = At<u32>((void*)v192, 0x0);
                        if (v193 != v191) {
                            goto tail42;
                        }
                        u32 v194 = At<u32>((void*)v192, 0x14C);
                        u32 m963;
                        u64 m954;
                        if (v194 != 0x1u) {
                            goto tail42;
                        } else {
                            At<u32>(self, 0x160) = 0x0;
                            self->mUnk164 = 0x0;
                            goto tail46;
                        }
                        tail46:;
                        {
                            u64 v195 = self->mUnk20;
                            u64 v196 = At<u64>((void*)v195, 0xF0);
                            u64 v197 = (u64)(s32)At<u32>((void*)v195, 0xE8);
                            u64 m655;
                            u64 m662;
                            if ((u32)v197 == 0) {
                                m655 = v196;
                                goto tail48;
                            }
                            {
                                u64 t307 = (u64)(v197 << 2);
                                u64 l6 = v196;
                                u64 l7 = t307;
                                for (;;) {
                                    u32 v198 = At<u32>((void*)l6, 0x0);
                                    if (v198 == 0x97EE0FEAu) {
                                        m655 = l6;
                                        goto tail48;
                                    } else {
                                        u64 t308 = (u64)(l7 - 0x4ull);
                                        if (l7 != 0x4ull) {
                                            u64 nl6 = (u64)((u64)l6 + 0x4);
                                            u64 nl7 = t308;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m662 = (u64)(u64)G_71013CE3C0;
                                goto tail49;
                            }
                            tail48:;
                            {
                                u64 t309 = (u64)&((f32*)(v196))[v197];
                                u64 m658;
                                if ((u8*)m655 == (u8*)t309) {
                                    m658 = (u64)(u64)G_71013CE3C0;  // warm 16
                                } else {
                                    u64 v199 = At<u64>((void*)v195, 0xB0);
                                    u64 t310 = (u64)(m655 - v196);
                                    u64 t311 = (u64)(v199 + t310);
                                    m658 = t311;
                                }
                                m662 = m658;
                            }
                            tail49:;
                            u32 v200 = At<u32>((void*)m662, 0x0);
                            u32 m944;
                            u64 m916;
                            u64 m935;
                            if ((u32)(v200 + 0x1u) == 0) {
                                m916 = r8;
                                goto tail50;
                            }
                            {
                                u64 t312 = (u64)((u64)v200 & 0x1FFFFull);
                                u64 t314 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t312];
                                u64 v201 = At<u64>((void*)t314, 0x0);
                                if (v201 == 0) {
                                    m916 = r8;
                                    goto tail50;
                                }
                                u32 v202 = At<u32>((void*)v201, 0x18);
                                if (v202 != v200) {
                                    m916 = r8;
                                    goto tail50;
                                }
                                u32 v203 = (u32)At<u8>((void*)v201, 0x1C);
                                u32 t315 = (u32)(v203 & 0x6u);
                                if (t315 != 0x2u) {
                                    m916 = r8;
                                    goto tail50;
                                }
                                u64 v204 = At<u64>((void*)v201, 0x0);
                                u64 v205 = At<u64>((void*)v204, 0x10);
                                u64 r13 = ((u64 (*)(u64))v205)(v201);
                                if ((u32)r13 != 0x97EE0FEAu) {
                                    m916 = r13;
                                    goto tail50;
                                }
                                u64 v206 = At<u64>((void*)v201, 0x0);
                                u64 v207 = At<u64>((void*)v206, 0x10);
                                u64 r14 = ((u64 (*)(u64))v207)(v201);
                                if ((u32)r14 != 0x97EE0FEAu) {
                                    m916 = r14;
                                    goto tail50;
                                }
                                f32 v208 = At<f32>((void*)v201, 0x698);
                                f32 t316 = __builtin_fabsf(v208);
                                u32 v209 = (u32)self->mUnk84;
                                if (!((t316 < 1.0f) ? v209 == 0x0u : 1)) {
                                    u32 v210 = (u32)self->mUnk12C;
                                    u32 v211 = (u32)self->mUnk128;
                                    u32 v212 = (u32)self->mUnkF0;
                                    u32 v213 = (u32)self->mUnkF4;
                                    u32 t317 = (u32)(((v210 != 0x0u) ? v211 != 0x0u : 0) ? 1 : 0);
                                    u64 m899;
                                    if ((v212 != 0x0u) ? v213 != 0x0u : 0) {
                                        m899 = r14;
                                    } else {
                                        u64 m882;
                                        if (((t317 >> 0) & 1) != 0) {
                                            m882 = r14;
                                        } else {
                                            u32 v214 = (u32)self->mUnk80;
                                            u64 m865;
                                            if (v214 != 0) {
                                                m865 = r14;
                                            } else {
                                                u32 v215 = (u32)self->mUnk13C;
                                                u64 m848;
                                                if (v215 == 0) {
                                                    m848 = r14;
                                                } else {
                                                    u32 v216 = At<u32>(self, 0x130);
                                                    f32 m675;
                                                    v4f m676;
                                                    f32 m677;
                                                    if ((u32)(0x7F800000u & (u32)~v216) == 0) {
                                                        goto tail51;  // warm 17
                                                    }
                                                    {
                                                        u32 v217 = At<u32>(self, 0x134);
                                                        if ((u32)(0x7F800000u & (u32)~v217) == 0) {
                                                            goto tail51;  // warm 18
                                                        }
                                                        u32 v218 = At<u32>(self, 0x138);
                                                        if ((u32)(0x7F800000u & (u32)~v218) == 0) {
                                                            goto tail51;  // warm 19
                                                        }
                                                        f32 t318 = __builtin_bit_cast(f32, v216);
                                                        f32 t319 = __builtin_bit_cast(f32, v217);
                                                        f32 t320 = t319 * t319;
                                                        f32 t321 = __builtin_bit_cast(f32, v218);
                                                        f32 t322 = __builtin_elementwise_fma(t318, t318, t320);
                                                        f32 v219 = At<f32>(G_71013BE960, 0);
                                                        f32 t323 = __builtin_elementwise_fma(t321, t321, t322);
                                                        f32 m668;
                                                        v4f m669;
                                                        f32 m670;
                                                        if (!(t323 >= v219)) {
                                                            m668 = 0.0f;
                                                            m669 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                            m670 = 0.0f;
                                                        } else {
                                                            f64 v220 = At<f64>(self, 0x130);
                                                            v4f t324 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v220, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v220, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            f64 t325 = __builtin_bit_cast(f64, (u64)v218);
                                                            v4f t326 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t325, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v220, vdupq_n_f64(0), 0))), 1));
                                                            v4f t327 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t325, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t325, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                            v4f t328 = vcombine_f32(vget_low_f32(vaddq_f32(t327, t324)), vdup_n_f32(0));
                                                            v4f t329 = vcombine_f32(vpadd_f32(vget_low_f32(t328), vget_low_f32(t328)), vdup_n_f32(0));
                                                            v4f t330 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t329)), vdup_n_f32(0));
                                                            v4f t331 = vcombine_f32(vget_low_f32(vmulq_f32(t330, t330)), vdup_n_f32(0));
                                                            v4f t332 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t329, t331)), vdup_n_f32(0));
                                                            v4f t333 = vcombine_f32(vget_low_f32(vmulq_f32(t330, t332)), vdup_n_f32(0));
                                                            v4f t334 = vcombine_f32(vget_low_f32(vmulq_f32(t333, t333)), vdup_n_f32(0));
                                                            v4f t335 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t329, t334)), vdup_n_f32(0));
                                                            v4f t336 = vcombine_f32(vget_low_f32(vmulq_f32(t333, t335)), vdup_n_f32(0));
                                                            v4f t337 = vmulxq_laneq_f32(t326, t336, 0);
                                                            f32 t338 = vgetq_lane_f32(t337, 2);
                                                            f32 t339 = vgetq_lane_f32(t337, 1);
                                                            m668 = t339;
                                                            m669 = t337;
                                                            m670 = t338;
                                                        }
                                                        m675 = m668;
                                                        m676 = m669;
                                                        m677 = m670;
                                                        goto tail53;
                                                    }
                                                    tail51:;
                                                    {
                                                        m675 = 0.0f;
                                                        m676 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                        m677 = 0.0f;
                                                    }
                                                    tail53:;
                                                    f32 v221 = At<f32>(self, 0x74);
                                                    f32 v222 = At<f32>(self, 0x78);
                                                    u32 t340 = (u32)((v210 != 0x0u) ? 1 : 0);
                                                    f32 v223 = At<f32>(self, 0x7C);
                                                    u32 t341 = (u32)((v213 != 0x0u) ? 1 : 0);
                                                    f32 t342 = ((u32)(t341 & t340) != 0) ? m675 : v222;
                                                    f32 t343 = ((u32)(t341 & t340) != 0) ? vgetq_lane_f32(m676, 0) : v221;
                                                    f32 t344 = ((u32)(t341 & t340) != 0) ? m677 : v223;
                                                    At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t343);
                                                    At<u64>(loc0, 0x8) = 0x0;
                                                    f32 t345 = -1.0f - t342;
                                                    f32 t346 = (t345 >= 0.0f) ? -1.0f : t342;
                                                    f32 t347 = t346 + -1.0f;
                                                    f32 t348 = (t347 >= 0.0f) ? 1.0f : t346;
                                                    f32 r15 = Fn_acosf(t348);
                                                    u64 xj15_0 = JUNK_X(0);
                                                    f32 v224 = At<f32>(G_71013BE4D4, 0);
                                                    f32 t349 = r15 * v224;
                                                    u64 m831;
                                                    if (!(t349 < 45.0f)) {
                                                        m831 = xj15_0;
                                                    } else {
                                                        u64 v225 = self->mUnk20;
                                                        u64 v226 = At<u64>((void*)v225, 0xF0);
                                                        u64 v227 = (u64)(s32)At<u32>((void*)v225, 0xE8);
                                                        u64 m687;
                                                        u64 m694;
                                                        if ((u32)v227 == 0) {
                                                            m687 = v226;
                                                            goto tail54;
                                                        }
                                                        {
                                                            u64 t350 = (u64)(v227 << 2);
                                                            u64 l8 = v226;
                                                            u64 l9 = t350;
                                                            for (;;) {
                                                                u32 v228 = At<u32>((void*)l8, 0x0);
                                                                if (v228 == 0x21C57D2Bu) {
                                                                    m687 = l8;
                                                                    goto tail54;
                                                                } else {
                                                                    u64 t351 = (u64)(l9 - 0x4ull);
                                                                    if (l9 != 0x4ull) {
                                                                        u64 nl8 = (u64)((u64)l8 + 0x4);
                                                                        u64 nl9 = t351;
                                                                        l8 = nl8;
                                                                        l9 = nl9;
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m694 = (u64)(u64)G_71013CE3C0;
                                                            goto tail55;
                                                        }
                                                        tail54:;
                                                        {
                                                            u64 t352 = (u64)&((f32*)(v226))[v227];
                                                            u64 m690;
                                                            if (m687 == t352) {
                                                                m690 = (u64)(u64)G_71013CE3C0;  // warm 20
                                                            } else {
                                                                u64 v229 = At<u64>((void*)v225, 0xB0);
                                                                u64 t353 = (u64)(m687 - v226);
                                                                u64 t354 = (u64)(v229 + t353);
                                                                m690 = t354;
                                                            }
                                                            m694 = m690;
                                                        }
                                                        tail55:;
                                                        u32 v230 = At<u32>((void*)m694, 0x0);
                                                        u64 m816;
                                                        if ((u32)(v230 + 0x1u) == 0) {
                                                            m816 = xj15_0;
                                                        } else {
                                                            u64 t355 = (u64)((u64)v230 & 0x1FFFFull);
                                                            u64 t357 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t355];
                                                            u64 v231 = At<u64>((void*)t357, 0x0);
                                                            u64 m801;
                                                            if (v231 == 0) {
                                                                m801 = v231;
                                                            } else {
                                                                u32 v232 = At<u32>((void*)v231, 0x18);
                                                                u64 m786;
                                                                if (v232 != v230) {
                                                                    m786 = v231;
                                                                } else {
                                                                    u32 v233 = (u32)At<u8>((void*)v231, 0x1C);
                                                                    u32 t358 = (u32)(v233 & 0x6u);
                                                                    u64 m771;
                                                                    if (t358 != 0x2u) {
                                                                        m771 = v231;
                                                                    } else {
                                                                        u64 v234 = At<u64>((void*)v231, 0x0);
                                                                        u64 v235 = At<u64>((void*)v234, 0x10);
                                                                        u64 r16 = ((u64 (*)(u64, f32, f32))v235)(v231, 45.0f, v224);
                                                                        if (!((u32)r16 != 0x21C57D2Bu)) {
                                                                            u64 v236 = At<u64>(loc0, 0x0);
                                                                            u64 v237 = At<u64>(loc0, 0x8);
                                                                            u32 t359 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v236));
                                                                            v4f m710;
                                                                            f32 m709;
                                                                            f32 m711;
                                                                            if ((u32)(0x7F800000u & (u32)~t359) == 0) {
                                                                                m710 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 21
                                                                                m709 = 0.0f;  // warm 21
                                                                                m711 = 0.0f;  // warm 21
                                                                            } else {
                                                                                u32 t360 = __builtin_bit_cast(u32, t344);
                                                                                v4f m705;
                                                                                f32 m704;
                                                                                f32 m706;
                                                                                if ((u32)(0x7F800000u & (u32)~t360) == 0) {
                                                                                    m705 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m704 = 0.0f;
                                                                                    m706 = 0.0f;
                                                                                } else {
                                                                                    f32 t361 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v236), __builtin_bit_cast(f32, (u32)v236), 0.0f);
                                                                                    f32 v238 = At<f32>(G_71013BE960, 0);
                                                                                    f32 t362 = __builtin_elementwise_fma(t344, t344, t361);
                                                                                    v4f m701;
                                                                                    f32 m700;
                                                                                    f32 m702;
                                                                                    if (!(t362 >= v238)) {
                                                                                        m701 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                        m700 = 0.0f;
                                                                                        m702 = 0.0f;
                                                                                    } else {
                                                                                        f64 t363 = __builtin_bit_cast(f64, (u64)t360);
                                                                                        v4f t364 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v236), vcreate_u64(v237))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                        v4f t365 = vcombine_f32(vget_low_f32(vmulq_f32(t364, t364)), vdup_n_f32(0));
                                                                                        v4f t366 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t363, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t364), 1));
                                                                                        v4f t367 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t363, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t363, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                        v4f t368 = vcombine_f32(vget_low_f32(vaddq_f32(t367, t365)), vdup_n_f32(0));
                                                                                        v4f t369 = vcombine_f32(vpadd_f32(vget_low_f32(t368), vget_low_f32(t368)), vdup_n_f32(0));
                                                                                        v4f t370 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t369)), vdup_n_f32(0));
                                                                                        v4f t371 = vcombine_f32(vget_low_f32(vmulq_f32(t370, t370)), vdup_n_f32(0));
                                                                                        v4f t372 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t369, t371)), vdup_n_f32(0));
                                                                                        v4f t373 = vcombine_f32(vget_low_f32(vmulq_f32(t370, t372)), vdup_n_f32(0));
                                                                                        v4f t374 = vcombine_f32(vget_low_f32(vmulq_f32(t373, t373)), vdup_n_f32(0));
                                                                                        v4f t375 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t369, t374)), vdup_n_f32(0));
                                                                                        v4f t376 = vcombine_f32(vget_low_f32(vmulq_f32(t373, t375)), vdup_n_f32(0));
                                                                                        v4f t377 = vmulxq_laneq_f32(t366, t376, 0);
                                                                                        f32 t378 = vgetq_lane_f32(t377, 2);
                                                                                        f32 t379 = vgetq_lane_f32(t377, 1);
                                                                                        m701 = t377;
                                                                                        m700 = t379;
                                                                                        m702 = t378;
                                                                                    }
                                                                                    m705 = m701;
                                                                                    m704 = m700;
                                                                                    m706 = m702;
                                                                                }
                                                                                m710 = m705;
                                                                                m709 = m704;
                                                                                m711 = m706;
                                                                            }
                                                                            v4f m747;
                                                                            f32 m746;
                                                                            f32 m748;
                                                                            if (!(t349 < 20.0f)) {
                                                                                m747 = m710;
                                                                                m746 = m709;
                                                                                m748 = m711;
                                                                            } else {
                                                                                u64 v239 = self->mUnk20;
                                                                                f32 v240 = self->mUnk68;
                                                                                u64 v241 = At<u64>((void*)v239, 0x38);
                                                                                f32 v242 = At<f32>((void*)v241, 0x3C);
                                                                                f32 t380 = v242 - v240;
                                                                                u32 t381 = __builtin_bit_cast(u32, t380);
                                                                                v4f m726;
                                                                                f32 m725;
                                                                                f32 m727;
                                                                                if ((u32)(0x7F800000u & (u32)~t381) == 0) {
                                                                                    m726 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 22
                                                                                    m725 = 0.0f;  // warm 22
                                                                                    m727 = 0.0f;  // warm 22
                                                                                } else {
                                                                                    f32 v243 = At<f32>((void*)v241, 0x44);
                                                                                    f32 v244 = self->mUnk70;
                                                                                    f32 t382 = v243 - v244;
                                                                                    u32 t383 = __builtin_bit_cast(u32, t382);
                                                                                    v4f m721;
                                                                                    f32 m720;
                                                                                    f32 m722;
                                                                                    if ((u32)(0x7F800000u & (u32)~t383) == 0) {
                                                                                        m721 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                        m720 = 0.0f;
                                                                                        m722 = 0.0f;
                                                                                    } else {
                                                                                        f32 t384 = __builtin_elementwise_fma(t380, t380, 0.0f);
                                                                                        f32 v245 = At<f32>(G_71013BE960, 0);
                                                                                        f32 t385 = __builtin_elementwise_fma(t382, t382, t384);
                                                                                        v4f m717;
                                                                                        f32 m716;
                                                                                        f32 m718;
                                                                                        if (!(t385 >= v245)) {
                                                                                            m717 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                            m716 = 0.0f;
                                                                                            m718 = 0.0f;
                                                                                        } else {
                                                                                            v4f t386 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t380, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                            f64 t387 = __builtin_bit_cast(f64, (u64)t383);
                                                                                            v4f t388 = vcombine_f32(vget_low_f32(vmulq_f32(t386, t386)), vdup_n_f32(0));
                                                                                            v4f t389 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t387, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t386), 1));
                                                                                            v4f t390 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t387, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t387, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                            v4f t391 = vcombine_f32(vget_low_f32(vaddq_f32(t390, t388)), vdup_n_f32(0));
                                                                                            v4f t392 = vcombine_f32(vpadd_f32(vget_low_f32(t391), vget_low_f32(t391)), vdup_n_f32(0));
                                                                                            v4f t393 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t392)), vdup_n_f32(0));
                                                                                            v4f t394 = vcombine_f32(vget_low_f32(vmulq_f32(t393, t393)), vdup_n_f32(0));
                                                                                            v4f t395 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t392, t394)), vdup_n_f32(0));
                                                                                            v4f t396 = vcombine_f32(vget_low_f32(vmulq_f32(t393, t395)), vdup_n_f32(0));
                                                                                            v4f t397 = vcombine_f32(vget_low_f32(vmulq_f32(t396, t396)), vdup_n_f32(0));
                                                                                            v4f t398 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t392, t397)), vdup_n_f32(0));
                                                                                            v4f t399 = vcombine_f32(vget_low_f32(vmulq_f32(t396, t398)), vdup_n_f32(0));
                                                                                            v4f t400 = vmulxq_laneq_f32(t389, t399, 0);
                                                                                            f32 t401 = vgetq_lane_f32(t400, 2);
                                                                                            f32 t402 = vgetq_lane_f32(t400, 1);
                                                                                            m717 = t400;
                                                                                            m716 = t402;
                                                                                            m718 = t401;
                                                                                        }
                                                                                        m721 = m717;
                                                                                        m720 = m716;
                                                                                        m722 = m718;
                                                                                    }
                                                                                    m726 = m721;
                                                                                    m725 = m720;
                                                                                    m727 = m722;
                                                                                }
                                                                                f32 t403 = __builtin_fabsf(vgetq_lane_f32(m726, 0));
                                                                                f32 v246 = At<f32>(G_71013BEE0C, 0);
                                                                                v4f m742;
                                                                                f32 m741;
                                                                                f32 m743;
                                                                                if (!(t403 < v246)) {
                                                                                    m742 = m726;
                                                                                    m741 = m725;
                                                                                    m743 = m727;
                                                                                } else {
                                                                                    f32 t404 = __builtin_fabsf(m725);
                                                                                    v4f m737;
                                                                                    f32 m736;
                                                                                    f32 m738;
                                                                                    if (!(t404 < v246)) {
                                                                                        m737 = m726;
                                                                                        m736 = m725;
                                                                                        m738 = m727;
                                                                                    } else {
                                                                                        f32 t405 = __builtin_fabsf(m727);
                                                                                        v4f m733;
                                                                                        f32 m732;
                                                                                        f32 m734;
                                                                                        if (!(t405 < v246)) {
                                                                                            m733 = m726;
                                                                                            m732 = m725;
                                                                                            m734 = m727;
                                                                                        } else {
                                                                                            f32 v247 = At<f32>((void*)v241, 0x8);
                                                                                            f32 t406 = -(v247);
                                                                                            f32 v248 = At<f32>((void*)v241, 0x18);
                                                                                            f32 v249 = At<f32>((void*)v241, 0x28);
                                                                                            f32 t407 = -(v248);
                                                                                            f32 t408 = -(v249);
                                                                                            m733 = vsetq_lane_f32(t406, vdupq_n_f32(0), 0);
                                                                                            m732 = t407;
                                                                                            m734 = t408;
                                                                                        }
                                                                                        m737 = m733;
                                                                                        m736 = m732;
                                                                                        m738 = m734;
                                                                                    }
                                                                                    m742 = m737;
                                                                                    m741 = m736;
                                                                                    m743 = m738;
                                                                                }
                                                                                m747 = m742;
                                                                                m746 = m741;
                                                                                m748 = m743;
                                                                            }
                                                                            u32 v250 = (u32)self->mUnk15C;
                                                                            f32 t409 = vgetq_lane_f32(m747, 0) * 24.0f;
                                                                            f32 t410 = m746 * 24.0f;
                                                                            f32 t411 = m748 * 24.0f;
                                                                            self->mUnk150 = t409;
                                                                            self->mUnk154 = t410;
                                                                            self->mUnk158 = t411;
                                                                            if (!(v250 != 0)) {
                                                                                self->mUnk15C = 0x1;
                                                                            }
                                                                        }
                                                                        m771 = r16;
                                                                    }
                                                                    m786 = m771;
                                                                }
                                                                m801 = m786;
                                                            }
                                                            m816 = m801;
                                                        }
                                                        m831 = m816;
                                                    }
                                                    m848 = m831;
                                                }
                                                m865 = m848;
                                            }
                                            m882 = m865;
                                        }
                                        m899 = m882;
                                    }
                                    m916 = m899;
                                    goto tail50;
                                }
                                m944 = v209;
                                m935 = r14;
                                goto tail56;
                            }
                            tail50:;
                            {
                                u32 v251 = (u32)self->mUnk84;
                                m944 = v251;
                                m935 = m916;
                            }
                            tail56:;
                            m963 = m944;
                            m954 = m935;
                        }
                        m985 = m963;
                        m976 = m954;
                        goto tail57;
                    }
                    tail42:;
                    {
                        f32 v252 = At<f32>(self, 0x160);
                        f32 t412 = v252 + f0;
                        At<f32>(self, 0x160) = t412;
                        m1006 = t412;
                        m1010 = r8;
                        goto tail25;
                    }
                    tail57:;
                    m1004 = m985;
                    m995 = m976;
                }
                tail41:;
                m1363 = m1004;
                m1353 = m995;
                goto tail58;
            }
            tail25:;
            {
                void* m1323;
                u32 m1343;
                u64 m1316;
                u64 m1333;
                if (!(!(m1006 > 5.0f))) {
                    m1323 = (u8*)self + 0x164;
                    m1316 = m1010;
                    goto tail59;
                }
                {
                    u64 v253 = self->mUnk20;
                    u64 v254 = At<u64>((void*)v253, 0xF0);
                    u64 v255 = (u64)(s32)At<u32>((void*)v253, 0xE8);
                    u64 m1018;
                    u64 m1025;
                    if ((u32)v255 == 0) {
                        m1018 = v254;
                        goto tail60;
                    }
                    {
                        u64 t413 = (u64)(v255 << 2);
                        u64 l10 = v254;
                        u64 l11 = t413;
                        for (;;) {
                            u32 v256 = At<u32>((void*)l10, 0x0);
                            if (v256 == 0x97EE0FEAu) {
                                m1018 = l10;
                                goto tail60;
                            } else {
                                u64 t414 = (u64)(l11 - 0x4ull);
                                if (l11 != 0x4ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = t414;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m1025 = (u64)(u64)G_71013CE3C0;
                        goto tail61;
                    }
                    tail60:;
                    {
                        u64 t415 = (u64)&((f32*)(v254))[v255];
                        u64 m1021;
                        if (m1018 == t415) {
                            m1021 = (u64)(u64)G_71013CE3C0;  // warm 23
                        } else {
                            u64 v257 = At<u64>((void*)v253, 0xB0);
                            u64 t416 = (u64)(m1018 - v254);
                            u64 t417 = (u64)(v257 + t416);
                            m1021 = t417;
                        }
                        m1025 = m1021;
                    }
                    tail61:;
                    u32 v258 = At<u32>((void*)m1025, 0x0);
                    u32 m1306;
                    u64 m1278;
                    u64 m1297;
                    if ((u32)(v258 + 0x1u) == 0) {
                        m1278 = m1010;
                        goto tail62;
                    }
                    {
                        u64 t418 = (u64)((u64)v258 & 0x1FFFFull);
                        u64 t420 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t418];
                        u64 v259 = At<u64>((void*)t420, 0x0);
                        if (v259 == 0) {
                            m1278 = m1010;
                            goto tail62;
                        }
                        u32 v260 = At<u32>((void*)v259, 0x18);
                        if (v260 != v258) {
                            m1278 = m1010;
                            goto tail62;
                        }
                        u32 v261 = (u32)At<u8>((void*)v259, 0x1C);
                        u32 t421 = (u32)(v261 & 0x6u);
                        if (t421 != 0x2u) {
                            m1278 = m1010;
                            goto tail62;
                        }
                        u64 v262 = At<u64>((void*)v259, 0x0);
                        u64 v263 = At<u64>((void*)v262, 0x10);
                        u64 r17 = ((u64 (*)(u64, f32, f32))v263)(v259, m1006, 5.0f);
                        if ((u32)r17 != 0x97EE0FEAu) {
                            m1278 = r17;
                            goto tail62;
                        }
                        u64 v264 = At<u64>((void*)v259, 0x0);
                        u64 v265 = At<u64>((void*)v264, 0x10);
                        u64 r18 = ((u64 (*)(u64))v265)(v259);
                        if ((u32)r18 != 0x97EE0FEAu) {
                            m1278 = r18;
                            goto tail62;
                        }
                        f32 v266 = At<f32>((void*)v259, 0x698);
                        f32 t422 = __builtin_fabsf(v266);
                        u32 v267 = (u32)self->mUnk84;
                        if (!((t422 < 1.0f) ? v267 == 0x0u : 1)) {
                            u32 v268 = (u32)self->mUnk12C;
                            u32 v269 = (u32)self->mUnk128;
                            u32 v270 = (u32)self->mUnkF0;
                            u32 v271 = (u32)self->mUnkF4;
                            u32 t423 = (u32)(((v268 != 0x0u) ? v269 != 0x0u : 0) ? 1 : 0);
                            u64 m1261;
                            if ((v270 != 0x0u) ? v271 != 0x0u : 0) {
                                m1261 = r18;
                            } else {
                                u64 m1244;
                                if (((t423 >> 0) & 1) != 0) {
                                    m1244 = r18;
                                } else {
                                    u32 v272 = (u32)self->mUnk80;
                                    u64 m1227;
                                    if (v272 != 0) {
                                        m1227 = r18;
                                    } else {
                                        u32 v273 = (u32)self->mUnk13C;
                                        u64 m1210;
                                        if (v273 == 0) {
                                            m1210 = r18;
                                        } else {
                                            u32 v274 = At<u32>(self, 0x130);
                                            f32 m1038;
                                            v4f m1039;
                                            f32 m1040;
                                            if ((u32)(0x7F800000u & (u32)~v274) == 0) {
                                                goto tail63;  // warm 24
                                            }
                                            {
                                                u32 v275 = At<u32>(self, 0x134);
                                                if ((u32)(0x7F800000u & (u32)~v275) == 0) {
                                                    goto tail63;  // warm 25
                                                }
                                                u32 v276 = At<u32>(self, 0x138);
                                                if ((u32)(0x7F800000u & (u32)~v276) == 0) {
                                                    goto tail63;  // warm 26
                                                }
                                                f32 t424 = __builtin_bit_cast(f32, v274);
                                                f32 t425 = __builtin_bit_cast(f32, v275);
                                                f32 t426 = t425 * t425;
                                                f32 t427 = __builtin_bit_cast(f32, v276);
                                                f32 t428 = __builtin_elementwise_fma(t424, t424, t426);
                                                f32 v277 = At<f32>(G_71013BE960, 0);
                                                f32 t429 = __builtin_elementwise_fma(t427, t427, t428);
                                                f32 m1031;
                                                v4f m1032;
                                                f32 m1033;
                                                if (!(t429 >= v277)) {
                                                    m1031 = 0.0f;
                                                    m1032 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                    m1033 = 0.0f;
                                                } else {
                                                    f64 v278 = At<f64>(self, 0x130);
                                                    v4f t430 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v278, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v278, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    f64 t431 = __builtin_bit_cast(f64, (u64)v276);
                                                    v4f t432 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t431, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v278, vdupq_n_f64(0), 0))), 1));
                                                    v4f t433 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t431, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t431, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                    v4f t434 = vcombine_f32(vget_low_f32(vaddq_f32(t433, t430)), vdup_n_f32(0));
                                                    v4f t435 = vcombine_f32(vpadd_f32(vget_low_f32(t434), vget_low_f32(t434)), vdup_n_f32(0));
                                                    v4f t436 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t435)), vdup_n_f32(0));
                                                    v4f t437 = vcombine_f32(vget_low_f32(vmulq_f32(t436, t436)), vdup_n_f32(0));
                                                    v4f t438 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t435, t437)), vdup_n_f32(0));
                                                    v4f t439 = vcombine_f32(vget_low_f32(vmulq_f32(t436, t438)), vdup_n_f32(0));
                                                    v4f t440 = vcombine_f32(vget_low_f32(vmulq_f32(t439, t439)), vdup_n_f32(0));
                                                    v4f t441 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t435, t440)), vdup_n_f32(0));
                                                    v4f t442 = vcombine_f32(vget_low_f32(vmulq_f32(t439, t441)), vdup_n_f32(0));
                                                    v4f t443 = vmulxq_laneq_f32(t432, t442, 0);
                                                    f32 t444 = vgetq_lane_f32(t443, 2);
                                                    f32 t445 = vgetq_lane_f32(t443, 1);
                                                    m1031 = t445;
                                                    m1032 = t443;
                                                    m1033 = t444;
                                                }
                                                m1038 = m1031;
                                                m1039 = m1032;
                                                m1040 = m1033;
                                                goto tail65;
                                            }
                                            tail63:;
                                            {
                                                m1038 = 0.0f;
                                                m1039 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1040 = 0.0f;
                                            }
                                            tail65:;
                                            f32 v279 = At<f32>(self, 0x74);
                                            f32 v280 = At<f32>(self, 0x78);
                                            u32 t446 = (u32)((v268 != 0x0u) ? 1 : 0);
                                            f32 v281 = At<f32>(self, 0x7C);
                                            u32 t447 = (u32)((v271 != 0x0u) ? 1 : 0);
                                            f32 t448 = ((u32)(t447 & t446) != 0) ? m1038 : v280;
                                            f32 t449 = ((u32)(t447 & t446) != 0) ? vgetq_lane_f32(m1039, 0) : v279;
                                            f32 t450 = ((u32)(t447 & t446) != 0) ? m1040 : v281;
                                            At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t449);
                                            At<u64>(loc0, 0x8) = 0x0;
                                            f32 t451 = -1.0f - t448;
                                            f32 t452 = (t451 >= 0.0f) ? -1.0f : t448;
                                            f32 t453 = t452 + -1.0f;
                                            f32 t454 = (t453 >= 0.0f) ? 1.0f : t452;
                                            f32 r19 = Fn_acosf(t454);
                                            u64 xj19_0 = JUNK_X(0);
                                            f32 v282 = At<f32>(G_71013BE4D4, 0);
                                            f32 t455 = r19 * v282;
                                            u64 m1193;
                                            if (!(t455 < 45.0f)) {
                                                m1193 = xj19_0;
                                            } else {
                                                u64 v283 = self->mUnk20;
                                                u64 v284 = At<u64>((void*)v283, 0xF0);
                                                u64 v285 = (u64)(s32)At<u32>((void*)v283, 0xE8);
                                                u64 m1050;
                                                u64 m1057;
                                                if ((u32)v285 == 0) {
                                                    m1050 = v284;
                                                    goto tail66;
                                                }
                                                {
                                                    u64 t456 = (u64)(v285 << 2);
                                                    u64 l12 = v284;
                                                    u64 l13 = t456;
                                                    for (;;) {
                                                        u32 v286 = At<u32>((void*)l12, 0x0);
                                                        if (v286 == 0x21C57D2Bu) {
                                                            m1050 = l12;
                                                            goto tail66;
                                                        } else {
                                                            u64 t457 = (u64)(l13 - 0x4ull);
                                                            if (l13 != 0x4ull) {
                                                                u64 nl12 = (u64)((u64)l12 + 0x4);
                                                                u64 nl13 = t457;
                                                                l12 = nl12;
                                                                l13 = nl13;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m1057 = (u64)(u64)G_71013CE3C0;
                                                    goto tail67;
                                                }
                                                tail66:;
                                                {
                                                    u64 t458 = (u64)&((f32*)(v284))[v285];
                                                    u64 m1053;
                                                    if (m1050 == t458) {
                                                        m1053 = (u64)(u64)G_71013CE3C0;  // warm 27
                                                    } else {
                                                        u64 v287 = At<u64>((void*)v283, 0xB0);
                                                        u64 t459 = (u64)(m1050 - v284);
                                                        u64 t460 = (u64)(v287 + t459);
                                                        m1053 = t460;
                                                    }
                                                    m1057 = m1053;
                                                }
                                                tail67:;
                                                u32 v288 = At<u32>((void*)m1057, 0x0);
                                                u64 m1178;
                                                if ((u32)(v288 + 0x1u) == 0) {
                                                    m1178 = xj19_0;
                                                } else {
                                                    u64 t461 = (u64)((u64)v288 & 0x1FFFFull);
                                                    u64 t463 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t461];
                                                    u64 v289 = At<u64>((void*)t463, 0x0);
                                                    u64 m1163;
                                                    if (v289 == 0) {
                                                        m1163 = v289;
                                                    } else {
                                                        u32 v290 = At<u32>((void*)v289, 0x18);
                                                        u64 m1148;
                                                        if (v290 != v288) {
                                                            m1148 = v289;
                                                        } else {
                                                            u32 v291 = (u32)At<u8>((void*)v289, 0x1C);
                                                            u32 t464 = (u32)(v291 & 0x6u);
                                                            u64 m1133;
                                                            if (t464 != 0x2u) {
                                                                m1133 = v289;
                                                            } else {
                                                                u64 v292 = At<u64>((void*)v289, 0x0);
                                                                u64 v293 = At<u64>((void*)v292, 0x10);
                                                                u64 r20 = ((u64 (*)(u64, f32, f32))v293)(v289, 45.0f, v282);
                                                                if (!((u32)r20 != 0x21C57D2Bu)) {
                                                                    u64 v294 = At<u64>(loc0, 0x0);
                                                                    u64 v295 = At<u64>(loc0, 0x8);
                                                                    u32 t465 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v294));
                                                                    v4f m1073;
                                                                    f32 m1072;
                                                                    f32 m1074;
                                                                    if ((u32)(0x7F800000u & (u32)~t465) == 0) {
                                                                        m1073 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 28
                                                                        m1072 = 0.0f;  // warm 28
                                                                        m1074 = 0.0f;  // warm 28
                                                                    } else {
                                                                        u32 t466 = __builtin_bit_cast(u32, t450);
                                                                        v4f m1068;
                                                                        f32 m1067;
                                                                        f32 m1069;
                                                                        if ((u32)(0x7F800000u & (u32)~t466) == 0) {
                                                                            m1068 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                            m1067 = 0.0f;
                                                                            m1069 = 0.0f;
                                                                        } else {
                                                                            f32 t467 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v294), __builtin_bit_cast(f32, (u32)v294), 0.0f);
                                                                            f32 v296 = At<f32>(G_71013BE960, 0);
                                                                            f32 t468 = __builtin_elementwise_fma(t450, t450, t467);
                                                                            v4f m1064;
                                                                            f32 m1063;
                                                                            f32 m1065;
                                                                            if (!(t468 >= v296)) {
                                                                                m1064 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                m1063 = 0.0f;
                                                                                m1065 = 0.0f;
                                                                            } else {
                                                                                f64 t469 = __builtin_bit_cast(f64, (u64)t466);
                                                                                v4f t470 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v294), vcreate_u64(v295))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                v4f t471 = vcombine_f32(vget_low_f32(vmulq_f32(t470, t470)), vdup_n_f32(0));
                                                                                v4f t472 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t469, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t470), 1));
                                                                                v4f t473 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t469, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t469, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t474 = vcombine_f32(vget_low_f32(vaddq_f32(t473, t471)), vdup_n_f32(0));
                                                                                v4f t475 = vcombine_f32(vpadd_f32(vget_low_f32(t474), vget_low_f32(t474)), vdup_n_f32(0));
                                                                                v4f t476 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t475)), vdup_n_f32(0));
                                                                                v4f t477 = vcombine_f32(vget_low_f32(vmulq_f32(t476, t476)), vdup_n_f32(0));
                                                                                v4f t478 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t475, t477)), vdup_n_f32(0));
                                                                                v4f t479 = vcombine_f32(vget_low_f32(vmulq_f32(t476, t478)), vdup_n_f32(0));
                                                                                v4f t480 = vcombine_f32(vget_low_f32(vmulq_f32(t479, t479)), vdup_n_f32(0));
                                                                                v4f t481 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t475, t480)), vdup_n_f32(0));
                                                                                v4f t482 = vcombine_f32(vget_low_f32(vmulq_f32(t479, t481)), vdup_n_f32(0));
                                                                                v4f t483 = vmulxq_laneq_f32(t472, t482, 0);
                                                                                f32 t484 = vgetq_lane_f32(t483, 2);
                                                                                f32 t485 = vgetq_lane_f32(t483, 1);
                                                                                m1064 = t483;
                                                                                m1063 = t485;
                                                                                m1065 = t484;
                                                                            }
                                                                            m1068 = m1064;
                                                                            m1067 = m1063;
                                                                            m1069 = m1065;
                                                                        }
                                                                        m1073 = m1068;
                                                                        m1072 = m1067;
                                                                        m1074 = m1069;
                                                                    }
                                                                    v4f m1110;
                                                                    f32 m1109;
                                                                    f32 m1111;
                                                                    if (!(t455 < 20.0f)) {
                                                                        m1110 = m1073;
                                                                        m1109 = m1072;
                                                                        m1111 = m1074;
                                                                    } else {
                                                                        u64 v297 = self->mUnk20;
                                                                        f32 v298 = self->mUnk68;
                                                                        u64 v299 = At<u64>((void*)v297, 0x38);
                                                                        f32 v300 = At<f32>((void*)v299, 0x3C);
                                                                        f32 t486 = v300 - v298;
                                                                        u32 t487 = __builtin_bit_cast(u32, t486);
                                                                        v4f m1089;
                                                                        f32 m1088;
                                                                        f32 m1090;
                                                                        if ((u32)(0x7F800000u & (u32)~t487) == 0) {
                                                                            m1089 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 29
                                                                            m1088 = 0.0f;  // warm 29
                                                                            m1090 = 0.0f;  // warm 29
                                                                        } else {
                                                                            f32 v301 = At<f32>((void*)v299, 0x44);
                                                                            f32 v302 = self->mUnk70;
                                                                            f32 t488 = v301 - v302;
                                                                            u32 t489 = __builtin_bit_cast(u32, t488);
                                                                            v4f m1084;
                                                                            f32 m1083;
                                                                            f32 m1085;
                                                                            if ((u32)(0x7F800000u & (u32)~t489) == 0) {
                                                                                m1084 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                m1083 = 0.0f;
                                                                                m1085 = 0.0f;
                                                                            } else {
                                                                                f32 t490 = __builtin_elementwise_fma(t486, t486, 0.0f);
                                                                                f32 v303 = At<f32>(G_71013BE960, 0);
                                                                                f32 t491 = __builtin_elementwise_fma(t488, t488, t490);
                                                                                v4f m1080;
                                                                                f32 m1079;
                                                                                f32 m1081;
                                                                                if (!(t491 >= v303)) {
                                                                                    m1080 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                    m1079 = 0.0f;
                                                                                    m1081 = 0.0f;
                                                                                } else {
                                                                                    v4f t492 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t486, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                    f64 t493 = __builtin_bit_cast(f64, (u64)t489);
                                                                                    v4f t494 = vcombine_f32(vget_low_f32(vmulq_f32(t492, t492)), vdup_n_f32(0));
                                                                                    v4f t495 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t493, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t492), 1));
                                                                                    v4f t496 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t493, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t493, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t497 = vcombine_f32(vget_low_f32(vaddq_f32(t496, t494)), vdup_n_f32(0));
                                                                                    v4f t498 = vcombine_f32(vpadd_f32(vget_low_f32(t497), vget_low_f32(t497)), vdup_n_f32(0));
                                                                                    v4f t499 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t498)), vdup_n_f32(0));
                                                                                    v4f t500 = vcombine_f32(vget_low_f32(vmulq_f32(t499, t499)), vdup_n_f32(0));
                                                                                    v4f t501 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t498, t500)), vdup_n_f32(0));
                                                                                    v4f t502 = vcombine_f32(vget_low_f32(vmulq_f32(t499, t501)), vdup_n_f32(0));
                                                                                    v4f t503 = vcombine_f32(vget_low_f32(vmulq_f32(t502, t502)), vdup_n_f32(0));
                                                                                    v4f t504 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t498, t503)), vdup_n_f32(0));
                                                                                    v4f t505 = vcombine_f32(vget_low_f32(vmulq_f32(t502, t504)), vdup_n_f32(0));
                                                                                    v4f t506 = vmulxq_laneq_f32(t495, t505, 0);
                                                                                    f32 t507 = vgetq_lane_f32(t506, 2);
                                                                                    f32 t508 = vgetq_lane_f32(t506, 1);
                                                                                    m1080 = t506;
                                                                                    m1079 = t508;
                                                                                    m1081 = t507;
                                                                                }
                                                                                m1084 = m1080;
                                                                                m1083 = m1079;
                                                                                m1085 = m1081;
                                                                            }
                                                                            m1089 = m1084;
                                                                            m1088 = m1083;
                                                                            m1090 = m1085;
                                                                        }
                                                                        f32 t509 = __builtin_fabsf(vgetq_lane_f32(m1089, 0));
                                                                        f32 v304 = At<f32>(G_71013BEE0C, 0);
                                                                        v4f m1105;
                                                                        f32 m1104;
                                                                        f32 m1106;
                                                                        if (!(t509 < v304)) {
                                                                            m1105 = m1089;
                                                                            m1104 = m1088;
                                                                            m1106 = m1090;
                                                                        } else {
                                                                            f32 t510 = __builtin_fabsf(m1088);
                                                                            v4f m1100;
                                                                            f32 m1099;
                                                                            f32 m1101;
                                                                            if (!(t510 < v304)) {
                                                                                m1100 = m1089;
                                                                                m1099 = m1088;
                                                                                m1101 = m1090;
                                                                            } else {
                                                                                f32 t511 = __builtin_fabsf(m1090);
                                                                                v4f m1096;
                                                                                f32 m1095;
                                                                                f32 m1097;
                                                                                if (!(t511 < v304)) {
                                                                                    m1096 = m1089;
                                                                                    m1095 = m1088;
                                                                                    m1097 = m1090;
                                                                                } else {
                                                                                    f32 v305 = At<f32>((void*)v299, 0x8);
                                                                                    f32 t512 = -(v305);
                                                                                    f32 v306 = At<f32>((void*)v299, 0x18);
                                                                                    f32 v307 = At<f32>((void*)v299, 0x28);
                                                                                    f32 t513 = -(v306);
                                                                                    f32 t514 = -(v307);
                                                                                    m1096 = vsetq_lane_f32(t512, vdupq_n_f32(0), 0);
                                                                                    m1095 = t513;
                                                                                    m1097 = t514;
                                                                                }
                                                                                m1100 = m1096;
                                                                                m1099 = m1095;
                                                                                m1101 = m1097;
                                                                            }
                                                                            m1105 = m1100;
                                                                            m1104 = m1099;
                                                                            m1106 = m1101;
                                                                        }
                                                                        m1110 = m1105;
                                                                        m1109 = m1104;
                                                                        m1111 = m1106;
                                                                    }
                                                                    u32 v308 = (u32)self->mUnk15C;
                                                                    f32 t515 = vgetq_lane_f32(m1110, 0) * 24.0f;
                                                                    f32 t516 = m1109 * 24.0f;
                                                                    f32 t517 = m1111 * 24.0f;
                                                                    self->mUnk150 = t515;
                                                                    self->mUnk154 = t516;
                                                                    self->mUnk158 = t517;
                                                                    if (!(v308 != 0)) {
                                                                        m1323 = (u8*)self + 0x15C;
                                                                        m1316 = r20;
                                                                        goto tail59;
                                                                    }
                                                                }
                                                                m1133 = r20;
                                                            }
                                                            m1148 = m1133;
                                                        }
                                                        m1163 = m1148;
                                                    }
                                                    m1178 = m1163;
                                                }
                                                m1193 = m1178;
                                            }
                                            m1210 = m1193;
                                        }
                                        m1227 = m1210;
                                    }
                                    m1244 = m1227;
                                }
                                m1261 = m1244;
                            }
                            m1278 = m1261;
                            goto tail62;
                        }
                        m1306 = v267;
                        m1297 = r18;
                        goto tail68;
                    }
                    tail62:;
                    {
                        u32 v309 = (u32)self->mUnk84;
                        m1306 = v309;
                        m1297 = m1278;
                    }
                    tail68:;
                    m1343 = m1306;
                    m1333 = m1297;
                    goto tail69;
                }
                tail59:;
                {
                    At<u8>((void*)m1323, 0x0) = 0x1;
                    u32 v310 = (u32)self->mUnk84;
                    m1343 = v310;
                    m1333 = m1316;
                }
                tail69:;
                m1363 = m1343;
                m1353 = m1333;
            }
            tail58:;
            m1840 = m1363;
            m1830 = m1353;
            goto tail70;
        }
        tail23:;
        {
            f32 v311 = At<f32>(self, 0x160);
            void* m1764;
            u32 m1802;
            u64 m1754;
            u64 m1792;
            if (!(!(v311 > 5.0f))) {
                m1764 = (u8*)self + 0x164;
                m1754 = m1389;
                goto tail71;
            }
            {
                u64 v312 = self->mUnk20;
                u64 v313 = At<u64>((void*)v312, 0xF0);
                u64 v314 = (u64)(s32)At<u32>((void*)v312, 0xE8);
                u64 m1402;
                u64 m1409;
                if ((u32)v314 == 0) {
                    m1402 = v313;
                    goto tail72;
                }
                {
                    u64 t518 = (u64)(v314 << 2);
                    u64 l14 = v313;
                    u64 l15 = t518;
                    for (;;) {
                        u32 v315 = At<u32>((void*)l14, 0x0);
                        if (v315 == 0x97EE0FEAu) {
                            m1402 = l14;
                            goto tail72;
                        } else {
                            u64 t519 = (u64)(l15 - 0x4ull);
                            if (l15 != 0x4ull) {
                                u64 nl14 = (u64)((u64)l14 + 0x4);
                                u64 nl15 = t519;
                                l14 = nl14;
                                l15 = nl15;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m1409 = (u64)(u64)G_71013CE3C0;
                    goto tail73;
                }
                tail72:;
                {
                    u64 t520 = (u64)&((f32*)(v313))[v314];
                    u64 m1405;
                    if (m1402 == t520) {
                        m1405 = (u64)(u64)G_71013CE3C0;  // warm 30
                    } else {
                        u64 v316 = At<u64>((void*)v312, 0xB0);
                        u64 t521 = (u64)(m1402 - v313);
                        u64 t522 = (u64)(v316 + t521);
                        m1405 = t522;
                    }
                    m1409 = m1405;
                }
                tail73:;
                u32 v317 = At<u32>((void*)m1409, 0x0);
                u32 m1726;
                u64 m1680;
                u64 m1717;
                if ((u32)(v317 + 0x1u) == 0) {
                    m1680 = m1389;
                    goto tail74;
                }
                {
                    u64 t523 = (u64)((u64)v317 & 0x1FFFFull);
                    u64 t525 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t523];
                    u64 v318 = At<u64>((void*)t525, 0x0);
                    if (v318 == 0) {
                        m1680 = m1389;
                        goto tail74;
                    }
                    u32 v319 = At<u32>((void*)v318, 0x18);
                    if (v319 != v317) {
                        m1680 = m1389;
                        goto tail74;
                    }
                    u32 v320 = (u32)At<u8>((void*)v318, 0x1C);
                    u32 t526 = (u32)(v320 & 0x6u);
                    if (t526 != 0x2u) {
                        m1680 = m1389;
                        goto tail74;
                    }
                    u64 v321 = At<u64>((void*)v318, 0x0);
                    u64 v322 = At<u64>((void*)v321, 0x10);
                    u64 r21 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v322)(v318, v311, 5.0f, JUNK_S(2), JUNK_S(3), m1385, m1386, m1387, m1388);
                    if ((u32)r21 != 0x97EE0FEAu) {
                        m1680 = r21;
                        goto tail74;
                    }
                    u64 v323 = At<u64>((void*)v318, 0x0);
                    u64 v324 = At<u64>((void*)v323, 0x10);
                    u64 r22 = ((u64 (*)(u64))v324)(v318);
                    if ((u32)r22 != 0x97EE0FEAu) {
                        m1680 = r22;
                        goto tail74;
                    }
                    f32 v325 = At<f32>((void*)v318, 0x698);
                    f32 t527 = __builtin_fabsf(v325);
                    u32 v326 = (u32)self->mUnk84;
                    if (!((t527 < 1.0f) ? v326 == 0x0u : 1)) {
                        u32 v327 = (u32)self->mUnk12C;
                        u32 v328 = (u32)self->mUnk128;
                        u32 v329 = (u32)self->mUnkF0;
                        u32 v330 = (u32)self->mUnkF4;
                        u32 t528 = (u32)(((v327 != 0x0u) ? v328 != 0x0u : 0) ? 1 : 0);
                        u64 m1645;
                        if ((v329 != 0x0u) ? v330 != 0x0u : 0) {
                            m1645 = r22;
                        } else {
                            u64 m1628;
                            if (((t528 >> 0) & 1) != 0) {
                                m1628 = r22;
                            } else {
                                u32 v331 = (u32)self->mUnk80;
                                u64 m1611;
                                if (v331 != 0) {
                                    m1611 = r22;
                                } else {
                                    u32 v332 = (u32)self->mUnk13C;
                                    u64 m1594;
                                    if (v332 == 0) {
                                        m1594 = r22;
                                    } else {
                                        u32 v333 = At<u32>(self, 0x130);
                                        f32 m1422;
                                        v4f m1423;
                                        f32 m1424;
                                        if ((u32)(0x7F800000u & (u32)~v333) == 0) {
                                            goto tail75;  // warm 31
                                        }
                                        {
                                            u32 v334 = At<u32>(self, 0x134);
                                            if ((u32)(0x7F800000u & (u32)~v334) == 0) {
                                                goto tail75;  // warm 32
                                            }
                                            u32 v335 = At<u32>(self, 0x138);
                                            if ((u32)(0x7F800000u & (u32)~v335) == 0) {
                                                goto tail75;  // warm 33
                                            }
                                            f32 t529 = __builtin_bit_cast(f32, v333);
                                            f32 t530 = __builtin_bit_cast(f32, v334);
                                            f32 t531 = t530 * t530;
                                            f32 t532 = __builtin_bit_cast(f32, v335);
                                            f32 t533 = __builtin_elementwise_fma(t529, t529, t531);
                                            f32 v336 = At<f32>(G_71013BE960, 0);
                                            f32 t534 = __builtin_elementwise_fma(t532, t532, t533);
                                            f32 m1415;
                                            v4f m1416;
                                            f32 m1417;
                                            if (!(t534 >= v336)) {
                                                m1415 = 0.0f;
                                                m1416 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                m1417 = 0.0f;
                                            } else {
                                                f64 v337 = At<f64>(self, 0x130);
                                                v4f t535 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v337, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v337, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                f64 t536 = __builtin_bit_cast(f64, (u64)v335);
                                                v4f t537 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t536, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v337, vdupq_n_f64(0), 0))), 1));
                                                v4f t538 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t536, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t536, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                v4f t539 = vcombine_f32(vget_low_f32(vaddq_f32(t538, t535)), vdup_n_f32(0));
                                                v4f t540 = vcombine_f32(vpadd_f32(vget_low_f32(t539), vget_low_f32(t539)), vdup_n_f32(0));
                                                v4f t541 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t540)), vdup_n_f32(0));
                                                v4f t542 = vcombine_f32(vget_low_f32(vmulq_f32(t541, t541)), vdup_n_f32(0));
                                                v4f t543 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t540, t542)), vdup_n_f32(0));
                                                v4f t544 = vcombine_f32(vget_low_f32(vmulq_f32(t541, t543)), vdup_n_f32(0));
                                                v4f t545 = vcombine_f32(vget_low_f32(vmulq_f32(t544, t544)), vdup_n_f32(0));
                                                v4f t546 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t540, t545)), vdup_n_f32(0));
                                                v4f t547 = vcombine_f32(vget_low_f32(vmulq_f32(t544, t546)), vdup_n_f32(0));
                                                v4f t548 = vmulxq_laneq_f32(t537, t547, 0);
                                                f32 t549 = vgetq_lane_f32(t548, 2);
                                                f32 t550 = vgetq_lane_f32(t548, 1);
                                                m1415 = t550;
                                                m1416 = t548;
                                                m1417 = t549;
                                            }
                                            m1422 = m1415;
                                            m1423 = m1416;
                                            m1424 = m1417;
                                            goto tail77;
                                        }
                                        tail75:;
                                        {
                                            m1422 = 0.0f;
                                            m1423 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                            m1424 = 0.0f;
                                        }
                                        tail77:;
                                        f32 v338 = At<f32>(self, 0x74);
                                        f32 v339 = At<f32>(self, 0x78);
                                        u32 t551 = (u32)((v327 != 0x0u) ? 1 : 0);
                                        f32 v340 = At<f32>(self, 0x7C);
                                        u32 t552 = (u32)((v330 != 0x0u) ? 1 : 0);
                                        f32 t553 = ((u32)(t552 & t551) != 0) ? m1422 : v339;
                                        f32 t554 = ((u32)(t552 & t551) != 0) ? vgetq_lane_f32(m1423, 0) : v338;
                                        f32 t555 = ((u32)(t552 & t551) != 0) ? m1424 : v340;
                                        At<u64>(loc0, 0x0) = (u64)__builtin_bit_cast(u32, t554);
                                        At<u64>(loc0, 0x8) = 0x0;
                                        f32 t556 = -1.0f - t553;
                                        f32 t557 = (t556 >= 0.0f) ? -1.0f : t553;
                                        f32 t558 = t557 + -1.0f;
                                        f32 t559 = (t558 >= 0.0f) ? 1.0f : t557;
                                        f32 r23 = Fn_acosf(t559);
                                        u64 xj23_0 = JUNK_X(0);
                                        f32 v341 = At<f32>(G_71013BE4D4, 0);
                                        f32 t560 = r23 * v341;
                                        u64 m1577;
                                        if (!(t560 < 45.0f)) {
                                            m1577 = xj23_0;
                                        } else {
                                            u64 v342 = self->mUnk20;
                                            u64 v343 = At<u64>((void*)v342, 0xF0);
                                            u64 v344 = (u64)(s32)At<u32>((void*)v342, 0xE8);
                                            u64 m1434;
                                            u64 m1441;
                                            if ((u32)v344 == 0) {
                                                m1434 = v343;
                                                goto tail78;
                                            }
                                            {
                                                u64 t561 = (u64)(v344 << 2);
                                                u64 l16 = v343;
                                                u64 l17 = t561;
                                                for (;;) {
                                                    u32 v345 = At<u32>((void*)l16, 0x0);
                                                    if (v345 == 0x21C57D2Bu) {
                                                        m1434 = l16;
                                                        goto tail78;
                                                    } else {
                                                        u64 t562 = (u64)(l17 - 0x4ull);
                                                        if (l17 != 0x4ull) {
                                                            u64 nl16 = (u64)((u64)l16 + 0x4);
                                                            u64 nl17 = t562;
                                                            l16 = nl16;
                                                            l17 = nl17;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                                m1441 = (u64)(u64)G_71013CE3C0;
                                                goto tail79;
                                            }
                                            tail78:;
                                            {
                                                u64 t563 = (u64)&((f32*)(v343))[v344];
                                                u64 m1437;
                                                if (m1434 == t563) {
                                                    m1437 = (u64)(u64)G_71013CE3C0;  // warm 34
                                                } else {
                                                    u64 v346 = At<u64>((void*)v342, 0xB0);
                                                    u64 t564 = (u64)(m1434 - v343);
                                                    u64 t565 = (u64)(v346 + t564);
                                                    m1437 = t565;
                                                }
                                                m1441 = m1437;
                                            }
                                            tail79:;
                                            u32 v347 = At<u32>((void*)m1441, 0x0);
                                            u64 m1562;
                                            if ((u32)(v347 + 0x1u) == 0) {
                                                m1562 = xj23_0;
                                            } else {
                                                u64 t566 = (u64)((u64)v347 & 0x1FFFFull);
                                                u64 t568 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t566];
                                                u64 v348 = At<u64>((void*)t568, 0x0);
                                                u64 m1547;
                                                if (v348 == 0) {
                                                    m1547 = v348;
                                                } else {
                                                    u32 v349 = At<u32>((void*)v348, 0x18);
                                                    u64 m1532;
                                                    if (v349 != v347) {
                                                        m1532 = v348;
                                                    } else {
                                                        u32 v350 = (u32)At<u8>((void*)v348, 0x1C);
                                                        u32 t569 = (u32)(v350 & 0x6u);
                                                        u64 m1517;
                                                        if (t569 != 0x2u) {
                                                            m1517 = v348;
                                                        } else {
                                                            u64 v351 = At<u64>((void*)v348, 0x0);
                                                            u64 v352 = At<u64>((void*)v351, 0x10);
                                                            u64 r24 = ((u64 (*)(u64, f32, f32))v352)(v348, 45.0f, v341);
                                                            if (!((u32)r24 != 0x21C57D2Bu)) {
                                                                u64 v353 = At<u64>(loc0, 0x0);
                                                                u64 v354 = At<u64>(loc0, 0x8);
                                                                u32 t570 = __builtin_bit_cast(u32, __builtin_bit_cast(f32, (u32)v353));
                                                                v4f m1457;
                                                                f32 m1456;
                                                                f32 m1458;
                                                                if ((u32)(0x7F800000u & (u32)~t570) == 0) {
                                                                    m1457 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 35
                                                                    m1456 = 0.0f;  // warm 35
                                                                    m1458 = 0.0f;  // warm 35
                                                                } else {
                                                                    u32 t571 = __builtin_bit_cast(u32, t555);
                                                                    v4f m1452;
                                                                    f32 m1451;
                                                                    f32 m1453;
                                                                    if ((u32)(0x7F800000u & (u32)~t571) == 0) {
                                                                        m1452 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                        m1451 = 0.0f;
                                                                        m1453 = 0.0f;
                                                                    } else {
                                                                        f32 t572 = __builtin_elementwise_fma(__builtin_bit_cast(f32, (u32)v353), __builtin_bit_cast(f32, (u32)v353), 0.0f);
                                                                        f32 v355 = At<f32>(G_71013BE960, 0);
                                                                        f32 t573 = __builtin_elementwise_fma(t555, t555, t572);
                                                                        v4f m1448;
                                                                        f32 m1447;
                                                                        f32 m1449;
                                                                        if (!(t573 >= v355)) {
                                                                            m1448 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                            m1447 = 0.0f;
                                                                            m1449 = 0.0f;
                                                                        } else {
                                                                            f64 t574 = __builtin_bit_cast(f64, (u64)t571);
                                                                            v4f t575 = vsetq_lane_f32(vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v353), vcreate_u64(v354))), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                            v4f t576 = vcombine_f32(vget_low_f32(vmulq_f32(t575, t575)), vdup_n_f32(0));
                                                                            v4f t577 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t574, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t575), 1));
                                                                            v4f t578 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t574, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t574, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                            v4f t579 = vcombine_f32(vget_low_f32(vaddq_f32(t578, t576)), vdup_n_f32(0));
                                                                            v4f t580 = vcombine_f32(vpadd_f32(vget_low_f32(t579), vget_low_f32(t579)), vdup_n_f32(0));
                                                                            v4f t581 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t580)), vdup_n_f32(0));
                                                                            v4f t582 = vcombine_f32(vget_low_f32(vmulq_f32(t581, t581)), vdup_n_f32(0));
                                                                            v4f t583 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t580, t582)), vdup_n_f32(0));
                                                                            v4f t584 = vcombine_f32(vget_low_f32(vmulq_f32(t581, t583)), vdup_n_f32(0));
                                                                            v4f t585 = vcombine_f32(vget_low_f32(vmulq_f32(t584, t584)), vdup_n_f32(0));
                                                                            v4f t586 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t580, t585)), vdup_n_f32(0));
                                                                            v4f t587 = vcombine_f32(vget_low_f32(vmulq_f32(t584, t586)), vdup_n_f32(0));
                                                                            v4f t588 = vmulxq_laneq_f32(t577, t587, 0);
                                                                            f32 t589 = vgetq_lane_f32(t588, 2);
                                                                            f32 t590 = vgetq_lane_f32(t588, 1);
                                                                            m1448 = t588;
                                                                            m1447 = t590;
                                                                            m1449 = t589;
                                                                        }
                                                                        m1452 = m1448;
                                                                        m1451 = m1447;
                                                                        m1453 = m1449;
                                                                    }
                                                                    m1457 = m1452;
                                                                    m1456 = m1451;
                                                                    m1458 = m1453;
                                                                }
                                                                v4f m1494;
                                                                f32 m1493;
                                                                f32 m1495;
                                                                if (!(t560 < 20.0f)) {
                                                                    m1494 = m1457;
                                                                    m1493 = m1456;
                                                                    m1495 = m1458;
                                                                } else {
                                                                    u64 v356 = self->mUnk20;
                                                                    f32 v357 = self->mUnk68;
                                                                    u64 v358 = At<u64>((void*)v356, 0x38);
                                                                    f32 v359 = At<f32>((void*)v358, 0x3C);
                                                                    f32 t591 = v359 - v357;
                                                                    u32 t592 = __builtin_bit_cast(u32, t591);
                                                                    v4f m1473;
                                                                    f32 m1472;
                                                                    f32 m1474;
                                                                    if ((u32)(0x7F800000u & (u32)~t592) == 0) {
                                                                        m1473 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // warm 36
                                                                        m1472 = 0.0f;  // warm 36
                                                                        m1474 = 0.0f;  // warm 36
                                                                    } else {
                                                                        f32 v360 = At<f32>((void*)v358, 0x44);
                                                                        f32 v361 = self->mUnk70;
                                                                        f32 t593 = v360 - v361;
                                                                        u32 t594 = __builtin_bit_cast(u32, t593);
                                                                        v4f m1468;
                                                                        f32 m1467;
                                                                        f32 m1469;
                                                                        if ((u32)(0x7F800000u & (u32)~t594) == 0) {
                                                                            m1468 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                            m1467 = 0.0f;
                                                                            m1469 = 0.0f;
                                                                        } else {
                                                                            f32 t595 = __builtin_elementwise_fma(t591, t591, 0.0f);
                                                                            f32 v362 = At<f32>(G_71013BE960, 0);
                                                                            f32 t596 = __builtin_elementwise_fma(t593, t593, t595);
                                                                            v4f m1464;
                                                                            f32 m1463;
                                                                            f32 m1465;
                                                                            if (!(t596 >= v362)) {
                                                                                m1464 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                m1463 = 0.0f;
                                                                                m1465 = 0.0f;
                                                                            } else {
                                                                                v4f t597 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t591, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                                                                f64 t598 = __builtin_bit_cast(f64, (u64)t594);
                                                                                v4f t599 = vcombine_f32(vget_low_f32(vmulq_f32(t597, t597)), vdup_n_f32(0));
                                                                                v4f t600 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t598, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t597), 1));
                                                                                v4f t601 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t598, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t598, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                v4f t602 = vcombine_f32(vget_low_f32(vaddq_f32(t601, t599)), vdup_n_f32(0));
                                                                                v4f t603 = vcombine_f32(vpadd_f32(vget_low_f32(t602), vget_low_f32(t602)), vdup_n_f32(0));
                                                                                v4f t604 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t603)), vdup_n_f32(0));
                                                                                v4f t605 = vcombine_f32(vget_low_f32(vmulq_f32(t604, t604)), vdup_n_f32(0));
                                                                                v4f t606 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t603, t605)), vdup_n_f32(0));
                                                                                v4f t607 = vcombine_f32(vget_low_f32(vmulq_f32(t604, t606)), vdup_n_f32(0));
                                                                                v4f t608 = vcombine_f32(vget_low_f32(vmulq_f32(t607, t607)), vdup_n_f32(0));
                                                                                v4f t609 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t603, t608)), vdup_n_f32(0));
                                                                                v4f t610 = vcombine_f32(vget_low_f32(vmulq_f32(t607, t609)), vdup_n_f32(0));
                                                                                v4f t611 = vmulxq_laneq_f32(t600, t610, 0);
                                                                                f32 t612 = vgetq_lane_f32(t611, 2);
                                                                                f32 t613 = vgetq_lane_f32(t611, 1);
                                                                                m1464 = t611;
                                                                                m1463 = t613;
                                                                                m1465 = t612;
                                                                            }
                                                                            m1468 = m1464;
                                                                            m1467 = m1463;
                                                                            m1469 = m1465;
                                                                        }
                                                                        m1473 = m1468;
                                                                        m1472 = m1467;
                                                                        m1474 = m1469;
                                                                    }
                                                                    f32 t614 = __builtin_fabsf(vgetq_lane_f32(m1473, 0));
                                                                    f32 v363 = At<f32>(G_71013BEE0C, 0);
                                                                    v4f m1489;
                                                                    f32 m1488;
                                                                    f32 m1490;
                                                                    if (!(t614 < v363)) {
                                                                        m1489 = m1473;
                                                                        m1488 = m1472;
                                                                        m1490 = m1474;
                                                                    } else {
                                                                        f32 t615 = __builtin_fabsf(m1472);
                                                                        v4f m1484;
                                                                        f32 m1483;
                                                                        f32 m1485;
                                                                        if (!(t615 < v363)) {
                                                                            m1484 = m1473;
                                                                            m1483 = m1472;
                                                                            m1485 = m1474;
                                                                        } else {
                                                                            f32 t616 = __builtin_fabsf(m1474);
                                                                            v4f m1480;
                                                                            f32 m1479;
                                                                            f32 m1481;
                                                                            if (!(t616 < v363)) {
                                                                                m1480 = m1473;
                                                                                m1479 = m1472;
                                                                                m1481 = m1474;
                                                                            } else {
                                                                                f32 v364 = At<f32>((void*)v358, 0x8);
                                                                                f32 t617 = -(v364);
                                                                                f32 v365 = At<f32>((void*)v358, 0x18);
                                                                                f32 v366 = At<f32>((void*)v358, 0x28);
                                                                                f32 t618 = -(v365);
                                                                                f32 t619 = -(v366);
                                                                                m1480 = vsetq_lane_f32(t617, vdupq_n_f32(0), 0);
                                                                                m1479 = t618;
                                                                                m1481 = t619;
                                                                            }
                                                                            m1484 = m1480;
                                                                            m1483 = m1479;
                                                                            m1485 = m1481;
                                                                        }
                                                                        m1489 = m1484;
                                                                        m1488 = m1483;
                                                                        m1490 = m1485;
                                                                    }
                                                                    m1494 = m1489;
                                                                    m1493 = m1488;
                                                                    m1495 = m1490;
                                                                }
                                                                u32 v367 = (u32)self->mUnk15C;
                                                                f32 t620 = vgetq_lane_f32(m1494, 0) * 24.0f;
                                                                f32 t621 = m1493 * 24.0f;
                                                                f32 t622 = m1495 * 24.0f;
                                                                self->mUnk150 = t620;
                                                                self->mUnk154 = t621;
                                                                self->mUnk158 = t622;
                                                                if (!(v367 != 0)) {
                                                                    m1764 = (u8*)self + 0x15C;
                                                                    m1754 = r24;
                                                                    goto tail71;
                                                                }
                                                            }
                                                            m1517 = r24;
                                                        }
                                                        m1532 = m1517;
                                                    }
                                                    m1547 = m1532;
                                                }
                                                m1562 = m1547;
                                            }
                                            m1577 = m1562;
                                        }
                                        m1594 = m1577;
                                    }
                                    m1611 = m1594;
                                }
                                m1628 = m1611;
                            }
                            m1645 = m1628;
                        }
                        m1680 = m1645;
                        goto tail74;
                    }
                    m1726 = v326;
                    m1717 = r22;
                    goto tail80;
                }
                tail74:;
                {
                    u32 v368 = (u32)self->mUnk84;
                    m1726 = v368;
                    m1717 = m1680;
                }
                tail80:;
                m1802 = m1726;
                m1792 = m1717;
                goto tail81;
            }
            tail71:;
            {
                At<u8>((void*)m1764, 0x0) = 0x1;
                u32 v369 = (u32)self->mUnk84;
                m1802 = v369;
                m1792 = m1754;
            }
            tail81:;
            m1840 = m1802;
            m1830 = m1792;
        }
        tail70:;
        u64 m1873;
        if (m1840 == 0) {
            self->mUnkBC = 0x0;
            m1873 = m1830;
        } else {
            u32 v370 = (u32)self->mUnkBC;
            u64 m1846;
            if (v370 == 0) {
                u64 r25 = Fn_memcpy((u8*)self + 0x88, (u8*)self + 0x50, 0x34);  // warm 37
                self->mUnkBC = 0x1;  // warm 37
                m1846 = r25;  // warm 37
            } else {
                u64 r26 = Fn_memcpy((u8*)self + 0x88, (u8*)self + 0x50, 0x31);
                m1846 = r26;
            }
            m1873 = m1846;
        }
        m1919 = (u8*)self + 0x84;
        m1910 = m1873;
    }
    At<u8>((void*)m1919, 0x0) = 0x0;
    return m1910;
}
