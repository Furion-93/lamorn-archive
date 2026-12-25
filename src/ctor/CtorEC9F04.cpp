// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710020A910(void*, u64, u64) __asm__("Fn_710020A910");
Result Fn_71006A9B54(void*, void*) __asm__("Fn_71006A9B54");

struct ObjEC9F04 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100EC9F04(ObjEC9F04* self, u8* a1, u64 a2, u8* a3, u8* a4, f32 f0) __asm__("Fn_7100EC9F04");

// 0x7100EC9F04
u32 Fn_7100EC9F04(ObjEC9F04* self, u8* a1, u64 a2, u8* a3, u8* a4, f32 f0) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x78];
    u64 v0 = (u64)(s32)At<u32>(a3, 0x0);
    u32 m26;
    if ((u32)v0 == 0) {
        m26 = 0xFFFFFFFF;
    } else {
        At<u64>(loc0, 0x10) = a2;
        u64 v1 = At<u64>(a3, 0x8);
        u64 t0 = (u64)(v1 + (v0 << 2));
        At<u64>(loc0, 0x0) = t0;
        At<u64>(loc0, 0x8) = v1;
        u32 m25;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a2;
        for (;;) {
        cont0:;
            u64 v2 = self->mUnk10;
            u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x50);
            if ((u32)v3 == 0) {
                u64 v4 = At<u64>(loc0, 0x0);
                u64 v5 = At<u64>(loc0, 0x8);
                At<void*>(loc0, 0x8) = (u8*)v5 + 0x4;
                if ((u64)(u64)((u8*)v5 + 0x4) != v4) {
                    continue;
                } else {
                    m25 = 0xFFFFFFFF;
                    break;
                }
            } else {
                u64 v6 = At<u64>(loc0, 0x8);
                u64 v7 = At<u64>((void*)v2, 0x58);
                u64 t1 = (u64)(v7 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
                u32 v8 = At<u32>((void*)v6, 0x0);
                f32 l3 = l0;
                u64 l4 = l1;
                u64 l5 = l2;
                u64 l6 = v7;
                for (;;) {
                cont1:;
                    u32 v9 = At<u32>((void*)l6, 0x0);
                    if (v9 != (u32)l5) {
                        if ((u64)(u64)((u8*)l6 + 0x30) != t1) {
                            l6 = (u64)(u64)(u8*)l6 + 0x30;
                            continue;
                        } else {
                            u64 v10 = At<u64>(loc0, 0x0);
                            u64 v11 = At<u64>(loc0, 0x8);
                            At<void*>(loc0, 0x8) = (u8*)v11 + 0x4;
                            if ((u64)(u64)((u8*)v11 + 0x4) != v10) {
                                f32 nl0 = l3;
                                u64 nl1 = l4;
                                u64 nl2 = l5;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                goto cont0;
                            } else {
                                m25 = 0xFFFFFFFF;
                                goto brk0;
                            }
                        }
                    } else {
                        new ((loc18 + 0x0)) Result(Fn_71006A9B54(a1, (u8*)l6 + 0x4));
                        for (;;) {
                            u32 v12 = At<u32>(loc18, 0x0);
                            u64 v13 = At<u64>(loc18, 0x8);
                            u64 v14 = At<u64>(loc18, 0x10);
                            if ((u32)(v12 + 0x1u) != 0) {
                                u32 m0;
                                if (v13 != v14) {
                                    u32 v15 = At<u32>((void*)v13, 0x20);
                                    u64 v16 = At<u64>((void*)v13, 0x8);
                                    At<u64>(loc18, 0x8) = v16;
                                    m0 = v15;
                                } else {
                                    At<u32>(loc18, 0x0) = 0xFFFFFFFF;
                                    m0 = v12;
                                }
                                u64 v17 = self->mUnk20;
                                u64 r1 = Fn_710020A910(a1, v17, (u64)m0);
                                if ((((u32)r1 >> 0) & 1) == 0) {
                                    continue;
                                } else {
                                    if ((u64)m0 == 0xFFFFFFFFull) {
                                        continue;
                                    } else {
                                        u64 t2 = (u64)((u64)m0 & 0x1FFFFull);
                                        u64 t4 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t2];
                                        u64 v18 = At<u64>((void*)t4, 0x0);
                                        if (v18 == 0) {
                                            continue;
                                        } else {
                                            u32 v19 = At<u32>((void*)v18, 0x18);
                                            if ((u64)v19 != (u64)m0) {
                                                continue;
                                            } else {
                                                u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                                                u32 t5 = (u32)(v20 & 0x6u);
                                                if (t5 != 0x2u) {
                                                    continue;
                                                } else {
                                                    u64 v21 = At<u64>((void*)v18, 0x0);
                                                    u64 v22 = At<u64>((void*)v21, 0x18);
                                                    u64 r2 = ((u64 (*)(u64))v22)(v18);
                                                    if ((u32)r2 != v8) {
                                                        u64 v23 = At<u64>((void*)v18, 0x0);
                                                        u64 v24 = At<u64>((void*)v23, 0x10);
                                                        u64 r3 = ((u64 (*)(u64))v24)(v18);
                                                        if ((u32)r3 != 0x749749F1u) {
                                                            continue;
                                                        } else {
                                                            u64 v25 = At<u64>((void*)v18, 0xD0);
                                                            u64 v26 = (u64)(s32)At<u32>((void*)v18, 0xC8);
                                                            u64 m11;
                                                            if ((u32)v26 == 0) {
                                                                u64 t6 = (u64)(v25 + (v26 << 2));
                                                                u64 m3;
                                                                if (v25 == t6) {
                                                                    m3 = (u64)(u64)G_71013CE3C0;
                                                                } else {
                                                                    u64 v27 = At<u64>((void*)v18, 0xB0);
                                                                    u64 t7 = (u64)(v25 - v25);
                                                                    u64 t8 = (u64)(v27 + t7);
                                                                    m3 = t8;
                                                                }
                                                                m11 = m3;
                                                            } else {
                                                                u64 t9 = (u64)(v26 << 2);
                                                                u64 m8;
                                                                u64 l7 = v25;
                                                                u64 l8 = t9;
                                                                for (;;) {
                                                                    u32 v28 = At<u32>((void*)l7, 0x0);
                                                                    if (v28 == v8) {
                                                                        u64 t10 = (u64)(v25 + (v26 << 2));
                                                                        if (l7 == t10) {
                                                                            m8 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        } else {
                                                                            u64 v29 = At<u64>((void*)v18, 0xB0);
                                                                            u64 t11 = (u64)(l7 - v25);
                                                                            u64 t12 = (u64)(v29 + t11);
                                                                            m8 = t12;
                                                                            break;
                                                                        }
                                                                    } else {
                                                                        u64 t13 = (u64)(l8 - 0x4ull);
                                                                        if (l8 != 0x4ull) {
                                                                            u64 nl7 = (u64)(u64)(u8*)l7 + 0x4;
                                                                            u64 nl8 = t13;
                                                                            l7 = nl7;
                                                                            l8 = nl8;
                                                                            continue;
                                                                        } else {
                                                                            m8 = (u64)(u64)G_71013CE3C0;
                                                                            break;
                                                                        }
                                                                    }
                                                                }
                                                                m11 = m8;
                                                            }
                                                            u32 v30 = At<u32>((void*)m11, 0x0);
                                                            if ((u32)(v30 + 0x1u) == 0) {
                                                                continue;
                                                            } else {
                                                                u64 v31 = At<u64>(a4, 0x0);
                                                                u64 v32 = At<u64>((void*)v31, 0x10);
                                                                u64 r4 = ((u64 (*)(void*, void*, u64))v32)(a4, a1, (u64)v30);
                                                                if ((((u32)r4 >> 0) & 1) == 0) {
                                                                    continue;
                                                                } else {
                                                                    m25 = v30;
                                                                    goto brk0;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        u64 v33 = At<u64>(a4, 0x0);
                                                        u64 v34 = At<u64>((void*)v33, 0x10);
                                                        u64 r5 = ((u64 (*)(void*, void*, u64))v34)(a4, a1, (u64)m0);
                                                        if ((((u32)r5 >> 0) & 1) == 0) {
                                                            continue;
                                                        } else {
                                                            m25 = m0;
                                                            goto brk0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (v13 == v14) {
                                    u64 v35 = At<u64>(loc0, 0x10);
                                    if ((u64)(u64)((u8*)l6 + 0x30) != t1) {
                                        u64 nl5 = v35;
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x30;
                                        l5 = nl5;
                                        l6 = nl6;
                                        goto cont1;
                                    } else {
                                        u64 v36 = At<u64>(loc0, 0x0);
                                        u64 v37 = At<u64>(loc0, 0x8);
                                        At<void*>(loc0, 0x8) = (u8*)v37 + 0x4;
                                        if ((u64)(u64)((u8*)v37 + 0x4) != v36) {
                                            l2 = v35;
                                            goto cont0;
                                        } else {
                                            m25 = 0xFFFFFFFF;
                                            goto brk0;
                                        }
                                    }
                                } else {
                                    u32 m12;
                                    if (v13 != v14) {
                                        u32 v38 = At<u32>((void*)v13, 0x20);
                                        u64 v39 = At<u64>((void*)v13, 0x8);
                                        At<u64>(loc18, 0x8) = v39;
                                        m12 = v38;
                                    } else {
                                        At<u32>(loc18, 0x0) = 0xFFFFFFFF;
                                        m12 = v12;
                                    }
                                    u64 v40 = self->mUnk20;
                                    u64 r6 = Fn_710020A910(a1, v40, (u64)m12);
                                    if ((((u32)r6 >> 0) & 1) == 0) {
                                        continue;
                                    } else {
                                        if ((u64)m12 == 0xFFFFFFFFull) {
                                            continue;
                                        } else {
                                            u64 t14 = (u64)((u64)m12 & 0x1FFFFull);
                                            u64 t16 = (u64)&((Elem10*)((u8*)a1 + 0x570128))[t14];
                                            u64 v41 = At<u64>((void*)t16, 0x0);
                                            if (v41 == 0) {
                                                continue;
                                            } else {
                                                u32 v42 = At<u32>((void*)v41, 0x18);
                                                if ((u64)v42 != (u64)m12) {
                                                    continue;
                                                } else {
                                                    u32 v43 = (u32)At<u8>((void*)v41, 0x1C);
                                                    u32 t17 = (u32)(v43 & 0x6u);
                                                    if (t17 != 0x2u) {
                                                        continue;
                                                    } else {
                                                        u64 v44 = At<u64>((void*)v41, 0x0);
                                                        u64 v45 = At<u64>((void*)v44, 0x18);
                                                        u64 r7 = ((u64 (*)(u64))v45)(v41);
                                                        if ((u32)r7 != v8) {
                                                            u64 v46 = At<u64>((void*)v41, 0x0);
                                                            u64 v47 = At<u64>((void*)v46, 0x10);
                                                            u64 r8 = ((u64 (*)(u64))v47)(v41);
                                                            if ((u32)r8 != 0x749749F1u) {
                                                                continue;
                                                            } else {
                                                                u64 v48 = At<u64>((void*)v41, 0xD0);
                                                                u64 v49 = (u64)(s32)At<u32>((void*)v41, 0xC8);
                                                                u64 m23;
                                                                if ((u32)v49 == 0) {
                                                                    u64 t18 = (u64)(v48 + (v49 << 2));
                                                                    u64 m15;
                                                                    if (v48 == t18) {
                                                                        m15 = (u64)(u64)G_71013CE3C0;
                                                                    } else {
                                                                        u64 v50 = At<u64>((void*)v41, 0xB0);
                                                                        u64 t19 = (u64)(v48 - v48);
                                                                        u64 t20 = (u64)(v50 + t19);
                                                                        m15 = t20;
                                                                    }
                                                                    m23 = m15;
                                                                } else {
                                                                    u64 t21 = (u64)(v49 << 2);
                                                                    u64 m20;
                                                                    u64 l9 = v48;
                                                                    u64 l10 = t21;
                                                                    for (;;) {
                                                                        u32 v51 = At<u32>((void*)l9, 0x0);
                                                                        if (v51 == v8) {
                                                                            u64 t22 = (u64)(v48 + (v49 << 2));
                                                                            if (l9 == t22) {
                                                                                m20 = (u64)(u64)G_71013CE3C0;
                                                                                break;
                                                                            } else {
                                                                                u64 v52 = At<u64>((void*)v41, 0xB0);
                                                                                u64 t23 = (u64)(l9 - v48);
                                                                                u64 t24 = (u64)(v52 + t23);
                                                                                m20 = t24;
                                                                                break;
                                                                            }
                                                                        } else {
                                                                            u64 t25 = (u64)(l10 - 0x4ull);
                                                                            if (l10 != 0x4ull) {
                                                                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x4;
                                                                                u64 nl10 = t25;
                                                                                l9 = nl9;
                                                                                l10 = nl10;
                                                                                continue;
                                                                            } else {
                                                                                m20 = (u64)(u64)G_71013CE3C0;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                    m23 = m20;
                                                                }
                                                                u32 v53 = At<u32>((void*)m23, 0x0);
                                                                if ((u32)(v53 + 0x1u) == 0) {
                                                                    continue;
                                                                } else {
                                                                    u64 v54 = At<u64>(a4, 0x0);
                                                                    u64 v55 = At<u64>((void*)v54, 0x10);
                                                                    u64 r9 = ((u64 (*)(void*, void*, u64))v55)(a4, a1, (u64)v53);
                                                                    if ((((u32)r9 >> 0) & 1) == 0) {
                                                                        continue;
                                                                    } else {
                                                                        m25 = v53;
                                                                        goto brk0;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            u64 v56 = At<u64>(a4, 0x0);
                                                            u64 v57 = At<u64>((void*)v56, 0x10);
                                                            u64 r10 = ((u64 (*)(void*, void*, u64))v57)(a4, a1, (u64)m12);
                                                            if ((((u32)r10 >> 0) & 1) == 0) {
                                                                continue;
                                                            } else {
                                                                m25 = m12;
                                                                goto brk0;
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
        brk0:;
        m26 = m25;
    }
    return m26;
}
