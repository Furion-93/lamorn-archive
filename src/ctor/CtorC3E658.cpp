// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BED00[] __asm__("g_71013BED00") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct ObjC3E658 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1F];
    f32 mUnk3C;  // 0x3C
};

u64 InitC3E658(ObjC3E658* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C3E658
u64 InitC3E658(ObjC3E658* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    f32 v1 = self->mUnk3C;
    self->mUnk3C = f0;
    u64 m556;
    if (t0 != 0xD8u) {
        m556 = (u64)(u64)self;
    } else {
        f32 t1 = __builtin_fabsf(v1 - f0);
        f32 v2 = At<f32>(G_71013BED00, 0);
        u64 m550;
        if (!(t1 < v2)) {
            u64 v3 = (u64)Got_7101822E08;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = v3;
            __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 v4 = self->mUnk18;
            At<u8>(loc8, 0x34) = 0x0;
            u64 v5 = self->mUnk10;
            At<u32>(loc8, 0x0) = v4;
            u64 v6 = At<u64>((void*)v5, 0x38);
            u32 v7 = At<u32>((void*)v5, 0x30);
            u64 t6 = (u64)(s32)v7;
            u64 m532;
            if (v7 == 0) {
                u64 t7 = (u64)(v6 + (t6 << 6));
                f32 t8 = (v1 < f0) ? v1 : f0;
                f32 t9 = (v1 < f0) ? f0 : v1;
                u64 m259;
                if (v6 == t7) {
                    m259 = (u64)(u64)self;
                } else {
                    u64 m249;
                    f32 l0 = t1;
                    f32 l1 = f1;
                    f32 l2 = f2;
                    f32 l3 = f3;
                    f32 l4 = f4;
                    f32 l5 = f5;
                    f32 l6 = f6;
                    f32 l7 = f7;
                    u64 l8 = (u64)(u64)self;
                    u64 l9 = a1;
                    u64 l10 = a2;
                    u64 l11 = v6;
                    u64 l12 = a3;
                    u64 l13 = a4;
                    u64 l14 = a5;
                    u64 l15 = a6;
                    u64 l16 = a7;
                    u64 l17 = v6;
                    u64 l18 = (u64)v7;
                    for (;;) {
                        u64 v8 = At<u64>((void*)l11, 0x20);
                        f32 v9 = At<f32>((void*)v8, 0x8);
                        u64 m241;
                        u64 m240;
                        u64 m238;
                        u64 m239;
                        if (v9 >= t8) {
                            u64 m113;
                            u64 m112;
                            u64 m110;
                            u64 m111;
                            if (v9 <= t9) {
                                u64 m49;
                                u64 m48;
                                u64 m46;
                                u64 m47;
                                if (!(v1 < f0)) {
                                    u64 m17;
                                    u64 m16;
                                    u64 m14;
                                    u64 m15;
                                    if (v1 < f0) {
                                        m17 = l18;
                                        m16 = l17;
                                        m14 = l8;
                                        m15 = l9;
                                    } else {
                                        u32 v10 = (u32)At<u8>((void*)v8, 0xD);
                                        u64 m9;
                                        u64 m8;
                                        u64 m6;
                                        u64 m7;
                                        if (v10 == 0) {
                                            m9 = l18;
                                            m8 = l17;
                                            m6 = l8;
                                            m7 = l9;
                                        } else {
                                            Pair2 p0 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                            u64 r0 = p0.x;
                                            u64 y0 = p0.y;
                                            u64 v11 = At<u64>((void*)v5, 0x38);
                                            u32 v12 = At<u32>((void*)v5, 0x30);
                                            m9 = (u64)v12;
                                            m8 = v11;
                                            m6 = r0;
                                            m7 = y0;
                                        }
                                        m17 = m9;
                                        m16 = m8;
                                        m14 = m6;
                                        m15 = m7;
                                    }
                                    m49 = m17;
                                    m48 = m16;
                                    m46 = m14;
                                    m47 = m15;
                                } else {
                                    u32 v13 = (u32)At<u8>((void*)v8, 0xC);
                                    u64 m41;
                                    u64 m40;
                                    u64 m38;
                                    u64 m39;
                                    if (v13 != 0) {
                                        Pair2 p1 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        u64 v14 = At<u64>((void*)v5, 0x38);
                                        u32 v15 = At<u32>((void*)v5, 0x30);
                                        m41 = (u64)v15;
                                        m40 = v14;
                                        m38 = r1;
                                        m39 = y1;
                                    } else {
                                        u64 m33;
                                        u64 m32;
                                        u64 m30;
                                        u64 m31;
                                        if (v1 < f0) {
                                            m33 = l18;
                                            m32 = l17;
                                            m30 = l8;
                                            m31 = l9;
                                        } else {
                                            u32 v16 = (u32)At<u8>((void*)v8, 0xD);
                                            u64 m25;
                                            u64 m24;
                                            u64 m22;
                                            u64 m23;
                                            if (v16 == 0) {
                                                m25 = l18;
                                                m24 = l17;
                                                m22 = l8;
                                                m23 = l9;
                                            } else {
                                                Pair2 p2 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                u64 r2 = p2.x;
                                                u64 y2 = p2.y;
                                                u64 v17 = At<u64>((void*)v5, 0x38);
                                                u32 v18 = At<u32>((void*)v5, 0x30);
                                                m25 = (u64)v18;
                                                m24 = v17;
                                                m22 = r2;
                                                m23 = y2;
                                            }
                                            m33 = m25;
                                            m32 = m24;
                                            m30 = m22;
                                            m31 = m23;
                                        }
                                        m41 = m33;
                                        m40 = m32;
                                        m38 = m30;
                                        m39 = m31;
                                    }
                                    m49 = m41;
                                    m48 = m40;
                                    m46 = m38;
                                    m47 = m39;
                                }
                                m113 = m49;
                                m112 = m48;
                                m110 = m46;
                                m111 = m47;
                            } else {
                                f32 t10 = __builtin_fabsf(t9 - v9);
                                u64 m105;
                                u64 m104;
                                u64 m102;
                                u64 m103;
                                if (!(t10 < v2)) {
                                    m105 = l18;
                                    m104 = l17;
                                    m102 = l8;
                                    m103 = l9;
                                } else {
                                    u64 m97;
                                    u64 m96;
                                    u64 m94;
                                    u64 m95;
                                    if (!(v1 < f0)) {
                                        u64 m65;
                                        u64 m64;
                                        u64 m62;
                                        u64 m63;
                                        if (v1 < f0) {
                                            m65 = l18;
                                            m64 = l17;
                                            m62 = l8;
                                            m63 = l9;
                                        } else {
                                            u32 v19 = (u32)At<u8>((void*)v8, 0xD);
                                            u64 m57;
                                            u64 m56;
                                            u64 m54;
                                            u64 m55;
                                            if (v19 == 0) {
                                                m57 = l18;
                                                m56 = l17;
                                                m54 = l8;
                                                m55 = l9;
                                            } else {
                                                Pair2 p3 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                u64 r3 = p3.x;
                                                u64 y3 = p3.y;
                                                u64 v20 = At<u64>((void*)v5, 0x38);
                                                u32 v21 = At<u32>((void*)v5, 0x30);
                                                m57 = (u64)v21;
                                                m56 = v20;
                                                m54 = r3;
                                                m55 = y3;
                                            }
                                            m65 = m57;
                                            m64 = m56;
                                            m62 = m54;
                                            m63 = m55;
                                        }
                                        m97 = m65;
                                        m96 = m64;
                                        m94 = m62;
                                        m95 = m63;
                                    } else {
                                        u32 v22 = (u32)At<u8>((void*)v8, 0xC);
                                        u64 m89;
                                        u64 m88;
                                        u64 m86;
                                        u64 m87;
                                        if (v22 != 0) {
                                            Pair2 p4 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                            u64 r4 = p4.x;
                                            u64 y4 = p4.y;
                                            u64 v23 = At<u64>((void*)v5, 0x38);
                                            u32 v24 = At<u32>((void*)v5, 0x30);
                                            m89 = (u64)v24;
                                            m88 = v23;
                                            m86 = r4;
                                            m87 = y4;
                                        } else {
                                            u64 m81;
                                            u64 m80;
                                            u64 m78;
                                            u64 m79;
                                            if (v1 < f0) {
                                                m81 = l18;
                                                m80 = l17;
                                                m78 = l8;
                                                m79 = l9;
                                            } else {
                                                u32 v25 = (u32)At<u8>((void*)v8, 0xD);
                                                u64 m73;
                                                u64 m72;
                                                u64 m70;
                                                u64 m71;
                                                if (v25 == 0) {
                                                    m73 = l18;
                                                    m72 = l17;
                                                    m70 = l8;
                                                    m71 = l9;
                                                } else {
                                                    Pair2 p5 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                    u64 r5 = p5.x;
                                                    u64 y5 = p5.y;
                                                    u64 v26 = At<u64>((void*)v5, 0x38);
                                                    u32 v27 = At<u32>((void*)v5, 0x30);
                                                    m73 = (u64)v27;
                                                    m72 = v26;
                                                    m70 = r5;
                                                    m71 = y5;
                                                }
                                                m81 = m73;
                                                m80 = m72;
                                                m78 = m70;
                                                m79 = m71;
                                            }
                                            m89 = m81;
                                            m88 = m80;
                                            m86 = m78;
                                            m87 = m79;
                                        }
                                        m97 = m89;
                                        m96 = m88;
                                        m94 = m86;
                                        m95 = m87;
                                    }
                                    m105 = m97;
                                    m104 = m96;
                                    m102 = m94;
                                    m103 = m95;
                                }
                                m113 = m105;
                                m112 = m104;
                                m110 = m102;
                                m111 = m103;
                            }
                            m241 = m113;
                            m240 = m112;
                            m238 = m110;
                            m239 = m111;
                        } else {
                            f32 t11 = __builtin_fabsf(t8 - v9);
                            u64 m233;
                            u64 m232;
                            u64 m230;
                            u64 m231;
                            if (t11 < v2) {
                                u64 m225;
                                u64 m224;
                                u64 m222;
                                u64 m223;
                                if (v9 <= t9) {
                                    u64 m161;
                                    u64 m160;
                                    u64 m158;
                                    u64 m159;
                                    if (!(v1 < f0)) {
                                        u64 m129;
                                        u64 m128;
                                        u64 m126;
                                        u64 m127;
                                        if (v1 < f0) {
                                            m129 = l18;
                                            m128 = l17;
                                            m126 = l8;
                                            m127 = l9;
                                        } else {
                                            u32 v28 = (u32)At<u8>((void*)v8, 0xD);
                                            u64 m121;
                                            u64 m120;
                                            u64 m118;
                                            u64 m119;
                                            if (v28 == 0) {
                                                m121 = l18;
                                                m120 = l17;
                                                m118 = l8;
                                                m119 = l9;
                                            } else {
                                                Pair2 p6 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                u64 r6 = p6.x;
                                                u64 y6 = p6.y;
                                                u64 v29 = At<u64>((void*)v5, 0x38);
                                                u32 v30 = At<u32>((void*)v5, 0x30);
                                                m121 = (u64)v30;
                                                m120 = v29;
                                                m118 = r6;
                                                m119 = y6;
                                            }
                                            m129 = m121;
                                            m128 = m120;
                                            m126 = m118;
                                            m127 = m119;
                                        }
                                        m161 = m129;
                                        m160 = m128;
                                        m158 = m126;
                                        m159 = m127;
                                    } else {
                                        u32 v31 = (u32)At<u8>((void*)v8, 0xC);
                                        u64 m153;
                                        u64 m152;
                                        u64 m150;
                                        u64 m151;
                                        if (v31 != 0) {
                                            Pair2 p7 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                            u64 r7 = p7.x;
                                            u64 y7 = p7.y;
                                            u64 v32 = At<u64>((void*)v5, 0x38);
                                            u32 v33 = At<u32>((void*)v5, 0x30);
                                            m153 = (u64)v33;
                                            m152 = v32;
                                            m150 = r7;
                                            m151 = y7;
                                        } else {
                                            u64 m145;
                                            u64 m144;
                                            u64 m142;
                                            u64 m143;
                                            if (v1 < f0) {
                                                m145 = l18;
                                                m144 = l17;
                                                m142 = l8;
                                                m143 = l9;
                                            } else {
                                                u32 v34 = (u32)At<u8>((void*)v8, 0xD);
                                                u64 m137;
                                                u64 m136;
                                                u64 m134;
                                                u64 m135;
                                                if (v34 == 0) {
                                                    m137 = l18;
                                                    m136 = l17;
                                                    m134 = l8;
                                                    m135 = l9;
                                                } else {
                                                    Pair2 p8 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                    u64 r8 = p8.x;
                                                    u64 y8 = p8.y;
                                                    u64 v35 = At<u64>((void*)v5, 0x38);
                                                    u32 v36 = At<u32>((void*)v5, 0x30);
                                                    m137 = (u64)v36;
                                                    m136 = v35;
                                                    m134 = r8;
                                                    m135 = y8;
                                                }
                                                m145 = m137;
                                                m144 = m136;
                                                m142 = m134;
                                                m143 = m135;
                                            }
                                            m153 = m145;
                                            m152 = m144;
                                            m150 = m142;
                                            m151 = m143;
                                        }
                                        m161 = m153;
                                        m160 = m152;
                                        m158 = m150;
                                        m159 = m151;
                                    }
                                    m225 = m161;
                                    m224 = m160;
                                    m222 = m158;
                                    m223 = m159;
                                } else {
                                    f32 t12 = __builtin_fabsf(t9 - v9);
                                    u64 m217;
                                    u64 m216;
                                    u64 m214;
                                    u64 m215;
                                    if (!(t12 < v2)) {
                                        m217 = l18;
                                        m216 = l17;
                                        m214 = l8;
                                        m215 = l9;
                                    } else {
                                        u64 m209;
                                        u64 m208;
                                        u64 m206;
                                        u64 m207;
                                        if (!(v1 < f0)) {
                                            u64 m177;
                                            u64 m176;
                                            u64 m174;
                                            u64 m175;
                                            if (v1 < f0) {
                                                m177 = l18;
                                                m176 = l17;
                                                m174 = l8;
                                                m175 = l9;
                                            } else {
                                                u32 v37 = (u32)At<u8>((void*)v8, 0xD);
                                                u64 m169;
                                                u64 m168;
                                                u64 m166;
                                                u64 m167;
                                                if (v37 == 0) {
                                                    m169 = l18;
                                                    m168 = l17;
                                                    m166 = l8;
                                                    m167 = l9;
                                                } else {
                                                    Pair2 p9 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                    u64 r9 = p9.x;
                                                    u64 y9 = p9.y;
                                                    u64 v38 = At<u64>((void*)v5, 0x38);
                                                    u32 v39 = At<u32>((void*)v5, 0x30);
                                                    m169 = (u64)v39;
                                                    m168 = v38;
                                                    m166 = r9;
                                                    m167 = y9;
                                                }
                                                m177 = m169;
                                                m176 = m168;
                                                m174 = m166;
                                                m175 = m167;
                                            }
                                            m209 = m177;
                                            m208 = m176;
                                            m206 = m174;
                                            m207 = m175;
                                        } else {
                                            u32 v40 = (u32)At<u8>((void*)v8, 0xC);
                                            u64 m201;
                                            u64 m200;
                                            u64 m198;
                                            u64 m199;
                                            if (v40 != 0) {
                                                Pair2 p10 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                u64 r10 = p10.x;
                                                u64 y10 = p10.y;
                                                u64 v41 = At<u64>((void*)v5, 0x38);
                                                u32 v42 = At<u32>((void*)v5, 0x30);
                                                m201 = (u64)v42;
                                                m200 = v41;
                                                m198 = r10;
                                                m199 = y10;
                                            } else {
                                                u64 m193;
                                                u64 m192;
                                                u64 m190;
                                                u64 m191;
                                                if (v1 < f0) {
                                                    m193 = l18;
                                                    m192 = l17;
                                                    m190 = l8;
                                                    m191 = l9;
                                                } else {
                                                    u32 v43 = (u32)At<u8>((void*)v8, 0xD);
                                                    u64 m185;
                                                    u64 m184;
                                                    u64 m182;
                                                    u64 m183;
                                                    if (v43 == 0) {
                                                        m185 = l18;
                                                        m184 = l17;
                                                        m182 = l8;
                                                        m183 = l9;
                                                    } else {
                                                        Pair2 p11 = Fn_FireConnection(self, a1, l11, (loc8 + 0x38), (loc8 + 0x0));
                                                        u64 r11 = p11.x;
                                                        u64 y11 = p11.y;
                                                        u64 v44 = At<u64>((void*)v5, 0x38);
                                                        u32 v45 = At<u32>((void*)v5, 0x30);
                                                        m185 = (u64)v45;
                                                        m184 = v44;
                                                        m182 = r11;
                                                        m183 = y11;
                                                    }
                                                    m193 = m185;
                                                    m192 = m184;
                                                    m190 = m182;
                                                    m191 = m183;
                                                }
                                                m201 = m193;
                                                m200 = m192;
                                                m198 = m190;
                                                m199 = m191;
                                            }
                                            m209 = m201;
                                            m208 = m200;
                                            m206 = m198;
                                            m207 = m199;
                                        }
                                        m217 = m209;
                                        m216 = m208;
                                        m214 = m206;
                                        m215 = m207;
                                    }
                                    m225 = m217;
                                    m224 = m216;
                                    m222 = m214;
                                    m223 = m215;
                                }
                                m233 = m225;
                                m232 = m224;
                                m230 = m222;
                                m231 = m223;
                            } else {
                                m233 = l18;
                                m232 = l17;
                                m230 = l8;
                                m231 = l9;
                            }
                            m241 = m233;
                            m240 = m232;
                            m238 = m230;
                            m239 = m231;
                        }
                        u64 t13 = (u64)(s32)(u32)m241;
                        u64 t14 = (u64)(m240 + (t13 << 6));
                        u64 m244;
                        if ((u64)((u64)l11 + 0x40) == t14) {
                            m244 = (u64)((u64)l11 + 0x40);
                        } else {
                            u64 m243;
                            u64 l19 = (u64)((u64)l11 + 0x40);
                            for (;;) {
                                u32 v46 = At<u32>((void*)l19, 0x0);
                                if (v46 == 0x96170F59u) {
                                    m243 = l19;
                                    break;
                                } else {
                                    if ((u64)((u64)l19 + 0x40) != t14) {
                                        l19 = (u64)((u64)l19 + 0x40);
                                        continue;
                                    } else {
                                        m243 = t14;
                                        break;
                                    }
                                }
                            }
                            m244 = m243;
                        }
                        if (m244 != t7) {
                            u64 nl8 = m238;
                            u64 nl9 = m239;
                            u64 nl11 = m244;
                            u64 nl17 = m240;
                            u64 nl18 = m241;
                            l8 = nl8;
                            l9 = nl9;
                            l11 = nl11;
                            l17 = nl17;
                            l18 = nl18;
                            continue;
                        } else {
                            m249 = m238;
                            break;
                        }
                    }
                    m259 = m249;
                }
                m532 = m259;
            } else {
                u64 t15 = (u64)(t6 << 6);
                u64 m522;
                u64 l20 = t15;
                u64 l21 = v6;
                for (;;) {
                    u32 v47 = At<u32>((void*)l21, 0x0);
                    if (v47 == 0x96170F59u) {
                        u64 t16 = (u64)(v6 + (t6 << 6));
                        f32 t17 = (v1 < f0) ? v1 : f0;
                        f32 t18 = (v1 < f0) ? f0 : v1;
                        if (l21 == t16) {
                            m522 = (u64)(u64)self;
                            break;
                        } else {
                            u64 m512;
                            f32 l22 = t1;
                            f32 l23 = f1;
                            f32 l24 = f2;
                            f32 l25 = f3;
                            f32 l26 = f4;
                            f32 l27 = f5;
                            f32 l28 = f6;
                            f32 l29 = f7;
                            u64 l30 = (u64)(u64)self;
                            u64 l31 = a1;
                            u64 l32 = a2;
                            u64 l33 = l21;
                            u64 l34 = a3;
                            u64 l35 = a4;
                            u64 l36 = a5;
                            u64 l37 = a6;
                            u64 l38 = a7;
                            u64 l39 = v6;
                            u64 l40 = (u64)v7;
                            for (;;) {
                                u64 v48 = At<u64>((void*)l33, 0x20);
                                f32 v49 = At<f32>((void*)v48, 0x8);
                                u64 m504;
                                u64 m503;
                                u64 m501;
                                u64 m502;
                                if (v49 >= t17) {
                                    u64 m376;
                                    u64 m375;
                                    u64 m373;
                                    u64 m374;
                                    if (v49 <= t18) {
                                        u64 m312;
                                        u64 m311;
                                        u64 m309;
                                        u64 m310;
                                        if (!(v1 < f0)) {
                                            u64 m280;
                                            u64 m279;
                                            u64 m277;
                                            u64 m278;
                                            if (v1 < f0) {
                                                m280 = l40;
                                                m279 = l39;
                                                m277 = l30;
                                                m278 = l31;
                                            } else {
                                                u32 v50 = (u32)At<u8>((void*)v48, 0xD);
                                                u64 m272;
                                                u64 m271;
                                                u64 m269;
                                                u64 m270;
                                                if (v50 == 0) {
                                                    m272 = l40;
                                                    m271 = l39;
                                                    m269 = l30;
                                                    m270 = l31;
                                                } else {
                                                    Pair2 p12 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                    u64 r12 = p12.x;
                                                    u64 y12 = p12.y;
                                                    u64 v51 = At<u64>((void*)v5, 0x38);
                                                    u32 v52 = At<u32>((void*)v5, 0x30);
                                                    m272 = (u64)v52;
                                                    m271 = v51;
                                                    m269 = r12;
                                                    m270 = y12;
                                                }
                                                m280 = m272;
                                                m279 = m271;
                                                m277 = m269;
                                                m278 = m270;
                                            }
                                            m312 = m280;
                                            m311 = m279;
                                            m309 = m277;
                                            m310 = m278;
                                        } else {
                                            u32 v53 = (u32)At<u8>((void*)v48, 0xC);
                                            u64 m304;
                                            u64 m303;
                                            u64 m301;
                                            u64 m302;
                                            if (v53 != 0) {
                                                Pair2 p13 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                u64 r13 = p13.x;
                                                u64 y13 = p13.y;
                                                u64 v54 = At<u64>((void*)v5, 0x38);
                                                u32 v55 = At<u32>((void*)v5, 0x30);
                                                m304 = (u64)v55;
                                                m303 = v54;
                                                m301 = r13;
                                                m302 = y13;
                                            } else {
                                                u64 m296;
                                                u64 m295;
                                                u64 m293;
                                                u64 m294;
                                                if (v1 < f0) {
                                                    m296 = l40;
                                                    m295 = l39;
                                                    m293 = l30;
                                                    m294 = l31;
                                                } else {
                                                    u32 v56 = (u32)At<u8>((void*)v48, 0xD);
                                                    u64 m288;
                                                    u64 m287;
                                                    u64 m285;
                                                    u64 m286;
                                                    if (v56 == 0) {
                                                        m288 = l40;
                                                        m287 = l39;
                                                        m285 = l30;
                                                        m286 = l31;
                                                    } else {
                                                        Pair2 p14 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                        u64 r14 = p14.x;
                                                        u64 y14 = p14.y;
                                                        u64 v57 = At<u64>((void*)v5, 0x38);
                                                        u32 v58 = At<u32>((void*)v5, 0x30);
                                                        m288 = (u64)v58;
                                                        m287 = v57;
                                                        m285 = r14;
                                                        m286 = y14;
                                                    }
                                                    m296 = m288;
                                                    m295 = m287;
                                                    m293 = m285;
                                                    m294 = m286;
                                                }
                                                m304 = m296;
                                                m303 = m295;
                                                m301 = m293;
                                                m302 = m294;
                                            }
                                            m312 = m304;
                                            m311 = m303;
                                            m309 = m301;
                                            m310 = m302;
                                        }
                                        m376 = m312;
                                        m375 = m311;
                                        m373 = m309;
                                        m374 = m310;
                                    } else {
                                        f32 t19 = __builtin_fabsf(t18 - v49);
                                        u64 m368;
                                        u64 m367;
                                        u64 m365;
                                        u64 m366;
                                        if (!(t19 < v2)) {
                                            m368 = l40;
                                            m367 = l39;
                                            m365 = l30;
                                            m366 = l31;
                                        } else {
                                            u64 m360;
                                            u64 m359;
                                            u64 m357;
                                            u64 m358;
                                            if (!(v1 < f0)) {
                                                u64 m328;
                                                u64 m327;
                                                u64 m325;
                                                u64 m326;
                                                if (v1 < f0) {
                                                    m328 = l40;
                                                    m327 = l39;
                                                    m325 = l30;
                                                    m326 = l31;
                                                } else {
                                                    u32 v59 = (u32)At<u8>((void*)v48, 0xD);
                                                    u64 m320;
                                                    u64 m319;
                                                    u64 m317;
                                                    u64 m318;
                                                    if (v59 == 0) {
                                                        m320 = l40;
                                                        m319 = l39;
                                                        m317 = l30;
                                                        m318 = l31;
                                                    } else {
                                                        Pair2 p15 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                        u64 r15 = p15.x;
                                                        u64 y15 = p15.y;
                                                        u64 v60 = At<u64>((void*)v5, 0x38);
                                                        u32 v61 = At<u32>((void*)v5, 0x30);
                                                        m320 = (u64)v61;
                                                        m319 = v60;
                                                        m317 = r15;
                                                        m318 = y15;
                                                    }
                                                    m328 = m320;
                                                    m327 = m319;
                                                    m325 = m317;
                                                    m326 = m318;
                                                }
                                                m360 = m328;
                                                m359 = m327;
                                                m357 = m325;
                                                m358 = m326;
                                            } else {
                                                u32 v62 = (u32)At<u8>((void*)v48, 0xC);
                                                u64 m352;
                                                u64 m351;
                                                u64 m349;
                                                u64 m350;
                                                if (v62 != 0) {
                                                    Pair2 p16 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                    u64 r16 = p16.x;
                                                    u64 y16 = p16.y;
                                                    u64 v63 = At<u64>((void*)v5, 0x38);
                                                    u32 v64 = At<u32>((void*)v5, 0x30);
                                                    m352 = (u64)v64;
                                                    m351 = v63;
                                                    m349 = r16;
                                                    m350 = y16;
                                                } else {
                                                    u64 m344;
                                                    u64 m343;
                                                    u64 m341;
                                                    u64 m342;
                                                    if (v1 < f0) {
                                                        m344 = l40;
                                                        m343 = l39;
                                                        m341 = l30;
                                                        m342 = l31;
                                                    } else {
                                                        u32 v65 = (u32)At<u8>((void*)v48, 0xD);
                                                        u64 m336;
                                                        u64 m335;
                                                        u64 m333;
                                                        u64 m334;
                                                        if (v65 == 0) {
                                                            m336 = l40;
                                                            m335 = l39;
                                                            m333 = l30;
                                                            m334 = l31;
                                                        } else {
                                                            Pair2 p17 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                            u64 r17 = p17.x;
                                                            u64 y17 = p17.y;
                                                            u64 v66 = At<u64>((void*)v5, 0x38);
                                                            u32 v67 = At<u32>((void*)v5, 0x30);
                                                            m336 = (u64)v67;
                                                            m335 = v66;
                                                            m333 = r17;
                                                            m334 = y17;
                                                        }
                                                        m344 = m336;
                                                        m343 = m335;
                                                        m341 = m333;
                                                        m342 = m334;
                                                    }
                                                    m352 = m344;
                                                    m351 = m343;
                                                    m349 = m341;
                                                    m350 = m342;
                                                }
                                                m360 = m352;
                                                m359 = m351;
                                                m357 = m349;
                                                m358 = m350;
                                            }
                                            m368 = m360;
                                            m367 = m359;
                                            m365 = m357;
                                            m366 = m358;
                                        }
                                        m376 = m368;
                                        m375 = m367;
                                        m373 = m365;
                                        m374 = m366;
                                    }
                                    m504 = m376;
                                    m503 = m375;
                                    m501 = m373;
                                    m502 = m374;
                                } else {
                                    f32 t20 = __builtin_fabsf(t17 - v49);
                                    u64 m496;
                                    u64 m495;
                                    u64 m493;
                                    u64 m494;
                                    if (t20 < v2) {
                                        u64 m488;
                                        u64 m487;
                                        u64 m485;
                                        u64 m486;
                                        if (v49 <= t18) {
                                            u64 m424;
                                            u64 m423;
                                            u64 m421;
                                            u64 m422;
                                            if (!(v1 < f0)) {
                                                u64 m392;
                                                u64 m391;
                                                u64 m389;
                                                u64 m390;
                                                if (v1 < f0) {
                                                    m392 = l40;
                                                    m391 = l39;
                                                    m389 = l30;
                                                    m390 = l31;
                                                } else {
                                                    u32 v68 = (u32)At<u8>((void*)v48, 0xD);
                                                    u64 m384;
                                                    u64 m383;
                                                    u64 m381;
                                                    u64 m382;
                                                    if (v68 == 0) {
                                                        m384 = l40;
                                                        m383 = l39;
                                                        m381 = l30;
                                                        m382 = l31;
                                                    } else {
                                                        Pair2 p18 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                        u64 r18 = p18.x;
                                                        u64 y18 = p18.y;
                                                        u64 v69 = At<u64>((void*)v5, 0x38);
                                                        u32 v70 = At<u32>((void*)v5, 0x30);
                                                        m384 = (u64)v70;
                                                        m383 = v69;
                                                        m381 = r18;
                                                        m382 = y18;
                                                    }
                                                    m392 = m384;
                                                    m391 = m383;
                                                    m389 = m381;
                                                    m390 = m382;
                                                }
                                                m424 = m392;
                                                m423 = m391;
                                                m421 = m389;
                                                m422 = m390;
                                            } else {
                                                u32 v71 = (u32)At<u8>((void*)v48, 0xC);
                                                u64 m416;
                                                u64 m415;
                                                u64 m413;
                                                u64 m414;
                                                if (v71 != 0) {
                                                    Pair2 p19 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                    u64 r19 = p19.x;
                                                    u64 y19 = p19.y;
                                                    u64 v72 = At<u64>((void*)v5, 0x38);
                                                    u32 v73 = At<u32>((void*)v5, 0x30);
                                                    m416 = (u64)v73;
                                                    m415 = v72;
                                                    m413 = r19;
                                                    m414 = y19;
                                                } else {
                                                    u64 m408;
                                                    u64 m407;
                                                    u64 m405;
                                                    u64 m406;
                                                    if (v1 < f0) {
                                                        m408 = l40;
                                                        m407 = l39;
                                                        m405 = l30;
                                                        m406 = l31;
                                                    } else {
                                                        u32 v74 = (u32)At<u8>((void*)v48, 0xD);
                                                        u64 m400;
                                                        u64 m399;
                                                        u64 m397;
                                                        u64 m398;
                                                        if (v74 == 0) {
                                                            m400 = l40;
                                                            m399 = l39;
                                                            m397 = l30;
                                                            m398 = l31;
                                                        } else {
                                                            Pair2 p20 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                            u64 r20 = p20.x;
                                                            u64 y20 = p20.y;
                                                            u64 v75 = At<u64>((void*)v5, 0x38);
                                                            u32 v76 = At<u32>((void*)v5, 0x30);
                                                            m400 = (u64)v76;
                                                            m399 = v75;
                                                            m397 = r20;
                                                            m398 = y20;
                                                        }
                                                        m408 = m400;
                                                        m407 = m399;
                                                        m405 = m397;
                                                        m406 = m398;
                                                    }
                                                    m416 = m408;
                                                    m415 = m407;
                                                    m413 = m405;
                                                    m414 = m406;
                                                }
                                                m424 = m416;
                                                m423 = m415;
                                                m421 = m413;
                                                m422 = m414;
                                            }
                                            m488 = m424;
                                            m487 = m423;
                                            m485 = m421;
                                            m486 = m422;
                                        } else {
                                            f32 t21 = __builtin_fabsf(t18 - v49);
                                            u64 m480;
                                            u64 m479;
                                            u64 m477;
                                            u64 m478;
                                            if (!(t21 < v2)) {
                                                m480 = l40;
                                                m479 = l39;
                                                m477 = l30;
                                                m478 = l31;
                                            } else {
                                                u64 m472;
                                                u64 m471;
                                                u64 m469;
                                                u64 m470;
                                                if (!(v1 < f0)) {
                                                    u64 m440;
                                                    u64 m439;
                                                    u64 m437;
                                                    u64 m438;
                                                    if (v1 < f0) {
                                                        m440 = l40;
                                                        m439 = l39;
                                                        m437 = l30;
                                                        m438 = l31;
                                                    } else {
                                                        u32 v77 = (u32)At<u8>((void*)v48, 0xD);
                                                        u64 m432;
                                                        u64 m431;
                                                        u64 m429;
                                                        u64 m430;
                                                        if (v77 == 0) {
                                                            m432 = l40;
                                                            m431 = l39;
                                                            m429 = l30;
                                                            m430 = l31;
                                                        } else {
                                                            Pair2 p21 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                            u64 r21 = p21.x;
                                                            u64 y21 = p21.y;
                                                            u64 v78 = At<u64>((void*)v5, 0x38);
                                                            u32 v79 = At<u32>((void*)v5, 0x30);
                                                            m432 = (u64)v79;
                                                            m431 = v78;
                                                            m429 = r21;
                                                            m430 = y21;
                                                        }
                                                        m440 = m432;
                                                        m439 = m431;
                                                        m437 = m429;
                                                        m438 = m430;
                                                    }
                                                    m472 = m440;
                                                    m471 = m439;
                                                    m469 = m437;
                                                    m470 = m438;
                                                } else {
                                                    u32 v80 = (u32)At<u8>((void*)v48, 0xC);
                                                    u64 m464;
                                                    u64 m463;
                                                    u64 m461;
                                                    u64 m462;
                                                    if (v80 != 0) {
                                                        Pair2 p22 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                        u64 r22 = p22.x;
                                                        u64 y22 = p22.y;
                                                        u64 v81 = At<u64>((void*)v5, 0x38);
                                                        u32 v82 = At<u32>((void*)v5, 0x30);
                                                        m464 = (u64)v82;
                                                        m463 = v81;
                                                        m461 = r22;
                                                        m462 = y22;
                                                    } else {
                                                        u64 m456;
                                                        u64 m455;
                                                        u64 m453;
                                                        u64 m454;
                                                        if (v1 < f0) {
                                                            m456 = l40;
                                                            m455 = l39;
                                                            m453 = l30;
                                                            m454 = l31;
                                                        } else {
                                                            u32 v83 = (u32)At<u8>((void*)v48, 0xD);
                                                            u64 m448;
                                                            u64 m447;
                                                            u64 m445;
                                                            u64 m446;
                                                            if (v83 == 0) {
                                                                m448 = l40;
                                                                m447 = l39;
                                                                m445 = l30;
                                                                m446 = l31;
                                                            } else {
                                                                Pair2 p23 = Fn_FireConnection(self, a1, l33, (loc8 + 0x38), (loc8 + 0x0));
                                                                u64 r23 = p23.x;
                                                                u64 y23 = p23.y;
                                                                u64 v84 = At<u64>((void*)v5, 0x38);
                                                                u32 v85 = At<u32>((void*)v5, 0x30);
                                                                m448 = (u64)v85;
                                                                m447 = v84;
                                                                m445 = r23;
                                                                m446 = y23;
                                                            }
                                                            m456 = m448;
                                                            m455 = m447;
                                                            m453 = m445;
                                                            m454 = m446;
                                                        }
                                                        m464 = m456;
                                                        m463 = m455;
                                                        m461 = m453;
                                                        m462 = m454;
                                                    }
                                                    m472 = m464;
                                                    m471 = m463;
                                                    m469 = m461;
                                                    m470 = m462;
                                                }
                                                m480 = m472;
                                                m479 = m471;
                                                m477 = m469;
                                                m478 = m470;
                                            }
                                            m488 = m480;
                                            m487 = m479;
                                            m485 = m477;
                                            m486 = m478;
                                        }
                                        m496 = m488;
                                        m495 = m487;
                                        m493 = m485;
                                        m494 = m486;
                                    } else {
                                        m496 = l40;
                                        m495 = l39;
                                        m493 = l30;
                                        m494 = l31;
                                    }
                                    m504 = m496;
                                    m503 = m495;
                                    m501 = m493;
                                    m502 = m494;
                                }
                                u64 t22 = (u64)(s32)(u32)m504;
                                u64 t23 = (u64)(m503 + (t22 << 6));
                                u64 m507;
                                if ((u64)((u64)l33 + 0x40) == t23) {
                                    m507 = (u64)((u64)l33 + 0x40);
                                } else {
                                    u64 m506;
                                    u64 l41 = (u64)((u64)l33 + 0x40);
                                    for (;;) {
                                        u32 v86 = At<u32>((void*)l41, 0x0);
                                        if (v86 == 0x96170F59u) {
                                            m506 = l41;
                                            break;
                                        } else {
                                            if ((u64)((u64)l41 + 0x40) != t23) {
                                                l41 = (u64)((u64)l41 + 0x40);
                                                continue;
                                            } else {
                                                m506 = t23;
                                                break;
                                            }
                                        }
                                    }
                                    m507 = m506;
                                }
                                if (m507 != t16) {
                                    u64 nl30 = m501;
                                    u64 nl31 = m502;
                                    u64 nl33 = m507;
                                    u64 nl39 = m503;
                                    u64 nl40 = m504;
                                    l30 = nl30;
                                    l31 = nl31;
                                    l33 = nl33;
                                    l39 = nl39;
                                    l40 = nl40;
                                    continue;
                                } else {
                                    m512 = m501;
                                    break;
                                }
                            }
                            m522 = m512;
                            break;
                        }
                    } else {
                        u64 t24 = (u64)(l20 - 0x40ull);
                        if (l20 != 0x40ull) {
                            u64 nl20 = t24;
                            u64 nl21 = (u64)((u64)l21 + 0x40);
                            l20 = nl20;
                            l21 = nl21;
                            continue;
                        } else {
                            m522 = (u64)(u64)self;
                            break;
                        }
                    }
                }
                m532 = m522;
            }
            u64 v87 = At<u64>(loc8, 0x40);
            u32 m539;
            u32 t26 = __atomic_sub_fetch((u32*)((u8*)v87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m539 = t26;
            u64 m544;
            if ((s32)m539 > (s32)0x0u) {
                m544 = m532;
            } else {
                u64 v88 = At<u64>(loc8, 0x40);
                u64 v89 = At<u64>((void*)v88, 0x0);
                u64 v90 = At<u64>((void*)v89, 0x8);
                u64 r24 = ((u64 (*)(u64))v90)(v88);
                m544 = r24;
            }
            m550 = m544;
        } else {
            m550 = (u64)(u64)self;
        }
        m556 = m550;
    }
    return m556;
}
