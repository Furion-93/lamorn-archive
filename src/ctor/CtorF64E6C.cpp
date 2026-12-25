// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100366808(void*, u64, void*, u64, u64, u32, void*) __asm__("Fn_7100366808");

struct ObjF64E6C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC8];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x4];
    u64 mUnk108;  // 0x108
    u8 mPad110[0x78];
    u64 mUnk188;  // 0x188
    u8 mPad190[0x20];
    u8 mUnk1B0;  // 0x1B0
    u8 mPad1B1[0x2F];
    u32 mUnk1E0;  // 0x1E0
    u8 mPad1E4[0x3E9];
    u8 mUnk5CD;  // 0x5CD
};

u32 Fn_7100F64E6C(ObjF64E6C* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100F64E6C");

// 0x7100F64E6C
u32 Fn_7100F64E6C(ObjF64E6C* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)self->mUnk5CD;
    u32 v1 = self->mUnk1E0;
    u64 m43;
    if ((v0 != 0x0u) ? v1 != 0x0u : 0) {
        m43 = 0x0;
    } else {
        u64 m40;
        if (v0 != 0) {
            u64 v2 = self->mUnk30;
            u32 v3 = (u32)At<u8>((void*)v2, 0x261);
            u64 m21;
            if (v3 == 0) {
                u64 v4 = (u64)(s32)self->mUnk100;
                u64 m2;
                if ((u32)v4 == 0) {
                    m2 = 0x0;
                } else {
                    u64 v5 = self->mUnk108;
                    u64 t0 = (u64)(v4 + (v4 << 1));
                    u64 t1 = (u64)(t0 << 4);
                    u32 v6 = At<u32>(a2, 0x0);
                    u64 m0;
                    u64 l0 = (u64)((u64)v5 + 0x18);
                    u64 l1 = t1;
                    for (;;) {
                        u64 v7 = At<u64>((void*)l0, -0x18);
                        u32 v8 = At<u32>((void*)v7, 0x0);
                        if (v8 == v6) {
                            u32 v9 = (u32)At<u8>((void*)l0, 0x10);
                            if (v9 == 0) {
                                m0 = 0x0;
                                break;
                            } else {
                                u64 v10 = At<u64>((void*)l0, 0x0);
                                if (v10 == 0) {
                                    m0 = 0x0;
                                    break;
                                } else {
                                    At<u8>(frame, 0x48) = 0x0;
                                    u64 r0 = Fn_7100366808(self, a1, (u8*)l0 - 0x10, a3, l0, 0x0, (frame + 0x0));
                                    m0 = r0;
                                    break;
                                }
                            }
                        } else {
                            u64 t2 = (u64)(l1 - 0x30ull);
                            if (l1 != 0x30ull) {
                                u64 nl0 = (u64)((u64)l0 + 0x30);
                                u64 nl1 = t2;
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m0 = 0x0;
                                break;
                            }
                        }
                    }
                    m2 = m0;
                }
                m21 = m2;
            } else {
                u32 v11 = (u32)self->mUnk1B0;
                u64 m18;
                if (v11 != 0) {
                    u64 v12 = self->mUnk188;
                    u64 v13 = At<u64>((void*)v12, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x60);
                    u64 r1 = ((u64 (*)(u64, u64))v14)(v12, a1);
                    u64 m10;
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        u64 v15 = (u64)(s32)self->mUnk100;
                        u64 m7;
                        if ((u32)v15 == 0) {
                            m7 = 0x0;
                        } else {
                            u64 v16 = self->mUnk108;
                            u64 t3 = (u64)(v15 + (v15 << 1));
                            u64 t4 = (u64)(t3 << 4);
                            u32 v17 = At<u32>(a2, 0x0);
                            u64 m5;
                            u64 l2 = (u64)((u64)v16 + 0x18);
                            u64 l3 = t4;
                            for (;;) {
                                u64 v18 = At<u64>((void*)l2, -0x18);
                                u32 v19 = At<u32>((void*)v18, 0x0);
                                if (v19 == v17) {
                                    u32 v20 = (u32)At<u8>((void*)l2, 0x10);
                                    if (v20 == 0) {
                                        m5 = 0x0;
                                        break;
                                    } else {
                                        u64 v21 = At<u64>((void*)l2, 0x0);
                                        if (v21 == 0) {
                                            m5 = 0x0;
                                            break;
                                        } else {
                                            At<u8>(frame, 0x48) = 0x0;
                                            u64 r2 = Fn_7100366808(self, a1, (u8*)l2 - 0x10, 0x0, l2, 0x0, (frame + 0x0));
                                            m5 = r2;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t5 = (u64)(l3 - 0x30ull);
                                    if (l3 != 0x30ull) {
                                        u64 nl2 = (u64)((u64)l2 + 0x30);
                                        u64 nl3 = t5;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m5 = 0x0;
                                        break;
                                    }
                                }
                            }
                            m7 = m5;
                        }
                        m10 = m7;
                    } else {
                        m10 = 0x0;
                    }
                    m18 = m10;
                } else {
                    u64 v22 = (u64)(s32)self->mUnk100;
                    u64 m15;
                    if ((u32)v22 == 0) {
                        m15 = 0x0;
                    } else {
                        u64 v23 = self->mUnk108;
                        u64 t6 = (u64)(v22 + (v22 << 1));
                        u64 t7 = (u64)(t6 << 4);
                        u32 v24 = At<u32>(a2, 0x0);
                        u64 m13;
                        u64 l4 = (u64)((u64)v23 + 0x18);
                        u64 l5 = t7;
                        for (;;) {
                            u64 v25 = At<u64>((void*)l4, -0x18);
                            u32 v26 = At<u32>((void*)v25, 0x0);
                            if (v26 == v24) {
                                u32 v27 = (u32)At<u8>((void*)l4, 0x10);
                                if (v27 == 0) {
                                    m13 = 0x0;
                                    break;
                                } else {
                                    u64 v28 = At<u64>((void*)l4, 0x0);
                                    if (v28 == 0) {
                                        m13 = 0x0;
                                        break;
                                    } else {
                                        At<u8>(frame, 0x48) = 0x0;
                                        u64 r3 = Fn_7100366808(self, a1, (u8*)l4 - 0x10, a3, l4, 0x0, (frame + 0x0));
                                        m13 = r3;
                                        break;
                                    }
                                }
                            } else {
                                u64 t8 = (u64)(l5 - 0x30ull);
                                if (l5 != 0x30ull) {
                                    u64 nl4 = (u64)((u64)l4 + 0x30);
                                    u64 nl5 = t8;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    m13 = 0x0;
                                    break;
                                }
                            }
                        }
                        m15 = m13;
                    }
                    m18 = m15;
                }
                m21 = m18;
            }
            m40 = m21;
        } else {
            u32 v29 = (u32)self->mUnk1B0;
            u64 m37;
            if (v29 != 0) {
                u64 v30 = self->mUnk188;
                u64 v31 = At<u64>((void*)v30, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x60);
                u64 r4 = ((u64 (*)(u64, u64))v32)(v30, a1);
                u64 m29;
                if ((((u32)r4 >> 0) & 1) == 0) {
                    u64 v33 = (u64)(s32)self->mUnk100;
                    u64 m26;
                    if ((u32)v33 == 0) {
                        m26 = 0x0;
                    } else {
                        u64 v34 = self->mUnk108;
                        u64 t9 = (u64)(v33 + (v33 << 1));
                        u64 t10 = (u64)(t9 << 4);
                        u32 v35 = At<u32>(a2, 0x0);
                        u64 m24;
                        u64 l6 = (u64)((u64)v34 + 0x18);
                        u64 l7 = t10;
                        for (;;) {
                            u64 v36 = At<u64>((void*)l6, -0x18);
                            u32 v37 = At<u32>((void*)v36, 0x0);
                            if (v37 == v35) {
                                u32 v38 = (u32)At<u8>((void*)l6, 0x10);
                                if (v38 == 0) {
                                    m24 = 0x0;
                                    break;
                                } else {
                                    u64 v39 = At<u64>((void*)l6, 0x0);
                                    if (v39 == 0) {
                                        m24 = 0x0;
                                        break;
                                    } else {
                                        At<u8>(frame, 0x48) = 0x0;
                                        u64 r5 = Fn_7100366808(self, a1, (u8*)l6 - 0x10, 0x0, l6, 0x0, (frame + 0x0));
                                        m24 = r5;
                                        break;
                                    }
                                }
                            } else {
                                u64 t11 = (u64)(l7 - 0x30ull);
                                if (l7 != 0x30ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x30);
                                    u64 nl7 = t11;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m24 = 0x0;
                                    break;
                                }
                            }
                        }
                        m26 = m24;
                    }
                    m29 = m26;
                } else {
                    m29 = 0x0;
                }
                m37 = m29;
            } else {
                u64 v40 = (u64)(s32)self->mUnk100;
                u64 m34;
                if ((u32)v40 == 0) {
                    m34 = 0x0;
                } else {
                    u64 v41 = self->mUnk108;
                    u64 t12 = (u64)(v40 + (v40 << 1));
                    u64 t13 = (u64)(t12 << 4);
                    u32 v42 = At<u32>(a2, 0x0);
                    u64 m32;
                    u64 l8 = (u64)((u64)v41 + 0x18);
                    u64 l9 = t13;
                    for (;;) {
                        u64 v43 = At<u64>((void*)l8, -0x18);
                        u32 v44 = At<u32>((void*)v43, 0x0);
                        if (v44 == v42) {
                            u32 v45 = (u32)At<u8>((void*)l8, 0x10);
                            if (v45 == 0) {
                                m32 = 0x0;
                                break;
                            } else {
                                u64 v46 = At<u64>((void*)l8, 0x0);
                                if (v46 == 0) {
                                    m32 = 0x0;
                                    break;
                                } else {
                                    At<u8>(frame, 0x48) = 0x0;
                                    u64 r6 = Fn_7100366808(self, a1, (u8*)l8 - 0x10, a3, l8, 0x0, (frame + 0x0));
                                    m32 = r6;
                                    break;
                                }
                            }
                        } else {
                            u64 t14 = (u64)(l9 - 0x30ull);
                            if (l9 != 0x30ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x30);
                                u64 nl9 = t14;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                m32 = 0x0;
                                break;
                            }
                        }
                    }
                    m34 = m32;
                }
                m37 = m34;
            }
            m40 = m37;
        }
        m43 = m40;
    }
    u32 t15 = (u32)((u32)m43 & 0x1u);
    return t15;
}
