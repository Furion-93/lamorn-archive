// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF298[] __asm__("g_71013CF298");

struct Obj2BDE00 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

u32 Fn_71002BDE00(Obj2BDE00* self, u8* a1, u8* a2) __asm__("Fn_71002BDE00");

// 0x71002BDE00
u32 Fn_71002BDE00(Obj2BDE00* self, u8* a1, u8* a2) {
    u32 v0 = self->mUnk224;
    u64 v1 = At<u64>(a1, 0xA8);
    u32 v2 = self->mUnk22C;
    if (v2 != 0) {
        if (v2 != 0x1u) {
            return 0xFFFFFFFF;
        } else {
            u64 v3 = At<u64>((void*)v1, 0x8);
            u64 m0;
            if (v3 != 0) {
                u32 v4 = At<u32>((void*)v3, 0x10);
                m0 = (u64)v4;
            } else {
                m0 = v3;
            }
            if ((s32)v0 < (s32)(u32)m0) {
                u64 v5 = At<u64>((void*)v1, 0x8);
                if (v5 == 0) {
                    return 0xFFFFFFFF;
                } else {
                    u32 v6 = self->mUnk22C;
                    u32 v7 = self->mUnk224;
                    u64 v8 = (u64)(s32)At<u32>((void*)v5, 0x518);
                    u32 t0 = (u32)((v6 == 0x1u) ? v7 : ~0x0u);
                    u64 m7;
                    if ((u32)v8 != 0) {
                        u64 v9 = At<u64>((void*)v5, 0x578);
                        u64 t1 = (u64)(v8 << 3);
                        u64 m4;
                        u64 l0 = v9;
                        u64 l1 = t1;
                        for (;;) {
                            u32 v10 = At<u32>((void*)l0, 0x0);
                            if ((s32)v10 >= (s32)t0) {
                                m4 = l0;
                                break;
                            } else {
                                u64 t2 = (u64)(l1 - 0x8ull);
                                if (l1 == 0x8ull) {
                                    m4 = (u64)(u64)(G_71013CF298 + 0x8);
                                    break;
                                } else {
                                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;
                                    u64 nl1 = t2;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                }
                            }
                        }
                        m7 = m4;
                    } else {
                        m7 = (u64)(u64)(G_71013CF298 + 0x8);
                    }
                    u64 v11 = At<u64>((void*)m7, 0x0);
                    At<u64>(a2, 0x0) = v11;
                    if ((((u32)v11 >> 31) & 1) != 0) {
                        return 0xFFFFFFFF;
                    } else {
                        return 0x1;
                    }
                }
            } else {
                u32 v12 = (u32)At<u8>((void*)v1, 0xD15);
                if (v12 == 0) {
                    return 0xFFFFFFFF;
                } else {
                    u32 v13 = At<u32>((void*)v1, 0x18);
                    if (v13 != 0) {
                        u64 v14 = (u64)(s32)At<u32>((void*)v1, 0xB20);
                        u64 m14;
                        if ((u32)v14 != 0) {
                            u64 v15 = At<u64>((void*)v1, 0xB80);
                            u64 t3 = (u64)(v14 << 3);
                            u64 m11;
                            u64 l2 = v15;
                            u64 l3 = t3;
                            for (;;) {
                                u32 v16 = At<u32>((void*)l2, 0x4);
                                if ((s32)v16 > (s32)v0) {
                                    m11 = l2;
                                    break;
                                } else {
                                    u64 t4 = (u64)(l3 - 0x8ull);
                                    if (l3 == 0x8ull) {
                                        m11 = (u64)(u64)G_71013CF298;
                                        break;
                                    } else {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                        u64 nl3 = t4;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                            m14 = m11;
                        } else {
                            m14 = (u64)(u64)G_71013CF298;
                        }
                        u64 v17 = At<u64>((void*)m14, 0x0);
                        At<u64>(a2, 0x0) = v17;
                        if ((((u32)v17 >> 31) & 1) == 0) {
                            return 0x0;
                        } else {
                            u64 v18 = At<u64>(a1, 0xA8);
                            u64 v19 = At<u64>((void*)v18, 0x8);
                            if (v19 == 0) {
                                return 0xFFFFFFFF;
                            } else {
                                u32 v20 = At<u32>((void*)v19, 0x10);
                                if (v20 == 0) {
                                    return 0xFFFFFFFF;
                                } else {
                                    u32 v21 = (u32)At<u8>((void*)v18, 0xD15);
                                    if (v21 == 0) {
                                        u64 v22 = At<u64>((void*)v18, 0x8);
                                        if (v22 == 0) {
                                            return 0xFFFFFFFF;
                                        } else {
                                            u32 v23 = self->mUnk22C;
                                            u32 v24 = self->mUnk224;
                                            u64 v25 = (u64)(s32)At<u32>((void*)v22, 0x518);
                                            u32 t5 = (u32)((v23 == 0x1u) ? v24 : ~0x0u);
                                            u64 m21;
                                            if ((u32)v25 != 0) {
                                                u64 v26 = At<u64>((void*)v22, 0x578);
                                                u64 t6 = (u64)(v25 << 3);
                                                u64 m18;
                                                u64 l4 = v26;
                                                u64 l5 = t6;
                                                for (;;) {
                                                    u32 v27 = At<u32>((void*)l4, 0x0);
                                                    if ((s32)v27 >= (s32)t5) {
                                                        m18 = l4;
                                                        break;
                                                    } else {
                                                        u64 t7 = (u64)(l5 - 0x8ull);
                                                        if (l5 == 0x8ull) {
                                                            m18 = (u64)(u64)(G_71013CF298 + 0x8);
                                                            break;
                                                        } else {
                                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                                                            u64 nl5 = t7;
                                                            l4 = nl4;
                                                            l5 = nl5;
                                                            continue;
                                                        }
                                                    }
                                                }
                                                m21 = m18;
                                            } else {
                                                m21 = (u64)(u64)(G_71013CF298 + 0x8);
                                            }
                                            u64 v28 = At<u64>((void*)m21, 0x0);
                                            At<u64>(a2, 0x0) = v28;
                                            if ((((u32)v28 >> 31) & 1) != 0) {
                                                return 0xFFFFFFFF;
                                            } else {
                                                return 0x1;
                                            }
                                        }
                                    } else {
                                        return 0xFFFFFFFF;
                                    }
                                }
                            }
                        }
                    } else {
                        return 0xFFFFFFFF;
                    }
                }
            }
        }
    } else {
        u32 v29 = At<u32>((void*)v1, 0x18);
        u32 t8 = (u32)(v0 + 0x1u);
        u32 t9 = (u32)(v29 - 0x1u);
        if ((s32)t8 >= (s32)t9) {
            u32 v30 = (u32)At<u8>((void*)v1, 0xD15);
            if (v30 != 0) {
                return 0xFFFFFFFF;
            } else {
                u64 v31 = At<u64>((void*)v1, 0x8);
                if (v31 != 0) {
                    u32 v32 = At<u32>((void*)v31, 0x10);
                    if (v32 == 0) {
                        return 0xFFFFFFFF;
                    } else {
                        u64 v33 = At<u64>((void*)v1, 0x8);
                        if (v33 == 0) {
                            return 0xFFFFFFFF;
                        } else {
                            u32 v34 = self->mUnk22C;
                            u32 v35 = self->mUnk224;
                            u64 v36 = (u64)(s32)At<u32>((void*)v33, 0x518);
                            u32 t10 = (u32)((v34 == 0x1u) ? v35 : ~0x0u);
                            u64 m28;
                            if ((u32)v36 != 0) {
                                u64 v37 = At<u64>((void*)v33, 0x578);
                                u64 t11 = (u64)(v36 << 3);
                                u64 m25;
                                u64 l6 = v37;
                                u64 l7 = t11;
                                for (;;) {
                                    u32 v38 = At<u32>((void*)l6, 0x0);
                                    if ((s32)v38 >= (s32)t10) {
                                        m25 = l6;
                                        break;
                                    } else {
                                        u64 t12 = (u64)(l7 - 0x8ull);
                                        if (l7 == 0x8ull) {
                                            m25 = (u64)(u64)(G_71013CF298 + 0x8);
                                            break;
                                        } else {
                                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x8;
                                            u64 nl7 = t12;
                                            l6 = nl6;
                                            l7 = nl7;
                                            continue;
                                        }
                                    }
                                }
                                m28 = m25;
                            } else {
                                m28 = (u64)(u64)(G_71013CF298 + 0x8);
                            }
                            u64 v39 = At<u64>((void*)m28, 0x0);
                            At<u64>(a2, 0x0) = v39;
                            if ((((u32)v39 >> 31) & 1) != 0) {
                                return 0xFFFFFFFF;
                            } else {
                                return 0x1;
                            }
                        }
                    }
                } else {
                    return 0xFFFFFFFF;
                }
            }
        } else {
            u64 v40 = (u64)(s32)At<u32>((void*)v1, 0xB20);
            u64 m35;
            if ((u32)v40 != 0) {
                u64 v41 = At<u64>((void*)v1, 0xB80);
                u64 t13 = (u64)(v40 << 3);
                u64 m32;
                u64 l8 = v41;
                u64 l9 = t13;
                for (;;) {
                    u32 v42 = At<u32>((void*)l8, 0x4);
                    if ((s32)v42 > (s32)v0) {
                        m32 = l8;
                        break;
                    } else {
                        u64 t14 = (u64)(l9 - 0x8ull);
                        if (l9 == 0x8ull) {
                            m32 = (u64)(u64)G_71013CF298;
                            break;
                        } else {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                            u64 nl9 = t14;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                }
                m35 = m32;
            } else {
                m35 = (u64)(u64)G_71013CF298;
            }
            u64 v43 = At<u64>((void*)m35, 0x0);
            At<u64>(a2, 0x0) = v43;
            if ((((u32)v43 >> 31) & 1) == 0) {
                return 0x0;
            } else {
                u64 v44 = At<u64>(a1, 0xA8);
                u64 v45 = At<u64>((void*)v44, 0x8);
                if (v45 == 0) {
                    return 0xFFFFFFFF;
                } else {
                    u32 v46 = At<u32>((void*)v45, 0x10);
                    if (v46 == 0) {
                        return 0xFFFFFFFF;
                    } else {
                        u32 v47 = (u32)At<u8>((void*)v44, 0xD15);
                        if (v47 == 0) {
                            u64 v48 = At<u64>((void*)v44, 0x8);
                            if (v48 == 0) {
                                return 0xFFFFFFFF;
                            } else {
                                u32 v49 = self->mUnk22C;
                                u32 v50 = self->mUnk224;
                                u64 v51 = (u64)(s32)At<u32>((void*)v48, 0x518);
                                u32 t15 = (u32)((v49 == 0x1u) ? v50 : ~0x0u);
                                u64 m42;
                                if ((u32)v51 != 0) {
                                    u64 v52 = At<u64>((void*)v48, 0x578);
                                    u64 t16 = (u64)(v51 << 3);
                                    u64 m39;
                                    u64 l10 = v52;
                                    u64 l11 = t16;
                                    for (;;) {
                                        u32 v53 = At<u32>((void*)l10, 0x0);
                                        if ((s32)v53 >= (s32)t15) {
                                            m39 = l10;
                                            break;
                                        } else {
                                            u64 t17 = (u64)(l11 - 0x8ull);
                                            if (l11 == 0x8ull) {
                                                m39 = (u64)(u64)(G_71013CF298 + 0x8);
                                                break;
                                            } else {
                                                u64 nl10 = (u64)(u64)(u8*)l10 + 0x8;
                                                u64 nl11 = t17;
                                                l10 = nl10;
                                                l11 = nl11;
                                                continue;
                                            }
                                        }
                                    }
                                    m42 = m39;
                                } else {
                                    m42 = (u64)(u64)(G_71013CF298 + 0x8);
                                }
                                u64 v54 = At<u64>((void*)m42, 0x0);
                                At<u64>(a2, 0x0) = v54;
                                if ((((u32)v54 >> 31) & 1) != 0) {
                                    return 0xFFFFFFFF;
                                } else {
                                    return 0x1;
                                }
                            }
                        } else {
                            return 0xFFFFFFFF;
                        }
                    }
                }
            }
        }
    }
}
