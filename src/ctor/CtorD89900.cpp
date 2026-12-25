// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD89900 {
    u8 mData[1];
};

u32 InitD89900(ObjD89900* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D89900
u32 InitD89900(ObjD89900* self, u8* a1, u8* a2, u8* a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x10];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x4);
    u64 t0 = (u64)(v0 >> 6);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    At<u64>(frame, 0x0) = v1;
    At<u64>(frame, 0x8) = v2;
    u64 t1 = (u64)&((u64*)((frame + 0x0)))[t0];
    u64 v3 = At<u64>((void*)t1, 0x0);
    u64 t2 = (u64)(0x1ull << (v0 & 63));
    u32 m29;
    if ((u64)(v3 & t2) == 0) {
        u32 v4 = At<u32>(a3, 0x0);
        u32 m2;
        if (((v4 >> 0) & 1) != 0) {
            m2 = 0x0;
        } else {
            u32 m1;
            if (((v4 >> 1) & 1) != 0) {
                m1 = 0x1;
            } else {
                u32 m0;
                if (((v4 >> 2) & 1) != 0) {
                    m0 = 0x2;
                } else {
                    m0 = 0xFFFF;
                }
                m1 = m0;
            }
            m2 = m1;
        }
        m29 = m2;
    } else {
        u32 v5 = (u32)At<u16>(a1, 0x1C);
        u32 m26;
        if (v5 == 0) {
            u32 v6 = (u32)At<u16>(a1, 0x1E);
            u32 m10;
            if (v6 != 0) {
                u64 t3 = (u64)((u64)(u64)a1 + (t0 << 3));
                u32 m3;
                f32 l0 = f0;
                f32 l1 = f1;
                f32 l2 = f2;
                f32 l3 = f3;
                f32 l4 = f4;
                f32 l5 = f5;
                f32 l6 = f6;
                f32 l7 = f7;
                u64 l8 = (u64)(u64)self;
                u64 l9 = (u64)(u64)a2;
                u64 l10 = 0x0;
                u64 l11 = 0x13;
                u64 l12 = (u64)(u64)a3;
                u64 l13 = a4;
                u64 l14 = a5;
                u64 l15 = a6;
                u64 l16 = a7;
                u64 l17 = (u64)v6;
                for (;;) {
                    u64 t4 = (u64)&((Stride<16>*)(t3))[(u64)(u32)(u32)l11];
                    u64 v7 = At<u64>((void*)t4, 0x20);
                    if ((u64)(v7 & t2) == 0) {
                        if ((u64)((u64)l10 + 0x1) >= (u64)(u32)(u32)l17) {
                            u32 v8 = At<u32>(a3, 0x0);
                            if (((v8 >> 0) & 1) != 0) {
                                m3 = 0x0;
                                break;
                            } else {
                                if (((v8 >> 1) & 1) != 0) {
                                    m3 = 0x1;
                                    break;
                                } else {
                                    if (((v8 >> 2) & 1) != 0) {
                                        m3 = 0x2;
                                        break;
                                    } else {
                                        m3 = 0xFFFF;
                                        break;
                                    }
                                }
                            }
                        } else {
                            u64 nl10 = (u64)((u64)l10 + 0x1);
                            u64 nl11 = (u64)((u64)l11 - 0x1);
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        }
                    } else {
                        u64 t5 = (u64)(l11 & 0xFFFFFFFFull);
                        u64 t6 = (u64)&((u64*)(a1 + 0x160))[t5];
                        u64 v9 = At<u64>((void*)t6, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x20);
                        u64 r0 = ((u64 (*)(u64, u64))v11)(v9, (u64)(u32)v0);
                        if (r0 != 0) {
                            u64 v12 = At<u64>((void*)r0, 0x10);
                            u32 v13 = At<u32>((void*)v12, 0x2C);
                            u32 v14 = (u32)At<u8>((void*)v12, 0x1D0);
                            u32 v15 = At<u32>(a3, 0x0);
                            if ((v13 == 0x0u) ? v14 != 0x0u : 0) {
                                if (((v15 >> 2) & 1) == 0) {
                                    if (((v15 >> 1) & 1) != 0) {
                                        m3 = 0x1;
                                        break;
                                    } else {
                                        if (((v15 >> 0) & 1) != 0) {
                                            m3 = 0x0;
                                            break;
                                        } else {
                                            if (((v15 >> 1) & 1) != 0) {
                                                m3 = 0x1;
                                                break;
                                            } else {
                                                if (((v15 >> 2) & 1) != 0) {
                                                    m3 = 0x2;
                                                    break;
                                                } else {
                                                    m3 = 0xFFFF;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m3 = 0x2;
                                    break;
                                }
                            } else {
                                u32 t7 = (u32)(v15 & 0x2u);
                                if ((v13 == 0x0u) ? t7 == 0x0u : 1) {
                                    if (((v15 >> 0) & 1) != 0) {
                                        m3 = 0x0;
                                        break;
                                    } else {
                                        if (((v15 >> 1) & 1) != 0) {
                                            m3 = 0x1;
                                            break;
                                        } else {
                                            if (((v15 >> 2) & 1) != 0) {
                                                m3 = 0x2;
                                                break;
                                            } else {
                                                m3 = 0xFFFF;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    m3 = 0x1;
                                    break;
                                }
                            }
                        } else {
                            u32 v16 = (u32)At<u16>(a1, 0x1E);
                            if ((u64)((u64)l10 + 0x1) >= (u64)(u32)v16) {
                                u32 v17 = At<u32>(a3, 0x0);
                                if (((v17 >> 0) & 1) != 0) {
                                    m3 = 0x0;
                                    break;
                                } else {
                                    if (((v17 >> 1) & 1) != 0) {
                                        m3 = 0x1;
                                        break;
                                    } else {
                                        if (((v17 >> 2) & 1) != 0) {
                                            m3 = 0x2;
                                            break;
                                        } else {
                                            m3 = 0xFFFF;
                                            break;
                                        }
                                    }
                                }
                            } else {
                                f32 nl0 = 0.0f;
                                f32 nl1 = 0.0f;
                                f32 nl2 = 0.0f;
                                f32 nl3 = 0.0f;
                                u64 nl8 = r0;
                                u64 nl10 = (u64)((u64)l10 + 0x1);
                                u64 nl11 = (u64)((u64)l11 - 0x1);
                                u64 nl17 = (u64)v16;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l8 = nl8;
                                l10 = nl10;
                                l11 = nl11;
                                l17 = nl17;
                                continue;
                            }
                        }
                    }
                }
                m10 = m3;
            } else {
                u32 v18 = At<u32>(a3, 0x0);
                u32 m9;
                if (((v18 >> 0) & 1) != 0) {
                    m9 = 0x0;
                } else {
                    u32 m8;
                    if (((v18 >> 1) & 1) != 0) {
                        m8 = 0x1;
                    } else {
                        u32 m7;
                        if (((v18 >> 2) & 1) != 0) {
                            m7 = 0x2;
                        } else {
                            m7 = 0xFFFF;
                        }
                        m8 = m7;
                    }
                    m9 = m8;
                }
                m10 = m9;
            }
            m26 = m10;
        } else {
            u64 t8 = (u64)(t0 << 3);
            u32 m21;
            f32 l18 = f0;
            f32 l19 = f1;
            f32 l20 = f2;
            f32 l21 = f3;
            f32 l22 = f4;
            f32 l23 = f5;
            f32 l24 = f6;
            f32 l25 = f7;
            u64 l26 = (u64)(u64)self;
            u64 l27 = (u64)(u64)a2;
            u64 l28 = 0x0;
            u64 l29 = t8;
            u64 l30 = (u64)(u64)a3;
            u64 l31 = a4;
            u64 l32 = a5;
            u64 l33 = a6;
            u64 l34 = a7;
            u64 l35 = (u64)v5;
            for (;;) {
                u64 t9 = (u64)((u64)((u64)a1 + 0x160) + l29);
                u64 t10 = (u64)(t9 - 0x140ull);
                u64 v19 = At<u64>((void*)t10, 0x0);
                if ((u64)(v19 & t2) == 0) {
                    if ((u64)((u64)l28 + 0x1) >= (u64)(u32)(u32)l35) {
                        u32 v20 = (u32)At<u16>(a1, 0x1E);
                        if (v20 != 0) {
                            u64 t11 = (u64)((u64)(u64)a1 + (t0 << 3));
                            u32 m13;
                            f32 l36 = l18;
                            f32 l37 = l19;
                            f32 l38 = l20;
                            f32 l39 = l21;
                            f32 l40 = l22;
                            f32 l41 = l23;
                            f32 l42 = l24;
                            f32 l43 = l25;
                            u64 l44 = l26;
                            u64 l45 = l27;
                            u64 l46 = 0x0;
                            u64 l47 = 0x13;
                            u64 l48 = l30;
                            u64 l49 = l31;
                            u64 l50 = l32;
                            u64 l51 = l33;
                            u64 l52 = l34;
                            u64 l53 = (u64)v20;
                            for (;;) {
                                u64 t12 = (u64)&((Stride<16>*)(t11))[(u64)(u32)(u32)l47];
                                u64 v21 = At<u64>((void*)t12, 0x20);
                                if ((u64)(v21 & t2) == 0) {
                                    if ((u64)((u64)l46 + 0x1) >= (u64)(u32)(u32)l53) {
                                        u32 v22 = At<u32>(a3, 0x0);
                                        if (((v22 >> 0) & 1) != 0) {
                                            m13 = 0x0;
                                            break;
                                        } else {
                                            if (((v22 >> 1) & 1) != 0) {
                                                m13 = 0x1;
                                                break;
                                            } else {
                                                if (((v22 >> 2) & 1) != 0) {
                                                    m13 = 0x2;
                                                    break;
                                                } else {
                                                    m13 = 0xFFFF;
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        u64 nl46 = (u64)((u64)l46 + 0x1);
                                        u64 nl47 = (u64)((u64)l47 - 0x1);
                                        l46 = nl46;
                                        l47 = nl47;
                                        continue;
                                    }
                                } else {
                                    u64 t13 = (u64)(l47 & 0xFFFFFFFFull);
                                    u64 t14 = (u64)&((u64*)(a1 + 0x160))[t13];
                                    u64 v23 = At<u64>((void*)t14, 0x0);
                                    u64 v24 = At<u64>((void*)v23, 0x0);
                                    u64 v25 = At<u64>((void*)v24, 0x20);
                                    u64 r1 = ((u64 (*)(u64, u64))v25)(v23, (u64)(u32)v0);
                                    if (r1 != 0) {
                                        u64 v26 = At<u64>((void*)r1, 0x10);
                                        u32 v27 = At<u32>((void*)v26, 0x2C);
                                        u32 v28 = (u32)At<u8>((void*)v26, 0x1D0);
                                        u32 v29 = At<u32>(a3, 0x0);
                                        if ((v27 == 0x0u) ? v28 != 0x0u : 0) {
                                            if (((v29 >> 2) & 1) == 0) {
                                                if (((v29 >> 1) & 1) != 0) {
                                                    m13 = 0x1;
                                                    break;
                                                } else {
                                                    if (((v29 >> 0) & 1) != 0) {
                                                        m13 = 0x0;
                                                        break;
                                                    } else {
                                                        if (((v29 >> 1) & 1) != 0) {
                                                            m13 = 0x1;
                                                            break;
                                                        } else {
                                                            if (((v29 >> 2) & 1) != 0) {
                                                                m13 = 0x2;
                                                                break;
                                                            } else {
                                                                m13 = 0xFFFF;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                m13 = 0x2;
                                                break;
                                            }
                                        } else {
                                            u32 t15 = (u32)(v29 & 0x2u);
                                            if ((v27 == 0x0u) ? t15 == 0x0u : 1) {
                                                if (((v29 >> 0) & 1) != 0) {
                                                    m13 = 0x0;
                                                    break;
                                                } else {
                                                    if (((v29 >> 1) & 1) != 0) {
                                                        m13 = 0x1;
                                                        break;
                                                    } else {
                                                        if (((v29 >> 2) & 1) != 0) {
                                                            m13 = 0x2;
                                                            break;
                                                        } else {
                                                            m13 = 0xFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                m13 = 0x1;
                                                break;
                                            }
                                        }
                                    } else {
                                        u32 v30 = (u32)At<u16>(a1, 0x1E);
                                        if ((u64)((u64)l46 + 0x1) >= (u64)(u32)v30) {
                                            u32 v31 = At<u32>(a3, 0x0);
                                            if (((v31 >> 0) & 1) != 0) {
                                                m13 = 0x0;
                                                break;
                                            } else {
                                                if (((v31 >> 1) & 1) != 0) {
                                                    m13 = 0x1;
                                                    break;
                                                } else {
                                                    if (((v31 >> 2) & 1) != 0) {
                                                        m13 = 0x2;
                                                        break;
                                                    } else {
                                                        m13 = 0xFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            f32 nl36 = 0.0f;
                                            f32 nl37 = 0.0f;
                                            f32 nl38 = 0.0f;
                                            f32 nl39 = 0.0f;
                                            u64 nl44 = r1;
                                            u64 nl46 = (u64)((u64)l46 + 0x1);
                                            u64 nl47 = (u64)((u64)l47 - 0x1);
                                            u64 nl53 = (u64)v30;
                                            l36 = nl36;
                                            l37 = nl37;
                                            l38 = nl38;
                                            l39 = nl39;
                                            l44 = nl44;
                                            l46 = nl46;
                                            l47 = nl47;
                                            l53 = nl53;
                                            continue;
                                        }
                                    }
                                }
                            }
                            m21 = m13;
                            break;
                        } else {
                            u32 v32 = At<u32>(a3, 0x0);
                            if (((v32 >> 0) & 1) != 0) {
                                m21 = 0x0;
                                break;
                            } else {
                                if (((v32 >> 1) & 1) != 0) {
                                    m21 = 0x1;
                                    break;
                                } else {
                                    if (((v32 >> 2) & 1) != 0) {
                                        m21 = 0x2;
                                        break;
                                    } else {
                                        m21 = 0xFFFF;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 nl28 = (u64)((u64)l28 + 0x1);
                        u64 nl29 = (u64)((u64)l29 + 0x10);
                        l28 = nl28;
                        l29 = nl29;
                        continue;
                    }
                } else {
                    u64 t16 = (u64)&((u64*)(a1 + 0x160))[l28];
                    u64 v33 = At<u64>((void*)t16, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x20);
                    u64 r2 = ((u64 (*)(u64, u64))v35)(v33, (u64)(u32)v0);
                    if (r2 == 0) {
                        u32 v36 = (u32)At<u16>(a1, 0x1C);
                        if ((u64)((u64)l28 + 0x1) >= (u64)(u32)v36) {
                            u32 v37 = (u32)At<u16>(a1, 0x1E);
                            if (v37 != 0) {
                                u64 t17 = (u64)((u64)(u64)a1 + (t0 << 3));
                                u32 m17;
                                u64 l54 = 0x0;
                                u64 l55 = 0x13;
                                u64 l56 = (u64)v37;
                                for (;;) {
                                    u64 t18 = (u64)&((Stride<16>*)(t17))[(u64)(u32)(u32)l55];
                                    u64 v38 = At<u64>((void*)t18, 0x20);
                                    if ((u64)(v38 & t2) == 0) {
                                        if ((u64)((u64)l54 + 0x1) >= (u64)(u32)(u32)l56) {
                                            u32 v39 = At<u32>(a3, 0x0);
                                            if (((v39 >> 0) & 1) != 0) {
                                                m17 = 0x0;
                                                break;
                                            } else {
                                                if (((v39 >> 1) & 1) != 0) {
                                                    m17 = 0x1;
                                                    break;
                                                } else {
                                                    if (((v39 >> 2) & 1) != 0) {
                                                        m17 = 0x2;
                                                        break;
                                                    } else {
                                                        m17 = 0xFFFF;
                                                        break;
                                                    }
                                                }
                                            }
                                        } else {
                                            u64 nl54 = (u64)((u64)l54 + 0x1);
                                            u64 nl55 = (u64)((u64)l55 - 0x1);
                                            l54 = nl54;
                                            l55 = nl55;
                                            continue;
                                        }
                                    } else {
                                        u64 t19 = (u64)(l55 & 0xFFFFFFFFull);
                                        u64 t20 = (u64)&((u64*)(a1 + 0x160))[t19];
                                        u64 v40 = At<u64>((void*)t20, 0x0);
                                        u64 v41 = At<u64>((void*)v40, 0x0);
                                        u64 v42 = At<u64>((void*)v41, 0x20);
                                        u64 r3 = ((u64 (*)(u64, u64))v42)(v40, (u64)(u32)v0);
                                        if (r3 != 0) {
                                            u64 v43 = At<u64>((void*)r3, 0x10);
                                            u32 v44 = At<u32>((void*)v43, 0x2C);
                                            u32 v45 = (u32)At<u8>((void*)v43, 0x1D0);
                                            u32 v46 = At<u32>(a3, 0x0);
                                            if ((v44 == 0x0u) ? v45 != 0x0u : 0) {
                                                if (((v46 >> 2) & 1) == 0) {
                                                    if (((v46 >> 1) & 1) != 0) {
                                                        m17 = 0x1;
                                                        break;
                                                    } else {
                                                        if (((v46 >> 0) & 1) != 0) {
                                                            m17 = 0x0;
                                                            break;
                                                        } else {
                                                            if (((v46 >> 1) & 1) != 0) {
                                                                m17 = 0x1;
                                                                break;
                                                            } else {
                                                                if (((v46 >> 2) & 1) != 0) {
                                                                    m17 = 0x2;
                                                                    break;
                                                                } else {
                                                                    m17 = 0xFFFF;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    m17 = 0x2;
                                                    break;
                                                }
                                            } else {
                                                u32 t21 = (u32)(v46 & 0x2u);
                                                if ((v44 == 0x0u) ? t21 == 0x0u : 1) {
                                                    if (((v46 >> 0) & 1) != 0) {
                                                        m17 = 0x0;
                                                        break;
                                                    } else {
                                                        if (((v46 >> 1) & 1) != 0) {
                                                            m17 = 0x1;
                                                            break;
                                                        } else {
                                                            if (((v46 >> 2) & 1) != 0) {
                                                                m17 = 0x2;
                                                                break;
                                                            } else {
                                                                m17 = 0xFFFF;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    m17 = 0x1;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u32 v47 = (u32)At<u16>(a1, 0x1E);
                                            if ((u64)((u64)l54 + 0x1) >= (u64)(u32)v47) {
                                                u32 v48 = At<u32>(a3, 0x0);
                                                if (((v48 >> 0) & 1) != 0) {
                                                    m17 = 0x0;
                                                    break;
                                                } else {
                                                    if (((v48 >> 1) & 1) != 0) {
                                                        m17 = 0x1;
                                                        break;
                                                    } else {
                                                        if (((v48 >> 2) & 1) != 0) {
                                                            m17 = 0x2;
                                                            break;
                                                        } else {
                                                            m17 = 0xFFFF;
                                                            break;
                                                        }
                                                    }
                                                }
                                            } else {
                                                u64 nl54 = (u64)((u64)l54 + 0x1);
                                                u64 nl55 = (u64)((u64)l55 - 0x1);
                                                u64 nl56 = (u64)v47;
                                                l54 = nl54;
                                                l55 = nl55;
                                                l56 = nl56;
                                                continue;
                                            }
                                        }
                                    }
                                }
                                m21 = m17;
                                break;
                            } else {
                                u32 v49 = At<u32>(a3, 0x0);
                                if (((v49 >> 0) & 1) != 0) {
                                    m21 = 0x0;
                                    break;
                                } else {
                                    if (((v49 >> 1) & 1) != 0) {
                                        m21 = 0x1;
                                        break;
                                    } else {
                                        if (((v49 >> 2) & 1) != 0) {
                                            m21 = 0x2;
                                            break;
                                        } else {
                                            m21 = 0xFFFF;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            f32 nl18 = 0.0f;
                            f32 nl19 = 0.0f;
                            f32 nl20 = 0.0f;
                            f32 nl21 = 0.0f;
                            u64 nl26 = r2;
                            u64 nl28 = (u64)((u64)l28 + 0x1);
                            u64 nl29 = (u64)((u64)l29 + 0x10);
                            u64 nl35 = (u64)v36;
                            l18 = nl18;
                            l19 = nl19;
                            l20 = nl20;
                            l21 = nl21;
                            l26 = nl26;
                            l28 = nl28;
                            l29 = nl29;
                            l35 = nl35;
                            continue;
                        }
                    } else {
                        u64 v50 = At<u64>((void*)r2, 0x10);
                        u32 v51 = At<u32>((void*)v50, 0x2C);
                        u32 v52 = (u32)At<u8>((void*)v50, 0x1D0);
                        u32 v53 = At<u32>(a3, 0x0);
                        if ((v51 == 0x0u) ? v52 != 0x0u : 0) {
                            if (((v53 >> 2) & 1) == 0) {
                                if (((v53 >> 1) & 1) != 0) {
                                    m21 = 0x1;
                                    break;
                                } else {
                                    if (((v53 >> 0) & 1) != 0) {
                                        m21 = 0x0;
                                        break;
                                    } else {
                                        if (((v53 >> 1) & 1) != 0) {
                                            m21 = 0x1;
                                            break;
                                        } else {
                                            if (((v53 >> 2) & 1) != 0) {
                                                m21 = 0x2;
                                                break;
                                            } else {
                                                m21 = 0xFFFF;
                                                break;
                                            }
                                        }
                                    }
                                }
                            } else {
                                m21 = 0x2;
                                break;
                            }
                        } else {
                            u32 t22 = (u32)(v53 & 0x2u);
                            if ((v51 == 0x0u) ? t22 == 0x0u : 1) {
                                if (((v53 >> 0) & 1) != 0) {
                                    m21 = 0x0;
                                    break;
                                } else {
                                    if (((v53 >> 1) & 1) != 0) {
                                        m21 = 0x1;
                                        break;
                                    } else {
                                        if (((v53 >> 2) & 1) != 0) {
                                            m21 = 0x2;
                                            break;
                                        } else {
                                            m21 = 0xFFFF;
                                            break;
                                        }
                                    }
                                }
                            } else {
                                m21 = 0x1;
                                break;
                            }
                        }
                    }
                }
            }
            m26 = m21;
        }
        m29 = m26;
    }
    return m29;
}
