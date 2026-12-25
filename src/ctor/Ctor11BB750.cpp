// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Fixed by hand: gen_ctor declared the vtable getter calls to return Floats4f (the unused float arguments carried
// through) and compared 0 instead of their w0 (`if (0x0u != 0x...)`); now u64 results, the floats keep their value.
// Status M: equiv (--no-step-in ... --solve 4, MP4_EQUIV_VCALL_PURE=1, STRICT_BYTES=1, VCALL_ARITY=8:0,0x8=1:0,0x10=1:0)
// EQUAL, 100 % / 100 %; 7 of 24 mutants differ, 8 more only 'byte > 1'.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj11BB750 {
    u8 mPad0[0x28];
    u8 mUnk28;  // 0x28
};

u32 Get11BB750(Obj11BB750* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71011BB750
u32 Get11BB750(Obj11BB750* self, u8* a1, u8* a2, u64 a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk28;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a2, 0x608);
        if ((u32)v1 != 0) {
            u64 t0 = (u64)((u64)(u64)((u8*)a2 + 0x610) + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0xE58u);
            u32 m26;
            f32 l0 = f0;
            f32 l1 = f1;
            f32 l2 = f2;
            f32 l3 = f3;
            f32 l4 = f4;
            f32 l5 = f5;
            f32 l6 = f6;
            f32 l7 = f7;
            u64 l8 = (u64)(u64)self;
            u64 l9 = (u64)(u64)a1;
            u64 l10 = (u64)(u64)a2;
            u64 l11 = (u64)(u64)(u8*)a2 + 0x610;
            u64 l12 = a3;
            u64 l13 = (u64)(u64)a4;
            u64 l14 = a5;
            u64 l15 = a6;
            u64 l16 = a7;
            for (;;) {
                u64 v2 = At<u64>((void*)l11, 0xDE0);
                if (v2 == 0x1ull) {
                    if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                        m26 = 0x0;
                        break;
                    } else {
                        u64 nl8 = 0x0;
                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                        l8 = nl8;
                        l11 = nl11;
                        continue;
                    }
                } else {
                    if ((u64)(v2 & 0x22160760ull) == 0) {
                        if ((u64)(v2 & 0x29808B892ull) != 0) {
                            u32 v3 = At<u32>((void*)l11, 0xDE8);
                            u32 v4 = At<u32>(a4, 0x18);
                            if (v3 == v4) {
                                m26 = 0x1;
                                break;
                            } else {
                                u32 v5 = At<u32>((void*)l11, 0xDEC);
                                if (v5 == v4) {
                                    m26 = 0x1;
                                    break;
                                } else {
                                    u32 v6 = At<u32>((void*)l11, 0x3F8);
                                    if (v6 == v4) {
                                        m26 = 0x1;
                                        break;
                                    } else {
                                        if ((u32)(v6 + 0x1u) == 0) {
                                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                m26 = 0x0;
                                                break;
                                            } else {
                                                u64 nl8 = 0x0;
                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                l8 = nl8;
                                                l11 = nl11;
                                                continue;
                                            }
                                        } else {
                                            u64 t1 = (u64)((u64)v6 & 0x1FFFFull);
                                            u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                                            u64 v7 = At<u64>((void*)t3, 0x0);
                                            if (v7 == 0) {
                                                if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                    m26 = 0x0;
                                                    break;
                                                } else {
                                                    u64 nl8 = 0x0;
                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                    l8 = nl8;
                                                    l11 = nl11;
                                                    continue;
                                                }
                                            } else {
                                                u32 v8 = At<u32>((void*)v7, 0x18);
                                                if (v8 != v6) {
                                                    if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                        m26 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 nl8 = 0x0;
                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                        l8 = nl8;
                                                        l11 = nl11;
                                                        continue;
                                                    }
                                                } else {
                                                    u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                                                    u32 t4 = (u32)(v9 & 0x6u);
                                                    if (t4 != 0x2u) {
                                                        if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                            m26 = 0x0;
                                                            break;
                                                        } else {
                                                            u64 nl8 = 0x0;
                                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                            l8 = nl8;
                                                            l11 = nl11;
                                                            continue;
                                                        }
                                                    } else {
                                                        u64 v10 = At<u64>((void*)v7, 0x20);
                                                        if (v10 == 0) {
                                                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                m26 = 0x0;
                                                                break;
                                                            } else {
                                                                u64 nl8 = 0x0;
                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                l8 = nl8;
                                                                l11 = nl11;
                                                                continue;
                                                            }
                                                        } else {
                                                            u64 v11 = At<u64>((void*)v10, 0xD0);
                                                            u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xC8);
                                                            u64 m9;
                                                            if ((u32)v12 == 0) {
                                                                u64 t5 = (u64)(v11 + (v12 << 2));
                                                                u64 m0;
                                                                if (v11 == t5) {
                                                                    m0 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v13 = At<u64>((void*)v10, 0xB0);
                                                                    u64 t6 = (u64)(v11 - v11);
                                                                    u64 t7 = (u64)(v13 + t6);
                                                                    m0 = t7;
                                                                }
                                                                m9 = m0;
                                                            } else {
                                                                u64 t8 = (u64)(v12 << 2);
                                                                u64 m3;
                                                                u64 l17 = v11;
                                                                u64 l18 = t8;
                                                                for (;;) {
                                                                    u32 v14 = At<u32>((void*)l17, 0x0);
                                                                    if (v14 == 0x49AD3E69u) {
                                                                        u64 t9 = (u64)(v11 + (v12 << 2));
                                                                        if (l17 == t9) {
                                                                            m3 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        } else {
                                                                            u64 v15 = At<u64>((void*)v10, 0xB0);
                                                                            u64 t10 = (u64)(l17 - v11);
                                                                            u64 t11 = (u64)(v15 + t10);
                                                                            m3 = t11;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t12 = (u64)(l18 - 0x4ull);
                                                                        if (l18 != 0x4ull) {
                                                                            u64 nl17 = (u64)(u64)(u8*)l17 + 0x4;
                                                                            u64 nl18 = t12;
                                                                            l17 = nl17;
                                                                            l18 = nl18;
                                                                            continue;
                                                                        } else {
                                                                            m3 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m9 = m3;
                                                            }
                                                            u32 v16 = At<u32>((void*)m9, 0x0);
                                                            if ((u32)(v16 + 0x1u) == 0) {
                                                                if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                    m26 = 0x0;
                                                                    break;
                                                                } else {
                                                                    u64 nl8 = 0x0;
                                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                    l8 = nl8;
                                                                    l11 = nl11;
                                                                    continue;
                                                                }
                                                            } else {
                                                                u64 t13 = (u64)((u64)v16 & 0x1FFFFull);
                                                                u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                                                u64 v17 = At<u64>((void*)t15, 0x0);
                                                                if (v17 == 0) {
                                                                    if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                        m26 = 0x0;
                                                                        break;
                                                                    } else {
                                                                        u64 nl8 = 0x0;
                                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                        l8 = nl8;
                                                                        l11 = nl11;
                                                                        continue;
                                                                    }
                                                                } else {
                                                                    u32 v18 = At<u32>((void*)v17, 0x18);
                                                                    if (v18 != v16) {
                                                                        if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                            m26 = 0x0;
                                                                            break;
                                                                        } else {
                                                                            u64 nl8 = 0x0;
                                                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                            l8 = nl8;
                                                                            l11 = nl11;
                                                                            continue;
                                                                        }
                                                                    } else {
                                                                        u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
                                                                        u32 t16 = (u32)(v19 & 0x6u);
                                                                        if (t16 != 0x2u) {
                                                                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                                m26 = 0x0;
                                                                                break;
                                                                            } else {
                                                                                u64 nl8 = 0x0;
                                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                                l8 = nl8;
                                                                                l11 = nl11;
                                                                                continue;
                                                                            }
                                                                        } else {
                                                                            u64 v20 = At<u64>((void*)v17, 0x0);
                                                                            u64 v21 = At<u64>((void*)v20, 0x18);
                                                                            u32 r0 = ((u32 (*)(u64))v21)(v17);
                                                                            if (r0 != 0x49AD3E69u) {
                                                                                if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                                    m26 = 0x0;
                                                                                    break;
                                                                                } else {
                                                                                    f32 nl0 = l0;
                                                                                    f32 nl1 = l1;
                                                                                    f32 nl2 = l2;
                                                                                    f32 nl3 = l3;
                                                                                    u64 nl8 = 0x0;
                                                                                    u64 nl9 = 0x0;
                                                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                                    l0 = nl0;
                                                                                    l1 = nl1;
                                                                                    l2 = nl2;
                                                                                    l3 = nl3;
                                                                                    l8 = nl8;
                                                                                    l9 = nl9;
                                                                                    l11 = nl11;
                                                                                    continue;
                                                                                }
                                                                            } else {
                                                                                u64 v22 = At<u64>((void*)v17, 0x0);
                                                                                u64 v23 = At<u64>((void*)v22, 0xB8);
                                                                                u32 r1 = ((u32 (*)(u64))v23)(v17);
                                                                                u32 v24 = At<u32>(a4, 0x18);
                                                                                if (r1 == v24) {
                                                                                    m26 = 0x1;
                                                                                    break;
                                                                                } else {
                                                                                    if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                                        m26 = 0x0;
                                                                                        break;
                                                                                    } else {
                                                                                        f32 nl0 = l0;
                                                                                        f32 nl1 = l1;
                                                                                        f32 nl2 = l2;
                                                                                        f32 nl3 = l3;
                                                                                        u64 nl8 = 0x0;
                                                                                        u64 nl9 = 0x0;
                                                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                                        l0 = nl0;
                                                                                        l1 = nl1;
                                                                                        l2 = nl2;
                                                                                        l3 = nl3;
                                                                                        l8 = nl8;
                                                                                        l9 = nl9;
                                                                                        l11 = nl11;
                                                                                        continue;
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
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                m26 = 0x0;
                                break;
                            } else {
                                u64 nl8 = 0x0;
                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                l8 = nl8;
                                l11 = nl11;
                                continue;
                            }
                        }
                    } else {
                        u32 v25 = At<u32>((void*)l11, 0xDE8);
                        u32 v26 = At<u32>(a4, 0x18);
                        if (v25 == v26) {
                            m26 = 0x1;
                            break;
                        } else {
                            u32 v27 = At<u32>((void*)l11, 0xDEC);
                            if (v27 == v26) {
                                m26 = 0x1;
                                break;
                            } else {
                                u32 v28 = At<u32>((void*)l11, 0x3F8);
                                if (v28 == v26) {
                                    m26 = 0x1;
                                    break;
                                } else {
                                    if ((u32)(v28 + 0x1u) == 0) {
                                        if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                            m26 = 0x0;
                                            break;
                                        } else {
                                            u64 nl8 = 0x0;
                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                            l8 = nl8;
                                            l11 = nl11;
                                            continue;
                                        }
                                    } else {
                                        u64 t17 = (u64)((u64)v28 & 0x1FFFFull);
                                        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
                                        u64 v29 = At<u64>((void*)t19, 0x0);
                                        if (v29 == 0) {
                                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                m26 = 0x0;
                                                break;
                                            } else {
                                                u64 nl8 = 0x0;
                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                l8 = nl8;
                                                l11 = nl11;
                                                continue;
                                            }
                                        } else {
                                            u32 v30 = At<u32>((void*)v29, 0x18);
                                            if (v30 != v28) {
                                                if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                    m26 = 0x0;
                                                    break;
                                                } else {
                                                    u64 nl8 = 0x0;
                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                    l8 = nl8;
                                                    l11 = nl11;
                                                    continue;
                                                }
                                            } else {
                                                u32 v31 = (u32)At<u8>((void*)v29, 0x1C);
                                                u32 t20 = (u32)(v31 & 0x6u);
                                                if (t20 != 0x2u) {
                                                    if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                        m26 = 0x0;
                                                        break;
                                                    } else {
                                                        u64 nl8 = 0x0;
                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                        l8 = nl8;
                                                        l11 = nl11;
                                                        continue;
                                                    }
                                                } else {
                                                    u64 v32 = At<u64>((void*)v29, 0x20);
                                                    if (v32 == 0) {
                                                        if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                            m26 = 0x0;
                                                            break;
                                                        } else {
                                                            u64 nl8 = 0x0;
                                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                            l8 = nl8;
                                                            l11 = nl11;
                                                            continue;
                                                        }
                                                    } else {
                                                        u64 v33 = At<u64>((void*)v32, 0xD0);
                                                        u64 v34 = (u64)(s32)At<u32>((void*)v32, 0xC8);
                                                        u64 m22;
                                                        if ((u32)v34 == 0) {
                                                            u64 t21 = (u64)(v33 + (v34 << 2));
                                                            u64 m13;
                                                            if (v33 == t21) {
                                                                m13 = (u64)(u64)G_71013CE3C0;
                                                            } else {
                                                                u64 v35 = At<u64>((void*)v32, 0xB0);
                                                                u64 t22 = (u64)(v33 - v33);
                                                                u64 t23 = (u64)(v35 + t22);
                                                                m13 = t23;
                                                            }
                                                            m22 = m13;
                                                        } else {
                                                            u64 t24 = (u64)(v34 << 2);
                                                            u64 m16;
                                                            u64 l19 = v33;
                                                            u64 l20 = t24;
                                                            for (;;) {
                                                                u32 v36 = At<u32>((void*)l19, 0x0);
                                                                if (v36 == 0x49AD3E69u) {
                                                                    u64 t25 = (u64)(v33 + (v34 << 2));
                                                                    if (l19 == t25) {
                                                                        m16 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    } else {
                                                                        u64 v37 = At<u64>((void*)v32, 0xB0);
                                                                        u64 t26 = (u64)(l19 - v33);
                                                                        u64 t27 = (u64)(v37 + t26);
                                                                        m16 = t27;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t28 = (u64)(l20 - 0x4ull);
                                                                    if (l20 != 0x4ull) {
                                                                        u64 nl19 = (u64)(u64)(u8*)l19 + 0x4;
                                                                        u64 nl20 = t28;
                                                                        l19 = nl19;
                                                                        l20 = nl20;
                                                                        continue;
                                                                    } else {
                                                                        m16 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m22 = m16;
                                                        }
                                                        u32 v38 = At<u32>((void*)m22, 0x0);
                                                        if ((u32)(v38 + 0x1u) == 0) {
                                                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                m26 = 0x0;
                                                                break;
                                                            } else {
                                                                u64 nl8 = 0x0;
                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                l8 = nl8;
                                                                l11 = nl11;
                                                                continue;
                                                            }
                                                        } else {
                                                            u64 t29 = (u64)((u64)v38 & 0x1FFFFull);
                                                            u64 t31 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t29];
                                                            u64 v39 = At<u64>((void*)t31, 0x0);
                                                            if (v39 == 0) {
                                                                if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                    m26 = 0x0;
                                                                    break;
                                                                } else {
                                                                    u64 nl8 = 0x0;
                                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                    l8 = nl8;
                                                                    l11 = nl11;
                                                                    continue;
                                                                }
                                                            } else {
                                                                u32 v40 = At<u32>((void*)v39, 0x18);
                                                                if (v40 != v38) {
                                                                    if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                        m26 = 0x0;
                                                                        break;
                                                                    } else {
                                                                        u64 nl8 = 0x0;
                                                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                        l8 = nl8;
                                                                        l11 = nl11;
                                                                        continue;
                                                                    }
                                                                } else {
                                                                    u32 v41 = (u32)At<u8>((void*)v39, 0x1C);
                                                                    u32 t32 = (u32)(v41 & 0x6u);
                                                                    if (t32 != 0x2u) {
                                                                        if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                            m26 = 0x0;
                                                                            break;
                                                                        } else {
                                                                            u64 nl8 = 0x0;
                                                                            u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                            l8 = nl8;
                                                                            l11 = nl11;
                                                                            continue;
                                                                        }
                                                                    } else {
                                                                        u64 v42 = At<u64>((void*)v39, 0x0);
                                                                        u64 v43 = At<u64>((void*)v42, 0x18);
                                                                        u32 r2 = ((u32 (*)(u64))v43)(v39);
                                                                        if (r2 != 0x49AD3E69u) {
                                                                            if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                                m26 = 0x0;
                                                                                break;
                                                                            } else {
                                                                                f32 nl0 = l0;
                                                                                f32 nl1 = l1;
                                                                                f32 nl2 = l2;
                                                                                f32 nl3 = l3;
                                                                                u64 nl8 = 0x0;
                                                                                u64 nl9 = 0x0;
                                                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                                l0 = nl0;
                                                                                l1 = nl1;
                                                                                l2 = nl2;
                                                                                l3 = nl3;
                                                                                l8 = nl8;
                                                                                l9 = nl9;
                                                                                l11 = nl11;
                                                                                continue;
                                                                            }
                                                                        } else {
                                                                            u64 v44 = At<u64>((void*)v39, 0x0);
                                                                            u64 v45 = At<u64>((void*)v44, 0xB8);
                                                                            u32 r3 = ((u32 (*)(u64))v45)(v39);
                                                                            u32 v46 = At<u32>(a4, 0x18);
                                                                            if (r3 == v46) {
                                                                                m26 = 0x1;
                                                                                break;
                                                                            } else {
                                                                                if ((u64)(u64)((u8*)l11 + 0xE58) == t0) {
                                                                                    m26 = 0x0;
                                                                                    break;
                                                                                } else {
                                                                                    f32 nl0 = l0;
                                                                                    f32 nl1 = l1;
                                                                                    f32 nl2 = l2;
                                                                                    f32 nl3 = l3;
                                                                                    u64 nl8 = 0x0;
                                                                                    u64 nl9 = 0x0;
                                                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0xE58;
                                                                                    l0 = nl0;
                                                                                    l1 = nl1;
                                                                                    l2 = nl2;
                                                                                    l3 = nl3;
                                                                                    l8 = nl8;
                                                                                    l9 = nl9;
                                                                                    l11 = nl11;
                                                                                    continue;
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
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            return m26;
        } else {
            return 0x0;
        }
    }
}
