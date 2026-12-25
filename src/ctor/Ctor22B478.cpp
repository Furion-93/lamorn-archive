// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj22B478 {
    u8 mPad0[0x14B00];
    u64 mUnk14B00;  // 0x14B00
    u8 mPad14B08[0x10];
    u64 mUnk14B18;  // 0x14B18
};

u32 Get22B478(Obj22B478* self, u8* a1, u8* a2, u32 a3, u8* a4);

// 0x710022B478
u32 Get22B478(Obj22B478* self, u8* a1, u8* a2, u32 a3, u8* a4) {
    u32 m135;
    if ((u64)a1 == (u64)a2) {
        m135 = 0x0;
    } else {
        u32 m131;
        if ((((u32)a3 >> 2) & 1) != 0) {
            m131 = 0x0;
        } else {
            u32 v0 = At<u32>(a2, 0x58);
            u64 v1 = At<u64>(a1, 0x20);
            void* m0;
            if (v1 != 0) {
                m0 = (u8*)v1 + 0x638;
            } else {
                m0 = (u8*)a1 + 0x58;
            }
            u64 v2 = At<u64>(a2, 0x20);
            u32 m1;
            if (v2 != 0) {
                u32 v3 = At<u32>((void*)v2, 0x638);
                m1 = v3;
            } else {
                m1 = v0;
            }
            u32 v4 = At<u32>((void*)m0, 0x0);
            u32 m7;
            u64 m8;
            if ((((u32)a3 >> 1) & 1) != 0) {
                m7 = 0x1;
                m8 = 0x3;
            } else {
                u32 m5;
                u64 m6;
                if ((((u32)a3 >> 8) & 1) != 0) {
                    m5 = 0x0;
                    m6 = 0x2;
                } else {
                    u32 m3;
                    u64 m4;
                    if ((((u32)a3 >> 3) & 1) == 0) {
                        u64 m2;
                        if ((((u32)a3 >> 4) & 1) != 0) {
                            m2 = 0x4;
                        } else {
                            m2 = 0x0;
                        }
                        m3 = 0x1;
                        m4 = m2;
                    } else {
                        m3 = 0x0;
                        m4 = 0x1;
                    }
                    m5 = m3;
                    m6 = m4;
                }
                m7 = m5;
                m8 = m6;
            }
            u64 v5 = self->mUnk14B18;
            u32 m126;
            if (v4 == m1) {
                u32 t0 = (u32)(m7 | 0x0u);
                u32 m44;
                if (((t0 >> 0) & 1) != 0) {
                    u32 t1 = (u32)(0x0u & 0x1u);
                    m44 = t1;
                } else {
                    u32 v6 = At<u32>(a1, 0x5C);
                    u32 m36;
                    if ((u32)(v6 + 0x1u) == 0) {
                        m36 = 0x2;
                    } else {
                        u32 v7 = At<u32>(a2, 0x5C);
                        u32 m28;
                        if ((u32)(v7 + 0x1u) == 0) {
                            m28 = 0x3;
                        } else {
                            u32 m20;
                            if (v6 != v7) {
                                u32 v8 = At<u32>((void*)v5, 0x0);
                                u32 t2 = (u32)(v7 + v8 * v6);
                                u32 v9 = (u32)At<u8>((void*)v5, 0x38);
                                u32 m9;
                                if (v9 == 0) {
                                    u64 v10 = At<u64>((void*)v5, 0x20);
                                    u64 t3 = (u64)((u8*)v10) + ((u64)t2 << 1);
                                    u32 v11 = (u32)At<u16>((void*)t3, 0x0);
                                    m9 = v11;
                                } else {
                                    u64 v12 = At<u64>((void*)v5, 0x30);
                                    u64 t4 = (u64)((u8*)v12) + (u64)t2;
                                    u32 v13 = (u32)At<u8>((void*)t4, 0x0);
                                    m9 = v13;
                                }
                                u64 v14 = At<u64>((void*)v5, 0x10);
                                u64 t5 = (u64)(v14 + (u64)(u64)(u32)m9 * (u64)(u64)(u32)0xCu);
                                f32 v15 = At<f32>(a4, 0x0);
                                f32 v16 = At<f32>((void*)t5, 0x0);
                                u32 m17;
                                if (!(v15 < v16)) {
                                    f32 v17 = At<f32>(a4, 0x4);
                                    f32 v18 = At<f32>((void*)t5, 0x4);
                                    u32 m14;
                                    if (v17 < v18) {
                                        m14 = 0x5;
                                    } else {
                                        f32 v19 = At<f32>(a4, 0x8);
                                        f32 v20 = At<f32>((void*)t5, 0x8);
                                        u32 m11;
                                        if (!(v19 < v20)) {
                                            m11 = 0x0;
                                        } else {
                                            m11 = 0x6;
                                        }
                                        m14 = m11;
                                    }
                                    m17 = m14;
                                } else {
                                    m17 = 0x4;
                                }
                                m20 = m17;
                            } else {
                                m20 = 0x0;
                            }
                            m28 = m20;
                        }
                        m36 = m28;
                    }
                    m44 = m36;
                }
                m126 = m44;
            } else {
                u64 v21 = self->mUnk14B00;
                u64 v22 = At<u64>((void*)v21, 0x8);
                u64 t6 = (u64)((u8*)v22) + (m8 << 2);
                u32 v23 = At<u32>((void*)t6, 0x0);
                u32 m121;
                if (((v23 >> 31) & 1) != 0) {
                    u32 t7 = (u32)(m7 | 0x0u);
                    u32 m85;
                    if (((t7 >> 0) & 1) != 0) {
                        u32 t8 = (u32)(0x0u & 0x1u);
                        m85 = t8;
                    } else {
                        u32 v24 = At<u32>(a1, 0x5C);
                        u32 m77;
                        if ((u32)(v24 + 0x1u) == 0) {
                            m77 = 0x2;
                        } else {
                            u32 v25 = At<u32>(a2, 0x5C);
                            u32 m69;
                            if ((u32)(v25 + 0x1u) == 0) {
                                m69 = 0x3;
                            } else {
                                u32 m61;
                                if (v24 != v25) {
                                    u32 v26 = At<u32>((void*)v5, 0x0);
                                    u32 t9 = (u32)(v25 + v26 * v24);
                                    u32 v27 = (u32)At<u8>((void*)v5, 0x38);
                                    u32 m50;
                                    if (v27 == 0) {
                                        u64 v28 = At<u64>((void*)v5, 0x20);
                                        u64 t10 = (u64)((u8*)v28) + ((u64)t9 << 1);
                                        u32 v29 = (u32)At<u16>((void*)t10, 0x0);
                                        m50 = v29;
                                    } else {
                                        u64 v30 = At<u64>((void*)v5, 0x30);
                                        u64 t11 = (u64)((u8*)v30) + (u64)t9;
                                        u32 v31 = (u32)At<u8>((void*)t11, 0x0);
                                        m50 = v31;
                                    }
                                    u64 v32 = At<u64>((void*)v5, 0x10);
                                    u64 t12 = (u64)(v32 + (u64)(u64)(u32)m50 * (u64)(u64)(u32)0xCu);
                                    f32 v33 = At<f32>(a4, 0x0);
                                    f32 v34 = At<f32>((void*)t12, 0x0);
                                    u32 m58;
                                    if (!(v33 < v34)) {
                                        f32 v35 = At<f32>(a4, 0x4);
                                        f32 v36 = At<f32>((void*)t12, 0x4);
                                        u32 m55;
                                        if (v35 < v36) {
                                            m55 = 0x5;
                                        } else {
                                            f32 v37 = At<f32>(a4, 0x8);
                                            f32 v38 = At<f32>((void*)t12, 0x8);
                                            u32 m52;
                                            if (!(v37 < v38)) {
                                                m52 = 0x0;
                                            } else {
                                                m52 = 0x6;
                                            }
                                            m55 = m52;
                                        }
                                        m58 = m55;
                                    } else {
                                        m58 = 0x4;
                                    }
                                    m61 = m58;
                                } else {
                                    m61 = 0x0;
                                }
                                m69 = m61;
                            }
                            m77 = m69;
                        }
                        m85 = m77;
                    }
                    m121 = m85;
                } else {
                    u64 v39 = At<u64>((void*)v21, 0x10);
                    u32 m116;
                    if (v39 == 0) {
                        m116 = 0x1;
                    } else {
                        u64 v40 = At<u64>((void*)v39, 0x0);
                        u64 v41 = At<u64>((void*)v40, 0x30);
                        u64 r0 = ((u64 (*)(u64, u64, u64, u64))v41)(v39, (u64)v23, (u64)v4, (u64)m1);
                        u32 t13 = (u32)((u32)r0 ^ 0x1u);
                        u32 t14 = (u32)(m7 | t13);
                        u32 m112;
                        if (((t14 >> 0) & 1) != 0) {
                            u32 t15 = (u32)(t13 & 0x1u);
                            m112 = t15;
                        } else {
                            u32 v42 = At<u32>(a1, 0x5C);
                            u32 m108;
                            if ((u32)(v42 + 0x1u) == 0) {
                                m108 = 0x2;
                            } else {
                                u32 v43 = At<u32>(a2, 0x5C);
                                u32 m104;
                                if ((u32)(v43 + 0x1u) == 0) {
                                    m104 = 0x3;
                                } else {
                                    u32 m100;
                                    if (v42 != v43) {
                                        u32 v44 = At<u32>((void*)v5, 0x0);
                                        u32 t16 = (u32)(v43 + v44 * v42);
                                        u32 v45 = (u32)At<u8>((void*)v5, 0x38);
                                        u32 m91;
                                        if (v45 == 0) {
                                            u64 v46 = At<u64>((void*)v5, 0x20);
                                            u64 t17 = (u64)((u8*)v46) + ((u64)t16 << 1);
                                            u32 v47 = (u32)At<u16>((void*)t17, 0x0);
                                            m91 = v47;
                                        } else {
                                            u64 v48 = At<u64>((void*)v5, 0x30);
                                            u64 t18 = (u64)((u8*)v48) + (u64)t16;
                                            u32 v49 = (u32)At<u8>((void*)t18, 0x0);
                                            m91 = v49;
                                        }
                                        u64 v50 = At<u64>((void*)v5, 0x10);
                                        u64 t19 = (u64)(v50 + (u64)(u64)(u32)m91 * (u64)(u64)(u32)0xCu);
                                        f32 v51 = At<f32>(a4, 0x0);
                                        f32 v52 = At<f32>((void*)t19, 0x0);
                                        u32 m99;
                                        if (!(v51 < v52)) {
                                            f32 v53 = At<f32>(a4, 0x4);
                                            f32 v54 = At<f32>((void*)t19, 0x4);
                                            u32 m96;
                                            if (v53 < v54) {
                                                m96 = 0x5;
                                            } else {
                                                f32 v55 = At<f32>(a4, 0x8);
                                                f32 v56 = At<f32>((void*)t19, 0x8);
                                                u32 m93;
                                                if (!(v55 < v56)) {
                                                    m93 = 0x0;
                                                } else {
                                                    m93 = 0x6;
                                                }
                                                m96 = m93;
                                            }
                                            m99 = m96;
                                        } else {
                                            m99 = 0x4;
                                        }
                                        m100 = m99;
                                    } else {
                                        m100 = 0x0;
                                    }
                                    m104 = m100;
                                }
                                m108 = m104;
                            }
                            m112 = m108;
                        }
                        m116 = m112;
                    }
                    m121 = m116;
                }
                m126 = m121;
            }
            m131 = m126;
        }
        m135 = m131;
    }
    return m135;
}
