// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_710068F7F4(void*, void*) __asm__("Fn_710068F7F4");
Pair2 Fn_71008B2180(u64, void*) __asm__("Fn_71008B2180");

struct Obj8B1F3C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u8 mUnk28;  // 0x28
};

u32 Get8B1F3C(Obj8B1F3C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71008B1F3C
u32 Get8B1F3C(Obj8B1F3C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u32 v0 = (u32)self->mUnk28;
    if (v0 == 0) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a2, 0x12C);
        if ((u32)v1 != 0) {
            u64 t0 = (u64)((u64)((u64)a2 + 0x130) + (v1 << 3));
            u32 m40;
            f32 l0 = f0;
            f32 l1 = f5;
            f32 l2 = f6;
            f32 l3 = f7;
            u64 l4 = (u64)(u64)self;
            u64 l5 = (u64)(u64)a1;
            u64 l6 = (u64)(u64)a2;
            u64 l7 = (u64)((u64)a2 + 0x130);
            u64 l8 = (u64)(u64)a3;
            u64 l9 = (u64)(u64)a4;
            u64 l10 = a5;
            u64 l11 = a6;
            u64 l12 = a7;
            for (;;) {
                u32 v2 = At<u32>((void*)l7, 0x0);
                if (v2 != 0) {
                    if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {  // cold
                        u64 nl4 = 0x0;
                        u64 nl7 = (u64)((u64)l7 + 0x8);
                        l7 = nl7;
                        continue;
                    } else {  // cold
                        m40 = 0x0;
                        break;
                    }
                } else {
                    u32 v3 = At<u32>((void*)l7, 0x4);
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v3);
                    if (!ent0) {
                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                            u64 nl4 = 0x0;
                            u64 nl7 = (u64)((u64)l7 + 0x8);
                            l7 = nl7;
                            continue;
                        } else {
                            m40 = 0x0;
                            break;
                        }
                    } else {
                        u64 v4 = (u64)ent0;
                        u64 v7 = At<u64>((void*)v4, 0x20);
                        if (v7 == 0) {
                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                u64 nl4 = 0x0;
                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                l7 = nl7;
                                continue;
                            } else {
                                m40 = 0x0;
                                break;
                            }
                        } else {
                            u64 v8 = At<u64>(a3, 0x38);
                            u64 v9 = At<u64>((void*)v7, 0x38);
                            u64 v10 = self->mUnk08;
                            f32 v11 = At<f32>((void*)v8, 0x3C);
                            f32 v12 = At<f32>((void*)v8, 0x40);
                            f32 v13 = At<f32>((void*)v9, 0x3C);
                            f32 v14 = At<f32>((void*)v9, 0x40);
                            f32 t5 = v12 - v14;
                            f32 v15 = At<f32>((void*)v9, 0x44);
                            f32 t6 = v11 - v13;
                            f32 v16 = At<f32>((void*)v8, 0x44);
                            f32 t7 = t5 * t5;
                            f32 v17 = At<f32>((void*)v10, 0x24);
                            f32 t8 = v16 - v15;
                            f32 t9 = __builtin_elementwise_fma(t6, t6, t7);
                            f32 t10 = v17 * v17;
                            f32 t11 = __builtin_elementwise_fma(t8, t8, t9);
                            if (t11 > t10) {
                                if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                    f32 nl0 = t11;
                                    u64 nl4 = 0x0;
                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m40 = 0x0;
                                    break;
                                }
                            } else {
                                u32 v18 = (u32)At<u8>((void*)v10, 0x2B);
                                if (v18 != 0) {
                                    Pair2 p0 = Fn_71008B2180(v7, a1);
                                    u64 r0 = p0.x;
                                    u64 y0 = p0.y;
                                    if (r0 == 0) {
                                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                            u64 nl4 = 0x0;
                                            u64 nl5 = y0;
                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                            l7 = nl7;
                                            continue;
                                        } else {
                                            m40 = 0x0;
                                            break;
                                        }
                                    } else {
                                        Pair2 p1 = Fn_710068F7F4((u8*)r0 + 0x38, (u8*)v10 + 0x20);
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        if ((((u32)r1 >> 0) & 1) != 0) {
                                            u32 v19 = (u32)At<u8>((void*)v10, 0x28);
                                            if (v19 != 0) {
                                                m40 = 0x1;
                                                break;
                                            } else {
                                                u32 v20 = (u32)At<u8>((void*)v10, 0x29);
                                                if (v20 != 0) {
                                                    u32 v21 = At<u32>((void*)v7, 0x18);
                                                    u32 v22 = At<u32>(a4, 0x18);
                                                    if (v21 != v22) {
                                                        u32 v23 = (u32)At<u8>((void*)v10, 0x2A);
                                                        if (v23 == 0) {
                                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                u64 nl4 = 0x0;
                                                                u64 nl5 = y1;
                                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m40 = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v24 = At<u64>((void*)v7, 0xF0);
                                                            u64 v25 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                                                            u64 m8;
                                                            if ((u32)v25 == 0) {
                                                                u64 t12 = (u64)&((f32*)(v24))[v25];
                                                                u64 m0;
                                                                if ((u8*)v24 == (u8*)t12) {
                                                                    m0 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v26 = At<u64>((void*)v7, 0xB0);
                                                                    u64 t13 = (u64)(v24 - v24);
                                                                    u64 t14 = (u64)(v26 + t13);
                                                                    m0 = t14;
                                                                }
                                                                m8 = m0;
                                                            } else {
                                                                u64 t15 = (u64)(v25 << 2);
                                                                u64 m5;
                                                                u64 l13 = v24;
                                                                u64 l14 = t15;
                                                                for (;;) {
                                                                    u32 v27 = At<u32>((void*)l13, 0x0);
                                                                    if (v27 == 0x2095A979u) {
                                                                        u64 t16 = (u64)&((f32*)(v24))[v25];
                                                                        if ((u8*)l13 == (u8*)t16) {
                                                                            m5 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        } else {
                                                                            u64 v28 = At<u64>((void*)v7, 0xB0);
                                                                            u64 t17 = (u64)(l13 - v24);
                                                                            u64 t18 = (u64)(v28 + t17);
                                                                            m5 = t18;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t19 = (u64)(l14 - 0x4ull);
                                                                        if (l14 != 0x4ull) {
                                                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                                                            u64 nl14 = t19;
                                                                            l13 = nl13;
                                                                            l14 = nl14;
                                                                            continue;
                                                                        } else {
                                                                            m5 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m8 = m5;
                                                            }
                                                            u32 v29 = At<u32>((void*)m8, 0x0);
                                                            EntityBase* ent1 = FindLiveEntityRare((EntityWorld*)a1, v29);
                                                            if (!ent1) {
                                                                if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                    u64 nl4 = 0x0;
                                                                    u64 nl5 = y1;
                                                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                    l7 = nl7;
                                                                    continue;
                                                                } else {
                                                                    m40 = 0x0;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 v30 = (u64)ent1;
                                                                u64 v33 = At<u64>((void*)v30, 0x0);
                                                                u64 v34 = At<u64>((void*)v33, 0x10);
                                                                Pair2 p2 = ((Pair2 (*)(u64))v34)(v30);
                                                                u64 r2 = p2.x;
                                                                u64 y2 = p2.y;
                                                                if ((u32)r2 != 0x2095A979u) {
                                                                    if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                        f32 nl0 = 0.0f;
                                                                        u64 nl4 = 0x0;
                                                                        u64 nl5 = y2;
                                                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                        l7 = nl7;
                                                                        continue;
                                                                    } else {
                                                                        m40 = 0x0;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v35 = At<u64>((void*)v30, 0x0);
                                                                    u64 v36 = At<u64>((void*)v35, 0x10);
                                                                    Pair2 p3 = ((Pair2 (*)(u64))v36)(v30);
                                                                    u64 r3 = p3.x;
                                                                    u64 y3 = p3.y;
                                                                    if ((u32)r3 != 0x2095A979u) {
                                                                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                            f32 nl0 = 0.0f;
                                                                            u64 nl4 = 0x0;
                                                                            u64 nl5 = y3;
                                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                            l7 = nl7;
                                                                            continue;
                                                                        } else {
                                                                            m40 = 0x0;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u32 v37 = At<u32>((void*)v30, 0x120);
                                                                        u32 v38 = At<u32>(a4, 0x18);
                                                                        if (v37 == v38) {
                                                                            m40 = 0x1;
                                                                            break;
                                                                        } else {
                                                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                                f32 nl0 = 0.0f;
                                                                                u64 nl4 = 0x0;
                                                                                u64 nl5 = y3;
                                                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                                l7 = nl7;
                                                                                continue;
                                                                            } else {
                                                                                m40 = 0x0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        m40 = 0x1;
                                                        break;
                                                    }
                                                } else {
                                                    u32 v39 = (u32)At<u8>((void*)v10, 0x2A);
                                                    if (v39 == 0) {
                                                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                            u64 nl4 = 0x0;
                                                            u64 nl5 = y1;
                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            m40 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v40 = At<u64>((void*)v7, 0xF0);
                                                        u64 v41 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                                                        u64 m18;
                                                        if ((u32)v41 == 0) {
                                                            u64 t24 = (u64)&((f32*)(v40))[v41];
                                                            u64 m10;
                                                            if ((u8*)v40 == (u8*)t24) {
                                                                m10 = (u64)(u64)G_71013CE3C0;
                                                            } else {
                                                                u64 v42 = At<u64>((void*)v7, 0xB0);
                                                                u64 t25 = (u64)(v40 - v40);
                                                                u64 t26 = (u64)(v42 + t25);
                                                                m10 = t26;
                                                            }
                                                            m18 = m10;
                                                        } else {
                                                            u64 t27 = (u64)(v41 << 2);
                                                            u64 m15;
                                                            u64 l15 = v40;
                                                            u64 l16 = t27;
                                                            for (;;) {
                                                                u32 v43 = At<u32>((void*)l15, 0x0);
                                                                if (v43 == 0x2095A979u) {
                                                                    u64 t28 = (u64)&((f32*)(v40))[v41];
                                                                    if ((u8*)l15 == (u8*)t28) {
                                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    } else {
                                                                        u64 v44 = At<u64>((void*)v7, 0xB0);
                                                                        u64 t29 = (u64)(l15 - v40);
                                                                        u64 t30 = (u64)(v44 + t29);
                                                                        m15 = t30;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 t31 = (u64)(l16 - 0x4ull);
                                                                    if (l16 != 0x4ull) {
                                                                        u64 nl15 = (u64)((u64)l15 + 0x4);
                                                                        u64 nl16 = t31;
                                                                        l15 = nl15;
                                                                        l16 = nl16;
                                                                        continue;
                                                                    } else {
                                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                            m18 = m15;
                                                        }
                                                        u32 v45 = At<u32>((void*)m18, 0x0);
                                                        EntityBase* ent2 = FindLiveEntityRare((EntityWorld*)a1, v45);
                                                        if (!ent2) {
                                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                u64 nl4 = 0x0;
                                                                u64 nl5 = y1;
                                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m40 = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v46 = (u64)ent2;
                                                            u64 v49 = At<u64>((void*)v46, 0x0);
                                                            u64 v50 = At<u64>((void*)v49, 0x10);
                                                            Pair2 p4 = ((Pair2 (*)(u64))v50)(v46);
                                                            u64 r4 = p4.x;
                                                            u64 y4 = p4.y;
                                                            if ((u32)r4 != 0x2095A979u) {
                                                                if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                    f32 nl0 = 0.0f;
                                                                    u64 nl4 = 0x0;
                                                                    u64 nl5 = y4;
                                                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                    l7 = nl7;
                                                                    continue;
                                                                } else {
                                                                    m40 = 0x0;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 v51 = At<u64>((void*)v46, 0x0);
                                                                u64 v52 = At<u64>((void*)v51, 0x10);
                                                                Pair2 p5 = ((Pair2 (*)(u64))v52)(v46);
                                                                u64 r5 = p5.x;
                                                                u64 y5 = p5.y;
                                                                if ((u32)r5 != 0x2095A979u) {
                                                                    if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                        f32 nl0 = 0.0f;
                                                                        u64 nl4 = 0x0;
                                                                        u64 nl5 = y5;
                                                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                        l7 = nl7;
                                                                        continue;
                                                                    } else {
                                                                        m40 = 0x0;
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u32 v53 = At<u32>((void*)v46, 0x120);
                                                                    u32 v54 = At<u32>(a4, 0x18);
                                                                    if (v53 == v54) {
                                                                        m40 = 0x1;
                                                                        break;
                                                                    } else {
                                                                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                            f32 nl0 = 0.0f;
                                                                            u64 nl4 = 0x0;
                                                                            u64 nl5 = y5;
                                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                            l7 = nl7;
                                                                            continue;
                                                                        } else {
                                                                            m40 = 0x0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                u64 nl4 = 0x0;
                                                u64 nl5 = y1;
                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m40 = 0x0;
                                                break;
                                            }
                                        }
                                    }
                                } else {
                                    u32 v55 = (u32)At<u8>((void*)v10, 0x28);
                                    if (v55 != 0) {
                                        m40 = 0x1;
                                        break;
                                    } else {
                                        u32 v56 = (u32)At<u8>((void*)v10, 0x29);
                                        if (v56 != 0) {
                                            u32 v57 = At<u32>((void*)v7, 0x18);
                                            u32 v58 = At<u32>(a4, 0x18);
                                            if (v57 != v58) {
                                                u32 v59 = (u32)At<u8>((void*)v10, 0x2A);
                                                if (v59 == 0) {
                                                    if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                        f32 nl0 = t11;
                                                        u64 nl4 = 0x0;
                                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        m40 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v60 = At<u64>((void*)v7, 0xF0);
                                                    u64 v61 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                                                    u64 m28;
                                                    if ((u32)v61 == 0) {
                                                        u64 t36 = (u64)&((f32*)(v60))[v61];
                                                        u64 m20;
                                                        if ((u8*)v60 == (u8*)t36) {
                                                            m20 = (u64)(u64)G_71013CE3C0;
                                                        } else {
                                                            u64 v62 = At<u64>((void*)v7, 0xB0);
                                                            u64 t37 = (u64)(v60 - v60);
                                                            u64 t38 = (u64)(v62 + t37);
                                                            m20 = t38;
                                                        }
                                                        m28 = m20;
                                                    } else {
                                                        u64 t39 = (u64)(v61 << 2);
                                                        u64 m25;
                                                        u64 l17 = v60;
                                                        u64 l18 = t39;
                                                        for (;;) {
                                                            u32 v63 = At<u32>((void*)l17, 0x0);
                                                            if (v63 == 0x2095A979u) {
                                                                u64 t40 = (u64)&((f32*)(v60))[v61];
                                                                if ((u8*)l17 == (u8*)t40) {
                                                                    m25 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                } else {
                                                                    u64 v64 = At<u64>((void*)v7, 0xB0);
                                                                    u64 t41 = (u64)(l17 - v60);
                                                                    u64 t42 = (u64)(v64 + t41);
                                                                    m25 = t42;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t43 = (u64)(l18 - 0x4ull);
                                                                if (l18 != 0x4ull) {
                                                                    u64 nl17 = (u64)((u64)l17 + 0x4);
                                                                    u64 nl18 = t43;
                                                                    l17 = nl17;
                                                                    l18 = nl18;
                                                                    continue;
                                                                } else {
                                                                    m25 = (u64)(u64)G_71013CE3C0;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m28 = m25;
                                                    }
                                                    u32 v65 = At<u32>((void*)m28, 0x0);
                                                    EntityBase* ent3 = FindLiveEntityRare((EntityWorld*)a1, v65);
                                                    if (!ent3) {
                                                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                            f32 nl0 = t11;
                                                            u64 nl4 = 0x0;
                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            m40 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v66 = (u64)ent3;
                                                        u64 v69 = At<u64>((void*)v66, 0x0);
                                                        u64 v70 = At<u64>((void*)v69, 0x10);
                                                        Pair2 p6 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v70)(v66, t11, t10, t8, v15, t7);
                                                        u64 r6 = p6.x;
                                                        u64 y6 = p6.y;
                                                        if ((u32)r6 != 0x2095A979u) {
                                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                f32 nl0 = 0.0f;
                                                                u64 nl4 = 0x0;
                                                                u64 nl5 = y6;
                                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m40 = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 v71 = At<u64>((void*)v66, 0x0);
                                                            u64 v72 = At<u64>((void*)v71, 0x10);
                                                            Pair2 p7 = ((Pair2 (*)(u64))v72)(v66);
                                                            u64 r7 = p7.x;
                                                            u64 y7 = p7.y;
                                                            if ((u32)r7 != 0x2095A979u) {
                                                                if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                    f32 nl0 = 0.0f;
                                                                    u64 nl4 = 0x0;
                                                                    u64 nl5 = y7;
                                                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                    l7 = nl7;
                                                                    continue;
                                                                } else {
                                                                    m40 = 0x0;
                                                                    break;
                                                                }
                                                            } else {
                                                                u32 v73 = At<u32>((void*)v66, 0x120);
                                                                u32 v74 = At<u32>(a4, 0x18);
                                                                if (v73 == v74) {
                                                                    m40 = 0x1;
                                                                    break;
                                                                } else {
                                                                    if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                        f32 nl0 = 0.0f;
                                                                        u64 nl4 = 0x0;
                                                                        u64 nl5 = y7;
                                                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                        l7 = nl7;
                                                                        continue;
                                                                    } else {
                                                                        m40 = 0x0;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                m40 = 0x1;
                                                break;
                                            }
                                        } else {
                                            u32 v75 = (u32)At<u8>((void*)v10, 0x2A);
                                            if (v75 == 0) {
                                                if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                    f32 nl0 = t11;
                                                    u64 nl4 = 0x0;
                                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                                    l7 = nl7;
                                                    continue;
                                                } else {
                                                    m40 = 0x0;
                                                    break;
                                                }
                                            } else {
                                                u64 v76 = At<u64>((void*)v7, 0xF0);
                                                u64 v77 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                                                u64 m38;
                                                if ((u32)v77 == 0) {
                                                    u64 t48 = (u64)&((f32*)(v76))[v77];
                                                    u64 m30;
                                                    if ((u8*)v76 == (u8*)t48) {
                                                        m30 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v78 = At<u64>((void*)v7, 0xB0);
                                                        u64 t49 = (u64)(v76 - v76);
                                                        u64 t50 = (u64)(v78 + t49);
                                                        m30 = t50;
                                                    }
                                                    m38 = m30;
                                                } else {
                                                    u64 t51 = (u64)(v77 << 2);
                                                    u64 m35;
                                                    u64 l19 = v76;
                                                    u64 l20 = t51;
                                                    for (;;) {
                                                        u32 v79 = At<u32>((void*)l19, 0x0);
                                                        if (v79 == 0x2095A979u) {
                                                            u64 t52 = (u64)&((f32*)(v76))[v77];
                                                            if ((u8*)l19 == (u8*)t52) {
                                                                m35 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            } else {
                                                                u64 v80 = At<u64>((void*)v7, 0xB0);
                                                                u64 t53 = (u64)(l19 - v76);
                                                                u64 t54 = (u64)(v80 + t53);
                                                                m35 = t54;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t55 = (u64)(l20 - 0x4ull);
                                                            if (l20 != 0x4ull) {
                                                                u64 nl19 = (u64)((u64)l19 + 0x4);
                                                                u64 nl20 = t55;
                                                                l19 = nl19;
                                                                l20 = nl20;
                                                                continue;
                                                            } else {
                                                                m35 = (u64)(u64)G_71013CE3C0;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m38 = m35;
                                                }
                                                u32 v81 = At<u32>((void*)m38, 0x0);
                                                EntityBase* ent4 = FindLiveEntityRare((EntityWorld*)a1, v81);
                                                if (!ent4) {
                                                    if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                        f32 nl0 = t11;
                                                        u64 nl4 = 0x0;
                                                        u64 nl7 = (u64)((u64)l7 + 0x8);
                                                        l7 = nl7;
                                                        continue;
                                                    } else {
                                                        m40 = 0x0;
                                                        break;
                                                    }
                                                } else {
                                                    u64 v82 = (u64)ent4;
                                                    u64 v85 = At<u64>((void*)v82, 0x0);
                                                    u64 v86 = At<u64>((void*)v85, 0x10);
                                                    Pair2 p8 = ((Pair2 (*)(u64, f32, f32, f32, f32, f32))v86)(v82, t11, t10, t8, v15, t7);
                                                    u64 r8 = p8.x;
                                                    u64 y8 = p8.y;
                                                    if ((u32)r8 != 0x2095A979u) {
                                                        if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                            f32 nl0 = 0.0f;
                                                            u64 nl4 = 0x0;
                                                            u64 nl5 = y8;
                                                            u64 nl7 = (u64)((u64)l7 + 0x8);
                                                            l7 = nl7;
                                                            continue;
                                                        } else {
                                                            m40 = 0x0;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v87 = At<u64>((void*)v82, 0x0);
                                                        u64 v88 = At<u64>((void*)v87, 0x10);
                                                        Pair2 p9 = ((Pair2 (*)(u64))v88)(v82);
                                                        u64 r9 = p9.x;
                                                        u64 y9 = p9.y;
                                                        if ((u32)r9 != 0x2095A979u) {
                                                            if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                f32 nl0 = 0.0f;
                                                                u64 nl4 = 0x0;
                                                                u64 nl5 = y9;
                                                                u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                m40 = 0x0;
                                                                break;
                                                            }
                                                        } else {
                                                            u32 v89 = At<u32>((void*)v82, 0x120);
                                                            u32 v90 = At<u32>(a4, 0x18);
                                                            if (v89 == v90) {
                                                                m40 = 0x1;
                                                                break;
                                                            } else {
                                                                if ((u8*)((u64)l7 + 0x8) != (u8*)t0) {
                                                                    f32 nl0 = 0.0f;
                                                                    u64 nl4 = 0x0;
                                                                    u64 nl5 = y9;
                                                                    u64 nl7 = (u64)((u64)l7 + 0x8);
                                                                    l7 = nl7;
                                                                    continue;
                                                                } else {
                                                                    m40 = 0x0;
                                                                    break;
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
            return m40;
        } else {
            return 0x0;
        }
    }
}
