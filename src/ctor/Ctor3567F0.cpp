// Written by tools/gen_ctor.py (JUNK UNDEF UNDEFJ); the return type set to f32 by hand (the path length in s0,
// the generator returned x0). Status M: equiv REAL-EQUAL with tools/synth/PathLength3567F0.py, 97 % / 99 %.
// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D2034[] __asm__("g_71013D2034") __attribute__((aligned(4)));
extern u8 G_71013D2038[] __asm__("g_71013D2038") __attribute__((aligned(8)));
extern u8 G_71017DE070[] __asm__("g_71017DE070");
Pair2 Fn_7100356C68(u64, void*, u64, u64, void*) __asm__("Fn_7100356C68");
u64 Fn_71003575CC(u64, u64, u64, f32, f32) __asm__("Fn_71003575CC");
Pair2 Fn_7100357710(u64, u64, u64, f32, f32) __asm__("Fn_7100357710");

struct Obj3567F0 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x4];
    u32 mUnk14;  // 0x14
    u8 mPad18[0xDC];
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    u8 mPadFC[0x4];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
};

f32 Fn_71003567F0(Obj3567F0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003567F0");

// 0x71003567F0
f32 Fn_71003567F0(Obj3567F0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xE0];
    u32 v0 = self->mUnk110;
    f32 m68;
    if ((u32)(v0 + 0x1u) != 0) {
        f32 m31;
        u64 m32;
        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v0, 0xF0240D23u);
        if (!ent0) {
            m31 = 0.0f;
            m32 = (u64)(u64)self;
        } else {
            f32 m23;
            u64 m24;
            f32 m15;
            u64 m16;
            f32 m9;
            u64 v1 = (u64)ent0;
            u64 r0 = 0xF0240D23u;
            u64 v6 = At<u64>((void*)v1, 0x30);
            u32 v7 = (u32)At<u8>((void*)v6, 0x40);
            f32 m5;
            if (v7 == 0) {
                u32 v8 = (u32)At<u8>((void*)v1, 0xC8);  // warm 1
                f32 m2;  // warm 1
                if (((v8 >> 0) & 1) != 0) {  // warm 1
                    f32 v9 = At<f32>((void*)v1, 0x168);
                    m2 = v9;
                } else {  // warm 1
                    f32 v10 = At<f32>((void*)v1, 0x168);
                    f32 v11 = self->mUnk114;
                    f32 t4 = v10 - v11;
                    m2 = t4;
                }
                m5 = m2;  // warm 1
            } else {
                f32 v12 = At<f32>((void*)v1, 0x168);
                m5 = v12;
            }
            m9 = m5;
            m15 = m9;
            m16 = r0;
            m23 = m15;
            m24 = m16;
            m31 = m23;
            m32 = m24;
        }
        m68 = m31;
    } else {
        u32 v13 = self->mUnk08;
        f32 m64;
        u64 m65;
        if ((u32)(v13 + 0x1u) == 0) {
            m64 = 0.0f;  // cold
            m65 = (u64)(u64)self;  // cold
        } else {
            f32 v14 = At<f32>(a2, 0x2C);
            f32 v15 = At<f32>(a2, 0x1C);
            f32 v16 = At<f32>(a2, 0xC);
            v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            At<void*>(frame, 0x48) = (frame + 0x2C);
            f64 v17 = At<f64>(G_71013BF2E0, 0);
            At<void*>(frame, 0x8) = a1;
            At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 0);
            At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t5), 1);
            f32 m56;
            u64 m57;
            v4f l0 = t5;
            f32 l1 = f1;
            f32 l2 = v15;
            f32 l3 = v16;
            f32 l4 = v14;
            f32 l5 = f2;
            f32 l6 = f3;
            f32 l7 = f4;
            f32 l8 = f5;
            f32 l9 = f6;
            f32 l10 = f7;
            f32 l11 = 0.0f;
            u64 l12 = (u64)(u64)self;
            u64 l13 = (u64)(u64)a1;
            u64 l14 = (u64)(u64)a2;
            u64 l15 = (u64)v13;
            u64 l16 = (u64)(u64)G_71017DE070;
            u64 l17 = 0xFFFFFFFF;
            u64 l18 = a3;
            u64 l19 = a4;
            u64 l20 = a5;
            u64 l21 = a6;
            u64 l22 = a7;
            for (;;) {
                u32 t6 = (u32)((u32)l15 & 0x1FFFFu);
                u64 t7 = (u64)((u64)((u64)a1 + 0x570160) + ((u64)(u32)t6 << 4));
                u64 m37;
                u64 m35;
                v4f l23 = l0;
                f32 l24 = l1;
                f32 l25 = l5;
                f32 l26 = l6;
                f32 l27 = l7;
                f32 l28 = l8;
                f32 l29 = l9;
                f32 l30 = l10;
                u64 l31 = l12;
                u64 l32 = l13;
                u64 l33 = l14;
                u64 l34 = l18;
                u64 l35 = l19;
                u64 l36 = l20;
                u64 l37 = l21;
                u64 l38 = l22;
                for (;;) {
                    u64 v18 = At<u64>((void*)t7, 0x0);
                    if (v18 == 0) {
                        continue;
                    } else {
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        if (v19 != (u32)l15) {
                            continue;
                        } else {
                            u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                            u32 t8 = (u32)(v20 & 0x6u);
                            if (t8 != 0x2u) {
                                continue;
                            } else {
                                u64 v21 = At<u64>((void*)v18, 0x0);
                                u64 v22 = At<u64>((void*)v21, 0x10);
                                Pair2 p1 = ((Pair2 (*)(u64, f32))v22)(v18, vgetq_lane_f32(l23, 0));
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                if ((u32)r1 != 0xD898656Du) {
                                    v4f nl23 = vsetq_lane_f32(r1, vdupq_n_f32(0), 0);
                                    f32 nl24 = 0.0f;
                                    f32 nl25 = 0.0f;
                                    f32 nl26 = 0.0f;
                                    u64 nl31 = r1;
                                    u64 nl32 = y1;
                                    l23 = nl23;
                                    continue;
                                } else {
                                    m37 = v18;
                                    m35 = r1;
                                    break;
                                }
                            }
                        }
                    }
                }
                u64 v23 = At<u64>((void*)m37, 0x20);
                u64 v24 = At<u64>((void*)v23, 0x38);
                f32 v25 = At<f32>((void*)v24, 0x3C);
                f32 v26 = At<f32>((void*)v24, 0x40);
                f32 t9 = v26 - l2;
                f32 v27 = At<f32>((void*)v24, 0x44);
                f32 t10 = v25 - l3;
                f32 t11 = v27 - l4;
                f32 t12 = t10 * t10;
                f32 t13 = __builtin_elementwise_fma(t9, t9, t12);
                f32 t14 = __builtin_elementwise_fma(t11, t11, t13);
                f32 m38;
                v4f m39;
                v4f m40;
                if (!(t14 > 0.0f)) {
                    m38 = 0.0f;  // cold
                    m39 = vsetq_lane_f32(t9, vdupq_n_f32(0), 0);  // cold
                    m40 = vsetq_lane_f32(t11, vdupq_n_f32(0), 0);  // cold
                } else {
                    u64 v28 = At<u64>(frame, 0x10);
                    u64 v29 = At<u64>(frame, 0x18);
                    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t14, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v28), vcreate_u64(v29))), 0);
                    v4f t16 = vcombine_f32(vget_low_f32(vmaxq_f32(t15, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrte_f32(vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t16), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
                    f32 t24 = t14 * vgetq_lane_f32(t23, 0);
                    m38 = t24;
                    m39 = t23;
                    m40 = t20;
                }
                u64 t25 = (u64)((u64)((u64)a1 + 0x570160) + ((u64)t6 << 4));
                f32 t26 = l11 + m38;
                u64 v30 = At<u64>((void*)t25, 0x0);
                if (v30 == 0) {
                    m56 = t26;
                    m57 = m35;
                    break;
                } else {
                    u32 v31 = At<u32>((void*)v30, 0x18);
                    if (v31 != (u32)l15) {
                        m56 = t26;
                        m57 = m35;
                        break;
                    } else {
                        u32 v32 = (u32)At<u8>((void*)v30, 0x1C);
                        u32 t27 = (u32)(v32 & 0x6u);
                        if (t27 != 0x2u) {
                            m56 = t26;
                            m57 = m35;
                            break;
                        } else {
                            u64 v33 = At<u64>((void*)v30, 0x20);
                            if (v33 == 0) {
                                m56 = t26;
                                m57 = m35;
                                break;
                            } else {
                                u64 v34 = At<u64>((void*)v33, 0xF0);
                                u64 v35 = (u64)(s32)At<u32>((void*)v33, 0xE8);
                                u64 m51;
                                if ((u32)v35 == 0) {
                                    u64 t28 = (u64)(v34 + (v35 << 2));  // cold
                                    u64 m41;  // cold
                                    if (v34 == t28) {  // cold
                                        m41 = (u64)(u64)G_71013CE3C0;  // cold
                                    } else {
                                        u64 v36 = At<u64>((void*)v33, 0xB0);  // cold
                                        u64 t29 = (u64)(v34 - v34);  // cold
                                        u64 t30 = (u64)(v36 + t29);  // cold
                                        m41 = t30;  // cold
                                    }
                                    m51 = m41;  // cold
                                } else {
                                    u64 t31 = (u64)(v35 << 2);
                                    u64 m47;
                                    u64 l39 = v34;
                                    u64 l40 = t31;
                                    for (;;) {
                                        u32 v37 = At<u32>((void*)l39, 0x0);
                                        if (v37 == 0xD898656Du) {
                                            u64 t32 = (u64)&((f32*)(v34))[v35];
                                            if (l39 == t32) {
                                                m47 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            } else {
                                                u64 v38 = At<u64>((void*)v33, 0xB0);
                                                u64 t33 = (u64)(l39 - v34);
                                                u64 t34 = (u64)(v38 + t33);
                                                m47 = t34;
                                                break;
                                            }
                                        } else {
                                            u64 t35 = (u64)(l40 - 0x4ull);
                                            if (l40 != 0x4ull) {
                                                u64 nl39 = (u64)((u64)l39 + 0x4);
                                                u64 nl40 = t35;
                                                l39 = nl39;
                                                l40 = nl40;
                                                continue;
                                            } else {
                                                m47 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m51 = m47;
                                }
                                u32 v39 = At<u32>((void*)m51, 0x0);
                                if ((u32)(v39 + 0x1u) == 0) {
                                    m56 = t26;
                                    m57 = m35;
                                    break;
                                } else {
                                    u64 t36 = (u64)((u64)v39 & 0x1FFFFull);
                                    u64 t38 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t36];
                                    u64 v40 = At<u64>((void*)t38, 0x0);
                                    if (v40 == 0) {
                                        m56 = t26;
                                        m57 = m35;
                                        break;
                                    } else {
                                        u32 v41 = At<u32>((void*)v40, 0x18);
                                        if (v41 != v39) {
                                            m56 = t26;
                                            m57 = m35;
                                            break;
                                        } else {
                                            u32 v42 = (u32)At<u8>((void*)v40, 0x1C);
                                            u32 t39 = (u32)(v42 & 0x6u);
                                            if (t39 != 0x2u) {
                                                m56 = t26;
                                                m57 = m35;
                                                break;
                                            } else {
                                                u64 v43 = At<u64>((void*)v40, 0x0);
                                                u64 v44 = At<u64>((void*)v43, 0x10);
                                                u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32))v44)(v40, m38, vgetq_lane_f32(m39, 0), vgetq_lane_f32(m40, 0), JUNK_S(3));
                                                if ((u32)r2 != 0xD898656Du) {
                                                    m56 = t26;
                                                    m57 = r2;
                                                    break;
                                                } else {
                                                    u64 v45 = At<u64>((void*)v40, 0x0);
                                                    u64 v46 = At<u64>((void*)v45, 0x10);
                                                    u64 r3 = ((u64 (*)(u64))v46)(v40);
                                                    if ((u32)r3 != 0xD898656Du) {
                                                        m56 = t26;
                                                        m57 = r3;
                                                        break;
                                                    } else {
                                                        u32 v47 = self->mUnk10C;
                                                        u32 v48 = self->mUnk100;
                                                        if (v48 != 0) {
                                                            if (v47 == 0x1u) {
                                                                f32 v49 = self->mUnkF4;  // cold
                                                                f32 v50 = self->mUnkF8;  // cold
                                                                u32 v51 = self->mUnk0C;  // cold
                                                                u64 v52 = At<u64>(frame, 0x8);  // cold
                                                                Pair2 p4 = Fn_7100357710(v40, v52, (u64)v51, v49, v50);  // cold
                                                                u64 r4 = p4.x;  // cold
                                                                u64 y4 = p4.y;  // cold
                                                                if ((u32)((u32)r4 + 0x1u) != 0) {  // cold
                                                                    u32 v53 = self->mUnk14;  // cold
                                                                    if ((u32)r4 != v53) {  // cold
                                                                        f32 nl2 = v26;  // cold
                                                                        f32 nl3 = v25;  // cold
                                                                        f32 nl4 = v27;  // cold
                                                                        f32 nl11 = t26;  // cold
                                                                        u64 nl12 = r4;  // cold
                                                                        u64 nl13 = y4;  // cold
                                                                        u64 nl15 = (u64)(u32)r4;  // cold
                                                                        u64 nl17 = (u64)(u32)l17;  // cold
                                                                        l2 = nl2;  // cold
                                                                        l3 = nl3;  // cold
                                                                        l4 = nl4;  // cold
                                                                        l11 = nl11;  // cold
                                                                        l12 = nl12;  // cold
                                                                        l13 = nl13;  // cold
                                                                        l15 = nl15;  // cold
                                                                        l17 = nl17;  // cold
                                                                        continue;
                                                                    } else {
                                                                        m56 = t26;  // cold
                                                                        m57 = r4;  // cold
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v54 = At<u64>((void*)v40, 0x20);  // cold
                                                                    At<u64>(frame, 0x20) = l16;  // cold
                                                                    At<u32>(frame, 0x28) = (u32)l17;  // cold
                                                                    f32 v55 = self->mUnkF4;  // cold
                                                                    f32 v56 = self->mUnkF8;  // cold
                                                                    u64 v57 = At<u64>((void*)v54, 0x38);  // cold
                                                                    u64 v58 = At<u64>((void*)v57, 0x3C);  // cold
                                                                    u32 v59 = At<u32>((void*)v57, 0x44);  // cold
                                                                    At<u32>(frame, 0x34) = v59;  // cold
                                                                    At<u64>(frame, 0x2C) = v58;  // cold
                                                                    u32 v60 = At<u32>(G_71013D2038, 0);  // cold
                                                                    At<f32>(frame, 0x38) = v55;  // cold
                                                                    At<f32>(frame, 0x3C) = v56;  // cold
                                                                    Pair2 p5 = Fn_7100356C68(v40, (u8*)a1 + 0x38, (u64)v60, 0xD898656D, (frame + 0x20));  // cold
                                                                    u64 r5 = p5.x;  // cold
                                                                    u64 y5 = p5.y;  // cold
                                                                    if ((u32)((u32)r5 + 0x1u) == 0) {  // cold
                                                                        u32 v61 = self->mUnk108;  // cold
                                                                        if (v61 != 0x2u) {  // cold
                                                                            m56 = t26;  // cold
                                                                            m57 = r5;  // cold
                                                                            break;
                                                                        } else {
                                                                            f32 v62 = self->mUnkF4;  // cold
                                                                            f32 v63 = self->mUnkF8;  // cold
                                                                            u32 v64 = self->mUnk100;  // cold
                                                                            if (v64 != 0) {  // cold
                                                                                u64 v65 = At<u64>(frame, 0x8);  // cold
                                                                                u64 r6 = Fn_71003575CC(v40, v65, 0xFFFFFFFF, v62, v63);  // cold
                                                                                m56 = t26;  // cold
                                                                                m57 = r6;  // cold
                                                                                break;
                                                                            } else {
                                                                                u64 v66 = At<u64>((void*)v40, 0x20);  // cold
                                                                                u64 v67 = At<u64>(frame, 0x48);  // cold
                                                                                At<u64>(frame, 0x20) = l16;  // cold
                                                                                At<u32>(frame, 0x28) = (u32)l17;  // cold
                                                                                At<f32>(frame, 0x38) = v62;  // cold
                                                                                At<f32>(frame, 0x3C) = v63;  // cold
                                                                                u64 v68 = At<u64>((void*)v66, 0x38);  // cold
                                                                                u64 v69 = At<u64>((void*)v68, 0x3C);  // cold
                                                                                u32 v70 = At<u32>((void*)v68, 0x44);  // cold
                                                                                At<u32>((void*)v67, 0x8) = v70;  // cold
                                                                                At<u64>((void*)v67, 0x0) = v69;  // cold
                                                                                u32 v71 = At<u32>(G_71013D2038, 0);  // cold
                                                                                u64 r7 = ((u64 (*)(u64, void*, u64, u64, void*))Fn_7100356C68)(v40, (u8*)a1 + 0x38, (u64)v71, 0xD898656D, (frame + 0x20));  // cold
                                                                                m56 = t26;  // cold
                                                                                m57 = r7;  // cold
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        u32 v72 = self->mUnk14;  // cold
                                                                        if ((u32)r5 != v72) {  // cold
                                                                            f32 nl2 = v26;  // cold
                                                                            f32 nl3 = v25;  // cold
                                                                            f32 nl4 = v27;  // cold
                                                                            f32 nl11 = t26;  // cold
                                                                            u64 nl12 = r5;  // cold
                                                                            u64 nl13 = y5;  // cold
                                                                            u64 nl15 = (u64)(u32)r5;  // cold
                                                                            u64 nl17 = (u64)(u32)l17;  // cold
                                                                            l2 = nl2;  // cold
                                                                            l3 = nl3;  // cold
                                                                            l4 = nl4;  // cold
                                                                            l11 = nl11;  // cold
                                                                            l12 = nl12;  // cold
                                                                            l13 = nl13;  // cold
                                                                            l15 = nl15;  // cold
                                                                            l17 = nl17;  // cold
                                                                            continue;
                                                                        } else {
                                                                            m56 = t26;  // cold
                                                                            m57 = r5;  // cold
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                u64 v73 = At<u64>((void*)v40, 0x20);
                                                                At<u64>(frame, 0x20) = l16;
                                                                At<u32>(frame, 0x28) = (u32)l17;
                                                                f32 v74 = self->mUnkF4;
                                                                f32 v75 = self->mUnkF8;
                                                                u64 v76 = At<u64>((void*)v73, 0x38);
                                                                u64 v77 = At<u64>((void*)v76, 0x3C);
                                                                u32 v78 = At<u32>((void*)v76, 0x44);
                                                                At<u32>(frame, 0x34) = v78;
                                                                At<u64>(frame, 0x2C) = v77;
                                                                u32 v79 = At<u32>(G_71013D2038, 0);
                                                                At<f32>(frame, 0x38) = v74;
                                                                At<f32>(frame, 0x3C) = v75;
                                                                Pair2 p8 = Fn_7100356C68(v40, (u8*)a1 + 0x38, (u64)v79, 0xD898656D, (frame + 0x20));
                                                                u64 r8 = p8.x;
                                                                u64 y8 = p8.y;
                                                                if ((u32)((u32)r8 + 0x1u) == 0) {
                                                                    u32 v80 = self->mUnk108;
                                                                    if (v80 != 0x2u) {
                                                                        m56 = t26;
                                                                        m57 = r8;
                                                                        break;
                                                                    } else {
                                                                        f32 v81 = self->mUnkF4;
                                                                        f32 v82 = self->mUnkF8;
                                                                        u32 v83 = self->mUnk100;
                                                                        if (v83 != 0) {
                                                                            u64 v84 = At<u64>(frame, 0x8);  // cold
                                                                            u64 r9 = Fn_71003575CC(v40, v84, 0xFFFFFFFF, v81, v82);  // cold
                                                                            m56 = t26;  // cold
                                                                            m57 = r9;  // cold
                                                                            break;
                                                                        } else {
                                                                            u64 v85 = At<u64>((void*)v40, 0x20);
                                                                            u64 v86 = At<u64>(frame, 0x48);
                                                                            At<u64>(frame, 0x20) = l16;
                                                                            At<u32>(frame, 0x28) = (u32)l17;
                                                                            At<f32>(frame, 0x38) = v81;
                                                                            At<f32>(frame, 0x3C) = v82;
                                                                            u64 v87 = At<u64>((void*)v85, 0x38);
                                                                            u64 v88 = At<u64>((void*)v87, 0x3C);
                                                                            u32 v89 = At<u32>((void*)v87, 0x44);
                                                                            At<u32>((void*)v86, 0x8) = v89;
                                                                            At<u64>((void*)v86, 0x0) = v88;
                                                                            u32 v90 = At<u32>(G_71013D2038, 0);
                                                                            u64 r10 = ((u64 (*)(u64, void*, u64, u64, void*))Fn_7100356C68)(v40, (u8*)a1 + 0x38, (u64)v90, 0xD898656D, (frame + 0x20));
                                                                            m56 = t26;
                                                                            m57 = r10;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    u32 v91 = self->mUnk14;
                                                                    if ((u32)r8 != v91) {
                                                                        f32 nl2 = v26;
                                                                        f32 nl3 = v25;
                                                                        f32 nl4 = v27;
                                                                        f32 nl11 = t26;
                                                                        u64 nl12 = r8;
                                                                        u64 nl13 = y8;
                                                                        u64 nl15 = (u64)(u32)r8;
                                                                        u64 nl17 = (u64)(u32)l17;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        l4 = nl4;
                                                                        l11 = nl11;
                                                                        l12 = nl12;
                                                                        l13 = nl13;
                                                                        l15 = nl15;
                                                                        l17 = nl17;
                                                                        continue;
                                                                    } else {
                                                                        m56 = t26;
                                                                        m57 = r8;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            if (v47 == 0x1u) {
                                                                f32 v92 = self->mUnkF4;  // cold
                                                                f32 v93 = self->mUnkF8;  // cold
                                                                u32 v94 = self->mUnk0C;  // cold
                                                                u64 v95 = At<u64>(frame, 0x8);  // cold
                                                                Pair2 p11 = ((Pair2 (*)(u64, u64, u64, f32, f32))Fn_71003575CC)(v40, v95, (u64)v94, v92, v93);  // cold
                                                                u64 r11 = p11.x;  // cold
                                                                u64 y11 = p11.y;  // cold
                                                                if ((u32)((u32)r11 + 0x1u) != 0) {  // cold
                                                                    u32 v96 = self->mUnk14;  // cold
                                                                    if ((u32)r11 != v96) {  // cold
                                                                        f32 nl2 = v26;  // cold
                                                                        f32 nl3 = v25;  // cold
                                                                        f32 nl4 = v27;  // cold
                                                                        f32 nl11 = t26;  // cold
                                                                        u64 nl12 = r11;  // cold
                                                                        u64 nl13 = y11;  // cold
                                                                        u64 nl15 = (u64)(u32)r11;  // cold
                                                                        u64 nl17 = (u64)(u32)l17;  // cold
                                                                        l2 = nl2;  // cold
                                                                        l3 = nl3;  // cold
                                                                        l4 = nl4;  // cold
                                                                        l11 = nl11;  // cold
                                                                        l12 = nl12;  // cold
                                                                        l13 = nl13;  // cold
                                                                        l15 = nl15;  // cold
                                                                        l17 = nl17;  // cold
                                                                        continue;
                                                                    } else {
                                                                        m56 = t26;  // cold
                                                                        m57 = r11;  // cold
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v97 = At<u64>((void*)v40, 0x20);  // cold
                                                                    At<u64>(frame, 0x20) = l16;  // cold
                                                                    At<u32>(frame, 0x28) = (u32)l17;  // cold
                                                                    f32 v98 = self->mUnkF4;  // cold
                                                                    f32 v99 = self->mUnkF8;  // cold
                                                                    u64 v100 = At<u64>((void*)v97, 0x38);  // cold
                                                                    u64 v101 = At<u64>((void*)v100, 0x3C);  // cold
                                                                    u32 v102 = At<u32>((void*)v100, 0x44);  // cold
                                                                    At<u32>(frame, 0x34) = v102;  // cold
                                                                    At<u64>(frame, 0x2C) = v101;  // cold
                                                                    u32 v103 = At<u32>(G_71013D2034, 0);  // cold
                                                                    At<f32>(frame, 0x38) = v98;  // cold
                                                                    At<f32>(frame, 0x3C) = v99;  // cold
                                                                    Pair2 p12 = Fn_7100356C68(v40, (u8*)a1 + 0x38, (u64)v103, 0xD898656D, (frame + 0x20));  // cold
                                                                    u64 r12 = p12.x;  // cold
                                                                    u64 y12 = p12.y;  // cold
                                                                    if ((u32)((u32)r12 + 0x1u) == 0) {  // cold
                                                                        u32 v104 = self->mUnk108;  // cold
                                                                        if (v104 != 0x2u) {  // cold
                                                                            m56 = t26;  // cold
                                                                            m57 = r12;  // cold
                                                                            break;
                                                                        } else {
                                                                            f32 v105 = self->mUnkF4;  // cold
                                                                            f32 v106 = self->mUnkF8;  // cold
                                                                            u32 v107 = self->mUnk100;  // cold
                                                                            if (v107 != 0) {  // cold
                                                                                u64 v108 = At<u64>(frame, 0x8);  // cold
                                                                                u64 r13 = Fn_71003575CC(v40, v108, 0xFFFFFFFF, v105, v106);  // cold
                                                                                m56 = t26;  // cold
                                                                                m57 = r13;  // cold
                                                                                break;
                                                                            } else {
                                                                                u64 v109 = At<u64>((void*)v40, 0x20);  // cold
                                                                                u64 v110 = At<u64>(frame, 0x48);  // cold
                                                                                At<u64>(frame, 0x20) = l16;  // cold
                                                                                At<u32>(frame, 0x28) = (u32)l17;  // cold
                                                                                At<f32>(frame, 0x38) = v105;  // cold
                                                                                At<f32>(frame, 0x3C) = v106;  // cold
                                                                                u64 v111 = At<u64>((void*)v109, 0x38);  // cold
                                                                                u64 v112 = At<u64>((void*)v111, 0x3C);  // cold
                                                                                u32 v113 = At<u32>((void*)v111, 0x44);  // cold
                                                                                At<u32>((void*)v110, 0x8) = v113;  // cold
                                                                                At<u64>((void*)v110, 0x0) = v112;  // cold
                                                                                u32 v114 = At<u32>(G_71013D2038, 0);  // cold
                                                                                u64 r14 = ((u64 (*)(u64, void*, u64, u64, void*))Fn_7100356C68)(v40, (u8*)a1 + 0x38, (u64)v114, 0xD898656D, (frame + 0x20));  // cold
                                                                                m56 = t26;  // cold
                                                                                m57 = r14;  // cold
                                                                                break;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        u32 v115 = self->mUnk14;  // cold
                                                                        if ((u32)r12 != v115) {  // cold
                                                                            f32 nl2 = v26;  // cold
                                                                            f32 nl3 = v25;  // cold
                                                                            f32 nl4 = v27;  // cold
                                                                            f32 nl11 = t26;  // cold
                                                                            u64 nl12 = r12;  // cold
                                                                            u64 nl13 = y12;  // cold
                                                                            u64 nl15 = (u64)(u32)r12;  // cold
                                                                            u64 nl17 = (u64)(u32)l17;  // cold
                                                                            l2 = nl2;  // cold
                                                                            l3 = nl3;  // cold
                                                                            l4 = nl4;  // cold
                                                                            l11 = nl11;  // cold
                                                                            l12 = nl12;  // cold
                                                                            l13 = nl13;  // cold
                                                                            l15 = nl15;  // cold
                                                                            l17 = nl17;  // cold
                                                                            continue;
                                                                        } else {
                                                                            m56 = t26;  // cold
                                                                            m57 = r12;  // cold
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                u64 v116 = At<u64>((void*)v40, 0x20);
                                                                At<u64>(frame, 0x20) = l16;
                                                                At<u32>(frame, 0x28) = (u32)l17;
                                                                f32 v117 = self->mUnkF4;
                                                                f32 v118 = self->mUnkF8;
                                                                u64 v119 = At<u64>((void*)v116, 0x38);
                                                                u64 v120 = At<u64>((void*)v119, 0x3C);
                                                                u32 v121 = At<u32>((void*)v119, 0x44);
                                                                At<u32>(frame, 0x34) = v121;
                                                                At<u64>(frame, 0x2C) = v120;
                                                                u32 v122 = At<u32>(G_71013D2034, 0);
                                                                At<f32>(frame, 0x38) = v117;
                                                                At<f32>(frame, 0x3C) = v118;
                                                                Pair2 p15 = Fn_7100356C68(v40, (u8*)a1 + 0x38, (u64)v122, 0xD898656D, (frame + 0x20));
                                                                u64 r15 = p15.x;
                                                                u64 y15 = p15.y;
                                                                if ((u32)((u32)r15 + 0x1u) == 0) {
                                                                    u32 v123 = self->mUnk108;
                                                                    if (v123 != 0x2u) {
                                                                        m56 = t26;
                                                                        m57 = r15;
                                                                        break;
                                                                    } else {
                                                                        f32 v124 = self->mUnkF4;
                                                                        f32 v125 = self->mUnkF8;
                                                                        u32 v126 = self->mUnk100;
                                                                        if (v126 != 0) {
                                                                            u64 v127 = At<u64>(frame, 0x8);  // cold
                                                                            u64 r16 = Fn_71003575CC(v40, v127, 0xFFFFFFFF, v124, v125);  // cold
                                                                            m56 = t26;  // cold
                                                                            m57 = r16;  // cold
                                                                            break;
                                                                        } else {
                                                                            u64 v128 = At<u64>((void*)v40, 0x20);
                                                                            u64 v129 = At<u64>(frame, 0x48);
                                                                            At<u64>(frame, 0x20) = l16;
                                                                            At<u32>(frame, 0x28) = (u32)l17;
                                                                            At<f32>(frame, 0x38) = v124;
                                                                            At<f32>(frame, 0x3C) = v125;
                                                                            u64 v130 = At<u64>((void*)v128, 0x38);
                                                                            u64 v131 = At<u64>((void*)v130, 0x3C);
                                                                            u32 v132 = At<u32>((void*)v130, 0x44);
                                                                            At<u32>((void*)v129, 0x8) = v132;
                                                                            At<u64>((void*)v129, 0x0) = v131;
                                                                            u32 v133 = At<u32>(G_71013D2038, 0);
                                                                            u64 r17 = ((u64 (*)(u64, void*, u64, u64, void*))Fn_7100356C68)(v40, (u8*)a1 + 0x38, (u64)v133, 0xD898656D, (frame + 0x20));
                                                                            m56 = t26;
                                                                            m57 = r17;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    u32 v134 = self->mUnk14;
                                                                    if ((u32)r15 != v134) {
                                                                        f32 nl2 = v26;
                                                                        f32 nl3 = v25;
                                                                        f32 nl4 = v27;
                                                                        f32 nl11 = t26;
                                                                        u64 nl12 = r15;
                                                                        u64 nl13 = y15;
                                                                        u64 nl15 = (u64)(u32)r15;
                                                                        u64 nl17 = (u64)(u32)l17;
                                                                        l2 = nl2;
                                                                        l3 = nl3;
                                                                        l4 = nl4;
                                                                        l11 = nl11;
                                                                        l12 = nl12;
                                                                        l13 = nl13;
                                                                        l15 = nl15;
                                                                        l17 = nl17;
                                                                        continue;
                                                                    } else {
                                                                        m56 = t26;
                                                                        m57 = r15;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m64 = m56;
            m65 = m57;
        }
        m68 = m64;
    }
    return m68;
}

