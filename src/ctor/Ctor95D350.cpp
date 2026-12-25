// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_7100625220(void*, u64, u64, void*) __asm__("Fn_7100625220");
void Fn_710095D628(u64, f32) __asm__("Fn_710095D628");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindEntity557100(u64, void*) __asm__("_Z16FindEntity557100RK8ParamSetP11EntityWorld");
void Fn_Init95D63C(void*, void*) __asm__("_Z10Init95D63CP9Obj95D63CPh");
Floats3f Fn_SafeNormalized(void*, u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj95D350 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x60];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    f32 mUnkC8;  // 0xC8
    f32 mUnkCC;  // 0xCC
    u8 mUnkD0;  // 0xD0
    u8 mPadD1[0x3];
    u32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    u8 mPadDC[0x14];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u8 mUnkF8;  // 0xF8
};

u32 Init95D350(Obj95D350* self, u8* a1, u8* a2);

// 0x710095D350
u32 Init95D350(Obj95D350* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnkF8;
    u32 m387;
    if (v0 == 0) {
        u32 v1 = (u32)At<u8>(a2, 0xDE1);
        u32 m154;
        if (((v1 >> 7) & 1) == 0) {
            m154 = 0x0;
        } else {
            u32 v2 = At<u32>(a2, 0x3F8);
            self->mUnkD4 = v2;
            u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
            if (r0 == 0) {
                u32 v3 = At<u32>(a2, 0x3C8);
                if (v3 != 0) {
                    u64 v4 = self->mUnk20;
                    Floats3f r1 = Fn_7100625220(a1, 0x0, v4, a2);
                    u32 v5 = (u32)self->mUnkD0;
                    self->mUnkC4 = r1.f0;
                    self->mUnkC8 = r1.f1;
                    self->mUnkCC = r1.f2;
                    if (!(v5 != 0)) {
                        self->mUnkD0 = 0x1;
                    }
                } else {
                    self->mUnkD0 = 0x0;
                }
            } else {
                u64 v6 = At<u64>((void*)r0, 0x20);
                u32 v7 = At<u32>(a2, 0x3C8);
                if (v7 != 0) {
                    u64 v8 = self->mUnk20;
                    Floats3f r2 = Fn_7100625220(a1, v6, v8, a2);
                    u32 v9 = (u32)self->mUnkD0;
                    self->mUnkC4 = r2.f0;
                    self->mUnkC8 = r2.f1;
                    self->mUnkCC = r2.f2;
                    if (!(v9 != 0)) {
                        self->mUnkD0 = 0x1;
                    }
                } else {
                    if (v6 == 0) {
                        self->mUnkD0 = 0x0;
                    } else {
                        u64 v10 = self->mUnk20;
                        At<u32>(frame, 0x8) = 0x0;
                        u64 v11 = At<u64>((void*)v6, 0x38);
                        u64 v12 = At<u64>((void*)v10, 0x38);
                        f32 v13 = At<f32>((void*)v11, 0x3C);
                        f32 v14 = At<f32>((void*)v11, 0x44);
                        f32 v15 = At<f32>((void*)v12, 0x3C);
                        f32 v16 = At<f32>((void*)v12, 0x44);
                        f32 t0 = v15 - v13;
                        At<f32>(frame, 0x4) = t0;
                        f32 t1 = v16 - v14;
                        At<f32>(frame, 0xC) = t1;
                        Floats3f r3 = Fn_SafeNormalized((frame + 0x4), v6);
                        u32 v17 = (u32)self->mUnkD0;
                        self->mUnkC4 = r3.f0;
                        self->mUnkC8 = r3.f1;
                        self->mUnkCC = r3.f2;
                        if (!(v17 != 0)) {
                            self->mUnkD0 = 0x1;
                        }
                    }
                }
            }
            u64 v18 = At<u64>(a2, 0x1A8);
            u64 v19 = At<u64>(a2, 0x1B0);
            u32 v20 = At<u32>(a2, 0x1B8);
            self->mUnkB0 = v18;
            self->mUnkC0 = v20;
            u64 v21 = self->mUnk30;
            self->mUnkB8 = v19;
            u64 v22 = (u64)(s32)At<u32>((void*)v21, 0x18);
            u64 v23 = At<u64>((void*)v21, 0x20);
            u64 t2 = (u64)(v23 + (v22 << 6));
            u64 t3 = (u64)(v22 << 6);
            u64 m62;
            if ((u32)v22 == 0) {
                u64 m42;
                if (v23 != t2) {
                    m42 = v23;
                } else {
                    u64 m38;
                    if ((u32)v22 == 0) {
                        m38 = v23;
                    } else {
                        u32 v24 = At<u32>((void*)v21, 0x28);
                        u64 m34;
                        u64 l0 = v23;
                        u64 l1 = t3;
                        for (;;) {
                            u32 v25 = At<u32>((void*)l0, 0x0);
                            if (v25 == v24) {
                                m34 = l0;
                                break;
                            } else {
                                u64 t4 = (u64)(l1 - 0x40ull);
                                if (l1 != 0x40ull) {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x40;
                                    u64 nl1 = t4;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m34 = t2;
                                    break;
                                }
                            }
                        }
                        m38 = m34;
                    }
                    m42 = m38;
                }
                m62 = m42;
            } else {
                u64 m56;
                u64 l2 = t3;
                u64 l3 = v23;
                for (;;) {
                    u32 v26 = At<u32>((void*)l3, 0x0);
                    if (v26 == (u32)v18) {
                        if (l3 != t2) {
                            m56 = l3;
                            break;
                        } else {
                            if ((u32)v22 == 0) {
                                m56 = v23;
                                break;
                            } else {
                                u32 v27 = At<u32>((void*)v21, 0x28);
                                u64 m46;
                                u64 l4 = v23;
                                u64 l5 = t3;
                                for (;;) {
                                    u32 v28 = At<u32>((void*)l4, 0x0);
                                    if (v28 == v27) {
                                        m46 = l4;
                                        break;
                                    } else {
                                        u64 t5 = (u64)(l5 - 0x40ull);
                                        if (l5 != 0x40ull) {
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x40;
                                            u64 nl5 = t5;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m46 = t2;
                                            break;
                                        }
                                    }
                                }
                                m56 = m46;
                                break;
                            }
                        }
                    } else {
                        u64 t6 = (u64)(l2 - 0x40ull);
                        if (l2 != 0x40ull) {
                            u64 nl2 = t6;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x40;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            if ((u32)v22 == 0) {
                                m56 = v23;
                                break;
                            } else {
                                u32 v29 = At<u32>((void*)v21, 0x28);
                                u64 m50;
                                u64 l6 = v23;
                                u64 l7 = t3;
                                for (;;) {
                                    u32 v30 = At<u32>((void*)l6, 0x0);
                                    if (v30 == v29) {
                                        m50 = l6;
                                        break;
                                    } else {
                                        u64 t7 = (u64)(l7 - 0x40ull);
                                        if (l7 != 0x40ull) {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x40;
                                            u64 nl7 = t7;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m50 = t2;
                                            break;
                                        }
                                    }
                                }
                                m56 = m50;
                                break;
                            }
                        }
                    }
                }
                m62 = m56;
            }
            At<u64>(self, 0xDC) = 0x0;
            At<u32>(self, 0xF4) = 0x1;
            At<u64>(self, 0xE4) = 0x0;
            At<u32>(self, 0xEC) = 0x0;
            u64 v31 = At<u64>((void*)v21, 0x20);
            u64 v32 = (u64)(s32)At<u32>((void*)v21, 0x18);
            u64 t8 = (u64)(v31 + (v32 << 6));
            if (m62 == t8) {
                u64 v33 = self->mUnk48;
                self->mUnkF0 = 0x3E4CCCCD;
                if (!(v33 == 0)) {
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    ((void (*)(u64, void*, u32))v35)(v33, (u8*)self + 0x40, 0x1);
                }
            } else {
                u32 v36 = (u32)At<u8>((void*)m62, 0x3E);
                At<u8>(self, 0xF7) = (u8)v36;
                u32 v37 = (u32)At<u8>((void*)m62, 0x3F);
                At<u8>(self, 0xF6) = (u8)v37;
                u32 v38 = (u32)At<u8>((void*)m62, 0x3C);
                At<u8>(self, 0xF4) = (u8)v38;
                f32 v39 = At<f32>((void*)m62, 0x24);
                At<f32>(self, 0xDC) = v39;
                f32 v40 = At<f32>((void*)m62, 0x28);
                At<f32>(self, 0xE0) = v40;
                f32 v41 = At<f32>((void*)m62, 0x2C);
                At<f32>(self, 0xE4) = v41;
                f32 v42 = At<f32>((void*)m62, 0x30);
                At<f32>(self, 0xE8) = v42;
                f32 v43 = At<f32>((void*)m62, 0x34);
                At<f32>(self, 0xEC) = v43;
                u32 v44 = (u32)At<u8>((void*)m62, 0x3D);
                At<u8>(self, 0xF5) = (u8)v44;
                f32 v45 = At<f32>((void*)m62, 0x38);
                if (!(!(v45 > 0.0f))) {
                    u64 v46 = self->mUnk20;
                    u64 r5 = Fn_FindEntity557100(v46, a1);
                    if (!(r5 == 0)) {
                        Fn_710095D628(r5, v45);
                    }
                }
                Fn_Init95D63C(self, (u8*)self + 0xB0);
                u32 v47 = (u32)At<u8>(self, 0xF4);
                if (v47 == 0) {
                    u64 v48 = self->mUnk48;
                    self->mUnkF0 = 0x0;
                    At<u8>(self, 0xF4) = 0x0;
                    if (!(v48 == 0)) {
                        u64 v49 = At<u64>((void*)v48, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x10);
                        ((void (*)(u64, void*, u32))v50)(v48, (u8*)self + 0x40, 0x0);
                    }
                } else {
                    u64 v51 = self->mUnk48;
                    self->mUnkF0 = 0x3E4CCCCD;
                    if (!(v51 == 0)) {
                        u64 v52 = At<u64>((void*)v51, 0x0);
                        u64 v53 = At<u64>((void*)v52, 0x10);
                        ((void (*)(u64, void*, u32))v53)(v51, (u8*)self + 0x40, 0x1);
                    }
                }
            }
            u32 v54 = (u32)At<u8>(a2, 0x438);
            if (v54 != 0) {
                f32 v55 = At<f32>(self, 0xE4);
                f32 t9 = __builtin_fabsf(v55);
                f32 v56 = G_71013BEEAC;
                if (!(t9 < v56)) {
                    v4f t10 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v55, vdupq_n_f32(0), 0), 0), t10, 0);
                    f32 v57 = At<f32>(a2, 0x434);
                    v4f t12 = vcombine_f32(vrecpe_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
                    f32 t17 = v57 * vgetq_lane_f32(t16, 0);
                    At<f32>(self, 0xDC) = t17;
                }
            }
            m154 = 0x1;
        }
        m387 = m154;
    } else {
        f32 v58 = self->mUnkD8;
        f32 v59 = At<f32>(self, 0xEC);
        u32 m357;
        if (v58 < v59) {
            m357 = 0x1;
        } else {
            u32 v60 = (u32)At<u8>(a2, 0xDE1);
            u32 m328;
            if (((v60 >> 7) & 1) == 0) {
                m328 = 0x0;
            } else {
                u32 v61 = At<u32>(a2, 0x3F8);
                self->mUnkD4 = v61;
                u64 r10 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v61);
                if (r10 == 0) {
                    u32 v62 = At<u32>(a2, 0x3C8);
                    if (v62 != 0) {
                        u64 v63 = self->mUnk20;
                        Floats3f r11 = Fn_7100625220(a1, 0x0, v63, a2);
                        u32 v64 = (u32)self->mUnkD0;
                        self->mUnkC4 = r11.f0;
                        self->mUnkC8 = r11.f1;
                        self->mUnkCC = r11.f2;
                        if (!(v64 != 0)) {
                            self->mUnkD0 = 0x1;
                        }
                    } else {
                        self->mUnkD0 = 0x0;
                    }
                } else {
                    u64 v65 = At<u64>((void*)r10, 0x20);
                    u32 v66 = At<u32>(a2, 0x3C8);
                    if (v66 != 0) {
                        u64 v67 = self->mUnk20;
                        Floats3f r12 = Fn_7100625220(a1, v65, v67, a2);
                        u32 v68 = (u32)self->mUnkD0;
                        self->mUnkC4 = r12.f0;
                        self->mUnkC8 = r12.f1;
                        self->mUnkCC = r12.f2;
                        if (!(v68 != 0)) {
                            self->mUnkD0 = 0x1;
                        }
                    } else {
                        if (v65 == 0) {
                            self->mUnkD0 = 0x0;
                        } else {
                            u64 v69 = self->mUnk20;
                            At<u32>(frame, 0x8) = 0x0;
                            u64 v70 = At<u64>((void*)v65, 0x38);
                            u64 v71 = At<u64>((void*)v69, 0x38);
                            f32 v72 = At<f32>((void*)v70, 0x3C);
                            f32 v73 = At<f32>((void*)v70, 0x44);
                            f32 v74 = At<f32>((void*)v71, 0x3C);
                            f32 v75 = At<f32>((void*)v71, 0x44);
                            f32 t18 = v74 - v72;
                            At<f32>(frame, 0x4) = t18;
                            f32 t19 = v75 - v73;
                            At<f32>(frame, 0xC) = t19;
                            Floats3f r13 = Fn_SafeNormalized((frame + 0x4), v65);
                            u32 v76 = (u32)self->mUnkD0;
                            self->mUnkC4 = r13.f0;
                            self->mUnkC8 = r13.f1;
                            self->mUnkCC = r13.f2;
                            if (!(v76 != 0)) {
                                self->mUnkD0 = 0x1;
                            }
                        }
                    }
                }
                u64 v77 = At<u64>(a2, 0x1A8);
                u64 v78 = At<u64>(a2, 0x1B0);
                u32 v79 = At<u32>(a2, 0x1B8);
                self->mUnkB0 = v77;
                self->mUnkC0 = v79;
                u64 v80 = self->mUnk30;
                self->mUnkB8 = v78;
                u64 v81 = (u64)(s32)At<u32>((void*)v80, 0x18);
                u64 v82 = At<u64>((void*)v80, 0x20);
                u64 t20 = (u64)(v82 + (v81 << 6));
                u64 t21 = (u64)(v81 << 6);
                u64 m236;
                if ((u32)v81 == 0) {
                    u64 m216;
                    if (v82 != t20) {
                        m216 = v82;
                    } else {
                        u64 m212;
                        if ((u32)v81 == 0) {
                            m212 = v82;
                        } else {
                            u32 v83 = At<u32>((void*)v80, 0x28);
                            u64 m208;
                            u64 l8 = v82;
                            u64 l9 = t21;
                            for (;;) {
                                u32 v84 = At<u32>((void*)l8, 0x0);
                                if (v84 == v83) {
                                    m208 = l8;
                                    break;
                                } else {
                                    u64 t22 = (u64)(l9 - 0x40ull);
                                    if (l9 != 0x40ull) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x40;
                                        u64 nl9 = t22;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m208 = t20;
                                        break;
                                    }
                                }
                            }
                            m212 = m208;
                        }
                        m216 = m212;
                    }
                    m236 = m216;
                } else {
                    u64 m230;
                    u64 l10 = t21;
                    u64 l11 = v82;
                    for (;;) {
                        u32 v85 = At<u32>((void*)l11, 0x0);
                        if (v85 == (u32)v77) {
                            if (l11 != t20) {
                                m230 = l11;
                                break;
                            } else {
                                if ((u32)v81 == 0) {
                                    m230 = v82;
                                    break;
                                } else {
                                    u32 v86 = At<u32>((void*)v80, 0x28);
                                    u64 m220;
                                    u64 l12 = v82;
                                    u64 l13 = t21;
                                    for (;;) {
                                        u32 v87 = At<u32>((void*)l12, 0x0);
                                        if (v87 == v86) {
                                            m220 = l12;
                                            break;
                                        } else {
                                            u64 t23 = (u64)(l13 - 0x40ull);
                                            if (l13 != 0x40ull) {
                                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x40;
                                                u64 nl13 = t23;
                                                l12 = nl12;
                                                l13 = nl13;
                                                continue;
                                            } else {
                                                m220 = t20;
                                                break;
                                            }
                                        }
                                    }
                                    m230 = m220;
                                    break;
                                }
                            }
                        } else {
                            u64 t24 = (u64)(l10 - 0x40ull);
                            if (l10 != 0x40ull) {
                                u64 nl10 = t24;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x40;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                if ((u32)v81 == 0) {
                                    m230 = v82;
                                    break;
                                } else {
                                    u32 v88 = At<u32>((void*)v80, 0x28);
                                    u64 m224;
                                    u64 l14 = v82;
                                    u64 l15 = t21;
                                    for (;;) {
                                        u32 v89 = At<u32>((void*)l14, 0x0);
                                        if (v89 == v88) {
                                            m224 = l14;
                                            break;
                                        } else {
                                            u64 t25 = (u64)(l15 - 0x40ull);
                                            if (l15 != 0x40ull) {
                                                u64 nl14 = (u64)(u64)(u8*)l14 + 0x40;
                                                u64 nl15 = t25;
                                                l14 = nl14;
                                                l15 = nl15;
                                                continue;
                                            } else {
                                                m224 = t20;
                                                break;
                                            }
                                        }
                                    }
                                    m230 = m224;
                                    break;
                                }
                            }
                        }
                    }
                    m236 = m230;
                }
                At<u64>(self, 0xDC) = 0x0;
                At<u32>(self, 0xF4) = 0x1;
                At<u64>(self, 0xE4) = 0x0;
                At<u32>(self, 0xEC) = 0x0;
                u64 v90 = At<u64>((void*)v80, 0x20);
                u64 v91 = (u64)(s32)At<u32>((void*)v80, 0x18);
                u64 t26 = (u64)(v90 + (v91 << 6));
                if (m236 == t26) {
                    u64 v92 = self->mUnk48;
                    self->mUnkF0 = 0x3E4CCCCD;
                    if (!(v92 == 0)) {
                        u64 v93 = At<u64>((void*)v92, 0x0);
                        u64 v94 = At<u64>((void*)v93, 0x10);
                        ((void (*)(u64, void*, u32))v94)(v92, (u8*)self + 0x40, 0x1);
                    }
                } else {
                    u32 v95 = (u32)At<u8>((void*)m236, 0x3E);
                    At<u8>(self, 0xF7) = (u8)v95;
                    u32 v96 = (u32)At<u8>((void*)m236, 0x3F);
                    At<u8>(self, 0xF6) = (u8)v96;
                    u32 v97 = (u32)At<u8>((void*)m236, 0x3C);
                    At<u8>(self, 0xF4) = (u8)v97;
                    f32 v98 = At<f32>((void*)m236, 0x24);
                    At<f32>(self, 0xDC) = v98;
                    f32 v99 = At<f32>((void*)m236, 0x28);
                    At<f32>(self, 0xE0) = v99;
                    f32 v100 = At<f32>((void*)m236, 0x2C);
                    At<f32>(self, 0xE4) = v100;
                    f32 v101 = At<f32>((void*)m236, 0x30);
                    At<f32>(self, 0xE8) = v101;
                    f32 v102 = At<f32>((void*)m236, 0x34);
                    At<f32>(self, 0xEC) = v102;
                    u32 v103 = (u32)At<u8>((void*)m236, 0x3D);
                    At<u8>(self, 0xF5) = (u8)v103;
                    f32 v104 = At<f32>((void*)m236, 0x38);
                    if (!(!(v104 > 0.0f))) {
                        u64 v105 = self->mUnk20;
                        u64 r15 = Fn_FindEntity557100(v105, a1);
                        if (!(r15 == 0)) {
                            Fn_710095D628(r15, v104);
                        }
                    }
                    Fn_Init95D63C(self, (u8*)self + 0xB0);
                    u32 v106 = (u32)At<u8>(self, 0xF4);
                    if (v106 == 0) {
                        u64 v107 = self->mUnk48;
                        self->mUnkF0 = 0x0;
                        At<u8>(self, 0xF4) = 0x0;
                        if (!(v107 == 0)) {
                            u64 v108 = At<u64>((void*)v107, 0x0);
                            u64 v109 = At<u64>((void*)v108, 0x10);
                            ((void (*)(u64, void*, u32))v109)(v107, (u8*)self + 0x40, 0x0);
                        }
                    } else {
                        u64 v110 = self->mUnk48;
                        self->mUnkF0 = 0x3E4CCCCD;
                        if (!(v110 == 0)) {
                            u64 v111 = At<u64>((void*)v110, 0x0);
                            u64 v112 = At<u64>((void*)v111, 0x10);
                            ((void (*)(u64, void*, u32))v112)(v110, (u8*)self + 0x40, 0x1);
                        }
                    }
                }
                u32 v113 = (u32)At<u8>(a2, 0x438);
                if (v113 != 0) {
                    f32 v114 = At<f32>(self, 0xE4);
                    f32 t27 = __builtin_fabsf(v114);
                    f32 v115 = G_71013BEEAC;
                    if (!(t27 < v115)) {
                        v4f t28 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                        v4f t29 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v114, vdupq_n_f32(0), 0), 0), t28, 0);
                        f32 v116 = At<f32>(a2, 0x434);
                        v4f t30 = vcombine_f32(vrecpe_f32(vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t31 = vcombine_f32(vrecps_f32(vget_low_f32(t30), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t32 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t31)), vdup_n_f32(0));
                        v4f t33 = vcombine_f32(vrecps_f32(vget_low_f32(t32), vget_low_f32(t29)), vdup_n_f32(0));
                        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t32), vget_low_f32(t33)), vdup_n_f32(0));
                        f32 t35 = v116 * vgetq_lane_f32(t34, 0);
                        At<f32>(self, 0xDC) = t35;
                    }
                }
                m328 = 0x1;
            }
            m357 = m328;
        }
        m387 = m357;
    }
    return m387;
}
