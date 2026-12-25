// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100F09474(void*, u64) __asm__("Fn_7100F09474");

struct ObjF092DC {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x74];
    u32 mUnkC0;  // 0xC0
};

u64 GetF092DC(ObjF092DC* self, u8* a1);

// 0x7100F092DC
u64 GetF092DC(ObjF092DC* self, u8* a1) {
    u64 v0 = self->mUnk38;
    if (v0 == 0) {
        return v0;
    } else {
        u32 v1 = (u32)self->mUnk1C;
        u32 t0 = (u32)(v1 & 0xF8u);
        u32 v2 = self->mUnk48;
        if ((t0 == 0xD8u) ? v2 == 0x0u : 1) {
            return v0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x18);
            u64 r0 = ((u64 (*)(u64))v4)(v0);
            u32 v5 = self->mUnkC0;
            if ((u32)(v5 + 0x1u) == 0) {
                return r0;
            } else {
                u64 t1 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                u64 v6 = At<u64>((void*)t3, 0x0);
                if (v6 == 0) {
                    return r0;
                } else {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    if (v7 != v5) {
                        return r0;
                    } else {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t4 = (u32)(v8 & 0x6u);
                        if (t4 != 0x2u) {
                            return r0;
                        } else {
                            u64 v9 = At<u64>((void*)v6, 0x20);
                            u32 v10 = At<u32>((void*)v9, 0xF8);
                            if (v10 == 0) {
                                u64 v11 = At<u64>((void*)v9, 0xD0);
                                u64 v12 = (u64)(s32)At<u32>((void*)v9, 0xC8);
                                u64 m12;
                                if ((u32)v12 == 0) {
                                    u64 t5 = (u64)(v11 + (v12 << 2));
                                    u64 m1;
                                    if (v11 != t5) {
                                        u64 v13 = At<u64>((void*)v9, 0xB0);
                                        u64 t6 = (u64)(v11 - v11);
                                        u64 t7 = (u64)(v13 + t6);
                                        m1 = t7;
                                    } else {
                                        m1 = (u64)(u64)G_71013CE3C0;
                                    }
                                    m12 = m1;
                                } else {
                                    u64 t8 = (u64)(v12 << 2);
                                    u64 m5;
                                    u64 l0 = v11;
                                    u64 l1 = t8;
                                    for (;;) {
                                        u32 v14 = At<u32>((void*)l0, 0x0);
                                        if (v14 == 0xDF31EC16u) {
                                            u64 t9 = (u64)&((f32*)(v11))[v12];
                                            if (l0 != t9) {
                                                u64 v15 = At<u64>((void*)v9, 0xB0);
                                                u64 t10 = (u64)(l0 - v11);
                                                u64 t11 = (u64)(v15 + t10);
                                                m5 = t11;
                                                break;
                                            } else {
                                                m5 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        } else {
                                            u64 t12 = (u64)(l1 - 0x4ull);
                                            if (l1 != 0x4ull) {
                                                u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                                                u64 nl1 = t12;
                                                l0 = nl0;
                                                l1 = nl1;
                                                continue;
                                            } else {
                                                m5 = (u64)(u64)G_71013CE3C0;
                                                break;
                                            }
                                        }
                                    }
                                    m12 = m5;
                                }
                                u32 v16 = At<u32>((void*)m12, 0x0);
                                if ((u32)(v16 + 0x1u) == 0) {
                                    return r0;
                                } else {
                                    u64 t13 = (u64)((u64)v16 & 0x1FFFFull);
                                    u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                    u64 v17 = At<u64>((void*)t15, 0x0);
                                    if (v17 == 0) {
                                        return r0;
                                    } else {
                                        u32 v18 = At<u32>((void*)v17, 0x18);
                                        if (v18 != v16) {
                                            return r0;
                                        } else {
                                            u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                            u32 t16 = (u32)(v19 & 0x6u);
                                            if (t16 != 0x2u) {
                                                return r0;
                                            } else {
                                                u64 v20 = At<u64>((void*)v17, 0x0);
                                                u64 v21 = At<u64>((void*)v20, 0x10);
                                                u64 r1 = ((u64 (*)(u64))v21)(v17);
                                                if ((u32)r1 == 0xDF31EC16u) {
                                                    u64 v22 = At<u64>((void*)v17, 0x148);
                                                    if (v22 != 0) {
                                                        u64 v23 = At<u64>((void*)v22, 0x0);
                                                        u64 v24 = At<u64>((void*)v23, 0x90);
                                                        u64 r2 = ((u64 (*)(u64))v24)(v22);
                                                        if (r2 == 0) {
                                                            return r2;
                                                        } else {
                                                            return Fn_7100F09474(self, r2);
                                                        }
                                                    } else {
                                                        return v22;
                                                    }
                                                } else {
                                                    return r1;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                u64 v25 = At<u64>((void*)v9, 0x120);
                                u64 v26 = At<u64>((void*)v25, 0x0);
                                if (v26 == 0) {
                                    u64 v27 = At<u64>((void*)v9, 0xD0);
                                    u64 v28 = (u64)(s32)At<u32>((void*)v9, 0xC8);
                                    u64 m27;
                                    if ((u32)v28 == 0) {
                                        u64 t17 = (u64)(v27 + (v28 << 2));
                                        u64 m16;
                                        if (v27 != t17) {
                                            u64 v29 = At<u64>((void*)v9, 0xB0);
                                            u64 t18 = (u64)(v27 - v27);
                                            u64 t19 = (u64)(v29 + t18);
                                            m16 = t19;
                                        } else {
                                            m16 = (u64)(u64)G_71013CE3C0;
                                        }
                                        m27 = m16;
                                    } else {
                                        u64 t20 = (u64)(v28 << 2);
                                        u64 m20;
                                        u64 l2 = v27;
                                        u64 l3 = t20;
                                        for (;;) {
                                            u32 v30 = At<u32>((void*)l2, 0x0);
                                            if (v30 == 0xDF31EC16u) {
                                                u64 t21 = (u64)&((f32*)(v27))[v28];
                                                if ((u8*)l2 != (u8*)t21) {
                                                    u64 v31 = At<u64>((void*)v9, 0xB0);
                                                    u64 t22 = (u64)(l2 - v27);
                                                    u64 t23 = (u64)(v31 + t22);
                                                    m20 = t23;
                                                    break;
                                                } else {
                                                    m20 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            } else {
                                                u64 t24 = (u64)(l3 - 0x4ull);
                                                if (l3 != 0x4ull) {
                                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                                    u64 nl3 = t24;
                                                    l2 = nl2;
                                                    l3 = nl3;
                                                    continue;
                                                } else {
                                                    m20 = (u64)(u64)G_71013CE3C0;
                                                    break;
                                                }
                                            }
                                        }
                                        m27 = m20;
                                    }
                                    u32 v32 = At<u32>((void*)m27, 0x0);
                                    if ((u32)(v32 + 0x1u) == 0) {
                                        return v26;
                                    } else {
                                        u64 t25 = (u64)((u64)v32 & 0x1FFFFull);
                                        u64 t27 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t25];
                                        u64 v33 = At<u64>((void*)t27, 0x0);
                                        if (v33 == 0) {
                                            return v26;
                                        } else {
                                            u32 v34 = At<u32>((void*)v33, 0x18);
                                            if (v34 != v32) {
                                                return v26;
                                            } else {
                                                u32 v35 = (u32)At<u8>((void*)v33, 0x1C);
                                                u32 t28 = (u32)(v35 & 0x6u);
                                                if (t28 != 0x2u) {
                                                    return v26;
                                                } else {
                                                    u64 v36 = At<u64>((void*)v33, 0x0);
                                                    u64 v37 = At<u64>((void*)v36, 0x10);
                                                    u64 r4 = ((u64 (*)(u64))v37)(v33);
                                                    if ((u32)r4 == 0xDF31EC16u) {
                                                        u64 v38 = At<u64>((void*)v33, 0x148);
                                                        if (v38 != 0) {
                                                            u64 v39 = At<u64>((void*)v38, 0x0);
                                                            u64 v40 = At<u64>((void*)v39, 0x90);
                                                            u64 r5 = ((u64 (*)(u64))v40)(v38);
                                                            if (r5 == 0) {
                                                                return r5;
                                                            } else {
                                                                return Fn_7100F09474(self, r5);
                                                            }
                                                        } else {
                                                            return v38;
                                                        }
                                                    } else {
                                                        return r4;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 v41 = At<u64>((void*)v26, 0x0);
                                    u64 v42 = At<u64>((void*)v41, 0x90);
                                    u64 r7 = ((u64 (*)(u64))v42)(v26);
                                    if (r7 == 0) {
                                        return r7;
                                    } else {
                                        return Fn_7100F09474(self, r7);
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
