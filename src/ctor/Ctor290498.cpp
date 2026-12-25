// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj290498 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x58];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x38];
    u8 mUnkBC;  // 0xBC
    u8 mPadBD[0x3];
    u8 mUnkC0;  // 0xC0
    u8 mPadC1[0x3B];
    u8 mUnkFC;  // 0xFC
    u8 mPadFD[0x3];
    u8 mUnk100;  // 0x100
};

u32 Fn_7100290498(Obj290498* self, u64 a1) __asm__("Fn_7100290498");

// 0x7100290498
u32 Fn_7100290498(Obj290498* self, u64 a1) {
    u32 v0 = (u32)self->mUnkC0;
    u32 v1 = (u32)self->mUnkBC;
    if ((v0 != 0x0u) ? v1 != 0x0u : 0) {
        return 0x1;  // cold
    } else {
        u32 v2 = (u32)self->mUnk100;
        u32 m130;
        if (v2 == 0) {
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m11;
            if ((u32)v5 == 0) {
                u64 t0 = (u64)(v4 + (v5 << 2));
                u64 m0;
                if (v4 == t0) {
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v6 = At<u64>((void*)v3, 0xB0);
                    u64 t1 = (u64)(v4 - v4);
                    u64 t2 = (u64)(v6 + t1);
                    m0 = t2;
                }
                m11 = m0;
            } else {
                u64 t3 = (u64)(v5 << 2);
                u64 m4;
                u64 l0 = v4;
                u64 l1 = t3;
                for (;;) {
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0x647EFCCAu) {
                        u64 t4 = (u64)(v4 + (v5 << 2));
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0xB0);
                            u64 t5 = (u64)(l0 - v4);
                            u64 t6 = (u64)(v8 + t5);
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
            u32 v9 = At<u32>((void*)m11, 0x0);
            u32 m58;
            u32 m52;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x647EFCCAu);
            if (!ent0) {
                m52 = 0x0;
            } else {
                u32 m46;
                u32 m40;
                u32 m34;
                u32 m29;
                u64 v10 = (u64)ent0;
                u32 v17 = (u32)At<u8>((void*)v10, 0x1A0);
                u32 v18 = self->mUnk80;
                u32 m26;
                if (v17 == 0) {
                    u32 v19 = (u32)At<u8>((void*)v10, 0x2EC);
                    u32 m16;
                    if (v19 == 0) {
                        m16 = 0x0;
                    } else {
                        u32 v20 = At<u32>((void*)v10, 0x2CC);
                        u32 t12 = (u32)(v20 & v18);
                        u32 m15;
                        if (t12 != 0) {
                            m15 = 0x1;
                        } else {
                            m15 = 0x0;
                        }
                        m16 = m15;
                    }
                    m26 = m16;
                } else {
                    u32 v21 = At<u32>((void*)v10, 0x180);
                    u32 t13 = (u32)(v21 & v18);
                    u32 m23;
                    if (t13 != 0) {
                        m23 = 0x1;
                    } else {
                        u32 v22 = (u32)At<u8>((void*)v10, 0x2EC);
                        u32 m20;
                        if (v22 == 0) {
                            m20 = 0x0;
                        } else {
                            u32 v23 = At<u32>((void*)v10, 0x2CC);
                            u32 t14 = (u32)(v23 & v18);
                            u32 m19;
                            if (t14 != 0) {
                                m19 = 0x1;
                            } else {
                                m19 = 0x0;
                            }
                            m20 = m19;
                        }
                        m23 = m20;
                    }
                    m26 = m23;
                }
                m29 = m26;
                m34 = m29;
                m40 = m34;
                m46 = m40;
                m52 = m46;
            }
            m58 = m52;
            m130 = m58;
        } else {
            u32 v24 = (u32)self->mUnkFC;
            u32 m124;
            if (v24 != 0) {
                m124 = 0x1;
            } else {
                u64 v25 = self->mUnk20;
                u64 v26 = At<u64>((void*)v25, 0xF0);
                u64 v27 = (u64)(s32)At<u32>((void*)v25, 0xE8);
                u64 m71;
                if ((u32)v27 == 0) {
                    u64 t15 = (u64)&((f32*)(v26))[v27];
                    u64 m60;
                    if (v26 == t15) {
                        m60 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v28 = At<u64>((void*)v25, 0xB0);
                        u64 t16 = (u64)(v26 - v26);
                        u64 t17 = (u64)(v28 + t16);
                        m60 = t17;
                    }
                    m71 = m60;
                } else {
                    u64 t18 = (u64)(v27 << 2);
                    u64 m64;
                    u64 l2 = v26;
                    u64 l3 = t18;
                    for (;;) {
                        u32 v29 = At<u32>((void*)l2, 0x0);
                        if (v29 == 0x647EFCCAu) {
                            u64 t19 = (u64)(v26 + (v27 << 2));
                            if (l2 == t19) {
                                m64 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v30 = At<u64>((void*)v25, 0xB0);
                                u64 t20 = (u64)(l2 - v26);
                                u64 t21 = (u64)(v30 + t20);
                                m64 = t21;
                                break;
                            }
                        } else {
                            u64 t22 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t22;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m64 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m71 = m64;
                }
                u32 v31 = At<u32>((void*)m71, 0x0);
                u32 m118;
                u32 m112;
                EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v31, 0x647EFCCAu);
                if (!ent1) {
                    m112 = 0x0;
                } else {
                    u32 m106;
                    u32 m100;
                    u32 m94;
                    u32 m89;
                    u64 v32 = (u64)ent1;
                    u32 v39 = (u32)At<u8>((void*)v32, 0x1A0);
                    u32 v40 = self->mUnk80;
                    u32 m86;
                    if (v39 == 0) {
                        u32 v41 = (u32)At<u8>((void*)v32, 0x2EC);
                        u32 m76;
                        if (v41 == 0) {
                            m76 = 0x0;
                        } else {
                            u32 v42 = At<u32>((void*)v32, 0x2CC);
                            u32 t27 = (u32)(v42 & v40);
                            u32 m75;
                            if (t27 != 0) {
                                m75 = 0x1;
                            } else {
                                m75 = 0x0;
                            }
                            m76 = m75;
                        }
                        m86 = m76;
                    } else {
                        u32 v43 = At<u32>((void*)v32, 0x180);
                        u32 t28 = (u32)(v43 & v40);
                        u32 m83;
                        if (t28 != 0) {
                            m83 = 0x1;
                        } else {
                            u32 v44 = (u32)At<u8>((void*)v32, 0x2EC);
                            u32 m80;
                            if (v44 == 0) {
                                m80 = 0x0;
                            } else {
                                u32 v45 = At<u32>((void*)v32, 0x2CC);
                                u32 t29 = (u32)(v45 & v40);
                                u32 m79;
                                if (t29 != 0) {
                                    m79 = 0x1;
                                } else {
                                    m79 = 0x0;
                                }
                                m80 = m79;
                            }
                            m83 = m80;
                        }
                        m86 = m83;
                    }
                    m89 = m86;
                    m94 = m89;
                    m100 = m94;
                    m106 = m100;
                    m112 = m106;
                }
                m118 = m112;
                m124 = m118;
            }
            m130 = m124;
        }
        return m130;
    }
}
