// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_7100268CC8(u64, u32, u32, void*, u64, void*, void*, void*, u64, u64, u64, u64, u64, u64) __asm__("Fn_7100268CC8");
Result Fn_71003789D0(u64, void*, u32, f32) __asm__("Fn_71003789D0");
u64 Fn_71003871E0(u64, void*) __asm__("Fn_71003871E0");
u64 Fn_ParamEntityPart9EABA0(u64, u64) __asm__("_Z21ParamEntityPart9EABA0P11EntityWorldPK8ParamSet");
Floats4f Fn_b5_Object301C94(void*, u64, f32, f32, f32, f32) __asm__("_ZN2b512Object301C94D1Ev");

struct Obj44744C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x928];
    u8 mUnk960;  // 0x960
    u8 mPad961[0x7];
    u32 mUnk968;  // 0x968
    u8 mPad96C[0x2C];
    u32 mUnk998;  // 0x998
    u8 mPad99C[0x6C];
    u32 mUnkA08;  // 0xA08
};

void Fn_710044744C(Obj44744C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710044744C");

// 0x710044744C
void Fn_710044744C(Obj44744C* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xC40];
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)self->mUnk960;
    f32 m8;
    f32 m9;
    f32 m10;
    f32 m11;
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    if (v1 == 0) {
        m8 = f0;
        m9 = f1;
        m10 = f2;
        m11 = f3;
        m12 = f4;
        m13 = f5;
        m14 = f6;
        m15 = f7;
    } else {
        new ((frame + 0x68)) Result(Fn_71003789D0(v0, (u8*)self + 0x948, 0x0, 1.0f));
        u32 v2 = At<u32>(frame, 0x68);
        self->mUnk968 = v2;
        if (!((u32)(v2 + 0x1u) == 0)) {
            u64 t0 = (u64)((u64)v2 & 0x7Full);
            u64 t1 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
            u32 v3 = At<u32>((void*)t1, 0x8);
            if (!(v3 != v2)) {
                u64 v4 = self->mUnk30;
                u64 t2 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t0 * (u64)(u64)(u32)0x3B8u);
                u32 v5 = (u32)At<u8>((void*)v4, 0x15F);
                u32 v6 = (u32)At<u16>((void*)t2, 0x60);
                u32 t3 = (u32)(v6 & 0xFFFFFFDFu);
                u32 t4 = (u32)((v5 != 0x0u) ? 1 : 0);
                u32 t5 = (u32)(t3 | (t4 << 5));
                At<u16>((void*)t2, 0x60) = (u16)t5;
            }
        }
        m8 = JUNK_S(0);
        m9 = JUNK_S(1);
        m10 = JUNK_S(2);
        m11 = JUNK_S(3);
        m12 = JUNK_S(4);
        m13 = JUNK_S(5);
        m14 = JUNK_S(6);
        m15 = JUNK_S(7);
        JUNK_X(0);
    }
    u64 v7 = self->mUnk30;
    u64 v8 = At<u64>((void*)v7, 0x8);
    if (!(v8 == 0)) {
        goto tail0;
    }
    {
        u64 v9 = At<u64>((void*)v7, 0x10);
        u64 v10 = At<u64>((void*)v7, 0x18);
        u64 t6 = (u64)(v9 | v10);
        if (t6 != 0) {
            goto tail0;
        }
        u64 v11 = At<u64>((void*)v7, 0x20);
        if (v11 != 0) {
            goto tail0;
        }
        goto tail2;
    }
    tail0:;
    {
        u32 v12 = (u32)At<u8>((void*)v7, 0x80);
        if (!(v12 != 0)) {
            goto tail3;
        }
        {
            u64 v13 = self->mUnk20;
            u64 r1 = Fn_ParamEntityPart9EABA0(a1, v13);
            if (r1 == 0) {
                goto tail3;
            }
            u64 v14 = self->mUnk20;
            u64 v15 = At<u64>((void*)v14, 0x90);
            u64 r2 = Fn_71003871E0(r1, (u8*)v15 + 0x10);
            At<u64>(frame, 0xC28) = r2;
            At<u8>(frame, 0xC30) = 0x1;
            goto tail4;
        }
        tail3:;
        {
            At<u8>(frame, 0xC30) = 0x0;
        }
        tail4:;
        u64 v16 = At<u64>((void*)v0, 0x90);
        u32 v17 = self->mUnk18;
        u32 v18 = At<u32>((void*)v16, 0xC);
        u64 v19 = self->mUnk30;
        u64 v20 = At<u64>((void*)v0, 0x38);
        u64 v21 = self->mUnk20;
        u32 v22 = self->mUnkA08;
        u64 v23 = At<u64>((void*)v21, 0xF0);
        u64 v24 = (u64)(s32)At<u32>((void*)v21, 0xE8);
        u64 m73;
        u64 m79;
        u64 m84;
        if ((u32)v24 == 0) {
            m73 = v23;
            goto tail5;
        }
        {
            u64 t7 = (u64)(v24 << 2);
            u64 l0 = v23;
            u64 l1 = t7;
            for (;;) {
                u32 v25 = At<u32>((void*)l0, 0x0);
                if (v25 == 0x3175DF36u) {
                    m73 = l0;
                    goto tail5;
                } else {
                    u64 t8 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m79 = (u64)(u64)G_71013CE3C0;
            m84 = v23;
            goto tail6;
        }
        tail5:;
        {
            u64 t9 = (u64)&((f32*)(v23))[v24];
            u64 m76;
            u64 m78;
            if (m73 == t9) {
                m76 = (u64)(u64)G_71013CE3C0;
                m78 = v23;
            } else {
                u64 v26 = At<u64>((void*)v21, 0xB0);
                u64 t10 = (u64)(m73 - v23);
                u64 t11 = (u64)(v26 + t10);
                m76 = t11;
                m78 = t10;
            }
            m79 = m76;
            m84 = m78;
        }
        tail6:;
        u32 v27 = At<u32>((void*)m79, 0x0);
        u32 m123;
        u64 m104;
        u64 m124;
        if (!((u32)(v27 + 0x1u) != 0)) {
            m104 = m84;
            goto tail7;
        }
        {
            u64 t12 = (u64)((u64)v27 & 0x1FFFFull);
            u64 t13 = (u64)((u64)a1 + (t12 << 4));
            u64 t14 = (u64)((u8*)t13) + 0x570160ull;
            u64 v28 = At<u64>((void*)t14, 0x0);
            if (v28 == 0) {
                m104 = t13;
                goto tail7;
            }
            u32 v29 = At<u32>((void*)v28, 0x18);
            if (v29 != v27) {
                m104 = (u64)v29;
                goto tail7;
            }
            u32 v30 = (u32)At<u8>((void*)v28, 0x1C);
            u32 t15 = (u32)(v30 & 0x6u);
            if (t15 != 0x2u) {
                m104 = (u64)v29;
                goto tail7;
            }
            u64 v31 = At<u64>((void*)v28, 0x0);
            u64 v32 = At<u64>((void*)v31, 0x10);
            u64 r3 = ((u64 (*)(u64))v32)(v28);
            if ((u32)r3 != 0x3175DF36u) {
                m104 = 0x0;
                goto tail7;
            }
            u64 v33 = At<u64>((void*)v28, 0x0);
            u64 v34 = At<u64>((void*)v33, 0x10);
            u64 r4 = ((u64 (*)(u64))v34)(v28);
            if ((u32)r4 != 0x3175DF36u) {
                m104 = 0x0;
                goto tail7;
            }
            u32 v35 = At<u32>((void*)v28, 0x10C);
            u32 t16 = (u32)((v35 == 0x3u) ? 1 : 0);
            m123 = 0x1;
            m124 = (u64)t16;
            goto tail8;
        }
        tail7:;
        {
            m123 = 0x0;
            m124 = m104;
        }
        tail8:;
        u32 t17 = (u32)(m123 & (u32)m124);
        At<u8>(frame, 0xC20) = 0x0;
        At<u8>(frame, 0x60) = 0x0;
        At<u8>(frame, 0x8) = (u8)t17;
        At<u64>(frame, 0x0) = (u64)v22;
        At<void*>(frame, 0x10) = (frame + 0x68);
        At<void*>(frame, 0x18) = (frame + 0x30);
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0xFFFFFFFF;
        u64 r5 = Fn_7100268CC8(a1, (u64)v17, (u64)v18, (u8*)v16 + 0x10, v20, G_71013CB16C, (u8*)v19 + 0x8, (frame + 0xC28), (u64)At<u64>(frame, 0x0), (u64)At<u8>(frame, 0x8), (u64)At<void*>(frame, 0x10), (u64)At<void*>(frame, 0x18), (u64)At<u64>(frame, 0x20), (u64)At<u64>(frame, 0x28));
        u32 v36 = (u32)At<u8>(frame, 0x60);
        self->mUnk998 = (u32)r5;
        f32 m149;
        f32 m150;
        f32 m151;
        f32 m152;
        if (v36 != 0) {
            u64 v37 = At<u64>(frame, 0x48);
            u64 v38 = At<u64>(frame, 0x38);
            f32 m141;
            f32 m142;
            f32 m143;
            f32 m144;
            f32 m133;
            f32 m134;
            f32 m135;
            f32 m136;
            if ((v38 == v37) || (v37 == 0)) {
                m141 = JUNK_S(0);
                m142 = JUNK_S(1);
                m143 = JUNK_S(2);
                m144 = JUNK_S(3);
            } else {
                u64 v39 = At<u64>(G_710182C348, 0x10);
                u64 v40 = At<u64>(G_710182C348, 0);
                u64 t18 = (u64)(v37 - v40);
                u64 t19 = (u64)(t18 >> 17);
                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                u64 t21 = (u64)((u8*)v39) + t20;
                u64 v41 = At<u64>((void*)t21, 0x0);
                u64 v42 = At<u64>(G_710182C348, 0x20);
                u64 t22 = (u64)((v41 == 0x0ull) ? v42 : v41);
                f32 m125;
                f32 m126;
                f32 m127;
                f32 m128;
                if (t22 == 0) {
                    m125 = JUNK_S(0);
                    m126 = JUNK_S(1);
                    m127 = JUNK_S(2);
                    m128 = JUNK_S(3);
                } else {
                    u64 v43 = At<u64>((void*)t22, 0x0);
                    u64 v44 = At<u64>((void*)v43, 0x30);
                    Floats4f r6 = ((Floats4f (*)(u64, u64))v44)(t22, v37);
                    u64 xj6_0 = JUNK_X(0);
                    m125 = r6.f0;
                    m126 = r6.f1;
                    m127 = r6.f2;
                    m128 = r6.f3;
                }
                m133 = m125;
                m134 = m126;
                m135 = m127;
                m136 = m128;
                m141 = m133;
                m142 = m134;
                m143 = m135;
                m144 = m136;
            }
            m149 = m141;
            m150 = m142;
            m151 = m143;
            m152 = m144;
        } else {
            m149 = JUNK_S(0);
            m150 = JUNK_S(1);
            m151 = JUNK_S(2);
            m152 = JUNK_S(3);
        }
        u32 v45 = (u32)At<u8>(frame, 0xC20);
        if (v45 != 0) {
            u64 v46 = At<u64>(frame, 0xBA0);
            f32 m165;
            f32 m166;
            f32 m167;
            f32 m168;
            if (v46 != 0) {
                u64 v47 = At<u64>(G_710182C348, 0x10);
                u64 v48 = At<u64>(G_710182C348, 0);
                u64 t23 = (u64)(v46 - v48);
                u64 t24 = (u64)(t23 >> 17);
                u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
                u64 t26 = (u64)((u8*)v47) + t25;
                u64 v49 = At<u64>((void*)t26, 0x0);
                u64 v50 = At<u64>(G_710182C348, 0x20);
                u64 t27 = (u64)((v49 == 0x0ull) ? v50 : v49);
                f32 m157;
                f32 m158;
                f32 m159;
                f32 m160;
                if (t27 == 0) {
                    m157 = m149;
                    m158 = m150;
                    m159 = m151;
                    m160 = m152;
                } else {
                    u64 v51 = At<u64>((void*)t27, 0x0);
                    u64 v52 = At<u64>((void*)v51, 0x30);
                    Floats4f r7 = ((Floats4f (*)(u64, u64))v52)(t27, v46);
                    m157 = r7.f0;
                    m158 = r7.f1;
                    m159 = r7.f2;
                    m160 = r7.f3;
                }
                m165 = m157;
                m166 = m158;
                m167 = m159;
                m168 = m160;
            } else {
                m165 = m149;
                m166 = m150;
                m167 = m151;
                m168 = m152;
            }
            u64 v53 = At<u64>(frame, 0xA78);
            u64 m186;
            f32 m181;
            f32 m182;
            f32 m183;
            f32 m184;
            if (v53 != 0) {
                u64 v54 = At<u64>(G_710182C348, 0x10);
                u64 v55 = At<u64>(G_710182C348, 0);
                u64 t28 = (u64)(v53 - v55);
                u64 t29 = (u64)(t28 >> 17);
                u64 t30 = (u64)(t29 & 0x7FFFFFFFFFF8ull);
                u64 t31 = (u64)((u8*)v54) + t30;
                u64 v56 = At<u64>((void*)t31, 0x0);
                u64 v57 = At<u64>(G_710182C348, 0x20);
                u64 t32 = (u64)((v56 == 0x0ull) ? v57 : v56);
                u64 m178;
                f32 m173;
                f32 m174;
                f32 m175;
                f32 m176;
                if (t32 == 0) {
                    m178 = v53;
                    m173 = m165;
                    m174 = m166;
                    m175 = m167;
                    m176 = m168;
                } else {
                    u64 v58 = At<u64>((void*)t32, 0x0);
                    u64 v59 = At<u64>((void*)v58, 0x30);
                    Floats4f r8 = ((Floats4f (*)(u64, u64))v59)(t32, v53);
                    u64 xj8_1 = JUNK_X(1);
                    m178 = xj8_1;
                    m173 = r8.f0;
                    m174 = r8.f1;
                    m175 = r8.f2;
                    m176 = r8.f3;
                }
                m186 = m178;
                m181 = m173;
                m182 = m174;
                m183 = m175;
                m184 = m176;
            } else {
                m186 = v53;
                m181 = m165;
                m182 = m166;
                m183 = m167;
                m184 = m168;
            }
            u32 v60 = (u32)At<u8>(frame, 0x9B8);
            u64 m194;
            f32 m189;
            f32 m190;
            f32 m191;
            f32 m192;
            if (v60 != 0) {
                Floats4f r9 = Fn_b5_Object301C94((frame + 0x510), m186, m181, m182, m183, m184);
                u64 xj9_1 = JUNK_X(1);
                m194 = xj9_1;
                m189 = r9.f0;
                m190 = r9.f1;
                m191 = r9.f2;
                m192 = r9.f3;
            } else {
                m194 = m186;
                m189 = m181;
                m190 = m182;
                m191 = m183;
                m192 = m184;
            }
            ((u64 (*)(void*, u64))Fn_b5_Object301C94)((frame + 0x68), m194);
        }
    }
    tail2:;
}
