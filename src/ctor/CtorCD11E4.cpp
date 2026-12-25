// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeErase(void*, u64) __asm__("_Z11RBTreeEraseP12RBTreeAnchorP6RBNode");

struct ObjCD11E4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xC];
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

void InitCD11E4(ObjCD11E4* self, u64 a1, f32 f0);

// 0x7100CD11E4
void InitCD11E4(ObjCD11E4* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk28;
    u64 m147;
    if (v0 == 0) {
        m147 = (u64)(u64)self;
    } else {
        u64 m1;
        u64 l0 = 0x0;
        u64 l1 = v0;
        for (;;) {
            u32 v1 = At<u32>((void*)l1, 0x1C);
            u64 rt1 = l1 + 0x8;
            u64 t0 = (u64)((v1 < (u32)a1) ? rt1 : l1);
            u64 t1 = (u64)((v1 < (u32)a1) ? l0 : l1);
            u64 v2 = At<u64>((void*)t0, 0x0);
            if (v2 != 0) {
                u64 nl0 = t1;
                u64 nl1 = v2;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t1;
                break;
            }
        }
        u64 m3;
        u64 l2 = 0x0;
        u64 l3 = v0;
        for (;;) {
            u32 v3 = At<u32>((void*)l3, 0x1C);
            u64 rt0 = l3 + 0x8;
            u64 t2 = (u64)((v3 > (u32)a1) ? l3 : rt0);
            u64 t3 = (u64)((v3 > (u32)a1) ? l3 : l2);
            u64 v4 = At<u64>((void*)t2, 0x0);
            if (v4 != 0) {
                u64 nl2 = t3;
                u64 nl3 = v4;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m3 = t3;
                break;
            }
        }
        u64 m124;
        if ((u8*)m1 == (u8*)m3) {
            m124 = (u64)(u64)self;
        } else {
            u64 v5 = self->mUnk18;
            u64 l4 = m1;
            for (;;) {
                u64 m21;
                if (l4 == 0) {
                    m21 = v5;
                } else {
                    u64 v6 = At<u64>((void*)l4, 0x8);
                    u64 m18;
                    if (v6 != 0) {
                        u64 l5 = v6;
                        for (;;) {
                            u64 v7 = At<u64>((void*)l5, 0x0);
                            if (v7 != 0) {
                                l5 = v7;
                                continue;
                            } else {
                                break;
                            }
                        }
                        m18 = l5;
                    } else {
                        u64 v8 = At<u64>((void*)l4, 0x10);
                        u64 m15;
                        if (v8 == 0) {
                            m15 = v8;
                        } else {
                            u64 v9 = At<u64>((void*)v8, 0x0);
                            u64 m12;
                            if ((u8*)v9 == (u8*)l4) {
                                m12 = v8;
                            } else {
                                u64 m9;
                                u64 l6 = l4;
                                for (;;) {
                                    u64 v10 = At<u64>((void*)l6, 0x10);
                                    if (v10 == 0) {
                                        m9 = v10;
                                        break;
                                    } else {
                                        u64 v11 = At<u64>((void*)v10, 0x8);
                                        if ((u8*)v11 == (u8*)l6) {
                                            l6 = v10;
                                            continue;
                                        } else {
                                            m9 = v10;
                                            break;
                                        }
                                    }
                                }
                                m12 = m9;
                            }
                            m15 = m12;
                        }
                        m18 = m15;
                    }
                    m21 = m18;
                }
                if ((u8*)m21 != (u8*)m3) {
                    l4 = m21;
                    continue;
                } else {
                    break;
                }
            }
            u64 m111;
            f32 l7 = f0;
            u64 l8 = (u64)(u64)self;
            u64 l9 = m1;
            for (;;) {
                u64 m86;
                if (l9 == 0) {
                    u64 v12 = self->mUnk18;
                    m86 = v12;
                } else {
                    u64 v13 = At<u64>((void*)l9, 0x8);
                    u64 m82;
                    if (v13 != 0) {
                        u64 l10 = v13;
                        for (;;) {
                            u64 v14 = At<u64>((void*)l10, 0x0);
                            if (v14 != 0) {
                                l10 = v14;
                                continue;
                            } else {
                                break;
                            }
                        }
                        if (v13 == 0) {
                            u64 v15 = At<u64>((void*)l9, 0x10);
                            if (!(v15 == 0)) {
                                u64 v16 = At<u64>((void*)v15, 0x0);
                                if (!((u8*)v16 == (u8*)l9)) {
                                    u64 l11 = l9;
                                    for (;;) {
                                        u64 v17 = At<u64>((void*)l11, 0x10);
                                        if (v17 == 0) {
                                            break;
                                        } else {
                                            u64 v18 = At<u64>((void*)v17, 0x8);
                                            if ((u8*)v18 == (u8*)l11) {
                                                l11 = v17;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 l12 = v13;
                            for (;;) {
                                u64 v19 = At<u64>((void*)l12, 0x0);
                                if (v19 != 0) {
                                    l12 = v19;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m82 = l10;
                    } else {
                        u64 v20 = At<u64>((void*)l9, 0x10);
                        u64 m78;
                        if (v20 == 0) {
                            u64 v21 = At<u64>((void*)l9, 0x10);
                            if (!(v21 == 0)) {
                                u64 v22 = At<u64>((void*)v21, 0x0);
                                if (!((u8*)v22 == (u8*)l9)) {
                                    u64 l13 = l9;
                                    for (;;) {
                                        u64 v23 = At<u64>((void*)l13, 0x10);
                                        if (v23 == 0) {
                                            break;
                                        } else {
                                            u64 v24 = At<u64>((void*)v23, 0x8);
                                            if ((u8*)v24 == (u8*)l13) {
                                                l13 = v23;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                            m78 = v20;
                        } else {
                            u64 v25 = At<u64>((void*)v20, 0x0);
                            u64 m74;
                            if ((u8*)v25 != (u8*)l9) {
                                u64 m49;
                                u64 l14 = l9;
                                for (;;) {
                                    u64 v26 = At<u64>((void*)l14, 0x10);
                                    if (v26 == 0) {
                                        m49 = v26;
                                        break;
                                    } else {
                                        u64 v27 = At<u64>((void*)v26, 0x8);
                                        if ((u8*)v27 == (u8*)l14) {
                                            l14 = v26;
                                            continue;
                                        } else {
                                            m49 = v26;
                                            break;
                                        }
                                    }
                                }
                                if (v13 == 0) {
                                    u64 v28 = At<u64>((void*)l9, 0x10);
                                    if (!(v28 == 0)) {
                                        u64 v29 = At<u64>((void*)v28, 0x0);
                                        if (!((u8*)v29 == (u8*)l9)) {
                                            u64 l15 = l9;
                                            for (;;) {
                                                u64 v30 = At<u64>((void*)l15, 0x10);
                                                if (v30 == 0) {
                                                    break;
                                                } else {
                                                    u64 v31 = At<u64>((void*)v30, 0x8);
                                                    if ((u8*)v31 == (u8*)l15) {
                                                        l15 = v30;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    u64 l16 = v13;
                                    for (;;) {
                                        u64 v32 = At<u64>((void*)l16, 0x0);
                                        if (v32 != 0) {
                                            l16 = v32;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                m74 = m49;
                            } else {
                                u64 v33 = At<u64>((void*)l9, 0x10);
                                if (!(v33 == 0)) {
                                    u64 v34 = At<u64>((void*)v33, 0x0);
                                    if (!((u8*)v34 == (u8*)l9)) {
                                        u64 l17 = l9;
                                        for (;;) {
                                            u64 v35 = At<u64>((void*)l17, 0x10);
                                            if (v35 == 0) {
                                                break;
                                            } else {
                                                u64 v36 = At<u64>((void*)v35, 0x8);
                                                if ((u8*)v36 == (u8*)l17) {
                                                    l17 = v35;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                                m74 = v20;
                            }
                            m78 = m74;
                        }
                        m82 = m78;
                    }
                    m86 = m82;
                }
                u64 r0 = Fn_RBTreeErase((u8*)self + 0x18, l9);
                u32 v37 = (u32)At<u8>((void*)r0, 0x3C);
                u64 m100;
                if (v37 != 0) {
                    u64 v38 = At<u64>((void*)r0, 0x44);
                    u64 m93;
                    if (v38 == 0) {
                        m93 = v38;
                    } else {
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        u64 r1 = ((u64 (*)(u64))v40)(v38);
                        m93 = r1;
                    }
                    m100 = m93;
                } else {
                    m100 = r0;
                }
                u64 v41 = self->mUnk00;
                if (!(v41 > r0)) {
                    if (!((u64)(u64)((u8*)v41 + 0x38000) <= r0)) {
                        u64 v42 = At<u64>(self, 0x8);
                        At<u64>((void*)r0, -0x8) = v42;
                        At<void*>(self, 0x8) = (u8*)r0 - 0x8;
                    }
                }
                u32 v43 = self->mUnk14;
                u32 t4 = (u32)(v43 - 0x1u);
                self->mUnk14 = t4;
                if ((u8*)m86 != (u8*)m3) {
                    u64 nl8 = m100;
                    u64 nl9 = m86;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m111 = m100;
                    break;
                }
            }
            m124 = m111;
        }
        m147 = m124;
    }
}
