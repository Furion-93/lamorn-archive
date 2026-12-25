// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
u64 Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Pair2 Fn_71008877A0(u64, void*, u64, u32) __asm__("Fn_71008877A0");
void Fn_7100887990(u64, u64) __asm__("Fn_7100887990");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_ReadPropsD1DF58(u64, void*, u64) __asm__("_Z15ReadPropsD1DF58P11PropsD1DF58R12CInputStreamRK14LooseDataScope");

struct ObjA8FB40 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
    u8 mUnk3D;  // 0x3D
};

u64 Fn_7100A8FB40(ObjA8FB40* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100A8FB40");

// 0x7100A8FB40
u64 Fn_7100A8FB40(ObjA8FB40* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x10];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(loc10, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc10, 0x0);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u64 m61;
    if (t2 == 0) {
        m61 = m4;
    } else {
        At<void*>(loc8, 0x0) = (u8*)self + 0x8;
        u64 m58;
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc10, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc10, 0x0);
                m8 = v8;
                m7 = r1;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(loc10, 0x0) = 0x0;
            u32 m14;
            u32 m13;
            u64 m12;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(loc10, 0x0);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m14 = m10;
                m13 = v16;
                m12 = r2;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m14 = m11;
                m13 = v13;
                m12 = m7;
            }
            u64 m56;
            if ((s32)m9 <= (s32)0xFCDBE4D2u) {
                u64 m26;
                if (m9 == 0x8A00EAA2u) {
                    u32 v21 = (u32)At<u8>(a1, 0x29);
                    At<u8>(loc10, 0x0) = 0x0;
                    u32 m16;
                    u64 m15;
                    if (v21 == 0) {
                        u64 r3 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                        u32 v22 = (u32)At<u8>(loc10, 0x0);
                        m16 = v22;
                        m15 = r3;
                    } else {
                        u64 v23 = At<u64>(a1, 0x20);
                        u64 v24 = At<u64>(a1, 0x8);
                        u64 t8 = (u64)((u8*)v23) + v24;
                        u32 v25 = (u32)At<u8>((void*)t8, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v24 + 0x1;
                        u64 v26 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v26 + 0x1;
                        m16 = v25;
                        m15 = m12;
                    }
                    u32 t9 = (u32)((m16 != 0x0u) ? 1 : 0);
                    self->mUnk3C = (u8)t9;
                    m26 = m15;
                } else {
                    u64 m24;
                    if (m9 != 0x95568F46u) {
                        u64 v27 = At<u64>(a1, 0x8);
                        u64 m20;
                        if (m14 == 0) {
                            u64 v28 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v27;
                            u64 t10 = (u64)(v28 + (u64)m14);
                            At<u64>(a1, 0x30) = t10;
                            m20 = m12;
                        } else {
                            u64 v29 = At<u64>(a1, 0x10);
                            u64 m17;
                            u64 l2 = (u64)m14;
                            u64 l3 = v27;
                            for (;;) {
                                u64 t11 = (u64)(v29 - l3);
                                u64 t12 = (u64)((l2 < t11) ? l2 : t11);
                                if (t12 == 0) {
                                    u64 v30 = At<u64>(a1, 0x0);
                                    u64 v31 = At<u64>((void*)v30, 0x20);
                                    u64 r4 = ((u64 (*)(void*, u64))v31)(a1, l2);
                                    if ((((u32)r4 >> 0) & 1) != 0) {
                                        u64 v32 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = l3;
                                        u64 t13 = (u64)(v32 + (u64)m14);
                                        At<u64>(a1, 0x30) = t13;
                                        m17 = r4;
                                        break;
                                    } else {
                                        m17 = r4;
                                        break;
                                    }
                                } else {
                                    u64 t14 = (u64)(t12 + l3);
                                    u64 t15 = (u64)(l2 - t12);
                                    if ((u8*)l2 != (u8*)t12) {
                                        u64 nl2 = t15;
                                        u64 nl3 = t14;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        u64 v33 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t14;
                                        u64 t16 = (u64)(v33 + (u64)m14);
                                        At<u64>(a1, 0x30) = t16;
                                        m17 = m12;
                                        break;
                                    }
                                }
                            }
                            m20 = m17;
                        }
                        m24 = m20;
                    } else {
                        u32 v34 = (u32)At<u8>(a1, 0x29);
                        At<u8>(loc10, 0x0) = 0x0;
                        u32 m23;
                        u64 m22;
                        if (v34 == 0) {
                            u64 r5 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x1, 0x0);
                            u32 v35 = (u32)At<u8>(loc10, 0x0);
                            m23 = v35;
                            m22 = r5;
                        } else {
                            u64 v36 = At<u64>(a1, 0x20);
                            u64 v37 = At<u64>(a1, 0x8);
                            u64 t17 = (u64)((u8*)v36) + v37;
                            u32 v38 = (u32)At<u8>((void*)t17, 0x0);
                            At<void*>(a1, 0x8) = (u8*)v37 + 0x1;
                            u64 v39 = At<u64>(a1, 0x30);
                            At<void*>(a1, 0x30) = (u8*)v39 + 0x1;
                            m23 = v38;
                            m22 = m12;
                        }
                        u32 t18 = (u32)((m23 != 0x0u) ? 1 : 0);
                        self->mUnk3D = (u8)t18;
                        m24 = m22;
                    }
                    m26 = m24;
                }
                m56 = m26;
            } else {
                u64 m54;
                if (m9 == 0xFCDBE4D3u) {
                    u32 v40 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc10, 0x0) = 0x0;
                    u32 m32;
                    u64 m30;
                    if (v40 == 0) {
                        u64 r6 = Fn_CInputStream_Read(a1, (loc10 + 0x0), 0x4, 0x0);
                        u32 v41 = At<u32>(loc10, 0x0);
                        u32 v42 = At<u32>(a1, 0x38);
                        u32 m28;
                        if (v42 != 0) {
                            m28 = v41;
                        } else {
                            u32 t19 = (u32)__builtin_bswap32(v41);
                            m28 = t19;
                        }
                        m32 = m28;
                        m30 = r6;
                    } else {
                        u64 v43 = At<u64>(a1, 0x20);
                        u64 v44 = At<u64>(a1, 0x8);
                        u64 t20 = (u64)((u8*)v43) + v44;
                        u32 v45 = At<u32>((void*)t20, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
                        u64 v46 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v46 + 0x4;
                        u32 m29;
                        if (m13 == 0) {
                            u32 t21 = (u32)__builtin_bswap32(v45);
                            m29 = t21;
                        } else {
                            m29 = v45;
                        }
                        m32 = m29;
                        m30 = m12;
                    }
                    self->mUnk38 = m32;
                    m54 = m30;
                } else {
                    u64 m52;
                    if (m9 == 0x3D2B12EEu) {
                        u64 r7 = Fn_7100144F8C((loc10 + 0x0), a1);
                        u64 v47 = At<u64>(loc10, 0x0);
                        u64 v48 = At<u64>(loc10, 0x8);
                        self->mUnk28 = v47;
                        self->mUnk30 = v48;
                        m52 = r7;
                    } else {
                        u64 m50;
                        if (m9 != 0x5DEDC36Au) {
                            u64 v49 = At<u64>(a1, 0x8);
                            u64 m36;
                            if (m14 == 0) {
                                u64 v50 = At<u64>(a1, 0x30);
                                At<u64>(a1, 0x8) = v49;
                                u64 t22 = (u64)(v50 + (u64)m14);
                                At<u64>(a1, 0x30) = t22;
                                m36 = m12;
                            } else {
                                u64 v51 = At<u64>(a1, 0x10);
                                u64 m33;
                                u64 l4 = (u64)m14;
                                u64 l5 = v49;
                                for (;;) {
                                    u64 t23 = (u64)(v51 - l5);
                                    u64 t24 = (u64)((l4 < t23) ? l4 : t23);
                                    if (t24 == 0) {
                                        u64 v52 = At<u64>(a1, 0x0);
                                        u64 v53 = At<u64>((void*)v52, 0x20);
                                        u64 r8 = ((u64 (*)(void*, u64))v53)(a1, l4);
                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                            u64 v54 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = l5;
                                            u64 t25 = (u64)(v54 + (u64)m14);
                                            At<u64>(a1, 0x30) = t25;
                                            m33 = r8;
                                            break;
                                        } else {
                                            m33 = r8;
                                            break;
                                        }
                                    } else {
                                        u64 t26 = (u64)(t24 + l5);
                                        u64 t27 = (u64)(l4 - t24);
                                        if ((u8*)l4 != (u8*)t24) {
                                            u64 nl4 = t27;
                                            u64 nl5 = t26;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            u64 v55 = At<u64>(a1, 0x30);
                                            At<u64>(a1, 0x8) = t26;
                                            u64 t28 = (u64)(v55 + (u64)m14);
                                            At<u64>(a1, 0x30) = t28;
                                            m33 = m12;
                                            break;
                                        }
                                    }
                                }
                                m36 = m33;
                            }
                            m50 = m36;
                        } else {
                            u32 v56 = self->mUnk18;
                            u64 v57 = At<u64>(loc8, 0x0);
                            Pair2 p9 = Fn_71008877A0(v57, a1, a2, (u64)v56);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            u64 m47;
                            if ((u32)r9 == 0) {
                                m47 = r9;
                            } else {
                                u64 m44;
                                u64 l6 = y9;
                                u64 l7 = (u64)(u32)r9;
                                for (;;) {
                                    u32 v58 = self->mUnk18;
                                    u32 v59 = self->mUnk1C;
                                    u32 m39;
                                    if ((s32)v58 >= (s32)v59) {
                                        u64 v60 = At<u64>(loc8, 0x0);
                                        u32 t29 = (u32)(v59 << 1);
                                        u32 t30 = (u32)((v59 == 0x0u) ? 0x4u : t29);
                                        u64 t31 = (u64)(s32)t30;
                                        Fn_7100887990(v60, t31);
                                        u32 v61 = self->mUnk18;
                                        m39 = v61;
                                    } else {
                                        m39 = v58;
                                    }
                                    u64 v62 = self->mUnk20;
                                    u32 t32 = (u32)(m39 + 0x1u);
                                    self->mUnk18 = t32;
                                    u32 v63 = At<u32>(G_71013CB294, 0x10);
                                    u64 t33 = (u64)(v62 + (u64)(s64)(s32)m39 * (u64)(s64)(s32)0x1Cu);
                                    u64 v64 = At<u64>(G_71013CB294, 0);
                                    u64 v65 = At<u64>(G_71013CB29C, 0);
                                    At<u32>((void*)t33, 0x10) = v63;
                                    At<u32>((void*)t33, 0x14) = 0x0;
                                    At<u8>((void*)t33, 0x18) = 0x0;
                                    At<u64>((void*)t33, 0x0) = v64;
                                    At<u64>((void*)t33, 0x8) = v65;
                                    u64 v66 = self->mUnk20;
                                    u64 v67 = (u64)(s32)self->mUnk18;
                                    u64 t34 = (u64)(v66 + (u64)(s64)(s32)(u32)v67 * (u64)(s64)(s32)0x1Cu);
                                    u64 t35 = (u64)(t34 - 0x1Cull);
                                    Pair2 p11 = Fn_ReadPropsD1DF58(t35, a1, a2);
                                    u64 r11 = p11.x;
                                    u64 y11 = p11.y;
                                    u32 t36 = (u32)((u32)l7 - 0x1u);
                                    if ((u32)l7 != 0x1u) {
                                        u64 nl6 = y11;
                                        u64 nl7 = (u64)t36;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m44 = r11;
                                        break;
                                    }
                                }
                                m47 = m44;
                            }
                            m50 = m47;
                        }
                        m52 = m50;
                    }
                    m54 = m52;
                }
                m56 = m54;
            }
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                u64 nl0 = m56;
                u64 nl1 = (u64)t37;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m58 = m56;
                break;
            }
        }
        m61 = m58;
    }
    return m61;
}
