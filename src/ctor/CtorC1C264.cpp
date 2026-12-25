// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001CB870(u64, void*) __asm__("Fn_71001CB870");

struct ObjC1C264 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 GetC1C264(ObjC1C264* self, u8* a1);

// 0x7100C1C264
u32 GetC1C264(ObjC1C264* self, u8* a1) {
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
            if (v4 == 0xBCA078F7u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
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
    u32 m56;
    if ((u32)(v6 + 0x1u) == 0) {
        u64 t8 = (u64)(a1) + 0x6F0298ull;
        u64 v7 = At<u64>((void*)t8, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x8);
        u64 v9 = At<u64>((void*)v8, 0x1D0);
        u32 v10 = (u32)At<u8>((void*)v9, 0x134);
        u64 v11 = At<u64>((void*)v9, 0x190);
        u32 t9 = (u32)((v10 != 0x0u) ? 1 : 0);
        u32 m17;
        if ((v10 == 0x0u) ? v11 != 0x0ull : 1) {
            u32 m15;
            if ((v10 == 0x0u) ? v11 == 0x0ull : 1) {
                m15 = t9;
            } else {
                u32 v12 = (u32)At<u8>((void*)v11, 0x6F6);
                u32 t10 = (u32)((v12 != 0x0u) ? 1 : 0);
                m15 = t10;
            }
            m17 = m15;
        } else {
            m17 = 0x0;
        }
        m56 = m17;
    } else {
        u64 t11 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t12 = (u64)((u64)(u64)a1 + (t11 << 4));
        u64 t13 = (u64)((u8*)t12) + 0x570160ull;
        u64 v13 = At<u64>((void*)t13, 0x0);
        u32 m53;
        if (v13 == 0) {
            u64 t14 = (u64)(a1) + 0x6F0298ull;
            u64 v14 = At<u64>((void*)t14, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            u64 v16 = At<u64>((void*)v15, 0x1D0);
            u32 v17 = (u32)At<u8>((void*)v16, 0x134);
            u64 v18 = At<u64>((void*)v16, 0x190);
            u32 t15 = (u32)((v17 != 0x0u) ? 1 : 0);
            u32 m21;
            if ((v17 == 0x0u) ? v18 != 0x0ull : 1) {
                u32 m19;
                if ((v17 == 0x0u) ? v18 == 0x0ull : 1) {
                    m19 = t15;
                } else {
                    u32 v19 = (u32)At<u8>((void*)v18, 0x6F6);
                    u32 t16 = (u32)((v19 != 0x0u) ? 1 : 0);
                    m19 = t16;
                }
                m21 = m19;
            } else {
                m21 = 0x0;
            }
            m53 = m21;
        } else {
            u32 v20 = At<u32>((void*)v13, 0x18);
            u32 m50;
            if (v20 != v6) {
                u64 t17 = (u64)(a1) + 0x6F0298ull;
                u64 v21 = At<u64>((void*)t17, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x8);
                u64 v23 = At<u64>((void*)v22, 0x1D0);
                u32 v24 = (u32)At<u8>((void*)v23, 0x134);
                u64 v25 = At<u64>((void*)v23, 0x190);
                u32 t18 = (u32)((v24 != 0x0u) ? 1 : 0);
                u32 m25;
                if ((v24 == 0x0u) ? v25 != 0x0ull : 1) {
                    u32 m23;
                    if ((v24 == 0x0u) ? v25 == 0x0ull : 1) {
                        m23 = t18;
                    } else {
                        u32 v26 = (u32)At<u8>((void*)v25, 0x6F6);
                        u32 t19 = (u32)((v26 != 0x0u) ? 1 : 0);
                        m23 = t19;
                    }
                    m25 = m23;
                } else {
                    m25 = 0x0;
                }
                m50 = m25;
            } else {
                u32 v27 = (u32)At<u8>((void*)v13, 0x1C);
                u32 t20 = (u32)(v27 & 0x6u);
                u32 m47;
                if (t20 != 0x2u) {
                    u64 t21 = (u64)(a1) + 0x6F0298ull;
                    u64 v28 = At<u64>((void*)t21, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x8);
                    u64 v30 = At<u64>((void*)v29, 0x1D0);
                    u32 v31 = (u32)At<u8>((void*)v30, 0x134);
                    u64 v32 = At<u64>((void*)v30, 0x190);
                    u32 t22 = (u32)((v31 != 0x0u) ? 1 : 0);
                    u32 m29;
                    if ((v31 == 0x0u) ? v32 != 0x0ull : 1) {
                        u32 m27;
                        if ((v31 == 0x0u) ? v32 == 0x0ull : 1) {
                            m27 = t22;
                        } else {
                            u32 v33 = (u32)At<u8>((void*)v32, 0x6F6);
                            u32 t23 = (u32)((v33 != 0x0u) ? 1 : 0);
                            m27 = t23;
                        }
                        m29 = m27;
                    } else {
                        m29 = 0x0;
                    }
                    m47 = m29;
                } else {
                    u64 v34 = At<u64>((void*)v13, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x10);
                    u64 r0 = ((u64 (*)(u64))v35)(v13);
                    u32 m44;
                    if ((u32)r0 != 0xBCA078F7u) {
                        u64 t24 = (u64)(a1) + 0x6F0298ull;
                        u64 v36 = At<u64>((void*)t24, 0x0);
                        u64 v37 = At<u64>((void*)v36, 0x8);
                        u64 v38 = At<u64>((void*)v37, 0x1D0);
                        u32 v39 = (u32)At<u8>((void*)v38, 0x134);
                        u64 v40 = At<u64>((void*)v38, 0x190);
                        u32 t25 = (u32)((v39 != 0x0u) ? 1 : 0);
                        u32 m33;
                        if ((v39 == 0x0u) ? v40 != 0x0ull : 1) {
                            u32 m31;
                            if ((v39 == 0x0u) ? v40 == 0x0ull : 1) {
                                m31 = t25;
                            } else {
                                u32 v41 = (u32)At<u8>((void*)v40, 0x6F6);
                                u32 t26 = (u32)((v41 != 0x0u) ? 1 : 0);
                                m31 = t26;
                            }
                            m33 = m31;
                        } else {
                            m33 = 0x0;
                        }
                        m44 = m33;
                    } else {
                        u64 v42 = At<u64>((void*)v13, 0x30);
                        u32 v43 = (u32)At<u8>((void*)v42, 0x104);
                        u32 m41;
                        if (v43 == 0) {
                            m41 = 0x0;
                        } else {
                            u64 v44 = self->mUnk20;
                            u64 r1 = Fn_71001CB870(v44, a1);
                            u32 m39;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                m39 = 0x0;
                            } else {
                                u64 t27 = (u64)(a1) + 0x6F0298ull;
                                u64 v45 = At<u64>((void*)t27, 0x0);
                                u64 v46 = At<u64>((void*)v45, 0x8);
                                u64 v47 = At<u64>((void*)v46, 0x1D0);
                                u32 v48 = (u32)At<u8>((void*)v47, 0x134);
                                u64 v49 = At<u64>((void*)v47, 0x190);
                                u32 t28 = (u32)((v48 != 0x0u) ? 1 : 0);
                                u32 m37;
                                if ((v48 == 0x0u) ? v49 != 0x0ull : 1) {
                                    u32 m35;
                                    if ((v48 == 0x0u) ? v49 == 0x0ull : 1) {
                                        m35 = t28;
                                    } else {
                                        u32 v50 = (u32)At<u8>((void*)v49, 0x6F6);
                                        u32 t29 = (u32)((v50 != 0x0u) ? 1 : 0);
                                        m35 = t29;
                                    }
                                    m37 = m35;
                                } else {
                                    m37 = 0x0;
                                }
                                m39 = m37;
                            }
                            m41 = m39;
                        }
                        m44 = m41;
                    }
                    m47 = m44;
                }
                m50 = m47;
            }
            m53 = m50;
        }
        m56 = m53;
    }
    return m56;
}
