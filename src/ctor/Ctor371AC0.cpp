// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Elem10 {
    u8 mData[0x10];
};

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

u64 Fn_71002BDE00(void*, u64, void*) __asm__("Fn_71002BDE00");
u64 Fn_7100371E58(void*, void*, void*, u64) __asm__("Fn_7100371E58");
Floats3f Fn_7100372E10(u64, void*) __asm__("Fn_7100372E10");
Result Fn_7100372E4C(u64) __asm__("Fn_7100372E4C");

struct Obj371AC0 {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
    u8 mPadE0[0x18];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x290];
    u32 mUnk394;  // 0x394
    u8 mPad398[0x4];
    u32 mUnk39C;  // 0x39C
    u8 mPad3A0[0x10];
    u64 mUnk3B0;  // 0x3B0
    u32 mUnk3B8;  // 0x3B8
    u8 mUnk3BC;  // 0x3BC
    u8 mPad3BD[0x11B];
    u32 mUnk4D8;  // 0x4D8
    u8 mPad4DC[0x77];
    u8 mUnk553;  // 0x553
};

u32 Init371AC0(Obj371AC0* self, u8* a1);

// 0x7100371AC0
u32 Init371AC0(Obj371AC0* self, u8* a1) {
    alignas(16) u8 loc10[0x40];
    alignas(16) u8 loc0[0x10];
    u32 v0 = (u32)self->mUnk553;
    At<u32>(loc10, 0x8) = 0x0;
    At<u64>(loc10, 0x0) = 0x0;
    u64 m153;
    if (v0 == 0) {
        u32 v1 = self->mUnk4D8;  // cold
        u64 m37;  // cold
        if ((u32)(v1 + 0x1u) == 0) {  // cold
            u32 v2 = (u32)self->mUnk3BC;  // cold
            u64 m0;  // cold
            if (v2 == 0) {  // cold
                m0 = 0x0;  // cold
            } else {
                u64 v3 = self->mUnk3B0;  // warm 1
                At<u64>(loc10, 0x0) = v3;  // warm 1
                u32 v4 = self->mUnk3B8;  // warm 1
                At<u32>(loc10, 0x8) = v4;  // warm 1
                u64 r0 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 1
                m0 = r0;  // warm 1
            }
            m37 = m0;  // warm 2
        } else {
            u64 m35;  // warm 3
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v1, 0xF3133CDFu);
            if (!ent0) {
                u32 v6 = (u32)self->mUnk3BC;  // warm 3
                u64 m2;  // warm 3
                if (v6 == 0) {  // warm 3
                    m2 = 0x0;  // warm 3
                } else {
                    u64 v7 = self->mUnk3B0;  // warm 4
                    At<u64>(loc10, 0x0) = v7;  // warm 4
                    u32 v8 = self->mUnk3B8;  // warm 4
                    At<u32>(loc10, 0x8) = v8;  // warm 4
                    u64 r1 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 4
                    m2 = r1;  // warm 4
                }
                m35 = m2;  // warm 5
            } else {
                u64 m33;
                u64 m31;
                u64 m29;
                u64 v5 = (u64)ent0;
                u32 v22 = (u32)At<u8>((void*)v5, 0x1A8);  // warm 15
                u64 m27;  // warm 15
                if (v22 != 0) {  // warm 15
                    u32 v23 = At<u32>((void*)v5, 0x168);  // warm 15
                    if ((u32)(v23 + 0x1u) == 0) {  // warm 15
                        u32 v24 = At<u32>((void*)v5, 0x60);  // warm 15
                        EntityBase* ent1 = FindLiveEntity((EntityWorld*)a1, v24);
                        if (ent1) {
                            u64 v25 = (u64)ent1;
                            u64 v28 = At<u64>((void*)v25, 0x20);  // warm 15
                            if (!(v28 == 0)) {  // warm 15
                                u64 v29 = At<u64>((void*)v28, 0x38);  // warm 15
                                u64 v30 = At<u64>((void*)v29, 0x3C);  // warm 15
                                u32 v31 = At<u32>((void*)v29, 0x44);  // warm 15
                                At<u64>(loc10, 0x0) = v30;  // warm 15
                                At<u32>(loc10, 0x8) = v31;  // warm 15
                            }
                        }
                    } else {
                        Floats3f r6 = Fn_7100372E10(v5, a1);  // warm 16
                        At<f32>(loc10, 0x0) = r6.f0;  // warm 16
                        At<f32>(loc10, 0x4) = r6.f1;  // warm 16
                        At<f32>(loc10, 0x8) = r6.f2;  // warm 16
                    }
                    u64 r7 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 17
                    m27 = r7;  // warm 17
                } else {
                    u32 v32 = (u32)self->mUnk3BC;  // warm 18
                    u64 m25;  // warm 18
                    if (v32 == 0) {  // warm 18
                        m25 = 0x0;  // warm 18
                    } else {
                        u64 v33 = self->mUnk3B0;  // warm 19
                        At<u64>(loc10, 0x0) = v33;  // warm 19
                        u32 v34 = self->mUnk3B8;  // warm 19
                        At<u32>(loc10, 0x8) = v34;  // warm 19
                        u64 r8 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 19
                        m25 = r8;  // warm 19
                    }
                    m27 = m25;  // warm 20
                }
                m29 = m27;  // warm 21
                m31 = m29;  // warm 22
                m33 = m31;  // warm 23
                m35 = m33;  // warm 24
            }
            m37 = m35;  // warm 25
        }
        m153 = m37;  // warm 26
    } else {
        u64 v35 = (u64)(s32)self->mUnk100;
        u64 v36 = self->mUnkF8;
        u64 t9 = (u64)&((Elem10*)((u8*)v36))[v35];
        u64 v37 = At<u64>((void*)t9, 0x0);
        u64 v38 = At<u64>((void*)v37, 0x0);
        u64 v39 = At<u64>((void*)v38, 0x70);
        u64 r9 = ((u64 (*)(u64))v39)(v37);
        u64 m151;
        if ((((u32)r9 >> 0) & 1) == 0) {
            u32 v40 = self->mUnk4D8;  // warm 27
            u64 m77;  // warm 27
            if ((u32)(v40 + 0x1u) == 0) {  // warm 27
                u32 v41 = (u32)self->mUnk3BC;  // warm 27
                u64 m40;  // warm 27
                if (v41 == 0) {  // warm 27
                    m40 = 0x0;  // warm 27
                } else {
                    u64 v42 = self->mUnk3B0;  // warm 28
                    At<u64>(loc10, 0x0) = v42;  // warm 28
                    u32 v43 = self->mUnk3B8;  // warm 28
                    At<u32>(loc10, 0x8) = v43;  // warm 28
                    u64 r10 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 28
                    m40 = r10;  // warm 28
                }
                m77 = m40;  // warm 29
            } else {
                u64 m75;  // warm 30
                EntityBase* ent2 = FindAliveTypedEntity((EntityWorld*)a1, v40, 0xF3133CDFu);
                if (!ent2) {
                    u32 v45 = (u32)self->mUnk3BC;  // warm 30
                    u64 m42;  // warm 30
                    if (v45 == 0) {  // warm 30
                        m42 = 0x0;  // warm 30
                    } else {
                        u64 v46 = self->mUnk3B0;  // warm 31
                        At<u64>(loc10, 0x0) = v46;  // warm 31
                        u32 v47 = self->mUnk3B8;  // warm 31
                        At<u32>(loc10, 0x8) = v47;  // warm 31
                        u64 r11 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 31
                        m42 = r11;  // warm 31
                    }
                    m75 = m42;  // warm 32
                } else {
                    u64 m73;
                    u64 m71;
                    u64 m69;
                    u64 v44 = (u64)ent2;
                    u32 v61 = (u32)At<u8>((void*)v44, 0x1A8);  // warm 42
                    u64 m67;  // warm 42
                    if (v61 != 0) {  // warm 42
                        u32 v62 = At<u32>((void*)v44, 0x168);  // warm 42
                        if ((u32)(v62 + 0x1u) == 0) {  // warm 42
                            u32 v63 = At<u32>((void*)v44, 0x60);  // warm 42
                            EntityBase* ent3 = FindLiveEntity((EntityWorld*)a1, v63);
                            if (ent3) {
                                u64 v64 = (u64)ent3;
                                u64 v67 = At<u64>((void*)v64, 0x20);  // warm 42
                                if (!(v67 == 0)) {  // warm 42
                                    u64 v68 = At<u64>((void*)v67, 0x38);  // warm 42
                                    u64 v69 = At<u64>((void*)v68, 0x3C);  // warm 42
                                    u32 v70 = At<u32>((void*)v68, 0x44);  // warm 42
                                    At<u64>(loc10, 0x0) = v69;  // warm 42
                                    At<u32>(loc10, 0x8) = v70;  // warm 42
                                }
                            }
                        } else {
                            Floats3f r16 = Fn_7100372E10(v44, a1);  // warm 43
                            At<f32>(loc10, 0x0) = r16.f0;  // warm 43
                            At<f32>(loc10, 0x4) = r16.f1;  // warm 43
                            At<f32>(loc10, 0x8) = r16.f2;  // warm 43
                        }
                        u64 r17 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 44
                        m67 = r17;  // warm 44
                    } else {
                        u32 v71 = (u32)self->mUnk3BC;  // warm 45
                        u64 m65;  // warm 45
                        if (v71 == 0) {  // warm 45
                            m65 = 0x0;  // warm 45
                        } else {
                            u64 v72 = self->mUnk3B0;  // warm 46
                            At<u64>(loc10, 0x0) = v72;  // warm 46
                            u32 v73 = self->mUnk3B8;  // warm 46
                            At<u32>(loc10, 0x8) = v73;  // warm 46
                            u64 r18 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 46
                            m65 = r18;  // warm 46
                        }
                        m67 = m65;  // warm 47
                    }
                    m69 = m67;  // warm 48
                    m71 = m69;  // warm 49
                    m73 = m71;  // warm 50
                    m75 = m73;  // warm 51
                }
                m77 = m75;  // warm 52
            }
            m151 = m77;  // warm 53
        } else {
            u32 v74 = self->mUnkDC;
            u64 m111;
            u64 m103;
            EntityBase* ent4 = FindTypedEntityEven((EntityWorld*)a1, v74, 0xD0368513u);
            if (!ent4) {
                m103 = 0x0;  // warm 55
            } else {
                u64 m95;
                u64 m87;
                u64 m80;
                u64 v75 = (u64)ent4;
                m80 = v75;
                m87 = m80;
                m95 = m87;
                m103 = m95;
            }
            m111 = m103;
            u64 v80 = At<u64>((void*)m111, 0xA8);
            u32 v81 = self->mUnk39C;
            u64 m123;
            u32 m122;
            if (v81 != 0) {
                u32 v82 = (u32)At<u8>((void*)v80, 0xD15);  // warm 59
                u32 m113;  // warm 59
                if (v82 == 0) {  // warm 59
                    m113 = 0x0;  // warm 59
                } else {
                    u32 v83 = At<u32>((void*)v80, 0x18);  // warm 60
                    m113 = v83;  // warm 60
                }
                u64 m118;  // warm 61
                if (v81 != 0x1u) {  // warm 61
                    u64 m115;  // warm 61
                    if (v82 != 0) {  // warm 61
                        m115 = 0x0;  // warm 61
                    } else {
                        u64 v84 = At<u64>((void*)v80, 0x8);  // warm 62
                        u64 m114;  // warm 62
                        if (v84 != 0) {  // warm 62
                            u32 v85 = At<u32>((void*)v84, 0x10);  // warm 62
                            m114 = (u64)v85;  // warm 62
                        } else {
                            m114 = v84;  // warm 63
                        }
                        m115 = m114;  // warm 64
                    }
                    m118 = m115;  // warm 65
                } else {
                    u64 v86 = At<u64>((void*)v80, 0x8);  // warm 66
                    u64 m116;  // warm 66
                    if (v86 != 0) {  // warm 66
                        u32 v87 = At<u32>((void*)v86, 0x10);  // warm 66
                        m116 = (u64)v87;  // warm 66
                    } else {
                        m116 = v86;  // warm 67
                    }
                    u32 v88 = self->mUnk394;  // warm 68
                    u32 t22 = (u32)((u32)m116 - v88);  // warm 68
                    m118 = (u64)t22;  // warm 68
                }
                m123 = m118;  // warm 69
                m122 = m113;  // warm 69
            } else {
                u32 v89 = At<u32>((void*)v80, 0x18);
                u32 v90 = self->mUnk394;
                u32 t23 = (u32)(v89 - v90);
                u32 v91 = (u32)At<u8>((void*)v80, 0xD15);
                u64 m120;
                if (v91 != 0) {
                    m120 = 0x0;  // warm 70
                } else {
                    u64 v92 = At<u64>((void*)v80, 0x8);
                    u64 m119;
                    if (v92 != 0) {
                        u32 v93 = At<u32>((void*)v92, 0x10);  // warm 71
                        m119 = (u64)v93;  // warm 71
                    } else {
                        m119 = v92;
                    }
                    m120 = m119;
                }
                m123 = m120;
                m122 = t23;
            }
            u64 m150;
            if ((u32)((u32)m123 + m122) == 0) {
                m150 = 0x0;  // warm 72
            } else {
                u64 r20 = Fn_71002BDE00((u8*)self + 0x170, m111, (loc0 + 0x0));
                u64 m149;
                if ((u32)((u32)r20 + 0x1u) != 0) {
                    m149 = 0x0;  // warm 73
                } else {
                    u32 v94 = self->mUnk39C;
                    u64 m148;
                    if (v94 != 0) {
                        u64 m126;  // warm 74
                        if (v94 != 0x1u) {  // warm 74
                            m126 = 0x0;  // warm 74
                        } else {
                            u64 v95 = At<u64>((void*)m111, 0xA8);  // warm 75
                            u64 v96 = At<u64>((void*)v95, 0x8);  // warm 75
                            u64 m125;  // warm 75
                            if (v96 == 0) {  // warm 75
                                m125 = 0x0;  // warm 75
                            } else {
                                new ((loc0 + 0x0)) Result(Fn_7100372E4C(v96));  // warm 76
                                u32 v97 = (u32)At<u8>(loc0, 0xC);  // warm 76
                                u64 m124;  // warm 76
                                if (v97 != 0) {  // warm 76
                                    u64 v98 = At<u64>(loc0, 0x0);  // warm 76
                                    At<u64>(loc10, 0x0) = v98;  // warm 76
                                    u32 v99 = At<u32>(loc0, 0x8);  // warm 76
                                    At<u32>(loc10, 0x8) = v99;  // warm 76
                                    u64 r22 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);  // warm 76
                                    m124 = r22;  // warm 76
                                } else {
                                    m124 = 0x0;  // warm 77
                                }
                                m125 = m124;  // warm 78
                            }
                            m126 = m125;  // warm 79
                        }
                        m148 = m126;  // warm 80
                    } else {
                        u64 v100 = At<u64>((void*)m111, 0xA8);
                        u32 v101 = At<u32>((void*)v100, 0x18);
                        u64 m146;
                        if (v101 == 0) {
                            m146 = 0x0;  // warm 81
                        } else {
                            u32 t24 = (u32)(v101 - 0x1u);
                            u64 t25 = (u64)(s32)t24;
                            u64 t26 = (u64)((u64)((u64)v100 + 0x20) + (u64)(s64)(s32)t24 * (u64)(s64)(s32)0x58u);
                            u32 v102 = At<u32>((void*)t26, 0x8);
                            v4f m141;
                            f32 m143;
                            f32 m142;
                            if ((u32)(v102 + 0x1u) == 0) {
                                u64 t27 = (u64)((u64)((u64)v100 + 0x20) + (u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x58u);
                                f32 v103 = At<f32>((void*)t27, 0x14);
                                f32 v104 = At<f32>((void*)t27, 0xC);
                                f32 v105 = At<f32>((void*)t27, 0x10);
                                m141 = vsetq_lane_f32(v104, vdupq_n_f32(0), 0);
                                m143 = v105;
                                m142 = v103;
                            } else {
                                u64 t28 = (u64)((u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x58u);
                                u64 t29 = (u64)((u8*)v100 + 0x20) + t28;
                                u64 v106 = At<u64>((void*)t29, 0x0);
                                u64 v107 = (u64)(s32)At<u32>((void*)v106, 0x0);
                                v4f m135;
                                f32 m137;
                                f32 m136;
                                if ((u32)v107 == 0) {
                                    u64 t30 = (u64)((u64)((u64)v100 + 0x20) + (u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x58u);
                                    f32 v108 = At<f32>((void*)t30, 0x14);
                                    f32 v109 = At<f32>((void*)t30, 0xC);
                                    f32 v110 = At<f32>((void*)t30, 0x10);
                                    m135 = vsetq_lane_f32(v109, vdupq_n_f32(0), 0);
                                    m137 = v110;
                                    m136 = v108;
                                } else {
                                    u64 v111 = At<u64>((void*)v106, 0x8);
                                    u64 t31 = (u64)(v107 << 3);
                                    v4f m127;
                                    f32 m129;
                                    f32 m128;
                                    u64 l0 = v111;
                                    u64 l1 = t31;
                                    for (;;) {
                                        u64 v112 = At<u64>((void*)l0, 0x0);
                                        u64 t32 = (u64)(v112 + 0x235F0ull);
                                        u32 v113 = At<u32>((void*)t32, 0x34);
                                        if (v113 == v102) {
                                            u64 v114 = At<u64>((void*)t32, 0x0);
                                            u64 v115 = At<u64>((void*)t32, 0x8);
                                            u64 v116 = At<u64>((void*)t32, 0x10);
                                            u64 v117 = At<u64>((void*)t32, 0x18);
                                            u64 t33 = (u64)((u64)((u64)v100 + 0x20) + (u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x58u);
                                            u64 v118 = At<u64>((void*)t32, 0x20);
                                            u64 v119 = At<u64>((void*)t32, 0x28);
                                            v4f t34 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))));
                                            v4f t35 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v114), vcreate_u64(v115))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v118), vcreate_u64(v119))));
                                            v4f t36 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t37 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v116), vcreate_u64(v117))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
                                            v4f t38 = vzip1q_f32(t34, t36);
                                            v4f t39 = vzip2q_f32(t34, t36);
                                            v4f t40 = vzip1q_f32(t35, t37);
                                            v4f t41 = vzip2q_f32(t35, t37);
                                            f64 v120 = At<f64>((void*)t33, 0xC);
                                            u32 v121 = At<u32>((void*)t33, 0x14);
                                            v4f t42 = vmulq_laneq_f32(t38, vreinterpretq_f32_f64(vsetq_lane_f64(v120, vdupq_n_f64(0), 0)), 0);
                                            v4f t43 = vfmaq_laneq_f32(t42, t39, vreinterpretq_f32_f64(vsetq_lane_f64(v120, vdupq_n_f64(0), 0)), 1);
                                            f64 t44 = __builtin_bit_cast(f64, (u64)v121);
                                            v4f t45 = vfmaq_laneq_f32(t43, t40, vreinterpretq_f32_f64(vsetq_lane_f64(t44, vdupq_n_f64(0), 0)), 0);
                                            v4f t46 = vaddq_f32(t41, t45);
                                            f32 t47 = vgetq_lane_f32(t46, 2);
                                            f32 t48 = vgetq_lane_f32(t46, 1);
                                            m127 = t46;
                                            m129 = t48;
                                            m128 = t47;
                                            break;
                                        } else {
                                            u64 t49 = (u64)(l1 - 0x8ull);
                                            if (l1 != 0x8ull) {
                                                u64 nl0 = (u64)((u64)l0 + 0x8);
                                                u64 nl1 = t49;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                u64 t50 = (u64)((u64)((u64)v100 + 0x20) + (u64)(s64)(s32)(u32)t25 * (u64)(s64)(s32)0x58u);
                                                f32 v122 = At<f32>((void*)t50, 0x14);
                                                f32 v123 = At<f32>((void*)t50, 0xC);
                                                f32 v124 = At<f32>((void*)t50, 0x10);
                                                m127 = vsetq_lane_f32(v123, vdupq_n_f32(0), 0);
                                                m129 = v124;
                                                m128 = v122;
                                                break;
                                            }
                                        }
                                    }
                                    m135 = m127;
                                    m137 = m129;
                                    m136 = m128;
                                }
                                m141 = m135;
                                m143 = m137;
                                m142 = m136;
                            }
                            At<f32>(loc0, 0x0) = vgetq_lane_f32(m141, 0);
                            At<f32>(loc0, 0x4) = m143;
                            At<f32>(loc0, 0x8) = m142;
                            At<u8>(loc0, 0xC) = 0x1;
                            u64 v125 = At<u64>(loc0, 0x0);
                            At<u64>(loc10, 0x0) = v125;
                            u32 v126 = At<u32>(loc0, 0x8);
                            At<u32>(loc10, 0x8) = v126;
                            u64 r23 = Fn_7100371E58(self, a1, (loc10 + 0x0), 0x0);
                            m146 = r23;
                        }
                        m148 = m146;
                    }
                    m149 = m148;
                }
                m150 = m149;
            }
            m151 = m150;
        }
        m153 = m151;
    }
    u32 t51 = (u32)((u32)m153 & 0x1u);
    return t51;
}
