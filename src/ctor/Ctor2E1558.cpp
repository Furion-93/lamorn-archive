// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_71019C7000[] __asm__("g_71019C7000");
extern u8 G_71019C7168[] __asm__("g_71019C7168") __attribute__((aligned(8)));
extern u8 G_71019C7180[] __asm__("g_71019C7180") __attribute__((aligned(8)));
Pair2 Fn_71000C4740(u64, void*) __asm__("Fn_71000C4740") NOCAPTURE;
Pair2 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
Floats4f Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj2E1558 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

void Fn_71002E1558(Obj2E1558* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71002E1558");

// 0x71002E1558
void Fn_71002E1558(Obj2E1558* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x80];
    u32 v0 = self->mUnk40;
    u64 v1 = At<u64>(G_7101822E08, 0);
    u64 m269;
    u64 m264;
    u64 m265;
    u64 m266;
    u64 m267;
    u64 m268;
    if (v0 == 0) {
        m269 = (u64)((u64)a1 + 0x90060);
        m264 = (u64)(u64)self;
        m265 = (u64)(u64)a1;
        m266 = (u64)(u64)G_71019C7000;
        m267 = (u64)(u64)G_71019C7000;
        m268 = 0xFFFFFFFF;
    } else {
        u64 v2 = self->mUnk48;
        u64 m256;
        u64 m250;
        u64 m251;
        u64 m253;
        u64 m254;
        u64 m255;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)((u64)a1 + 0x6F0180);
        u64 l9 = (u64)(u64)a1;
        u64 l10 = (u64)(u64)G_71019C7000;
        u64 l11 = (u64)(u64)G_71019C7000;
        u64 l12 = 0xFFFFFFFF;
        u64 l13 = (u64)((u64)a1 + 0x90060);
        u64 l14 = (u64)((u64)a1 + 0x570160);
        u64 l15 = a2;
        u64 l16 = v2;
        u64 l17 = a3;
        u64 l18 = a4;
        u64 l19 = a5;
        u64 l20 = a6;
        u64 l21 = a7;
        u64 l22 = (u64)v0;
        u64 l23 = v2;
        for (;;) {
            u64 v3 = At<u64>((void*)l16, 0x0);
            u64 m245;
            u64 m244;
            u64 m237;
            u64 m238;
            u64 m239;
            u64 m240;
            u64 m241;
            u64 m242;
            u64 m243;
            if (v3 == 0) {
                u64 v4 = At<u64>((void*)l16, 0x8);
                u64 m122;
                u64 m121;
                u64 m114;
                u64 m115;
                u64 m116;
                u64 m117;
                u64 m118;
                u64 m119;
                u64 m120;
                if (v4 != 0) {
                    u64 v5 = (u64)(s32)At<u32>(a1, 0x4B0080);
                    u64 t0 = (u64)(s32)(u32)v3;
                    u64 t1 = (u64)((u64)((u64)v5 - 0x1) == 0 ? 0 : t0 / (u64)((u64)v5 - 0x1));
                    u64 t2 = (u64)(t0 - t1 * (u64)((u64)v5 - 0x1));
                    u64 t3 = (u64)((u64)((u64)a1 + 0x4B0088) + (t2 << 3));
                    u64 v6 = At<u64>((void*)t3, 0x0);
                    u64 v7 = At<u64>((void*)t3, 0x8);
                    u64 m109;
                    u64 m108;
                    u64 m100;
                    u64 m101;
                    u64 m102;
                    u64 m103;
                    u64 m104;
                    u64 m105;
                    u64 m106;
                    if ((u8*)v6 == (u8*)v7) {
                        m109 = l23;
                        m108 = l22;
                        m100 = l8;
                        m101 = l9;
                        m102 = l10;
                        m103 = l11;
                        m104 = l12;
                        m105 = l13;
                        m106 = l14;
                    } else {
                        u64 m95;
                        u64 m94;
                        u64 m86;
                        u64 m87;
                        u64 m88;
                        u64 m89;
                        u64 m90;
                        u64 m91;
                        u64 m92;
                        u64 l24 = v6;
                        for (;;) {
                            u64 v8 = At<u64>((void*)l24, 0x10);
                            if ((u8*)v8 == (u8*)v3) {
                                u64 v9 = At<u64>((void*)l16, 0x8);
                                u64 v10 = At<u64>((void*)l24, 0x18);
                                if ((u8*)v10 != (u8*)v9) {
                                    u64 v11 = At<u64>((void*)l24, 0x8);
                                    if ((u8*)v7 != (u8*)v11) {
                                        l24 = v11;
                                        continue;
                                    } else {
                                        m95 = l23;
                                        m94 = l22;
                                        m86 = l8;
                                        m87 = l9;
                                        m88 = l10;
                                        m89 = l11;
                                        m90 = l12;
                                        m91 = l13;
                                        m92 = l14;
                                        break;
                                    }
                                } else {
                                    u64 v12 = At<u64>((void*)l13, 0x0);
                                    if ((u8*)v12 == (u8*)l24) {
                                        m95 = l23;
                                        m94 = l22;
                                        m86 = l8;
                                        m87 = l9;
                                        m88 = l10;
                                        m89 = l11;
                                        m90 = l12;
                                        m91 = l13;
                                        m92 = l14;
                                        break;
                                    } else {
                                        u64 m1;
                                        u64 l25 = l24;
                                        for (;;) {
                                            u64 v13 = At<u64>((void*)l25, 0x10);
                                            if ((u8*)v3 == (u8*)v13) {
                                                u64 v14 = At<u64>((void*)l25, 0x18);  // cold
                                                if ((u8*)v9 != (u8*)v14) {  // cold
                                                    m1 = l25;  // cold
                                                    break;
                                                } else {
                                                    u64 v15 = At<u64>((void*)l25, 0x8);  // cold
                                                    if ((u8*)v12 != (u8*)v15) {  // cold
                                                        l25 = v15;  // cold
                                                        continue;
                                                    } else {
                                                        m1 = v12;  // cold
                                                        break;
                                                    }
                                                }
                                            } else {
                                                m1 = l25;
                                                break;
                                            }
                                        }
                                        if ((u8*)m1 != (u8*)l24) {
                                            At<u64>(frame, 0x0) = l8;
                                            At<u64>(frame, 0x8) = l14;
                                            At<u64>(frame, 0x10) = l13;
                                            u64 m77;
                                            u64 m78;
                                            u64 m79;
                                            u64 m80;
                                            f32 l26 = l0;
                                            f32 l27 = l1;
                                            f32 l28 = l2;
                                            f32 l29 = l3;
                                            f32 l30 = l4;
                                            f32 l31 = l5;
                                            f32 l32 = l6;
                                            f32 l33 = l7;
                                            u64 l34 = l8;
                                            u64 l35 = l9;
                                            u64 l36 = v9;
                                            u64 l37 = l10;
                                            u64 l38 = l13;
                                            u64 l39 = l14;
                                            u64 l40 = l15;
                                            u64 l41 = l24;
                                            u64 l42 = l17;
                                            u64 l43 = l18;
                                            u64 l44 = l19;
                                            u64 l45 = l20;
                                            u64 l46 = l21;
                                            for (;;) {
                                                u32 v16 = At<u32>((void*)l41, 0x20);
                                                u64 m67;
                                                u64 m68;
                                                u64 m69;
                                                u64 m70;
                                                u64 m71;
                                                if ((u32)(v16 + 0x1u) == 0) {
                                                    m67 = l34;
                                                    m68 = l35;
                                                    m69 = l37;
                                                    m70 = l38;
                                                    m71 = l39;
                                                } else {
                                                    u64 t4 = (u64)((u64)v16 & 0x1FFFFull);
                                                    u64 t6 = (u64)&((Elem10*)((u8*)l39))[t4];
                                                    u64 v17 = At<u64>((void*)t6, 0x0);
                                                    u64 m57;
                                                    u64 m58;
                                                    u64 m59;
                                                    u64 m60;
                                                    u64 m61;
                                                    if (v17 == 0) {
                                                        m57 = l34;
                                                        m58 = l35;
                                                        m59 = l37;
                                                        m60 = l38;
                                                        m61 = l39;
                                                    } else {
                                                        u32 v18 = At<u32>((void*)v17, 0x18);
                                                        u64 m47;
                                                        u64 m48;
                                                        u64 m49;
                                                        u64 m50;
                                                        u64 m51;
                                                        if (v18 != v16) {
                                                            m47 = l34;
                                                            m48 = l35;
                                                            m49 = l37;
                                                            m50 = l38;
                                                            m51 = l39;
                                                        } else {
                                                            u64 v19 = At<u64>((void*)v17, 0x0);
                                                            u64 v20 = At<u64>((void*)v19, 0x10);
                                                            Pair2 p0 = ((Pair2 (*)(u64))v20)(v17);
                                                            u64 r0 = p0.x;
                                                            u64 y0 = p0.y;
                                                            u64 v21 = At<u64>(frame, 0x8);
                                                            u64 v22 = At<u64>(frame, 0x10);
                                                            u64 m38;
                                                            u64 m39;
                                                            u64 m40;
                                                            u64 m41;
                                                            if ((u32)r0 == 0x749749F1u) {
                                                                u64 v23 = self->mUnk20;
                                                                void* m2;
                                                                if (v23 != 0) {
                                                                    m2 = (u8*)v23 + 0x18;  // cold
                                                                } else {
                                                                    m2 = G_71013CE3C0;
                                                                }
                                                                u32 v24 = At<u32>((void*)v17, 0x1B8);
                                                                u32 v25 = At<u32>((void*)m2, 0x0);
                                                                u64 m29;
                                                                u64 m30;
                                                                u64 m31;
                                                                u64 m32;
                                                                if (v24 != v25) {
                                                                    m29 = r0;
                                                                    m30 = y0;
                                                                    m31 = v22;
                                                                    m32 = v21;
                                                                } else {
                                                                    u32 v26 = At<u32>((void*)l41, 0x20);
                                                                    u32 v27 = At<u32>(G_71019C7180, 0);
                                                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u64 v28 = At<u64>(frame, 0x0);
                                                                    u32 v29 = At<u32>(G_71019C7168, 0);
                                                                    At<u32>(frame, 0x28) = 0xFFFFFFFF;
                                                                    At<u32>(frame, 0x2C) = v26;
                                                                    At<u32>(frame, 0x30) = 0xFFFFFFFF;
                                                                    At<u8>(frame, 0x64) = 0x0;
                                                                    At<u32>(frame, 0x68) = v27;
                                                                    At<u32>(frame, 0x6C) = v29;
                                                                    At<u64>(frame, 0x70) = 0x0;
                                                                    At<u64>(frame, 0x78) = v1;
                                                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    u32 m8;
                                                                    u32 t16 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m8 = t16;
                                                                    if ((s32)m8 <= (s32)0x0u) {
                                                                        u64 v30 = At<u64>((void*)v1, 0x0);  // cold
                                                                        u64 v31 = At<u64>((void*)v30, 0x8);  // cold
                                                                        ((void (*)(u64))v31)(v1);  // cold
                                                                    }
                                                                    Pair2 p2 = Fn_71000C4740(v28, (frame + 0x28));
                                                                    u64 r2 = p2.x;
                                                                    u64 y2 = p2.y;
                                                                    u64 v32 = At<u64>(frame, 0x78);
                                                                    u32 m16;
                                                                    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                    m16 = t20;
                                                                    u64 v33 = At<u64>(frame, 0x8);
                                                                    u64 v34 = At<u64>(frame, 0x10);
                                                                    u64 m21;
                                                                    u64 m22;
                                                                    u64 m23;
                                                                    u64 m24;
                                                                    if ((s32)m16 > (s32)0x0u) {
                                                                        m21 = r2;
                                                                        m22 = y2;
                                                                        m23 = v34;
                                                                        m24 = v33;
                                                                    } else {
                                                                        u64 v35 = At<u64>(frame, 0x78);
                                                                        u64 v36 = At<u64>((void*)v35, 0x0);
                                                                        u64 v37 = At<u64>((void*)v36, 0x8);
                                                                        Pair2 p3 = ((Pair2 (*)(u64))v37)(v35);
                                                                        u64 r3 = p3.x;
                                                                        u64 y3 = p3.y;
                                                                        u64 v38 = At<u64>(frame, 0x8);
                                                                        u64 v39 = At<u64>(frame, 0x10);
                                                                        m21 = r3;
                                                                        m22 = y3;
                                                                        m23 = v39;
                                                                        m24 = v38;
                                                                    }
                                                                    m29 = m21;
                                                                    m30 = m22;
                                                                    m31 = m23;
                                                                    m32 = m24;
                                                                }
                                                                m38 = m29;
                                                                m39 = m30;
                                                                m40 = m31;
                                                                m41 = m32;
                                                            } else {
                                                                m38 = r0;
                                                                m39 = y0;
                                                                m40 = v22;
                                                                m41 = v21;
                                                            }
                                                            m47 = m38;
                                                            m48 = m39;
                                                            m49 = (u64)(u64)G_71019C7000;
                                                            m50 = m40;
                                                            m51 = m41;
                                                        }
                                                        m57 = m47;
                                                        m58 = m48;
                                                        m59 = m49;
                                                        m60 = m50;
                                                        m61 = m51;
                                                    }
                                                    m67 = m57;
                                                    m68 = m58;
                                                    m69 = m59;
                                                    m70 = m60;
                                                    m71 = m61;
                                                }
                                                u64 v40 = At<u64>((void*)l41, 0x8);
                                                if ((u8*)m1 == (u8*)v40) {
                                                    m77 = m68;
                                                    m78 = m69;
                                                    m79 = m70;
                                                    m80 = m71;
                                                    break;
                                                } else {
                                                    u64 nl34 = m67;
                                                    u64 nl35 = m68;
                                                    u64 nl37 = m69;
                                                    u64 nl38 = m70;
                                                    u64 nl39 = m71;
                                                    u64 nl41 = v40;
                                                    l34 = nl34;
                                                    l35 = nl35;
                                                    l37 = nl37;
                                                    l38 = nl38;
                                                    l39 = nl39;
                                                    l41 = nl41;
                                                    continue;
                                                }
                                            }
                                            u64 v41 = self->mUnk48;
                                            u32 v42 = self->mUnk40;
                                            u64 v43 = At<u64>(frame, 0x0);
                                            m95 = v41;
                                            m94 = (u64)v42;
                                            m86 = v43;
                                            m87 = m77;
                                            m88 = m78;
                                            m89 = (u64)(u64)G_71019C7000;
                                            m90 = 0xFFFFFFFF;
                                            m91 = m79;
                                            m92 = m80;
                                            break;
                                        } else {
                                            m95 = l23;
                                            m94 = l22;
                                            m86 = l8;
                                            m87 = l9;
                                            m88 = l10;
                                            m89 = l11;
                                            m90 = l12;
                                            m91 = l13;
                                            m92 = l14;
                                            break;
                                        }
                                    }
                                }
                            } else {
                                u64 v44 = At<u64>((void*)l24, 0x8);
                                if ((u8*)v7 != (u8*)v44) {
                                    l24 = v44;
                                    continue;
                                } else {
                                    m95 = l23;
                                    m94 = l22;
                                    m86 = l8;
                                    m87 = l9;
                                    m88 = l10;
                                    m89 = l11;
                                    m90 = l12;
                                    m91 = l13;
                                    m92 = l14;
                                    break;
                                }
                            }
                        }
                        m109 = m95;
                        m108 = m94;
                        m100 = m86;
                        m101 = m87;
                        m102 = m88;
                        m103 = m89;
                        m104 = m90;
                        m105 = m91;
                        m106 = m92;
                    }
                    m122 = m109;
                    m121 = m108;
                    m114 = m100;
                    m115 = m101;
                    m116 = m102;
                    m117 = m103;
                    m118 = m104;
                    m119 = m105;
                    m120 = m106;
                } else {
                    m122 = l23;
                    m121 = l22;
                    m114 = l8;
                    m115 = l9;
                    m116 = l10;
                    m117 = l11;
                    m118 = l12;
                    m119 = l13;
                    m120 = l14;
                }
                m245 = m122;
                m244 = m121;
                m237 = m114;
                m238 = m115;
                m239 = m116;
                m240 = m117;
                m241 = m118;
                m242 = m119;
                m243 = m120;
            } else {
                u64 v45 = (u64)(s32)At<u32>(a1, 0x4B0080);
                u64 t23 = (u64)(s32)(u32)v3;
                u64 t24 = (u64)((u64)((u64)v45 - 0x1) == 0 ? 0 : t23 / (u64)((u64)v45 - 0x1));
                u64 t25 = (u64)(t23 - t24 * (u64)((u64)v45 - 0x1));
                u64 t26 = (u64)((u64)((u64)a1 + 0x4B0088) + (t25 << 3));
                u64 v46 = At<u64>((void*)t26, 0x0);
                u64 v47 = At<u64>((void*)t26, 0x8);
                u64 m232;
                u64 m231;
                u64 m223;
                u64 m224;
                u64 m225;
                u64 m226;
                u64 m227;
                u64 m228;
                u64 m229;
                if ((u8*)v46 == (u8*)v47) {
                    m232 = l23;
                    m231 = l22;
                    m223 = l8;
                    m224 = l9;
                    m225 = l10;
                    m226 = l11;
                    m227 = l12;
                    m228 = l13;
                    m229 = l14;
                } else {
                    u64 m218;
                    u64 m217;
                    u64 m209;
                    u64 m210;
                    u64 m211;
                    u64 m212;
                    u64 m213;
                    u64 m214;
                    u64 m215;
                    u64 l47 = v46;
                    for (;;) {
                        u64 v48 = At<u64>((void*)l47, 0x10);
                        if ((u8*)v48 == (u8*)v3) {
                            u64 v49 = At<u64>((void*)l16, 0x8);
                            u64 v50 = At<u64>((void*)l47, 0x18);
                            if ((u8*)v50 != (u8*)v49) {
                                u64 v51 = At<u64>((void*)l47, 0x8);
                                if ((u8*)v47 != (u8*)v51) {
                                    l47 = v51;
                                    continue;
                                } else {
                                    m218 = l23;
                                    m217 = l22;
                                    m209 = l8;
                                    m210 = l9;
                                    m211 = l10;
                                    m212 = l11;
                                    m213 = l12;
                                    m214 = l13;
                                    m215 = l14;
                                    break;
                                }
                            } else {
                                u64 v52 = At<u64>((void*)l13, 0x0);
                                if ((u8*)v52 == (u8*)l47) {
                                    m218 = l23;
                                    m217 = l22;
                                    m209 = l8;
                                    m210 = l9;
                                    m211 = l10;
                                    m212 = l11;
                                    m213 = l12;
                                    m214 = l13;
                                    m215 = l14;
                                    break;
                                } else {
                                    u64 m124;
                                    u64 l48 = l47;
                                    for (;;) {
                                        u64 v53 = At<u64>((void*)l48, 0x10);
                                        if ((u8*)v3 == (u8*)v53) {
                                            u64 v54 = At<u64>((void*)l48, 0x18);  // cold
                                            if ((u8*)v49 != (u8*)v54) {  // cold
                                                m124 = l48;  // cold
                                                break;
                                            } else {
                                                u64 v55 = At<u64>((void*)l48, 0x8);  // cold
                                                if ((u8*)v52 != (u8*)v55) {  // cold
                                                    l48 = v55;  // cold
                                                    continue;
                                                } else {
                                                    m124 = v52;  // cold
                                                    break;
                                                }
                                            }
                                        } else {
                                            m124 = l48;
                                            break;
                                        }
                                    }
                                    if ((u8*)m124 != (u8*)l47) {
                                        At<u64>(frame, 0x0) = l8;
                                        At<u64>(frame, 0x8) = l14;
                                        At<u64>(frame, 0x10) = l13;
                                        u64 m200;
                                        u64 m201;
                                        u64 m202;
                                        u64 m203;
                                        f32 l49 = l0;
                                        f32 l50 = l1;
                                        f32 l51 = l2;
                                        f32 l52 = l3;
                                        f32 l53 = l4;
                                        f32 l54 = l5;
                                        f32 l55 = l6;
                                        f32 l56 = l7;
                                        u64 l57 = l8;
                                        u64 l58 = l9;
                                        u64 l59 = v49;
                                        u64 l60 = l10;
                                        u64 l61 = l13;
                                        u64 l62 = l14;
                                        u64 l63 = l15;
                                        u64 l64 = l47;
                                        u64 l65 = l17;
                                        u64 l66 = l18;
                                        u64 l67 = l19;
                                        u64 l68 = l20;
                                        u64 l69 = l21;
                                        for (;;) {
                                            u32 v56 = At<u32>((void*)l64, 0x20);
                                            u64 m190;
                                            u64 m191;
                                            u64 m192;
                                            u64 m193;
                                            u64 m194;
                                            if ((u32)(v56 + 0x1u) == 0) {
                                                m190 = l57;
                                                m191 = l58;
                                                m192 = l60;
                                                m193 = l61;
                                                m194 = l62;
                                            } else {
                                                u64 t27 = (u64)((u64)v56 & 0x1FFFFull);
                                                u64 t29 = (u64)&((Elem10*)((u8*)l62))[t27];
                                                u64 v57 = At<u64>((void*)t29, 0x0);
                                                u64 m180;
                                                u64 m181;
                                                u64 m182;
                                                u64 m183;
                                                u64 m184;
                                                if (v57 == 0) {
                                                    m180 = l57;
                                                    m181 = l58;
                                                    m182 = l60;
                                                    m183 = l61;
                                                    m184 = l62;
                                                } else {
                                                    u32 v58 = At<u32>((void*)v57, 0x18);
                                                    u64 m170;
                                                    u64 m171;
                                                    u64 m172;
                                                    u64 m173;
                                                    u64 m174;
                                                    if (v58 != v56) {
                                                        m170 = l57;
                                                        m171 = l58;
                                                        m172 = l60;
                                                        m173 = l61;
                                                        m174 = l62;
                                                    } else {
                                                        u64 v59 = At<u64>((void*)v57, 0x0);
                                                        u64 v60 = At<u64>((void*)v59, 0x10);
                                                        Pair2 p4 = ((Pair2 (*)(u64))v60)(v57);
                                                        u64 r4 = p4.x;
                                                        u64 y4 = p4.y;
                                                        u64 v61 = At<u64>(frame, 0x8);
                                                        u64 v62 = At<u64>(frame, 0x10);
                                                        u64 m161;
                                                        u64 m162;
                                                        u64 m163;
                                                        u64 m164;
                                                        if ((u32)r4 == 0x749749F1u) {
                                                            u64 v63 = self->mUnk20;
                                                            void* m125;
                                                            if (v63 != 0) {
                                                                m125 = (u8*)v63 + 0x18;  // cold
                                                            } else {
                                                                m125 = G_71013CE3C0;
                                                            }
                                                            u32 v64 = At<u32>((void*)v57, 0x1B8);
                                                            u32 v65 = At<u32>((void*)m125, 0x0);
                                                            u64 m152;
                                                            u64 m153;
                                                            u64 m154;
                                                            u64 m155;
                                                            if (v64 != v65) {
                                                                m152 = r4;
                                                                m153 = y4;
                                                                m154 = v62;
                                                                m155 = v61;
                                                            } else {
                                                                u32 v66 = At<u32>((void*)l64, 0x20);
                                                                u32 v67 = At<u32>(G_71019C7180, 0);
                                                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u64 v68 = At<u64>(frame, 0x0);
                                                                u32 v69 = At<u32>(G_71019C7168, 0);
                                                                At<u32>(frame, 0x28) = 0xFFFFFFFF;
                                                                At<u32>(frame, 0x2C) = v66;
                                                                At<u32>(frame, 0x30) = 0xFFFFFFFF;
                                                                At<u8>(frame, 0x64) = 0x0;
                                                                At<u32>(frame, 0x68) = v67;
                                                                At<u32>(frame, 0x6C) = v69;
                                                                At<u64>(frame, 0x70) = 0x0;
                                                                At<u64>(frame, 0x78) = v1;
                                                                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                u32 m131;
                                                                u32 t39 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m131 = t39;
                                                                if ((s32)m131 <= (s32)0x0u) {
                                                                    u64 v70 = At<u64>((void*)v1, 0x0);  // cold
                                                                    u64 v71 = At<u64>((void*)v70, 0x8);  // cold
                                                                    ((void (*)(u64))v71)(v1);  // cold
                                                                }
                                                                Pair2 p6 = Fn_71000C4740(v68, (frame + 0x28));
                                                                u64 r6 = p6.x;
                                                                u64 y6 = p6.y;
                                                                u64 v72 = At<u64>(frame, 0x78);
                                                                u32 m139;
                                                                u32 t43 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                m139 = t43;
                                                                u64 v73 = At<u64>(frame, 0x8);
                                                                u64 v74 = At<u64>(frame, 0x10);
                                                                u64 m144;
                                                                u64 m145;
                                                                u64 m146;
                                                                u64 m147;
                                                                if ((s32)m139 > (s32)0x0u) {
                                                                    m144 = r6;
                                                                    m145 = y6;
                                                                    m146 = v74;
                                                                    m147 = v73;
                                                                } else {
                                                                    u64 v75 = At<u64>(frame, 0x78);
                                                                    u64 v76 = At<u64>((void*)v75, 0x0);
                                                                    u64 v77 = At<u64>((void*)v76, 0x8);
                                                                    Pair2 p7 = ((Pair2 (*)(u64))v77)(v75);
                                                                    u64 r7 = p7.x;
                                                                    u64 y7 = p7.y;
                                                                    u64 v78 = At<u64>(frame, 0x8);
                                                                    u64 v79 = At<u64>(frame, 0x10);
                                                                    m144 = r7;
                                                                    m145 = y7;
                                                                    m146 = v79;
                                                                    m147 = v78;
                                                                }
                                                                m152 = m144;
                                                                m153 = m145;
                                                                m154 = m146;
                                                                m155 = m147;
                                                            }
                                                            m161 = m152;
                                                            m162 = m153;
                                                            m163 = m154;
                                                            m164 = m155;
                                                        } else {
                                                            m161 = r4;
                                                            m162 = y4;
                                                            m163 = v62;
                                                            m164 = v61;
                                                        }
                                                        m170 = m161;
                                                        m171 = m162;
                                                        m172 = (u64)(u64)G_71019C7000;
                                                        m173 = m163;
                                                        m174 = m164;
                                                    }
                                                    m180 = m170;
                                                    m181 = m171;
                                                    m182 = m172;
                                                    m183 = m173;
                                                    m184 = m174;
                                                }
                                                m190 = m180;
                                                m191 = m181;
                                                m192 = m182;
                                                m193 = m183;
                                                m194 = m184;
                                            }
                                            u64 v80 = At<u64>((void*)l64, 0x8);
                                            if ((u8*)m124 == (u8*)v80) {
                                                m200 = m191;
                                                m201 = m192;
                                                m202 = m193;
                                                m203 = m194;
                                                break;
                                            } else {
                                                u64 nl57 = m190;
                                                u64 nl58 = m191;
                                                u64 nl60 = m192;
                                                u64 nl61 = m193;
                                                u64 nl62 = m194;
                                                u64 nl64 = v80;
                                                l57 = nl57;
                                                l58 = nl58;
                                                l60 = nl60;
                                                l61 = nl61;
                                                l62 = nl62;
                                                l64 = nl64;
                                                continue;
                                            }
                                        }
                                        u64 v81 = self->mUnk48;
                                        u32 v82 = self->mUnk40;
                                        u64 v83 = At<u64>(frame, 0x0);
                                        m218 = v81;
                                        m217 = (u64)v82;
                                        m209 = v83;
                                        m210 = m200;
                                        m211 = m201;
                                        m212 = (u64)(u64)G_71019C7000;
                                        m213 = 0xFFFFFFFF;
                                        m214 = m202;
                                        m215 = m203;
                                        break;
                                    } else {
                                        m218 = l23;
                                        m217 = l22;
                                        m209 = l8;
                                        m210 = l9;
                                        m211 = l10;
                                        m212 = l11;
                                        m213 = l12;
                                        m214 = l13;
                                        m215 = l14;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 v84 = At<u64>((void*)l47, 0x8);
                            if ((u8*)v47 != (u8*)v84) {
                                l47 = v84;
                                continue;
                            } else {
                                m218 = l23;
                                m217 = l22;
                                m209 = l8;
                                m210 = l9;
                                m211 = l10;
                                m212 = l11;
                                m213 = l12;
                                m214 = l13;
                                m215 = l14;
                                break;
                            }
                        }
                    }
                    m232 = m218;
                    m231 = m217;
                    m223 = m209;
                    m224 = m210;
                    m225 = m211;
                    m226 = m212;
                    m227 = m213;
                    m228 = m214;
                    m229 = m215;
                }
                m245 = m232;
                m244 = m231;
                m237 = m223;
                m238 = m224;
                m239 = m225;
                m240 = m226;
                m241 = m227;
                m242 = m228;
                m243 = m229;
            }
            u64 t46 = (u64)(m245 + ((u64)(s32)(u32)m244 << 4));
            if ((u8*)t46 != (u8*)((u64)l16 + 0x10)) {
                u64 nl8 = m237;
                u64 nl9 = m238;
                u64 nl10 = m239;
                u64 nl11 = m240;
                u64 nl12 = m241;
                u64 nl13 = m242;
                u64 nl14 = m243;
                u64 nl16 = (u64)((u64)l16 + 0x10);
                u64 nl22 = m244;
                u64 nl23 = m245;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l16 = nl16;
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                m256 = m242;
                m250 = m237;
                m251 = m238;
                m253 = m239;
                m254 = m240;
                m255 = m241;
                break;
            }
        }
        m269 = m256;
        m264 = m250;
        m265 = m251;
        m266 = m253;
        m267 = m254;
        m268 = m255;
    }
    u64 v85 = self->mUnk30;
    u64 v86 = At<u64>((void*)v85, 0x68);
    if (v86 == 0) {
        u64 v87 = At<u64>((void*)v85, 0x70);  // cold
        if (v87 != 0) {  // cold
            u64 v88 = (u64)(s32)At<u32>(a1, 0x4B0080);  // cold
            u64 t47 = (u64)(s32)(u32)v86;  // cold
            u64 t48 = (u64)((u64)((u64)v88 - 0x1) == 0 ? 0 : t47 / (u64)((u64)v88 - 0x1));  // cold
            u64 t49 = (u64)(t47 - t48 * (u64)((u64)v88 - 0x1));  // cold
            u64 t50 = (u64)((u64)(u64)a1 + (t49 << 3));  // cold
            u64 t51 = (u64)(t50 + (0x4B0ull << 12));  // cold
            u64 v89 = At<u64>((void*)t51, 0x88);  // cold
            u64 v90 = At<u64>((void*)t51, 0x90);  // cold
            if (!((u8*)v89 == (u8*)v90)) {  // cold
                u64 l70 = v89;  // cold
                for (;;) {  // cold
                    u64 v91 = At<u64>((void*)l70, 0x10);  // cold
                    if ((u8*)v91 == (u8*)v86) {  // cold
                        u64 v92 = At<u64>((void*)v85, 0x70);  // cold
                        u64 v93 = At<u64>((void*)l70, 0x18);  // cold
                        if ((u8*)v93 != (u8*)v92) {  // cold
                            u64 v94 = At<u64>((void*)l70, 0x8);  // cold
                            if ((u8*)v90 != (u8*)v94) {  // cold
                                l70 = v94;  // cold
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 v95 = At<u64>((void*)m269, 0x0);  // cold
                            if ((u8*)v95 == (u8*)l70) {  // cold
                                break;
                            } else {
                                u64 m272;  // cold
                                u64 l71 = l70;  // cold
                                for (;;) {  // cold
                                    u64 v96 = At<u64>((void*)l71, 0x10);  // cold
                                    if ((u8*)v86 == (u8*)v96) {  // cold
                                        u64 v97 = At<u64>((void*)l71, 0x18);  // cold
                                        if ((u8*)v92 != (u8*)v97) {  // cold
                                            m272 = l71;  // cold
                                            break;
                                        } else {
                                            u64 v98 = At<u64>((void*)l71, 0x8);  // cold
                                            if ((u8*)v95 != (u8*)v98) {  // cold
                                                l71 = v98;  // cold
                                                continue;
                                            } else {
                                                m272 = v95;  // cold
                                                break;
                                            }
                                        }
                                    } else {
                                        m272 = l71;  // cold
                                        break;
                                    }
                                }
                                if ((u8*)m272 == (u8*)l70) {  // cold
                                    break;
                                } else {
                                    u64 l72 = m264;  // cold
                                    u64 l73 = m265;  // cold
                                    u64 l74 = m266;  // cold
                                    u64 l75 = m267;  // cold
                                    u64 l76 = m268;  // cold
                                    u64 l77 = l70;  // cold
                                    for (;;) {  // cold
                                        u32 v99 = At<u32>((void*)l77, 0x20);  // cold
                                        u32 v100 = At<u32>((void*)l74, 0x180);  // cold
                                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        u32 v101 = At<u32>((void*)l75, 0x168);  // cold
                                        At<u32>(frame, 0x28) = (u32)l76;  // cold
                                        At<u32>(frame, 0x2C) = v99;  // cold
                                        At<u32>(frame, 0x30) = (u32)l76;  // cold
                                        At<u8>(frame, 0x64) = 0x0;  // cold
                                        At<u32>(frame, 0x68) = v100;  // cold
                                        At<u32>(frame, 0x6C) = v101;  // cold
                                        At<u64>(frame, 0x70) = 0x0;  // cold
                                        At<u64>(frame, 0x78) = v1;  // cold
                                        __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        u32 m278;  // cold
                                        u32 t61 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        m278 = t61;  // cold
                                        if ((s32)m278 <= (s32)0x0u) {  // cold
                                            u64 v102 = At<u64>((void*)v1, 0x0);  // cold
                                            u64 v103 = At<u64>((void*)v102, 0x8);  // cold
                                            ((void (*)(u64))v103)(v1);  // cold
                                        }
                                        Pair2 p9 = Fn_71000C4740((u64)((u64)a1 + 0x6F0180), (frame + 0x28));  // cold
                                        u64 r9 = p9.x;  // cold
                                        u64 y9 = p9.y;  // cold
                                        u64 v104 = At<u64>(frame, 0x78);  // cold
                                        u32 m282;  // cold
                                        u32 t65 = __atomic_sub_fetch((u32*)((u8*)v104 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        m282 = t65;  // cold
                                        u64 m287;  // cold
                                        u64 m288;  // cold
                                        if ((s32)m282 <= (s32)0x0u) {  // cold
                                            u64 v105 = At<u64>(frame, 0x78);  // cold
                                            u64 v106 = At<u64>((void*)v105, 0x0);  // cold
                                            u64 v107 = At<u64>((void*)v106, 0x8);  // cold
                                            Pair2 p10 = ((Pair2 (*)(u64))v107)(v105);  // cold
                                            u64 r10 = p10.x;  // cold
                                            u64 y10 = p10.y;  // cold
                                            m287 = r10;  // cold
                                            m288 = y10;  // cold
                                        } else {
                                            m287 = r9;  // cold
                                            m288 = y9;  // cold
                                        }
                                        u64 v108 = At<u64>((void*)l77, 0x8);  // cold
                                        if ((u8*)m272 != (u8*)v108) {  // cold
                                            u64 nl72 = m287;  // cold
                                            u64 nl73 = m288;  // cold
                                            u64 nl76 = (u64)(u32)l76;  // cold
                                            u64 nl77 = v108;  // cold
                                            l72 = nl72;  // cold
                                            l73 = nl73;  // cold
                                            l76 = nl76;  // cold
                                            l77 = nl77;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    break;
                                }
                            }
                        }
                    } else {
                        u64 v109 = At<u64>((void*)l70, 0x8);  // cold
                        if ((u8*)v90 != (u8*)v109) {  // cold
                            l70 = v109;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
        }
    } else {
        u64 v110 = (u64)(s32)At<u32>(a1, 0x4B0080);
        u64 t68 = (u64)(s32)(u32)v86;
        u64 t69 = (u64)((u64)((u64)v110 - 0x1) == 0 ? 0 : t68 / (u64)((u64)v110 - 0x1));
        u64 t70 = (u64)(t68 - t69 * (u64)((u64)v110 - 0x1));
        u64 t71 = (u64)((u64)(u64)a1 + (t70 << 3));
        u64 t72 = (u64)(t71 + (0x4B0ull << 12));
        u64 v111 = At<u64>((void*)t72, 0x88);
        u64 v112 = At<u64>((void*)t72, 0x90);
        if (!((u8*)v111 == (u8*)v112)) {
            u64 l78 = v111;
            for (;;) {
                u64 v113 = At<u64>((void*)l78, 0x10);
                if ((u8*)v113 == (u8*)v86) {
                    u64 v114 = At<u64>((void*)v85, 0x70);
                    u64 v115 = At<u64>((void*)l78, 0x18);
                    if ((u8*)v115 != (u8*)v114) {
                        u64 v116 = At<u64>((void*)l78, 0x8);
                        if ((u8*)v112 != (u8*)v116) {
                            l78 = v116;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        u64 v117 = At<u64>((void*)m269, 0x0);
                        if ((u8*)v117 == (u8*)l78) {
                            break;
                        } else {
                            u64 m329;
                            u64 l79 = l78;
                            for (;;) {
                                u64 v118 = At<u64>((void*)l79, 0x10);
                                if ((u8*)v86 == (u8*)v118) {
                                    u64 v119 = At<u64>((void*)l79, 0x18);  // cold
                                    if ((u8*)v114 != (u8*)v119) {  // cold
                                        m329 = l79;  // cold
                                        break;
                                    } else {
                                        u64 v120 = At<u64>((void*)l79, 0x8);  // cold
                                        if ((u8*)v117 != (u8*)v120) {  // cold
                                            l79 = v120;  // cold
                                            continue;
                                        } else {
                                            m329 = v117;  // cold
                                            break;
                                        }
                                    }
                                } else {
                                    m329 = l79;
                                    break;
                                }
                            }
                            if ((u8*)m329 == (u8*)l78) {
                                break;
                            } else {
                                u64 l80 = m264;
                                u64 l81 = m265;
                                u64 l82 = m266;
                                u64 l83 = m267;
                                u64 l84 = m268;
                                u64 l85 = l78;
                                for (;;) {
                                    u32 v121 = At<u32>((void*)l85, 0x20);
                                    u32 v122 = At<u32>((void*)l82, 0x180);
                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 v123 = At<u32>((void*)l83, 0x168);
                                    At<u32>(frame, 0x28) = (u32)l84;
                                    At<u32>(frame, 0x2C) = v121;
                                    At<u32>(frame, 0x30) = (u32)l84;
                                    At<u8>(frame, 0x64) = 0x0;
                                    At<u32>(frame, 0x68) = v122;
                                    At<u32>(frame, 0x6C) = v123;
                                    At<u64>(frame, 0x70) = 0x0;
                                    At<u64>(frame, 0x78) = v1;
                                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    u32 m335;
                                    u32 t82 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m335 = t82;
                                    if ((s32)m335 <= (s32)0x0u) {
                                        u64 v124 = At<u64>((void*)v1, 0x0);  // cold
                                        u64 v125 = At<u64>((void*)v124, 0x8);  // cold
                                        ((void (*)(u64))v125)(v1);  // cold
                                    }
                                    Pair2 p12 = Fn_71000C4740((u64)((u64)a1 + 0x6F0180), (frame + 0x28));
                                    u64 r12 = p12.x;
                                    u64 y12 = p12.y;
                                    u64 v126 = At<u64>(frame, 0x78);
                                    u32 m339;
                                    u32 t86 = __atomic_sub_fetch((u32*)((u8*)v126 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m339 = t86;
                                    u64 m344;
                                    u64 m345;
                                    if ((s32)m339 <= (s32)0x0u) {
                                        u64 v127 = At<u64>(frame, 0x78);  // cold
                                        u64 v128 = At<u64>((void*)v127, 0x0);  // cold
                                        u64 v129 = At<u64>((void*)v128, 0x8);  // cold
                                        Pair2 p13 = ((Pair2 (*)(u64))v129)(v127);  // cold
                                        u64 r13 = p13.x;  // cold
                                        u64 y13 = p13.y;  // cold
                                        m344 = r13;  // cold
                                        m345 = y13;  // cold
                                    } else {
                                        m344 = r12;
                                        m345 = y12;
                                    }
                                    u64 v130 = At<u64>((void*)l85, 0x8);
                                    if ((u8*)m329 != (u8*)v130) {
                                        u64 nl80 = m344;
                                        u64 nl81 = m345;
                                        u64 nl84 = (u64)(u32)l84;
                                        u64 nl85 = v130;
                                        l80 = nl80;
                                        l81 = nl81;
                                        l84 = nl84;
                                        l85 = nl85;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                break;
                            }
                        }
                    }
                } else {
                    u64 v131 = At<u64>((void*)l78, 0x8);
                    if ((u8*)v112 != (u8*)v131) {
                        l78 = v131;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    u64 v132 = self->mUnk20;
    u32 v133 = self->mUnk18;
    At<u32>(frame, 0x28) = v133;
    u64 v134 = At<u64>((void*)v132, 0x38);
    At<u8>(frame, 0x5C) = 0x1;
    Floats4f r14 = Fn_memcpy((frame + 0x2C), v134, 0x30);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v135 = self->mUnk10;
    u64 v136 = (u64)(s32)At<u32>((void*)v135, 0x30);
    if (!((u32)v136 == 0)) {
        u64 v137 = At<u64>((void*)v135, 0x38);
        u64 t93 = (u64)(v136 << 6);
        f32 l86 = r14.f0;
        f32 l87 = r14.f1;
        f32 l88 = r14.f2;
        f32 l89 = r14.f3;
        u64 l90 = 0x0;
        u64 l91 = v137;
        u64 l92 = t93;
        for (;;) {
            u32 v138 = At<u32>((void*)l91, 0x0);
            u64 m391;
            if (v138 == 0x8BFD48CDu) {
                Pair2 p15 = Fn_FireConnection(self, a1, l91, (frame + 0x18), (frame + 0x28));
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                m391 = y15;
            } else {
                m391 = l90;
            }
            u64 t94 = (u64)(l92 - 0x40ull);
            if (l92 != 0x40ull) {
                u64 nl90 = m391;
                u64 nl91 = (u64)((u64)l91 + 0x40);
                u64 nl92 = t94;
                l90 = nl90;
                l91 = nl91;
                l92 = nl92;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v139 = At<u64>(frame, 0x20);
    u32 m405;
    u32 t96 = __atomic_sub_fetch((u32*)((u8*)v139 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m405 = t96;
    if ((s32)m405 <= (s32)0x0u) {
        u64 v140 = At<u64>(frame, 0x20);  // cold
        u64 v141 = At<u64>((void*)v140, 0x0);  // cold
        u64 v142 = At<u64>((void*)v141, 0x8);  // cold
        ((void (*)(u64))v142)(v140);  // cold
    }
}
