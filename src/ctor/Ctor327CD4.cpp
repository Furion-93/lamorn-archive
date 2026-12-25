// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100328550(u64, u32, u32, u64, void*) __asm__("Fn_7100328550");
u64 Fn_Init3280B8(void*, u64, u64, void*) __asm__("_Z10Init3280B8P9Obj3280B8mmm");

struct Obj327CD4 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0xC];
    u32 mUnk2C;  // 0x2C
};

u64 Fn_7100327CD4(Obj327CD4* self, u8* a1, u64 a2, f32 f0) __asm__("Fn_7100327CD4");

// 0x7100327CD4
u64 Fn_7100327CD4(Obj327CD4* self, u8* a1, u64 a2, f32 f0) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = self->mUnk2C;
    u64 m200;
    if ((s32)v0 >= (s32)(u32)a2) {
        m200 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk18;
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x10);
        u64 m172;
        if ((u32)v3 != 0) {
            u64 v4 = At<u64>((void*)v2, 0x18);
            u64 t0 = (u64)&((u64*)(v4))[v3];
            u64 m152;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = 0x0;
            u64 l4 = v4;
            u64 l5 = 0x0;
            for (;;) {
                u64 v5 = At<u64>((void*)l4, 0x0);
                u32 v6 = At<u32>((void*)v5, 0x20);
                u64 m1;
                if (((v6 >> 30) & 1) != 0) {
                    u64 t1 = (u64)(((u64)v6 >> 26) & 0x7);
                    u32 t2 = (u32)(v6 & 0x7FFu);
                    u64 t3 = (u64)((Stride<8>*)(u64)a1 + t1);
                    u64 v7 = At<u64>((void*)t3, 0x18);
                    u64 t4 = (u64)&((f32*)(v7))[(u64)(u32)t2];
                    m1 = t4;
                } else {
                    m1 = (u64)(u64)(loc8 + 0x4);
                }
                u32 v8 = self->mUnk2C;
                u64 m32;
                void* m31;
                u64 m27;
                if (v8 == 0) {
                    u32 v9 = (u32)At<u8>(a1, 0x60);
                    u64 m21;
                    u64 m17;
                    if (v9 == 0) {
                        m21 = v5;
                        m17 = l1;
                    } else {
                        u32 v10 = (u32)At<u8>((void*)v5, 0xC);
                        u64 m11;
                        u64 m7;
                        if (v10 == 0) {
                            u32 v11 = At<u32>((void*)v5, 0x10);
                            u64 v12 = At<u64>((void*)v5, 0x18);
                            u64 t5 = (u64)(((u64)v11 >> 26) & 0x7);
                            u64 v13 = At<u64>((void*)v12, 0x0);
                            u64 t6 = (u64)((u64)v11 & 0x7FFull);
                            u64 t7 = (u64)((u64)(u64)a1 + (t5 << 3));
                            u64 v14 = At<u64>((void*)t7, 0x18);
                            u64 v15 = At<u64>((void*)v13, 0x20);
                            u64 t8 = (u64)&((f32*)(v14))[t6];
                            u64 r0 = ((u64 (*)(u64, void*, u32, u64))v15)(v12, a1, 0x0, t8);
                            u64 v16 = At<u64>((void*)l4, 0x0);
                            m11 = v16;
                            m7 = r0;
                        } else {
                            m11 = v5;
                            m7 = l1;
                        }
                        u32 v17 = At<u32>((void*)m11, 0x4);
                        At<u32>((void*)m1, 0x0) = v17;
                        u64 v18 = At<u64>((void*)l4, 0x0);
                        m21 = v18;
                        m17 = m7;
                    }
                    m32 = m21;
                    m31 = a1;
                    m27 = m17;
                } else {
                    m32 = v5;
                    m31 = a1;
                    m27 = l1;
                }
                u32 v19 = (u32)At<u8>((void*)m32, 0xC);
                u64 m34;
                if (v19 == 0) {
                    u32 v20 = At<u32>((void*)m32, 0x10);
                    u64 t9 = (u64)(((u64)v20 >> 26) & 0x7);
                    u64 t10 = (u64)((u64)v20 & 0x7FFull);
                    u64 t11 = (u64)((u64)(u64)m31 + (t9 << 3));
                    u64 v21 = At<u64>((void*)t11, 0x18);
                    u64 t12 = (u64)&((f32*)(v21))[t10];
                    m34 = t12;
                } else {
                    m34 = (u64)((u64)m32 + 0x8);
                }
                u32 v22 = At<u32>((void*)m34, 0x0);
                At<u8>(loc8, 0x0) = 0x0;
                u32 v23 = self->mUnk2C;
                u32 v24 = At<u32>((void*)m32, 0x0);
                u64 m93;
                u64 m95;
                u64 m97;
                u64 m99;
                if ((s32)v24 >= (s32)v23) {
                    goto tail0;
                }
                {
                    if (v19 == 0) {
                        goto tail0;
                    }
                    u32 v25 = At<u32>((void*)m32, 0x8);
                    if ((s32)v25 >= (s32)0x1u) {
                        goto tail0;
                    }
                    m93 = m27;
                    m95 = (u64)v23;
                    m97 = (u64)v24;
                    m99 = l5;
                    goto tail2;
                }
                tail0:;
                {
                    u32 v26 = At<u32>((void*)m32, 0x4);
                    u32 m40;
                    if ((s32)v22 >= (s32)0x1u) {
                        u32 m38;
                        if ((s32)v26 >= (s32)v23) {
                            m38 = v23;
                        } else {
                            u32 v27 = At<u32>((void*)m1, 0x0);
                            u32 t13 = (u32)((v19 == 0x0u) ? v27 : v26);
                            u32 t14 = (u32)(v23 - t13);
                            u32 t15 = (u32)(v22 == 0 ? 0 : ((s32)t14 == (u32)1 << 31 && (s32)v22 == -1) ? (s32)t14 : (s32)t14 / (s32)v22);
                            u32 t16 = (u32)(t14 - t15 * v22);
                            u32 t17 = (u32)(t16 + v26);
                            m38 = t17;
                        }
                        m40 = m38;
                    } else {
                        m40 = v23;
                    }
                    u32 m42;
                    if ((s32)v26 < (s32)v23) {
                        u32 m41;
                        if (m40 != v26) {
                            m41 = m40;
                        } else {
                            At<u8>(loc8, 0x0) = 0x1;
                            u32 t18 = (u32)(v26 + v22);
                            At<u32>((void*)m1, 0x0) = v23;
                            m41 = t18;
                        }
                        m42 = m41;
                    } else {
                        m42 = m40;
                    }
                    u64 m80;
                    u64 m82;
                    u64 m84;
                    u64 m86;
                    if (((m42 >> 31) & 1) != 0) {
                        m80 = m27;
                        m82 = (u64)v23;
                        m84 = (u64)v26;
                        m86 = l5;
                    } else {
                        u64 v28 = (u64)(s32)At<u32>((void*)m32, 0x28);
                        u64 m67;
                        u64 m69;
                        u64 m71;
                        u64 m73;
                        if ((u32)v28 != 0) {
                            u64 v29 = At<u64>((void*)m32, 0x30);
                            u64 t19 = (u64)&((u16*)(v28))[v28];
                            u64 t20 = (u64)(t19 << 3);
                            u64 m54;
                            u64 m56;
                            u64 m58;
                            u64 m60;
                            u64 l6 = t20;
                            u64 l7 = (u64)((u64)v29 + 0x10);
                            for (;;) {
                                u32 v30 = At<u32>((void*)l7, -0x10);
                                if (v30 == m42) {
                                    u64 v31 = (u64)(s32)At<u32>((void*)l7, -0x8);
                                    if ((u32)v31 == 0) {
                                        m54 = m27;
                                        m56 = l6;
                                        m58 = (u64)v26;
                                        m60 = l5;
                                        break;
                                    } else {
                                        u64 v32 = At<u64>((void*)l7, 0x0);
                                        u64 t21 = (u64)&((f32*)(v31))[v31];
                                        u64 t22 = (u64)(t21 << 4);
                                        u64 m47;
                                        u64 m49;
                                        u64 l8 = m27;
                                        u64 l9 = (u64)((u64)v32 + 0x18);
                                        u64 l10 = t22;
                                        for (;;) {
                                            u64 v33 = At<u64>((void*)l9, 0x18);
                                            u64 r1 = Fn_Init3280B8(self, l9, v33, m31);
                                            u64 t23 = (u64)(l10 - 0x50ull);
                                            if (l10 == 0x50ull) {
                                                m47 = r1;
                                                m49 = t23;
                                                break;
                                            } else {
                                                u64 nl8 = r1;
                                                u64 nl9 = (u64)((u64)l9 + 0x50);
                                                u64 nl10 = t23;
                                                l8 = nl8;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            }
                                        }
                                        m54 = m47;
                                        m56 = 0x0;
                                        m58 = 0x0;
                                        m60 = m49;
                                        break;
                                    }
                                } else {
                                    u64 t24 = (u64)(l6 - 0x18ull);
                                    if (l6 != 0x18ull) {
                                        u64 nl6 = t24;
                                        u64 nl7 = (u64)((u64)l7 + 0x18);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m54 = m27;
                                        m56 = t24;
                                        m58 = (u64)v26;
                                        m60 = l5;
                                        break;
                                    }
                                }
                            }
                            m67 = m54;
                            m69 = m56;
                            m71 = m58;
                            m73 = m60;
                        } else {
                            m67 = m27;
                            m69 = v28;
                            m71 = (u64)v26;
                            m73 = l5;
                        }
                        m80 = m67;
                        m82 = m69;
                        m84 = m71;
                        m86 = m73;
                    }
                    m93 = m80;
                    m95 = m82;
                    m97 = m84;
                    m99 = m86;
                }
                tail2:;
                u32 v34 = (u32)At<u8>(loc8, 0x0);
                u64 m139;
                u64 m141;
                u64 m143;
                if (v34 != 0) {
                    u64 v35 = At<u64>((void*)l4, 0x0);
                    u32 v36 = At<u32>((void*)v35, 0x4);
                    u64 r2 = Fn_7100328550(v35, (u64)v36, (u64)v22, m1, (loc8 + 0x0));
                    u64 m122;
                    if (r2 == 0) {
                        m122 = r2;
                    } else {
                        u64 v37 = (u64)(s32)At<u32>((void*)r2, 0x0);
                        u64 m113;
                        if ((u32)v37 == 0) {
                            m113 = r2;
                        } else {
                            u64 v38 = At<u64>((void*)r2, 0x8);
                            u64 t25 = (u64)&((f32*)(v37))[v37];
                            u64 t26 = (u64)(t25 << 4);
                            u64 m106;
                            u64 l11 = (u64)((u64)v38 + 0x18);
                            u64 l12 = t26;
                            for (;;) {
                                u64 v39 = At<u64>((void*)l11, 0x18);
                                u64 r3 = Fn_Init3280B8(self, l11, v39, m31);
                                u64 t27 = (u64)(l12 - 0x50ull);
                                if (l12 != 0x50ull) {
                                    u64 nl11 = (u64)((u64)l11 + 0x50);
                                    u64 nl12 = t27;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    m106 = r3;
                                    break;
                                }
                            }
                            m113 = m106;
                        }
                        m122 = m113;
                    }
                    u64 v40 = At<u64>((void*)l4, 0x0);
                    u32 v41 = (u32)At<u8>((void*)v40, 0xC);
                    u64 m131;
                    if (v41 != 0) {
                        m131 = m122;
                    } else {
                        u32 v42 = At<u32>((void*)v40, 0x10);
                        u64 t28 = (u64)(((u64)v42 >> 26) & 0x7);
                        u64 v43 = At<u64>((void*)v40, 0x18);
                        u64 v44 = At<u64>((void*)v43, 0x0);
                        u32 v45 = self->mUnk2C;
                        u64 t29 = (u64)((u64)v42 & 0x7FFull);
                        u64 t30 = (u64)((u64)(u64)m31 + (t28 << 3));
                        u64 v46 = At<u64>((void*)t30, 0x18);
                        u64 v47 = At<u64>((void*)v44, 0x20);
                        u64 t31 = (u64)&((f32*)(v46))[t29];
                        u64 r4 = ((u64 (*)(u64, void*, u32, u64))v47)(v43, m31, (u64)v45, t31);
                        m131 = r4;
                    }
                    m139 = m131;
                    m141 = 0x0;
                    m143 = 0x0;
                } else {
                    m139 = m93;
                    m141 = m95;
                    m143 = m97;
                }
                if ((u64)((u64)l4 + 0x8) == t0) {
                    m152 = m139;
                    break;
                } else {
                    u64 nl1 = m139;
                    u64 nl2 = m141;
                    u64 nl3 = m143;
                    u64 nl4 = (u64)((u64)l4 + 0x8);
                    u64 nl5 = m99;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
            m172 = m152;
        } else {
            m172 = (u64)(u64)self;
        }
        m200 = m172;
    }
    return m200;
}
