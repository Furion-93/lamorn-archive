// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_BoxesOverlap915098(void*, u64) __asm__("_Z18BoxesOverlap915098PK9Box915098S1_");
u64 Fn_MaskedChildSet_AddLow(u64, u64, u64, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");

struct ObjE8530 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x208];
    u8 mUnk230;  // 0x230
};

u64 InitE8530(ObjE8530* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x71000E8530
u64 InitE8530(ObjE8530* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk230;
    if (((v0 >> 2) & 1) != 0) {
        return (u64)(u64)self;
    } else {
        if ((u32)a1 != 0x3u) {
            if ((u32)a1 != 0x1u) {
                return (u64)(u64)self;
            } else {
                u64 v1 = self->mUnk08;
                u64 v2 = self->mUnk20;
                u32 v3 = At<u32>((void*)v1, 0x3B8);
                u64 t0 = (u64)((v2 == 0x0ull) ? (u64)a2 : v2);
                u64 m29;
                u64 m31;
                if (v3 != 0x2u) {
                    m29 = (u64)(u64)self;
                    m31 = a3;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v1, 0x429);
                    u64 m25;
                    u64 m27;
                    if (v4 != 0) {
                        u64 v5 = (u64)(s32)At<u32>((void*)v1, 0x248);
                        u64 m21;
                        u64 m23;
                        if ((u32)v5 == 0) {
                            m21 = (u64)(u64)self;
                            m23 = a3;
                        } else {
                            u64 v6 = At<u64>((void*)v1, 0x250);
                            At<u64>(frame, 0x8) = t0;
                            At<void*>(frame, 0x10) = self;
                            u64 t1 = (u64)(v5 + (v5 << 1));
                            u64 t2 = (u64)(t1 << 4);
                            At<u64>(frame, 0x18) = a3;
                            u64 m11;
                            f32 l0 = f0;
                            u64 l1 = (u64)(u64)self;
                            u64 l2 = 0x0;
                            u64 l3 = v6;
                            u64 l4 = t2;
                            for (;;) {
                                u32 v7 = (u32)At<u16>((void*)l3, 0x0);
                                u64 m7;
                                u64 m8;
                                if (v7 == 0) {
                                    u64 m4;
                                    u64 m5;
                                    if (l2 != 0) {
                                        u32 v8 = (u32)(s16)At<u16>((void*)l3, 0x2);
                                        u32 v9 = (u32)(s16)At<u16>((void*)l2, 0x2);
                                        u64 m1;
                                        u64 m2;
                                        if ((s32)v8 < (s32)v9) {
                                            u64 v10 = At<u64>(frame, 0x8);
                                            u64 r0 = Fn_BoxesOverlap915098((u8*)l3 + 0x4, v10);
                                            u64 t3 = (u64)(((u32)((u32)r0 & 0x1u) != 0) ? l3 : l2);
                                            m1 = r0;
                                            m2 = t3;
                                        } else {
                                            m1 = l1;
                                            m2 = l2;
                                        }
                                        m4 = m1;
                                        m5 = m2;
                                    } else {
                                        u64 v11 = At<u64>(frame, 0x8);
                                        u64 r1 = Fn_BoxesOverlap915098((u8*)l3 + 0x4, v11);
                                        u64 t4 = (u64)(((u32)((u32)r1 & 0x1u) != 0) ? l3 : l2);
                                        m4 = r1;
                                        m5 = t4;
                                    }
                                    m7 = m4;
                                    m8 = m5;
                                } else {
                                    m7 = l1;
                                    m8 = l2;
                                }
                                u64 t5 = (u64)(l4 - 0x30ull);
                                if (l4 != 0x30ull) {
                                    u64 nl1 = m7;
                                    u64 nl2 = m8;
                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x30;
                                    u64 nl4 = t5;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m11 = m8;
                                    break;
                                }
                            }
                            u64 v12 = At<u64>(frame, 0x18);
                            u64 v13 = At<u64>(frame, 0x10);
                            u64 m17;
                            u64 m19;
                            if (m11 == 0) {
                                m17 = v13;
                                m19 = v12;
                            } else {
                                u64 v14 = At<u64>((void*)v1, 0x3A0);
                                u64 m14;
                                u64 m15;
                                if (v14 == 0) {
                                    m14 = v13;
                                    m15 = v12;
                                } else {
                                    u64 v15 = At<u64>((void*)m11, 0x20);
                                    Fn_MaskedChildSet_AddLow(v12, v15, 0x0, v12);
                                    u64 v16 = At<u64>(frame, 0x18);
                                    Fn_MaskedChildSet_AddLow(v16, v14, 0x0, 0x0);
                                    u64 v17 = At<u64>(frame, 0x10);
                                    u64 v18 = At<u64>(frame, 0x18);
                                    m14 = v17;
                                    m15 = v18;
                                }
                                m17 = m14;
                                m19 = m15;
                            }
                            m21 = m17;
                            m23 = m19;
                        }
                        m25 = m21;
                        m27 = m23;
                    } else {
                        m25 = (u64)(u64)self;
                        m27 = a3;
                    }
                    m29 = m25;
                    m31 = m27;
                }
                u64 v19 = At<u64>((void*)m29, 0x8);
                u32 v20 = At<u32>((void*)v19, 0x3B8);
                if (v20 != 0x2u) {
                    return m29;
                } else {
                    u32 v21 = (u32)At<u8>((void*)v19, 0x429);
                    if (v21 == 0) {
                        return m29;
                    } else {
                        u64 v22 = (u64)(s32)At<u32>((void*)v19, 0x248);
                        if ((u32)v22 == 0) {
                            return m29;
                        } else {
                            u64 v23 = At<u64>((void*)v19, 0x250);
                            u64 t6 = (u64)(v22 + (v22 << 1));
                            u64 t7 = (u64)(t6 << 4);
                            u64 l5 = m29;
                            u64 l6 = m31;
                            u64 l7 = (u64)(u64)(u8*)v23 + 0x20;
                            u64 l8 = t7;
                            for (;;) {
                                u32 v24 = (u32)At<u16>((void*)l7, -0x20);
                                if (v24 == 0x1u) {
                                    u64 v25 = At<u64>((void*)l7, 0x0);
                                    return Fn_MaskedChildSet_AddLow(l6, v25, 0x0, l6);
                                } else {
                                    u64 t8 = (u64)(l8 - 0x30ull);
                                    if (l8 != 0x30ull) {
                                        u64 nl5 = l6;
                                        u64 nl7 = (u64)(u64)(u8*)l7 + 0x30;
                                        u64 nl8 = t8;
                                        l5 = nl5;
                                        l7 = nl7;
                                        l8 = nl8;
                                        continue;
                                    } else {
                                        return l6;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 v26 = self->mUnk08;
            u64 v27 = self->mUnk20;
            u32 v28 = At<u32>((void*)v26, 0x3B8);
            u32 v29 = (u32)At<u8>((void*)v26, 0x429);
            u64 t9 = (u64)((v27 == 0x0ull) ? (u64)a2 : v27);
            u64 m57;
            u64 m59;
            if ((v28 == 0x2u) ? v29 != 0x0u : 0) {
                u64 v30 = (u64)(s32)At<u32>((void*)v26, 0x248);
                u64 m53;
                u64 m55;
                if ((u32)v30 == 0) {
                    m53 = (u64)(u64)self;
                    m55 = a3;
                } else {
                    u64 v31 = At<u64>((void*)v26, 0x250);
                    At<u64>(frame, 0x8) = t9;
                    At<void*>(frame, 0x10) = self;
                    u64 t10 = (u64)(v30 + (v30 << 1));
                    u64 t11 = (u64)(t10 << 4);
                    At<u64>(frame, 0x18) = a3;
                    u64 m43;
                    f32 l9 = f0;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = 0x0;
                    u64 l12 = v31;
                    u64 l13 = t11;
                    for (;;) {
                        u32 v32 = (u32)At<u16>((void*)l12, 0x0);
                        u64 m39;
                        u64 m40;
                        if (v32 == 0) {
                            u64 m36;
                            u64 m37;
                            if (l11 != 0) {
                                u32 v33 = (u32)(s16)At<u16>((void*)l12, 0x2);
                                u32 v34 = (u32)(s16)At<u16>((void*)l11, 0x2);
                                u64 m33;
                                u64 m34;
                                if ((s32)v33 < (s32)v34) {
                                    u64 v35 = At<u64>(frame, 0x8);
                                    u64 r5 = Fn_BoxesOverlap915098((u8*)l12 + 0x4, v35);
                                    u64 t12 = (u64)(((u32)((u32)r5 & 0x1u) != 0) ? l12 : l11);
                                    m33 = r5;
                                    m34 = t12;
                                } else {
                                    m33 = l10;
                                    m34 = l11;
                                }
                                m36 = m33;
                                m37 = m34;
                            } else {
                                u64 v36 = At<u64>(frame, 0x8);
                                u64 r6 = Fn_BoxesOverlap915098((u8*)l12 + 0x4, v36);
                                u64 t13 = (u64)(((u32)((u32)r6 & 0x1u) != 0) ? l12 : l11);
                                m36 = r6;
                                m37 = t13;
                            }
                            m39 = m36;
                            m40 = m37;
                        } else {
                            m39 = l10;
                            m40 = l11;
                        }
                        u64 t14 = (u64)(l13 - 0x30ull);
                        if (l13 != 0x30ull) {
                            u64 nl10 = m39;
                            u64 nl11 = m40;
                            u64 nl12 = (u64)(u64)(u8*)l12 + 0x30;
                            u64 nl13 = t14;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m43 = m40;
                            break;
                        }
                    }
                    u64 v37 = At<u64>(frame, 0x18);
                    u64 v38 = At<u64>(frame, 0x10);
                    u64 m49;
                    u64 m51;
                    if (m43 == 0) {
                        m49 = v38;
                        m51 = v37;
                    } else {
                        u64 v39 = At<u64>((void*)v26, 0x3A0);
                        u64 m46;
                        u64 m47;
                        if (v39 == 0) {
                            m46 = v38;
                            m47 = v37;
                        } else {
                            u64 v40 = At<u64>((void*)m43, 0x28);
                            Fn_MaskedChildSet_AddLow(v37, v40, 0x0, v37);
                            u64 v41 = At<u64>(frame, 0x18);
                            Fn_MaskedChildSet_AddLow(v41, v39, 0x0, 0x0);
                            u64 v42 = At<u64>(frame, 0x10);
                            u64 v43 = At<u64>(frame, 0x18);
                            m46 = v42;
                            m47 = v43;
                        }
                        m49 = m46;
                        m51 = m47;
                    }
                    m53 = m49;
                    m55 = m51;
                }
                m57 = m53;
                m59 = m55;
            } else {
                m57 = (u64)(u64)self;
                m59 = a3;
            }
            u64 v44 = At<u64>((void*)m57, 0x8);
            u32 v45 = At<u32>((void*)v44, 0x3B8);
            if (v45 != 0x2u) {
                return m57;
            } else {
                u32 v46 = (u32)At<u8>((void*)v44, 0x429);
                if (v46 != 0) {
                    u64 v47 = (u64)(s32)At<u32>((void*)v44, 0x248);
                    if ((u32)v47 == 0) {
                        return m57;
                    } else {
                        u64 v48 = At<u64>((void*)v44, 0x250);
                        u64 t15 = (u64)(v47 + (v47 << 1));
                        u64 t16 = (u64)(t15 << 4);
                        u64 l14 = m57;
                        u64 l15 = m59;
                        u64 l16 = (u64)(u64)(u8*)v48 + 0x28;
                        u64 l17 = t16;
                        for (;;) {
                            u32 v49 = (u32)At<u16>((void*)l16, -0x28);
                            if (v49 == 0x1u) {
                                u64 v50 = At<u64>((void*)l16, 0x0);
                                return Fn_MaskedChildSet_AddLow(l15, v50, 0x0, l15);
                            } else {
                                u64 t17 = (u64)(l17 - 0x30ull);
                                if (l17 != 0x30ull) {
                                    u64 nl14 = l15;
                                    u64 nl16 = (u64)(u64)(u8*)l16 + 0x30;
                                    u64 nl17 = t17;
                                    l14 = nl14;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    return l15;
                                }
                            }
                        }
                    }
                } else {
                    return m57;
                }
            }
        }
    }
}
