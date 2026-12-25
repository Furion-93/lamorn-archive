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

struct Obj1212E04 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3B5];
    u8 mUnk3DD;  // 0x3DD
};

u32 Fn_7101212E04(Obj1212E04* self, u8* a1) __asm__("Fn_7101212E04");

// 0x7101212E04
u32 Fn_7101212E04(Obj1212E04* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x4F1C9890u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    u32 m106;
    if ((u32)(v6 + 0x1u) == 0) {
        u32 v7 = (u32)self->mUnk3DD;
        u32 t8 = (u32)((v7 != 0x0u) ? 1 : 0);
        m106 = t8;
    } else {
        u64 t9 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
        u64 v8 = At<u64>((void*)t11, 0x0);
        u32 m98;
        if (v8 == 0) {
            u32 v9 = (u32)self->mUnk3DD;
            u32 t12 = (u32)((v9 != 0x0u) ? 1 : 0);
            m98 = t12;
        } else {
            u32 v10 = At<u32>((void*)v8, 0x18);
            u32 m90;
            if (v10 != v6) {
                u32 v11 = (u32)self->mUnk3DD;
                u32 t13 = (u32)((v11 != 0x0u) ? 1 : 0);
                m90 = t13;
            } else {
                u32 v12 = (u32)At<u8>((void*)v8, 0x1C);
                u32 t14 = (u32)(v12 & 0x6u);
                u32 m82;
                if (t14 != 0x2u) {
                    u32 v13 = (u32)self->mUnk3DD;
                    u32 t15 = (u32)((v13 != 0x0u) ? 1 : 0);
                    m82 = t15;
                } else {
                    u64 v14 = At<u64>((void*)v8, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x10);
                    u32 r0 = ((u32 (*)(u64))v15)(v8);
                    u32 m74;
                    if (r0 != 0x4F1C9890u) {
                        u32 v16 = (u32)self->mUnk3DD;
                        u32 t16 = (u32)((v16 != 0x0u) ? 1 : 0);
                        m74 = t16;
                    } else {
                        u64 v17 = At<u64>((void*)v8, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x10);
                        u32 r1 = ((u32 (*)(u64))v18)(v8);
                        u32 m66;
                        if (r1 != 0x4F1C9890u) {
                            u32 v19 = (u32)self->mUnk3DD;
                            u32 t17 = (u32)((v19 != 0x0u) ? 1 : 0);
                            m66 = t17;
                        } else {
                            u32 v20 = (u32)At<u8>((void*)v8, 0x12A);
                            u32 m58;
                            if (v20 != 0) {
                                u32 v21 = At<u32>((void*)v8, 0xF0);
                                u32 m50;
                                if ((u32)(v21 + 0x1u) == 0) {
                                    u32 v22 = At<u32>((void*)v8, 0x124);
                                    u32 m15;
                                    if ((s32)v22 <= (s32)0x0u) {
                                        m15 = 0x1;
                                    } else {
                                        m15 = 0x0;
                                    }
                                    m50 = m15;
                                } else {
                                    u64 t18 = (u64)((u64)v21 & 0x1FFFFull);
                                    u64 t20 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t18];
                                    u64 v23 = At<u64>((void*)t20, 0x0);
                                    u32 m43;
                                    if (v23 == 0) {
                                        u32 v24 = At<u32>((void*)v8, 0x124);
                                        u32 m16;
                                        if ((s32)v24 <= (s32)0x0u) {
                                            m16 = 0x1;
                                        } else {
                                            m16 = 0x0;
                                        }
                                        m43 = m16;
                                    } else {
                                        u32 v25 = At<u32>((void*)v23, 0x18);
                                        u32 m36;
                                        if (v25 != v21) {
                                            u32 v26 = At<u32>((void*)v8, 0x124);
                                            u32 m17;
                                            if ((s32)v26 <= (s32)0x0u) {
                                                m17 = 0x1;
                                            } else {
                                                m17 = 0x0;
                                            }
                                            m36 = m17;
                                        } else {
                                            u32 v27 = (u32)At<u8>((void*)v23, 0x1C);
                                            u32 t21 = (u32)(v27 & 0x6u);
                                            u32 m29;
                                            if (t21 != 0x2u) {
                                                u32 v28 = At<u32>((void*)v8, 0x124);
                                                u32 m18;
                                                if ((s32)v28 <= (s32)0x0u) {
                                                    m18 = 0x1;
                                                } else {
                                                    m18 = 0x0;
                                                }
                                                m29 = m18;
                                            } else {
                                                u64 v29 = At<u64>((void*)v23, 0x0);
                                                u64 v30 = At<u64>((void*)v29, 0x10);
                                                u32 r2 = ((u32 (*)(u64))v30)(v23);
                                                u32 m23;
                                                if (r2 != 0xCEA32A41u) {
                                                    u32 v31 = At<u32>((void*)v8, 0x124);
                                                    u32 m19;
                                                    if ((s32)v31 <= (s32)0x0u) {
                                                        m19 = 0x1;
                                                    } else {
                                                        m19 = 0x0;
                                                    }
                                                    m23 = m19;
                                                } else {
                                                    u64 v32 = At<u64>((void*)v23, 0x30);
                                                    u32 v33 = (u32)At<u8>((void*)v32, 0xFF);
                                                    u32 m21;
                                                    if (v33 == 0) {
                                                        u32 v34 = At<u32>((void*)v8, 0x124);
                                                        u32 m20;
                                                        if ((s32)v34 <= (s32)0x0u) {
                                                            m20 = 0x1;
                                                        } else {
                                                            m20 = 0x0;
                                                        }
                                                        m21 = m20;
                                                    } else {
                                                        m21 = 0x1;
                                                    }
                                                    m23 = m21;
                                                }
                                                m29 = m23;
                                            }
                                            m36 = m29;
                                        }
                                        m43 = m36;
                                    }
                                    m50 = m43;
                                }
                                m58 = m50;
                            } else {
                                u32 v35 = (u32)self->mUnk3DD;
                                u32 t22 = (u32)((v35 != 0x0u) ? 1 : 0);
                                m58 = t22;
                            }
                            m66 = m58;
                        }
                        m74 = m66;
                    }
                    m82 = m74;
                }
                m90 = m82;
            }
            m98 = m90;
        }
        m106 = m98;
    }
    return m106;
}
