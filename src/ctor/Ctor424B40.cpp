// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100EE9C5C(u64, u64) __asm__("Fn_7100EE9C5C");
Pair2 Fn_ConfigArray_Reserve(void*, u64) __asm__("_ZN11ConfigArray7ReserveEm");
Pair2 Fn_Init425028(void*, u64, u64) __asm__("_Z10Init425028P9Obj425028m");

struct Obj424B40 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x128];
    u32 mUnk160;  // 0x160
    u8 mPad164[0x4];
    u64 mUnk168;  // 0x168
    u8 mPad170[0x10];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x4];
    u64 mUnk188;  // 0x188
    u8 mPad190[0xC0];
    u8 mUnk250;  // 0x250
    u8 mPad251[0x7];
    u32 mUnk258;  // 0x258
    u32 mUnk25C;  // 0x25C
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u32 mUnk26C;  // 0x26C
    u64 mUnk270;  // 0x270
    u8 mPad278[0x8];
    u64 mUnk280;  // 0x280
    u32 mUnk288;  // 0x288
    u32 mUnk28C;  // 0x28C
    u64 mUnk290;  // 0x290
    u32 mUnk298;  // 0x298
    u32 mUnk29C;  // 0x29C
    u64 mUnk2A0;  // 0x2A0
    u8 mPad2A8[0x8];
    u64 mUnk2B0;  // 0x2B0
    u8 mPad2B8[0x120];
    u8 mUnk3D8;  // 0x3D8
};

void Fn_7100424B40(Obj424B40* self, u8* a1, u64 a2) __asm__("Fn_7100424B40");

// 0x7100424B40
void Fn_7100424B40(Obj424B40* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk250;
    u32 m110;
    u64 m109;
    if (v0 != 0) {
        m110 = v0;
        m109 = a2;
        goto tail0;
    }
    {
        if (!((u32)a2 == 0)) {
            u64 m97;
            u64 l0 = (u64)(u64)self;
            u64 l1 = 0x0;
            u64 l2 = 0x0;
            for (;;) {
                u64 v1 = self->mUnk30;
                u64 m80;
                u64 m87;
                u64 m88;
                if (v1 == 0) {
                    m80 = l0;
                    m87 = l1;
                    m88 = 0x0;
                } else {
                    u64 t0 = (u64)((u64)a1 + l2 * 0x30ull);
                    u64 v2 = At<u64>((void*)t0, 0x0);
                    u32 v3 = At<u32>((void*)t0, 0x8);
                    u64 m72;
                    u64 m78;
                    u64 m79;
                    if (v2 != 0) {
                        u64 v4 = (u64)(s32)self->mUnk160;
                        u64 v5 = self->mUnk168;
                        u64 m17;
                        u64 m16;
                        u64 m14;
                        u64 m19;
                        u64 m20;
                        if ((s32)(u32)v4 > (s32)0x80u) {
                            u64 t1 = (u64)(v4 & 0xFFFFFFFFull);
                            u64 m2;
                            void* m0;
                            u64 m4;
                            u64 m5;
                            u64 l3 = l0;
                            u64 l4 = v5;
                            u64 l5 = t1;
                            u64 l6 = l1;
                            for (;;) {
                                u64 t2 = (u64)(l5 >> 1);
                                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                                u64 t4 = (u64)(l5 + t3);
                                u64 t5 = (u64)&((Stride<16>*)(l4))[t2];
                                u32 v6 = At<u32>((void*)t5, 0x0);
                                u64 t6 = (u64)((v6 < v3) ? t4 : t2);
                                u64 t7 = (u64)((v6 < v3) ? (u64)((u64)t5 + 0x10) : l4);
                                if ((s64)t6 > (s64)0x0ull) {
                                    u64 nl3 = (u64)((u64)t5 + 0x10);
                                    u64 nl4 = t7;
                                    u64 nl5 = t6;
                                    u64 nl6 = t2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    l5 = nl5;
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m2 = t7;
                                    m0 = (u8*)t5 + 0x10;
                                    m4 = t2;
                                    m5 = t3;
                                    break;
                                }
                            }
                            m17 = t1;
                            m16 = m2;
                            m14 = (u64)(u64)m0;
                            m19 = m4;
                            m20 = m5;
                        } else {
                            u64 m11;
                            u64 m10;
                            u64 m9;
                            u64 m13;
                            if ((u32)v4 == 0) {
                                m11 = 0x0;
                                m10 = v5;
                                m9 = l0;
                                m13 = l1;
                            } else {
                                u64 t8 = (u64)&((Stride<16>*)(v5))[v4];
                                u64 t9 = (u64)(v4 << 4);
                                u64 m7;
                                u32 m6;
                                u64 m8;
                                u64 l7 = l0;
                                u64 l8 = v5;
                                u64 l9 = t9;
                                for (;;) {
                                    u32 v7 = At<u32>((void*)l8, 0x0);
                                    if (v7 == v3) {
                                        m7 = l8;
                                        m6 = v7;
                                        m8 = l9;
                                        break;
                                    } else {
                                        u64 t10 = (u64)(l9 - 0x10ull);
                                        if (l9 != 0x10ull) {
                                            u64 nl7 = (u64)v7;
                                            u64 nl8 = (u64)((u64)l8 + 0x10);
                                            u64 nl9 = t10;
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m7 = t8;
                                            m6 = v7;
                                            m8 = t10;
                                            break;
                                        }
                                    }
                                }
                                m11 = v4;
                                m10 = m7;
                                m9 = (u64)m6;
                                m13 = m8;
                            }
                            m17 = m11;
                            m16 = m10;
                            m14 = m9;
                            m19 = m13;
                            m20 = 0x0;
                        }
                        u64 t11 = (u64)&((Stride<16>*)(v5))[m17];
                        u64 m28;
                        u64 m34;
                        u64 m35;
                        if (m16 == t11) {
                            m28 = m14;
                            m34 = m19;
                            m35 = m20;
                        } else {
                            u64 t12 = (u64)((u64)a1 + l2 * 0x30ull);
                            u64 t13 = (u64)(t12 + 0x10ull);
                            u64 t14 = (u64)(t12 + 0x18ull);
                            u64 t15 = (u64)(t12 + 0x20ull);
                            u64 t16 = (u64)(t12 + 0x28ull);
                            u64 m24;
                            u64 m27;
                            u64 l10 = m14;
                            u64 l11 = m16;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l11, 0x0);
                                if (v8 != v3) {
                                    m24 = (u64)v8;
                                    m27 = 0x0;
                                    break;
                                } else {
                                    u64 v9 = At<u64>((void*)t13, 0x0);
                                    u64 v10 = At<u64>((void*)t14, 0x0);
                                    u64 v11 = At<u64>((void*)t15, 0x0);
                                    At<u64>(frame, 0x10) = v9;
                                    At<u64>(frame, 0x18) = v10;
                                    u64 v12 = At<u64>((void*)t16, 0x0);
                                    At<u64>(frame, 0x20) = v11;
                                    At<u64>(frame, 0x28) = v12;
                                    u64 m21;
                                    if (v12 != 0) {
                                        m21 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m21 = v9;
                                    }
                                    u64 v13 = At<u64>((void*)l11, 0x8);
                                    u64 m23;
                                    if ((u64)(u64)((frame + 0x10)) == v13) {
                                        m23 = v11;
                                    } else {
                                        At<u64>((void*)v13, 0x0) = m21;
                                        u64 v14 = At<u64>(frame, 0x18);
                                        u64 v15 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v13, 0x8) = v14;
                                        At<u64>((void*)v13, 0x10) = v15;
                                        u64 v16 = At<u64>(frame, 0x28);
                                        At<u64>((void*)v13, 0x18) = v16;
                                        if (v16 != 0) {
                                            At<u64>((void*)v13, 0x0) = v13;
                                        }
                                        m23 = v15;
                                    }
                                    u64 v17 = self->mUnk168;
                                    u64 v18 = (u64)(s32)self->mUnk160;
                                    u64 t17 = (u64)&((Stride<16>*)(v17))[v18];
                                    if ((u64)((u64)l11 + 0x10) != t17) {
                                        u64 nl10 = t17;
                                        u64 nl11 = (u64)((u64)l11 + 0x10);
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m24 = t17;
                                        m27 = m23;
                                        break;
                                    }
                                }
                            }
                            m28 = m24;
                            m34 = t16;
                            m35 = m27;
                        }
                        m72 = m28;
                        m78 = m34;
                        m79 = m35;
                    } else {
                        u64 v19 = (u64)(s32)self->mUnk180;
                        u64 v20 = self->mUnk188;
                        u64 m53;
                        u64 m52;
                        u64 m50;
                        u64 m55;
                        u64 m56;
                        if ((s32)(u32)v19 > (s32)0x80u) {
                            u64 t18 = (u64)(v19 & 0xFFFFFFFFull);
                            u64 m38;
                            void* m36;
                            u64 m40;
                            u64 m41;
                            u64 l12 = l0;
                            u64 l13 = v20;
                            u64 l14 = t18;
                            u64 l15 = l1;
                            for (;;) {
                                u64 t19 = (u64)(l14 >> 1);
                                u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l14 >> 1));
                                u64 t21 = (u64)(l14 + t20);
                                u64 t22 = (u64)&((Stride<16>*)(l13))[t19];
                                u32 v21 = At<u32>((void*)t22, 0x0);
                                u64 t23 = (u64)((v21 < v3) ? t21 : t19);
                                u64 t24 = (u64)((v21 < v3) ? (u64)((u64)t22 + 0x10) : l13);
                                if ((s64)t23 > (s64)0x0ull) {
                                    u64 nl12 = (u64)((u64)t22 + 0x10);
                                    u64 nl13 = t24;
                                    u64 nl14 = t23;
                                    u64 nl15 = t19;
                                    l12 = nl12;
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    continue;
                                } else {
                                    m38 = t24;
                                    m36 = (u8*)t22 + 0x10;
                                    m40 = t19;
                                    m41 = t20;
                                    break;
                                }
                            }
                            m53 = t18;
                            m52 = m38;
                            m50 = (u64)(u64)m36;
                            m55 = m40;
                            m56 = m41;
                        } else {
                            u64 m47;
                            u64 m46;
                            u64 m45;
                            u64 m49;
                            if ((u32)v19 == 0) {
                                m47 = 0x0;
                                m46 = v20;
                                m45 = l0;
                                m49 = l1;
                            } else {
                                u64 t25 = (u64)&((Stride<16>*)(v20))[v19];
                                u64 t26 = (u64)(v19 << 4);
                                u64 m43;
                                u32 m42;
                                u64 m44;
                                u64 l16 = l0;
                                u64 l17 = v20;
                                u64 l18 = t26;
                                for (;;) {
                                    u32 v22 = At<u32>((void*)l17, 0x0);
                                    if (v22 == v3) {
                                        m43 = l17;
                                        m42 = v22;
                                        m44 = l18;
                                        break;
                                    } else {
                                        u64 t27 = (u64)(l18 - 0x10ull);
                                        if (l18 != 0x10ull) {
                                            u64 nl16 = (u64)v22;
                                            u64 nl17 = (u64)((u64)l17 + 0x10);
                                            u64 nl18 = t27;
                                            l16 = nl16;
                                            l17 = nl17;
                                            l18 = nl18;
                                            continue;
                                        } else {
                                            m43 = t25;
                                            m42 = v22;
                                            m44 = t27;
                                            break;
                                        }
                                    }
                                }
                                m47 = v19;
                                m46 = m43;
                                m45 = (u64)m42;
                                m49 = m44;
                            }
                            m53 = m47;
                            m52 = m46;
                            m50 = m45;
                            m55 = m49;
                            m56 = 0x0;
                        }
                        u64 t28 = (u64)&((Stride<16>*)(v20))[m53];
                        u64 m64;
                        u64 m70;
                        u64 m71;
                        if (m52 == t28) {
                            m64 = m50;
                            m70 = m55;
                            m71 = m56;
                        } else {
                            u64 t29 = (u64)((u64)a1 + l2 * 0x30ull);
                            u64 t30 = (u64)(t29 + 0x10ull);
                            u64 t31 = (u64)(t29 + 0x18ull);
                            u64 t32 = (u64)(t29 + 0x20ull);
                            u64 t33 = (u64)(t29 + 0x28ull);
                            u64 m60;
                            u64 m63;
                            u64 l19 = m50;
                            u64 l20 = m52;
                            for (;;) {
                                u32 v23 = At<u32>((void*)l20, 0x0);
                                if (v23 != v3) {
                                    m60 = (u64)v23;
                                    m63 = 0x0;
                                    break;
                                } else {
                                    u64 v24 = At<u64>((void*)t30, 0x0);
                                    u64 v25 = At<u64>((void*)t31, 0x0);
                                    u64 v26 = At<u64>((void*)t32, 0x0);
                                    At<u64>(frame, 0x10) = v24;
                                    At<u64>(frame, 0x18) = v25;
                                    u64 v27 = At<u64>((void*)t33, 0x0);
                                    At<u64>(frame, 0x20) = v26;
                                    At<u64>(frame, 0x28) = v27;
                                    u64 m57;
                                    if (v27 != 0) {
                                        m57 = (u64)(u64)(frame + 0x10);
                                    } else {
                                        m57 = v24;
                                    }
                                    u64 v28 = At<u64>((void*)l20, 0x8);
                                    u64 m59;
                                    if ((u64)(u64)((frame + 0x10)) == v28) {
                                        m59 = v26;
                                    } else {
                                        At<u64>((void*)v28, 0x0) = m57;
                                        u64 v29 = At<u64>(frame, 0x18);
                                        u64 v30 = At<u64>(frame, 0x20);
                                        At<u64>((void*)v28, 0x8) = v29;
                                        At<u64>((void*)v28, 0x10) = v30;
                                        u64 v31 = At<u64>(frame, 0x28);
                                        At<u64>((void*)v28, 0x18) = v31;
                                        if (v31 != 0) {
                                            At<u64>((void*)v28, 0x0) = v28;
                                        }
                                        m59 = v30;
                                    }
                                    u64 v32 = self->mUnk188;
                                    u64 v33 = (u64)(s32)self->mUnk180;
                                    u64 t34 = (u64)&((Stride<16>*)(v32))[v33];
                                    if ((u64)((u64)l20 + 0x10) != t34) {
                                        u64 nl19 = t34;
                                        u64 nl20 = (u64)((u64)l20 + 0x10);
                                        l19 = nl19;
                                        l20 = nl20;
                                        continue;
                                    } else {
                                        m60 = t34;
                                        m63 = m59;
                                        break;
                                    }
                                }
                            }
                            m64 = m60;
                            m70 = t33;
                            m71 = m63;
                        }
                        m72 = m64;
                        m78 = m70;
                        m79 = m71;
                    }
                    m80 = m72;
                    m87 = m78;
                    m88 = m79;
                }
                if ((u64)((u64)l2 + 0x1) != (u64)(u32)a2) {
                    u64 nl0 = m80;
                    u64 nl1 = m87;
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    m97 = m88;
                    break;
                }
            }
            u32 v34 = (u32)self->mUnk250;
            m110 = v34;
            m109 = m97;
            goto tail0;
        }
        goto tail1;
    }
    tail0:;
    {
        if (m110 == 0x1u) {
            u32 v35 = (u32)self->mUnk3D8;
            if (v35 != 0) {
                self->mUnk258 = 0x0;
                self->mUnk268 = 0x0;
                self->mUnk280 = 0x0;
                self->mUnk288 = 0x0;
                self->mUnk298 = 0x0;
                self->mUnk2B0 = 0x0;
            }
            u64 m116;
            u64 m118;
            if ((u32)a2 == 0) {
                m116 = 0x0;
                m118 = 0x0;
            } else {
                u32 m112;
                u32 m114;
                u64 l21 = 0x0;
                u64 l22 = 0x0;
                u64 l23 = (u64)(u32)a2;
                u64 l24 = (u64)(u64)a1;
                for (;;) {
                    u64 v36 = At<u64>((void*)l24, 0x0);
                    u32 t35 = (u32)((v36 == 0x0ull) ? (u32)l22 + 1 : (u32)l22);
                    u32 t36 = (u32)((v36 != 0x0ull) ? (u32)l21 + 1 : (u32)l21);
                    u64 t37 = (u64)(l23 - 0x1ull);
                    if (l23 != 0x1ull) {
                        u64 nl21 = (u64)t36;
                        u64 nl22 = (u64)t35;
                        u64 nl23 = t37;
                        u64 nl24 = (u64)((u64)l24 + 0x30);
                        l21 = nl21;
                        l22 = nl22;
                        l23 = nl23;
                        l24 = nl24;
                        continue;
                    } else {
                        m112 = t36;
                        m114 = t35;
                        break;
                    }
                }
                m116 = (u64)m112;
                m118 = (u64)m114;
            }
            Fn_Init425028((u8*)self + 0x258, m116, m109);
            Pair2 p1 = Fn_Init425028((u8*)self + 0x288, m118, 0x0);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            if (!((u32)a2 == 0)) {
                u64 l25 = y1;
                u64 l26 = (u64)(u32)a2;
                u64 l27 = (u64)((u64)a1 + 0x18);
                u64 l28 = (u64)((u64)self + 0x268);
                u64 l29 = (u64)((u64)self + 0x298);
                for (;;) {
                    u64 v37 = At<u64>((void*)l27, -0x18);
                    u32 m165;
                    u64 m166;
                    u64 m164;
                    u64 m169;
                    u64 m170;
                    if (v37 == 0) {
                        u32 v38 = self->mUnk288;
                        u32 v39 = self->mUnk28C;
                        u32 m126;
                        u64 m129;
                        u64 m125;
                        if ((s32)v38 >= (s32)v39) {
                            u32 t38 = (u32)(v39 << 1);
                            At<u64>(frame, 0x8) = l28;
                            u32 t39 = (u32)((v39 == 0x0u) ? 0x4u : t38);
                            u64 t40 = (u64)(s32)t39;
                            Pair2 p2 = Fn_ConfigArray_Reserve((u8*)self + 0x288, t40);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u64 v40 = At<u64>(frame, 0x8);
                            u32 v41 = self->mUnk288;
                            m126 = v41;
                            m129 = v40;
                            m125 = y2;
                        } else {
                            m126 = v38;
                            m129 = l28;
                            m125 = l25;
                        }
                        u32 t41 = (u32)(m126 + 0x1u);
                        u64 v42 = self->mUnk290;
                        self->mUnk288 = t41;
                        u32 v43 = At<u32>((void*)l27, -0x10);
                        u64 t42 = (u64)&((f32*)(v42))[(u64)(s32)m126];
                        At<u32>((void*)t42, 0x0) = v43;
                        u32 v44 = self->mUnk298;
                        u32 v45 = self->mUnk29C;
                        u32 m135;
                        u64 m134;
                        u64 m139;
                        if ((s32)v44 >= (s32)v45) {
                            u32 t43 = (u32)(v45 << 1);
                            At<u64>(frame, 0x8) = m129;
                            u32 t44 = (u32)((v45 == 0x0u) ? 0x4u : t43);
                            u64 t45 = (u64)(s32)t44;
                            Pair2 p3 = Fn_7100EE9C5C(l29, t45);
                            u64 r3 = p3.x;
                            u64 y3 = p3.y;
                            u64 v46 = At<u64>(frame, 0x8);
                            u32 v47 = At<u32>((void*)l29, 0x0);
                            m135 = v47;
                            m134 = y3;
                            m139 = v46;
                        } else {
                            m135 = v44;
                            m134 = m125;
                            m139 = m129;
                        }
                        u64 v48 = self->mUnk2A0;
                        u32 t46 = (u32)(m135 + 0x1u);
                        self->mUnk298 = t46;
                        m165 = m135;
                        m166 = v48;
                        m164 = m134;
                        m169 = m139;
                        m170 = l29;
                    } else {
                        u32 v49 = self->mUnk258;
                        u32 v50 = self->mUnk25C;
                        u32 m145;
                        u64 m148;
                        u64 m144;
                        if ((s32)v49 >= (s32)v50) {
                            u32 t47 = (u32)(v50 << 1);
                            At<u64>(frame, 0x8) = l28;
                            u32 t48 = (u32)((v50 == 0x0u) ? 0x4u : t47);
                            u64 t49 = (u64)(s32)t48;
                            Pair2 p4 = Fn_ConfigArray_Reserve((u8*)self + 0x258, t49);
                            u64 r4 = p4.x;
                            u64 y4 = p4.y;
                            u64 v51 = At<u64>(frame, 0x8);
                            u32 v52 = self->mUnk258;
                            m145 = v52;
                            m148 = v51;
                            m144 = y4;
                        } else {
                            m145 = v49;
                            m148 = l28;
                            m144 = l25;
                        }
                        u32 t50 = (u32)(m145 + 0x1u);
                        u64 v53 = self->mUnk260;
                        self->mUnk258 = t50;
                        u32 v54 = At<u32>((void*)l27, -0x10);
                        u64 t51 = (u64)&((f32*)(v53))[(u64)(s32)m145];
                        At<u32>((void*)t51, 0x0) = v54;
                        u32 v55 = self->mUnk268;
                        u32 v56 = self->mUnk26C;
                        u32 m154;
                        u64 m153;
                        u64 m158;
                        u64 m159;
                        if ((s32)v55 >= (s32)v56) {
                            u32 t52 = (u32)(v56 << 1);
                            At<u64>(frame, 0x8) = l29;
                            u32 t53 = (u32)((v56 == 0x0u) ? 0x4u : t52);
                            u64 t54 = (u64)(s32)t53;
                            Pair2 p5 = Fn_7100EE9C5C(m148, t54);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 v57 = At<u64>(frame, 0x8);
                            u32 v58 = At<u32>((void*)m148, 0x0);
                            m154 = v58;
                            m153 = y5;
                            m158 = m148;
                            m159 = v57;
                        } else {
                            m154 = v55;
                            m153 = m144;
                            m158 = m148;
                            m159 = l29;
                        }
                        u64 v59 = self->mUnk270;
                        u32 t55 = (u32)(m154 + 0x1u);
                        self->mUnk268 = t55;
                        m165 = m154;
                        m166 = v59;
                        m164 = m153;
                        m169 = m158;
                        m170 = m159;
                    }
                    u64 t56 = (u64)(s32)m165;
                    u64 t57 = (u64)(m166 + (t56 << 5));
                    At<u64>((void*)t57, 0x10) = 0x0;
                    At<u64>((void*)t57, 0x18) = 0x0;
                    At<u64>((void*)t57, 0x0) = 0x0;
                    At<u64>((void*)t57, 0x8) = 0x0;
                    u64 v60 = At<u64>((void*)l27, -0x8);
                    At<u64>((void*)t57, 0x0) = v60;
                    u64 v61 = At<u64>((void*)l27, 0x0);
                    u64 v62 = At<u64>((void*)l27, 0x8);
                    At<u64>((void*)t57, 0x8) = v61;
                    At<u64>((void*)t57, 0x10) = v62;
                    u64 v63 = At<u64>((void*)l27, 0x10);
                    At<u64>((void*)t57, 0x18) = v63;
                    if (v63 != 0) {
                        At<u64>((void*)t57, 0x0) = t57;
                    }
                    u64 t58 = (u64)(l26 - 0x1ull);
                    if (l26 != 0x1ull) {
                        u64 nl25 = m164;
                        u64 nl26 = t58;
                        u64 nl27 = (u64)((u64)l27 + 0x30);
                        u64 nl28 = m169;
                        u64 nl29 = m170;
                        l25 = nl25;
                        l26 = nl26;
                        l27 = nl27;
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    tail1:;
}
