// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjAAD150 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100AAD150(ObjAAD150* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100AAD150");

// 0x7100AAD150
u64 Fn_7100AAD150(ObjAAD150* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7) {
    u64 m65;
    if ((u64)a4 != (u64)a6) {
        u64 m27;
        if ((u64)(u64)self != (u64)a2) {
            u64 v0 = At<u64>(a4, 0x0);
            u64 t0 = (u64)(~(u64)a5);
            u64 v1 = self->mUnk00;
            u64 t1 = (u64)(t0 + (u64)a7);
            u64 t2 = (u64)(v0 + (u64)a5);
            u32 v2 = (u32)At<u8>((void*)t2, 0x0);
            u64 m8;
            u64 l0 = a1;
            u64 l1 = 0x0;
            for (;;) {
                u64 t3 = (u64)((u8*)v1) + l0;
                u32 v3 = (u32)At<u8>((void*)t3, 0x0);
                if (v3 == v2) {
                    u64 l2 = (u64)((u64)t2 + 0x1);
                    u64 l3 = (u64)((u64)a3 - 0x1);
                    u64 l4 = (u64)((u64)v1 + 0x1);
                    u64 l5 = t1;
                    for (;;) {
                        u32 t4 = (u32)(((u64)(u64)a4 != (u64)a6) ? 1 : 0);
                        u64 t5 = (u64)(l5 - 0x1ull);
                        u32 t6 = (u32)((l5 < 0x1ull) ? t4 : 0x0u + 1);
                        u32 t7 = (u32)((((u64)(u64)self == (u64)a2) ? l0 != l3 : 1) ? 1 : 0);
                        if ((t6 == 0x1u) ? t7 == 0x0u : 1) {
                            break;
                        } else {
                            u64 t8 = (u64)((u8*)l4) + l0;
                            u32 v4 = (u32)At<u8>((void*)t8, 0x0);
                            u32 v5 = (u32)At<u8>((void*)l2, 0x0);
                            if (v4 == v5) {
                                u64 nl2 = (u64)((u64)l2 + 0x1);
                                u64 nl3 = (u64)((u64)l3 - 0x1);
                                u64 nl4 = (u64)((u64)l4 + 0x1);
                                u64 nl5 = t5;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    if ((u64)(u64)a4 != (u64)a6) {
                        if ((u64)(u64)self != (u64)a2) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            if ((u64)((u64)l0 + 0x1) != (u64)(u64)a3) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                m8 = 0xFFFFFFFFFFFFFFFF;
                                break;
                            }
                        }
                    } else {
                        if (l5 != 0) {
                            if ((u64)(u64)self != (u64)a2) {
                                u64 nl0 = (u64)((u64)l0 + 0x1);
                                u64 nl1 = (u64)((u64)l1 + 0x1);
                                l0 = nl0;
                                l1 = nl1;
                                continue;
                            } else {
                                if ((u64)((u64)l0 + 0x1) != (u64)(u64)a3) {
                                    u64 nl0 = (u64)((u64)l0 + 0x1);
                                    u64 nl1 = (u64)((u64)l1 + 0x1);
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m8 = 0xFFFFFFFFFFFFFFFF;
                                    break;
                                }
                            }
                        } else {
                            m8 = l1;
                            break;
                        }
                    }
                } else {
                    if ((u64)(u64)self != (u64)a2) {
                        u64 nl0 = (u64)((u64)l0 + 0x1);
                        u64 nl1 = (u64)((u64)l1 + 0x1);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        if ((u64)((u64)l0 + 0x1) != (u64)(u64)a3) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m8 = 0xFFFFFFFFFFFFFFFF;
                            break;
                        }
                    }
                }
            }
            m27 = m8;
        } else {
            u64 m22;
            if ((u64)a1 == (u64)(u64)a3) {
                m22 = 0xFFFFFFFFFFFFFFFF;  // cold
            } else {
                u64 v6 = At<u64>(a4, 0x0);
                u64 t9 = (u64)(~(u64)a5);
                u64 v7 = self->mUnk00;
                u64 t10 = (u64)(t9 + (u64)a7);
                u64 t11 = (u64)(v6 + (u64)a5);
                u32 v8 = (u32)At<u8>((void*)t11, 0x0);
                u64 m17;
                u64 l6 = a1;
                u64 l7 = 0x0;
                for (;;) {
                    u64 t12 = (u64)((u8*)v7) + l6;
                    u32 v9 = (u32)At<u8>((void*)t12, 0x0);
                    if (v9 == v8) {
                        u64 l8 = (u64)((u64)t11 + 0x1);
                        u64 l9 = (u64)((u64)a3 - 0x1);
                        u64 l10 = (u64)((u64)v7 + 0x1);
                        u64 l11 = t10;
                        for (;;) {
                            u32 t13 = (u32)(((u64)(u64)a4 != (u64)a6) ? 1 : 0);
                            u64 t14 = (u64)(l11 - 0x1ull);
                            u32 t15 = (u32)((l11 < 0x1ull) ? t13 : 0x0u + 1);
                            u32 t16 = (u32)((((u64)(u64)self == (u64)a2) ? l6 != l9 : 1) ? 1 : 0);
                            if ((t15 == 0x1u) ? t16 == 0x0u : 1) {
                                break;
                            } else {
                                u64 t17 = (u64)((u8*)l10) + l6;
                                u32 v10 = (u32)At<u8>((void*)t17, 0x0);
                                u32 v11 = (u32)At<u8>((void*)l8, 0x0);
                                if (v10 == v11) {
                                    u64 nl8 = (u64)((u64)l8 + 0x1);
                                    u64 nl9 = (u64)((u64)l9 - 0x1);
                                    u64 nl10 = (u64)((u64)l10 + 0x1);
                                    u64 nl11 = t14;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((u64)(u64)a4 != (u64)a6) {
                            if ((u64)(u64)self != (u64)a2) {
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x1);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                if ((u64)((u64)l6 + 0x1) != (u64)(u64)a3) {
                                    u64 nl6 = (u64)((u64)l6 + 0x1);
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m17 = 0xFFFFFFFFFFFFFFFF;
                                    break;
                                }
                            }
                        } else {
                            if (l11 != 0) {
                                if ((u64)(u64)self != (u64)a2) {
                                    u64 nl6 = (u64)((u64)l6 + 0x1);
                                    u64 nl7 = (u64)((u64)l7 + 0x1);
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    if ((u64)((u64)l6 + 0x1) != (u64)(u64)a3) {
                                        u64 nl6 = (u64)((u64)l6 + 0x1);
                                        u64 nl7 = (u64)((u64)l7 + 0x1);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m17 = 0xFFFFFFFFFFFFFFFF;
                                        break;
                                    }
                                }
                            } else {
                                m17 = l7;
                                break;
                            }
                        }
                    } else {
                        if ((u64)(u64)self != (u64)a2) {
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x1);
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            if ((u64)((u64)l6 + 0x1) != (u64)(u64)a3) {
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x1);
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                m17 = 0xFFFFFFFFFFFFFFFF;
                                break;
                            }
                        }
                    }
                }
                m22 = m17;
            }
            m27 = m22;
        }
        m65 = m27;
    } else {
        u64 m60;
        if ((u64)a5 == (u64)a7) {
            m60 = 0x0;  // cold
        } else {
            u64 m55;
            if ((u64)(u64)self != (u64)a2) {
                u64 v12 = At<u64>(a4, 0x0);
                u64 t18 = (u64)(~(u64)a5);
                u64 v13 = self->mUnk00;
                u64 t19 = (u64)(t18 + (u64)a7);
                u64 t20 = (u64)(v12 + (u64)a5);
                u32 v14 = (u32)At<u8>((void*)t20, 0x0);
                u64 m36;
                u64 l12 = a1;
                u64 l13 = 0x0;
                for (;;) {
                    u64 t21 = (u64)((u8*)v13) + l12;
                    u32 v15 = (u32)At<u8>((void*)t21, 0x0);
                    if (v15 == v14) {
                        u64 l14 = (u64)((u64)t20 + 0x1);
                        u64 l15 = (u64)((u64)a3 - 0x1);
                        u64 l16 = (u64)((u64)v13 + 0x1);
                        u64 l17 = t19;
                        for (;;) {
                            u32 t22 = (u32)(((u64)(u64)a4 != (u64)a6) ? 1 : 0);
                            u64 t23 = (u64)(l17 - 0x1ull);
                            u32 t24 = (u32)((l17 < 0x1ull) ? t22 : 0x0u + 1);
                            u32 t25 = (u32)((((u64)(u64)self == (u64)a2) ? l12 != l15 : 1) ? 1 : 0);
                            if ((t24 == 0x1u) ? t25 == 0x0u : 1) {
                                break;
                            } else {
                                u64 t26 = (u64)((u8*)l16) + l12;
                                u32 v16 = (u32)At<u8>((void*)t26, 0x0);
                                u32 v17 = (u32)At<u8>((void*)l14, 0x0);
                                if (v16 == v17) {
                                    u64 nl14 = (u64)((u64)l14 + 0x1);
                                    u64 nl15 = (u64)((u64)l15 - 0x1);
                                    u64 nl16 = (u64)((u64)l16 + 0x1);
                                    u64 nl17 = t23;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        if ((u64)(u64)a4 != (u64)a6) {
                            if ((u64)(u64)self != (u64)a2) {
                                u64 nl12 = (u64)((u64)l12 + 0x1);
                                u64 nl13 = (u64)((u64)l13 + 0x1);
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                if ((u64)((u64)l12 + 0x1) != (u64)(u64)a3) {
                                    u64 nl12 = (u64)((u64)l12 + 0x1);
                                    u64 nl13 = (u64)((u64)l13 + 0x1);
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    m36 = 0xFFFFFFFFFFFFFFFF;
                                    break;
                                }
                            }
                        } else {
                            if (l17 != 0) {
                                if ((u64)(u64)self != (u64)a2) {
                                    u64 nl12 = (u64)((u64)l12 + 0x1);
                                    u64 nl13 = (u64)((u64)l13 + 0x1);
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    if ((u64)((u64)l12 + 0x1) != (u64)(u64)a3) {
                                        u64 nl12 = (u64)((u64)l12 + 0x1);
                                        u64 nl13 = (u64)((u64)l13 + 0x1);
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m36 = 0xFFFFFFFFFFFFFFFF;
                                        break;
                                    }
                                }
                            } else {
                                m36 = l13;
                                break;
                            }
                        }
                    } else {
                        if ((u64)(u64)self != (u64)a2) {
                            u64 nl12 = (u64)((u64)l12 + 0x1);
                            u64 nl13 = (u64)((u64)l13 + 0x1);
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            if ((u64)((u64)l12 + 0x1) != (u64)(u64)a3) {
                                u64 nl12 = (u64)((u64)l12 + 0x1);
                                u64 nl13 = (u64)((u64)l13 + 0x1);
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                m36 = 0xFFFFFFFFFFFFFFFF;
                                break;
                            }
                        }
                    }
                }
                m55 = m36;
            } else {
                u64 m50;
                if ((u64)a1 == (u64)(u64)a3) {
                    m50 = 0xFFFFFFFFFFFFFFFF;  // cold
                } else {
                    u64 v18 = At<u64>(a4, 0x0);
                    u64 t27 = (u64)(~(u64)a5);
                    u64 v19 = self->mUnk00;
                    u64 t28 = (u64)(t27 + (u64)a7);
                    u64 t29 = (u64)(v18 + (u64)a5);
                    u32 v20 = (u32)At<u8>((void*)t29, 0x0);
                    u64 m45;
                    u64 l18 = a1;
                    u64 l19 = 0x0;
                    for (;;) {
                        u64 t30 = (u64)((u8*)v19) + l18;
                        u32 v21 = (u32)At<u8>((void*)t30, 0x0);
                        if (v21 == v20) {
                            u64 l20 = (u64)((u64)t29 + 0x1);
                            u64 l21 = (u64)((u64)a3 - 0x1);
                            u64 l22 = (u64)((u64)v19 + 0x1);
                            u64 l23 = t28;
                            for (;;) {
                                u32 t31 = (u32)(((u64)(u64)a4 != (u64)a6) ? 1 : 0);
                                u64 t32 = (u64)(l23 - 0x1ull);
                                u32 t33 = (u32)((l23 < 0x1ull) ? t31 : 0x0u + 1);
                                u32 t34 = (u32)((((u64)(u64)self == (u64)a2) ? l18 != l21 : 1) ? 1 : 0);
                                if ((t33 == 0x1u) ? t34 == 0x0u : 1) {
                                    break;
                                } else {
                                    u64 t35 = (u64)((u8*)l22) + l18;
                                    u32 v22 = (u32)At<u8>((void*)t35, 0x0);
                                    u32 v23 = (u32)At<u8>((void*)l20, 0x0);
                                    if (v22 == v23) {
                                        u64 nl20 = (u64)((u64)l20 + 0x1);
                                        u64 nl21 = (u64)((u64)l21 - 0x1);
                                        u64 nl22 = (u64)((u64)l22 + 0x1);
                                        u64 nl23 = t32;
                                        l20 = nl20;
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((u64)(u64)a4 != (u64)a6) {
                                if ((u64)(u64)self != (u64)a2) {
                                    u64 nl18 = (u64)((u64)l18 + 0x1);
                                    u64 nl19 = (u64)((u64)l19 + 0x1);
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    if ((u64)((u64)l18 + 0x1) != (u64)(u64)a3) {
                                        u64 nl18 = (u64)((u64)l18 + 0x1);
                                        u64 nl19 = (u64)((u64)l19 + 0x1);
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m45 = 0xFFFFFFFFFFFFFFFF;
                                        break;
                                    }
                                }
                            } else {
                                if (l23 != 0) {
                                    if ((u64)(u64)self != (u64)a2) {
                                        u64 nl18 = (u64)((u64)l18 + 0x1);
                                        u64 nl19 = (u64)((u64)l19 + 0x1);
                                        l18 = nl18;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        if ((u64)((u64)l18 + 0x1) != (u64)(u64)a3) {
                                            u64 nl18 = (u64)((u64)l18 + 0x1);
                                            u64 nl19 = (u64)((u64)l19 + 0x1);
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m45 = 0xFFFFFFFFFFFFFFFF;
                                            break;
                                        }
                                    }
                                } else {
                                    m45 = l19;
                                    break;
                                }
                            }
                        } else {
                            if ((u64)(u64)self != (u64)a2) {
                                u64 nl18 = (u64)((u64)l18 + 0x1);
                                u64 nl19 = (u64)((u64)l19 + 0x1);
                                l18 = nl18;
                                l19 = nl19;
                                continue;
                            } else {
                                if ((u64)((u64)l18 + 0x1) != (u64)(u64)a3) {
                                    u64 nl18 = (u64)((u64)l18 + 0x1);
                                    u64 nl19 = (u64)((u64)l19 + 0x1);
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    m45 = 0xFFFFFFFFFFFFFFFF;
                                    break;
                                }
                            }
                        }
                    }
                    m50 = m45;
                }
                m55 = m50;
            }
            m60 = m55;
        }
        m65 = m60;
    }
    return m65;
}
