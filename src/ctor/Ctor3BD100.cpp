// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE780[] __asm__("g_71013BE780") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_71000C3ED4(void*, u64, void*, void*, f32) __asm__("Fn_71000C3ED4");
Floats3f Fn_71003BD78C(u64, u64) __asm__("Fn_71003BD78C");
Result Fn_71003BD9B0(void*, u64, void*, void*, void*, u64, u64, f32) __asm__("Fn_71003BD9B0");
void Fn_memcpy(void*, u64, u64, u64, u64, u64, u64) __asm__("memcpy");

struct Obj3BD100 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x78];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x8];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x8];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x8];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x150];
    f32 mUnk238;  // 0x238
    f32 mUnk23C;  // 0x23C
    u8 mUnk240;  // 0x240
    u8 mPad241[0x7];
    u8 mUnk248;  // 0x248
    u8 mPad249[0x7];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x7D3];
    u8 mUnkA24;  // 0xA24
    u8 mPadA25[0x17];
    f32 mUnkA3C;  // 0xA3C
    f32 mUnkA40;  // 0xA40
    u8 mPadA44[0xC];
    f32 mUnkA50;  // 0xA50
    f32 mUnkA54;  // 0xA54
};

void Init3BD100(Obj3BD100* self, f32 f0, u64 a1);

// 0x71003BD100
void Init3BD100(Obj3BD100* self, f32 f0, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xD77368BBu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    f32 m58;
    f32 m57;
    f32 m56;
    if ((u32)(v6 + 0x1u) == 0) {
        m58 = 0.0f;  // cold
        m57 = 0.0f;  // cold
        m56 = 0.0f;  // cold
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        f32 m49;
        f32 m48;
        f32 m47;
        if (v7 == 0) {
            m49 = 0.0f;  // cold
            m48 = 0.0f;  // cold
            m47 = 0.0f;  // cold
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            f32 m40;
            f32 m39;
            f32 m38;
            if (v8 != v6) {
                m40 = 0.0f;  // cold
                m39 = 0.0f;  // cold
                m38 = 0.0f;  // cold
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                f32 m31;
                f32 m30;
                f32 m29;
                if (t11 != 0x2u) {
                    m31 = 0.0f;  // cold
                    m30 = 0.0f;  // cold
                    m29 = 0.0f;  // cold
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r0 = ((u64 (*)(u64))v11)(v7);
                    f32 m22;
                    f32 m21;
                    f32 m20;
                    if ((u32)r0 != 0xD77368BBu) {
                        m22 = 0.0f;  // cold
                        m21 = 0.0f;  // cold
                        m20 = 0.0f;  // cold
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u64 r1 = ((u64 (*)(u64))v13)(v7);
                        f32 m17;
                        f32 m16;
                        f32 m15;
                        if ((u32)r1 != 0xD77368BBu) {
                            m17 = 0.0f;
                            m16 = 0.0f;
                            m15 = 0.0f;
                        } else {
                            f32 v14 = At<f32>((void*)v7, 0x370);
                            f32 v15 = At<f32>((void*)v7, 0x374);
                            At<f32>(frame, 0x0) = v14;
                            At<f32>(frame, 0x4) = v15;
                            f32 v16 = At<f32>((void*)v7, 0x378);
                            At<f32>(frame, 0x8) = v16;
                            m17 = v14;
                            m16 = v15;
                            m15 = v16;
                        }
                        m22 = m17;
                        m21 = m16;
                        m20 = m15;
                    }
                    m31 = m22;
                    m30 = m21;
                    m29 = m20;
                }
                m40 = m31;
                m39 = m30;
                m38 = m29;
            }
            m49 = m40;
            m48 = m39;
            m47 = m38;
        }
        m58 = m49;
        m57 = m48;
        m56 = m47;
    }
    f32 t12 = __builtin_fabsf(m58);
    f32 v17 = At<f32>(G_71013BEC88, 0);
    f32 m77;
    f32 m80;
    f32 m79;
    f32 m78;
    if (t12 < v17) {
        f32 t13 = __builtin_fabsf(m57);
        f32 m70;
        f32 m73;
        f32 m72;
        f32 m71;
        if (!(t13 < v17)) {
            m70 = t13;
            m73 = m58;
            m72 = m57;
            m71 = m56;
        } else {
            f32 t14 = __builtin_fabsf(m56);
            f32 m63;
            f32 m66;
            f32 m65;
            f32 m64;
            if (!(t14 < v17)) {
                m63 = t14;
                m66 = m58;
                m65 = m57;
                m64 = m56;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>((void*)v18, 0x38);
                f32 v20 = At<f32>((void*)v19, 0x8);
                f32 v21 = At<f32>((void*)v19, 0x18);
                f32 v22 = At<f32>((void*)v19, 0x28);
                f32 t15 = v20 * v17;
                f32 t16 = v21 * v17;
                f32 t17 = v22 * v17;
                At<f32>(frame, 0x0) = t15;
                At<f32>(frame, 0x4) = t16;
                At<f32>(frame, 0x8) = t17;
                m63 = v20;
                m66 = t15;
                m65 = t16;
                m64 = t17;
            }
            m70 = m63;
            m73 = m66;
            m72 = m65;
            m71 = m64;
        }
        m77 = m70;
        m80 = m73;
        m79 = m72;
        m78 = m71;
    } else {
        m77 = t12;
        m80 = m58;
        m79 = m57;
        m78 = m56;
    }
    u64 v23 = self->mUnk20;
    u64 v24 = At<u64>((void*)v23, 0x38);
    u64 v25 = At<u64>((void*)v23, 0xF0);
    u64 v26 = (u64)(s32)At<u32>((void*)v23, 0xE8);
    u64 m96;
    if ((u32)v26 == 0) {
        u64 t18 = (u64)(v25 + (v26 << 2));
        u64 m85;
        if (v25 == t18) {
            m85 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v27 = At<u64>((void*)v23, 0xB0);
            u64 t19 = (u64)(v25 - v25);
            u64 t20 = (u64)(v27 + t19);
            m85 = t20;
        }
        m96 = m85;
    } else {
        u64 t21 = (u64)(v26 << 2);
        u64 m89;
        u64 l2 = v25;
        u64 l3 = t21;
        for (;;) {
            u32 v28 = At<u32>((void*)l2, 0x0);
            if (v28 == 0xA6893ABu) {
                u64 t22 = (u64)&((f32*)(v25))[v26];
                if ((u8*)l2 == (u8*)t22) {
                    m89 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v29 = At<u64>((void*)v23, 0xB0);
                    u64 t23 = (u64)(l2 - v25);
                    u64 t24 = (u64)(v29 + t23);
                    m89 = t24;
                    break;
                }
            } else {
                u64 t25 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t25;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m89 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m96 = m89;
    }
    f32 v30 = At<f32>((void*)v24, 0x3C);
    f32 v31 = At<f32>((void*)v24, 0x40);
    f32 v32 = At<f32>((void*)v24, 0x44);
    u32 v33 = At<u32>((void*)m96, 0x0);
    f32 m150;
    f32 m146;
    f32 m147;
    if ((u32)(v33 + 0x1u) == 0) {
        m150 = v30;
        m146 = v31;
        m147 = v32;
    } else {
        u64 t26 = (u64)((u64)v33 & 0x1FFFFull);
        u64 t27 = (u64)((Stride<16>*)(u64)a1 + t26);
        u64 t28 = (u64)((u8*)t27) + 0x570160ull;
        u64 v34 = At<u64>((void*)t28, 0x0);
        f32 m141;
        f32 m137;
        f32 m138;
        if (v34 == 0) {
            m141 = v30;
            m137 = v31;
            m138 = v32;
        } else {
            u32 v35 = At<u32>((void*)v34, 0x18);
            f32 m132;
            f32 m128;
            f32 m129;
            if (v35 != v33) {
                m132 = v30;
                m128 = v31;
                m129 = v32;
            } else {
                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                u32 t29 = (u32)(v36 & 0x6u);
                f32 m123;
                f32 m119;
                f32 m120;
                if (t29 != 0x2u) {
                    m123 = v30;
                    m119 = v31;
                    m120 = v32;
                } else {
                    u64 v37 = At<u64>((void*)v34, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x10);
                    u64 r2 = ((u64 (*)(u64, f32, f32))v38)(v34, v17, m77);
                    f32 m114;
                    f32 m110;
                    f32 m111;
                    if ((u32)r2 != 0xA6893ABu) {
                        m114 = v30;
                        m110 = v31;
                        m111 = v32;
                    } else {
                        u64 v39 = At<u64>((void*)v34, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x10);
                        u64 r3 = ((u64 (*)(u64))v40)(v34);
                        f32 m105;
                        f32 m101;
                        f32 m102;
                        if ((u32)r3 != 0xA6893ABu) {
                            m105 = v30;
                            m101 = v31;
                            m102 = v32;
                        } else {
                            Floats3f r4 = Fn_71003BD78C(v34, a1);
                            m105 = r4.f0;
                            m101 = r4.f1;
                            m102 = r4.f2;
                        }
                        m114 = m105;
                        m110 = m101;
                        m111 = m102;
                    }
                    m123 = m114;
                    m119 = m110;
                    m120 = m111;
                }
                m132 = m123;
                m128 = m119;
                m129 = m120;
            }
            m141 = m132;
            m137 = m128;
            m138 = m129;
        }
        m150 = m141;
        m146 = m137;
        m147 = m138;
    }
    u64 v41 = self->mUnk30;
    u32 v42 = (u32)self->mUnk248;
    f32 v43 = At<f32>((void*)v41, 0x1F4);
    f32 m164;
    if (v42 == 0) {
        m164 = v43;
    } else {
        f32 v44 = self->mUnkA3C;
        f32 t30 = __builtin_fabsf(v44);
        f32 v45 = At<f32>(G_71013BEEAC, 0);
        f32 v46 = self->mUnk23C;
        f32 m160;
        if (t30 < v45) {
            f32 t31 = __builtin_fabsf(0.0f);  // cold
            f32 m153;  // cold
            if (t31 < v45) {  // cold
                m153 = v43;  // cold
            } else {
                f32 t32 = v46 - v43;  // cold
                f32 t33 = __builtin_elementwise_fma(t32, 0.0f, v43);  // cold
                m153 = t33;  // cold
            }
            m160 = m153;  // cold
        } else {
            f32 v47 = self->mUnkA40;
            f32 t34 = v47 / v44;
            f32 m157;
            if (t34 >= 1.0f) {
                m157 = v46;
            } else {
                f32 t35 = __builtin_fabsf(t34);
                f32 m155;
                if (t35 < v45) {
                    m155 = v43;
                } else {
                    f32 t36 = v46 - v43;
                    f32 t37 = __builtin_elementwise_fma(t36, t34, v43);
                    m155 = t37;
                }
                m157 = m155;
            }
            m160 = m157;
        }
        m164 = m160;
    }
    f32 v48 = At<f32>(G_71013BE780, 0);
    f32 t38 = m164 * v48;
    f32 t39 = t38 * m80;
    f32 t40 = t38 * m79;
    f32 t41 = t38 * m78;
    f32 t42 = __builtin_fabsf(t39);
    f32 t43 = __builtin_fabsf(t40);
    f32 t44 = __builtin_fabsf(t41);
    v4f m168;
    f32 m169;
    if (((t42 < t38) ? t43 < t38 : 0) ? t44 < t38 : 0) {
        u64 v49 = self->mUnk20;  // cold
        u64 v50 = At<u64>((void*)v49, 0x38);  // cold
        f32 v51 = At<f32>((void*)v50, 0x8);  // cold
        f32 v52 = At<f32>((void*)v50, 0x18);  // cold
        f32 v53 = At<f32>((void*)v50, 0x28);  // cold
        f32 t45 = t38 * v51;  // cold
        f32 t46 = t38 * v52;  // cold
        f32 t47 = t38 * v53;  // cold
        v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t45, vdupq_n_f32(0), 0), 1);  // cold
        m168 = t48;  // cold
        m169 = t47;  // cold
    } else {
        v4f t49 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t40, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t39, vdupq_n_f32(0), 0), 1);
        m168 = t49;
        m169 = t41;
    }
    f32 v54 = At<f32>((void*)v41, 0x1F0);
    f32 m180;
    if (v42 == 0) {
        m180 = v54;
    } else {
        f32 v55 = self->mUnkA3C;
        f32 t50 = __builtin_fabsf(v55);
        f32 v56 = At<f32>(G_71013BEEAC, 0);
        f32 v57 = self->mUnk238;
        f32 m176;
        if (t50 < v56) {
            f32 t51 = v57 - v54;  // cold
            f32 t52 = __builtin_fabsf(0.0f);  // cold
            f32 t53 = __builtin_elementwise_fma(t51, 0.0f, v54);  // cold
            f32 t54 = (t52 < v56) ? v54 : t53;  // cold
            m176 = t54;  // cold
        } else {
            f32 v58 = self->mUnkA40;
            f32 t55 = v58 / v55;
            f32 m173;
            if (t55 >= 1.0f) {
                m173 = v57;  // cold
            } else {
                f32 t56 = v57 - v54;
                f32 t57 = __builtin_fabsf(t55);
                f32 t58 = __builtin_elementwise_fma(t56, t55, v54);
                f32 t59 = (t57 < v56) ? v54 : t58;
                m173 = t59;
            }
            m176 = m173;
        }
        m180 = m176;
    }
    f32 t60 = vgetq_lane_f32(m168, 1);
    u32 t61 = __builtin_bit_cast(u32, vgetq_lane_f32(m168, 0));
    v4f m202;
    f32 m201;
    f32 m203;
    if ((u32)(0x7F800000u & (u32)~t61) == 0) {
        At<f32>(frame, 0x54) = m150;  // cold
        At<f32>(frame, 0x58) = m146;  // cold
        At<f32>(frame, 0x5C) = m147;  // cold
        m202 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m201 = 0.0f;  // cold
        m203 = 0.0f;  // cold
    } else {
        u32 t62 = __builtin_bit_cast(u32, t60);
        v4f m197;
        f32 m196;
        f32 m198;
        if ((u32)(0x7F800000u & (u32)~t62) == 0) {
            At<f32>(frame, 0x54) = m150;  // cold
            At<f32>(frame, 0x58) = m146;  // cold
            At<f32>(frame, 0x5C) = m147;  // cold
            m197 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m196 = 0.0f;  // cold
            m198 = 0.0f;  // cold
        } else {
            u32 t63 = __builtin_bit_cast(u32, m169);
            v4f m193;
            f32 m192;
            f32 m194;
            if ((u32)(0x7F800000u & (u32)~t63) == 0) {
                At<f32>(frame, 0x54) = m150;  // cold
                At<f32>(frame, 0x58) = m146;  // cold
                At<f32>(frame, 0x5C) = m147;  // cold
                m193 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m192 = 0.0f;  // cold
                m194 = 0.0f;  // cold
            } else {
                f32 t64 = t60 * t60;
                f32 t65 = __builtin_elementwise_fma(vgetq_lane_f32(m168, 0), vgetq_lane_f32(m168, 0), t64);
                f32 v59 = At<f32>(G_71013BE960, 0);
                f32 t66 = __builtin_elementwise_fma(m169, m169, t65);
                f32 m185;
                f32 m187;
                f32 m186;
                if (!(t66 >= v59)) {
                    m185 = 0.0f;
                    m187 = 0.0f;
                    m186 = 0.0f;
                } else {
                    f64 t67 = __builtin_bit_cast(f64, (u64)t63);
                    v4f t68 = vcombine_f32(vmul_f32(vget_low_f32(m168), vget_low_f32(m168)), vdup_n_f32(0));
                    v4f t69 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m168), 1));
                    v4f t70 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t67, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t71 = vcombine_f32(vget_low_f32(vaddq_f32(t70, t68)), vdup_n_f32(0));
                    v4f t72 = vcombine_f32(vpadd_f32(vget_low_f32(t71), vget_low_f32(t71)), vdup_n_f32(0));
                    v4f t73 = vcombine_f32(vrsqrte_f32(vget_low_f32(t72)), vdup_n_f32(0));
                    v4f t74 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t73)), vdup_n_f32(0));
                    v4f t75 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t74)), vdup_n_f32(0));
                    v4f t76 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t75)), vdup_n_f32(0));
                    v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t76)), vdup_n_f32(0));
                    v4f t78 = vcombine_f32(vrsqrts_f32(vget_low_f32(t72), vget_low_f32(t77)), vdup_n_f32(0));
                    v4f t79 = vcombine_f32(vmul_f32(vget_low_f32(t76), vget_low_f32(t78)), vdup_n_f32(0));
                    v4f t80 = vmulxq_laneq_f32(t69, t79, 0);
                    f32 t81 = 0.5f * vgetq_lane_f32(t80, 0);
                    f32 t82 = 0.5f * vgetq_lane_f32(t80, 1);
                    f32 t83 = 0.5f * vgetq_lane_f32(t80, 2);
                    m185 = t81;
                    m187 = t82;
                    m186 = t83;
                }
                f32 t84 = m150 - m185;
                f32 t85 = m146 - m187;
                At<f32>(frame, 0x54) = t84;
                At<f32>(frame, 0x58) = t85;
                f32 t86 = m147 - m186;
                At<f32>(frame, 0x5C) = t86;
                v4f m189;
                f32 m188;
                f32 m190;
                if (!(t66 >= v59)) {
                    m189 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m188 = 0.0f;
                    m190 = 0.0f;
                } else {
                    f64 t87 = __builtin_bit_cast(f64, (u64)t63);
                    v4f t88 = vcombine_f32(vmul_f32(vget_low_f32(m168), vget_low_f32(m168)), vdup_n_f32(0));
                    v4f t89 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(m168), 1));
                    v4f t90 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t87, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t91 = vcombine_f32(vget_low_f32(vaddq_f32(t90, t88)), vdup_n_f32(0));
                    v4f t92 = vcombine_f32(vpadd_f32(vget_low_f32(t91), vget_low_f32(t91)), vdup_n_f32(0));
                    v4f t93 = vcombine_f32(vrsqrte_f32(vget_low_f32(t92)), vdup_n_f32(0));
                    v4f t94 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t93)), vdup_n_f32(0));
                    v4f t95 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t94)), vdup_n_f32(0));
                    v4f t96 = vcombine_f32(vmul_f32(vget_low_f32(t93), vget_low_f32(t95)), vdup_n_f32(0));
                    v4f t97 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t96)), vdup_n_f32(0));
                    v4f t98 = vcombine_f32(vrsqrts_f32(vget_low_f32(t92), vget_low_f32(t97)), vdup_n_f32(0));
                    v4f t99 = vcombine_f32(vmul_f32(vget_low_f32(t96), vget_low_f32(t98)), vdup_n_f32(0));
                    v4f t100 = vmulxq_laneq_f32(t89, t99, 0);
                    f32 t101 = vgetq_lane_f32(t100, 2);
                    f32 t102 = vgetq_lane_f32(t100, 1);
                    m189 = t100;
                    m188 = t102;
                    m190 = t101;
                }
                m193 = m189;
                m192 = m188;
                m194 = m190;
            }
            m197 = m193;
            m196 = m192;
            m198 = m194;
        }
        m202 = m197;
        m201 = m196;
        m203 = m198;
    }
    f32 t103 = m180 * vgetq_lane_f32(m202, 0);
    f32 t104 = m180 * m201;
    u32 v60 = (u32)self->mUnk250;
    f32 t105 = m180 * m203;
    f32 t106 = m150 + t103;
    f32 t107 = m146 + t104;
    f32 t108 = m147 + t105;
    f32 t109 = vgetq_lane_f32(m168, 0) + t106;
    f32 t110 = t60 + t107;
    f32 t111 = m169 + t108;
    At<f32>(frame, 0x48) = t109;
    At<f32>(frame, 0x4C) = t110;
    At<f32>(frame, 0x50) = t111;
    if (v60 != 0) {
        if (v42 == 0) {  // cold
            u64 v61 = self->mUnkB0;  // cold
            if (v61 == 0) {  // cold
                self->mUnkA24 = 0x0;  // cold
            } else {
                u64 v62 = self->mUnkC0;  // cold
                if (v62 == 0) {  // cold
                    self->mUnkA24 = 0x0;  // cold
                } else {
                    new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v61, v62, f0));  // cold
                    u32 v63 = (u32)At<u8>(frame, 0x34);  // cold
                    if (v63 != 0) {  // cold
                        u32 v64 = (u32)self->mUnkA24;  // cold
                        Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                        if (!(v64 != 0)) {  // cold
                            self->mUnkA24 = 0x1;  // cold
                        }
                    } else {
                        self->mUnkA24 = (u8)v63;  // cold
                    }
                }
            }
        } else {
            u32 v65 = (u32)self->mUnk240;  // cold
            if (v65 == 0) {  // cold
                u64 v66 = self->mUnkB0;  // cold
                if (v66 == 0) {  // cold
                    self->mUnkA24 = 0x0;  // cold
                } else {
                    u64 v67 = self->mUnkC0;  // cold
                    if (v67 == 0) {  // cold
                        self->mUnkA24 = 0x0;  // cold
                    } else {
                        new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v66, v67, f0));  // cold
                        u32 v68 = (u32)At<u8>(frame, 0x34);  // cold
                        if (v68 != 0) {  // cold
                            u32 v69 = (u32)self->mUnkA24;  // cold
                            Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                            if (!(v69 != 0)) {  // cold
                                self->mUnkA24 = 0x1;  // cold
                            }
                        } else {
                            self->mUnkA24 = (u8)v68;  // cold
                        }
                    }
                }
            } else {
                u64 v70 = self->mUnkD0;  // cold
                if (v70 == 0) {  // cold
                    u64 v71 = self->mUnkB0;  // cold
                    if (v71 == 0) {  // cold
                        self->mUnkA24 = 0x0;  // cold
                    } else {
                        u64 v72 = self->mUnkC0;  // cold
                        if (v72 == 0) {  // cold
                            self->mUnkA24 = 0x0;  // cold
                        } else {
                            new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v71, v72, f0));  // cold
                            u32 v73 = (u32)At<u8>(frame, 0x34);  // cold
                            if (v73 != 0) {  // cold
                                u32 v74 = (u32)self->mUnkA24;  // cold
                                Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                                if (!(v74 != 0)) {  // cold
                                    self->mUnkA24 = 0x1;  // cold
                                }
                            } else {
                                self->mUnkA24 = (u8)v73;  // cold
                            }
                        }
                    }
                } else {
                    u64 v75 = self->mUnkE0;  // cold
                    if (v75 == 0) {  // cold
                        u64 v76 = self->mUnkB0;  // cold
                        if (v76 == 0) {  // cold
                            self->mUnkA24 = 0x0;  // cold
                        } else {
                            u64 v77 = self->mUnkC0;  // cold
                            if (v77 == 0) {  // cold
                                self->mUnkA24 = 0x0;  // cold
                            } else {
                                new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v76, v77, f0));  // cold
                                u32 v78 = (u32)At<u8>(frame, 0x34);  // cold
                                if (v78 != 0) {  // cold
                                    u32 v79 = (u32)self->mUnkA24;  // cold
                                    Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                                    if (!(v79 != 0)) {  // cold
                                        self->mUnkA24 = 0x1;  // cold
                                    }
                                } else {
                                    self->mUnkA24 = (u8)v78;  // cold
                                }
                            }
                        }
                    } else {
                        new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v70, v75, f0));  // cold
                        u32 v80 = (u32)At<u8>(frame, 0x34);  // cold
                        if (v80 == 0) {  // cold
                            u64 v81 = self->mUnkB0;  // cold
                            if (v81 == 0) {  // cold
                                self->mUnkA24 = 0x0;  // cold
                            } else {
                                u64 v82 = self->mUnkC0;  // cold
                                if (v82 == 0) {  // cold
                                    self->mUnkA24 = 0x0;  // cold
                                } else {
                                    new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v81, v82, f0));  // cold
                                    u32 v83 = (u32)At<u8>(frame, 0x34);  // cold
                                    if (v83 != 0) {  // cold
                                        u32 v84 = (u32)self->mUnkA24;  // cold
                                        Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                                        if (!(v84 != 0)) {  // cold
                                            self->mUnkA24 = 0x1;  // cold
                                        }
                                    } else {
                                        self->mUnkA24 = (u8)v83;  // cold
                                    }
                                }
                            }
                        } else {
                            u32 v85 = (u32)self->mUnkA24;  // cold
                            Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                            if (!(v85 != 0)) {  // cold
                                self->mUnkA24 = 0x1;  // cold
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v86 = self->mUnkB0;
        if (v86 == 0) {
            self->mUnkA24 = 0x0;  // cold
        } else {
            u64 v87 = self->mUnkC0;
            if (v87 == 0) {
                self->mUnkA24 = 0x0;  // cold
            } else {
                new ((frame + 0x10)) Result(Fn_71003BD9B0(self, a1, (frame + 0x0), (frame + 0x54), (frame + 0x48), v86, v87, f0));
                u32 v88 = (u32)At<u8>(frame, 0x34);
                if (v88 != 0) {
                    u32 v89 = (u32)self->mUnkA24;  // cold
                    Fn_memcpy((u8*)self + 0xA00, (u64)(u64)(frame + 0x10), 0x24, 0x0, 0x0, 0x0, 0x0);  // cold
                    if (!(v89 != 0)) {  // cold
                        self->mUnkA24 = 0x1;  // cold
                    }
                } else {
                    self->mUnkA24 = (u8)v88;
                }
            }
        }
    }
    u32 v90 = (u32)self->mUnk248;
    if (!(v90 == 0)) {
        u32 v91 = (u32)self->mUnk250;
        f32 m232;
        f32 m231;
        f32 m230;
        if (v91 != 0) {
            f32 v92 = self->mUnkA40;  // cold
            f32 t112 = v92 + f0;  // cold
            f32 v93 = self->mUnkA3C;  // cold
            f32 t113 = v93 - t112;  // cold
            m232 = t113;  // cold
            m231 = t112;  // cold
            m230 = v93;  // cold
        } else {
            f32 v94 = self->mUnkA40;
            f32 t114 = v94 - f0;
            f32 t115 = 0.0f - t114;
            m232 = t115;
            m231 = 0.0f;
            m230 = t114;
        }
        f32 t116 = (m232 >= 0.0f) ? m231 : m230;
        self->mUnkA40 = t116;
    }
    u64 v95 = self->mUnk20;
    u32 v96 = self->mUnk18;
    At<u32>(frame, 0x10) = v96;
    u64 v97 = At<u64>((void*)v95, 0x38);
    At<u8>(frame, 0x44) = 0x1;
    Fn_memcpy((frame + 0x14), v97, 0x30, 0x0, 0x0, 0x0, 0x0);
    f32 v98 = self->mUnkA50;
    f32 t117 = v98 * 0.5f;
    f32 t118 = 0.0f - t117;
    f32 t119 = (t118 >= 0.0f) ? 0.0f : t117;
    f32 t120 = t119 + -1.0f;
    f32 t121 = (t120 >= 0.0f) ? 1.0f : t119;
    self->mUnkA54 = t121;
    Fn_71000C3ED4((u8*)self + 0x8F8, a1, self, (frame + 0x10), t121);
}
