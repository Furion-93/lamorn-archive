// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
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

Result Fn_7100198C50(void*, u64) __asm__("Fn_7100198C50");
u64 Fn_BoxContains199098(u64, void*) __asm__("_Z17BoxContains199098PK14BoxOwner199098PK12BoxVec199098");

struct ObjBDD7F0 {
    u8 mData[1];
};

u32 Fn_7100BDD7F0(ObjBDD7F0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100BDD7F0");

// 0x7100BDD7F0
u32 Fn_7100BDD7F0(ObjBDD7F0* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x18];
    alignas(8) u8 loc18[0x68];
    u64 t0 = (u64)(self) + 0x6F0178ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x190);
    u32 m18;
    if ((u32)v1 == 0) {
        m18 = 0x1;
    } else {
        u64 v2 = At<u64>((void*)v0, 0x198);
        u64 t1 = (u64)(v1 << 4);
        u32 v3 = At<u32>(a1, 0xC);
        u64 t2 = (u64)(v2 + (v1 << 4));
        u32 v4 = At<u32>(a2, 0xC);
        At<u32>(loc0, 0x14) = v4;
        u32 m16;
        u64 l0 = v2;
        u64 l1 = t1;
        for (;;) {
            u64 v5 = At<u64>((void*)l0, 0x0);
            if (v5 == 0) {
                u64 t3 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t3;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m16 = 0x1;
                    break;
                }
            } else {
                u64 v6 = At<u64>((void*)v5, 0x10);
                if (v6 != 0) {
                    At<void*>(loc0, 0x0) = a2;
                    At<void*>(loc0, 0x8) = a1;
                    u32 m10;
                    f32 l2 = f0;
                    f32 l3 = f1;
                    f32 l4 = f2;
                    f32 l5 = f3;
                    f32 l6 = f4;
                    f32 l7 = f5;
                    f32 l8 = f6;
                    f32 l9 = f7;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = (u64)(u64)a2;
                    u64 l12 = l0;
                    u64 l13 = (u64)((u64)v5 + 0x10);
                    u64 l14 = a3;
                    u64 l15 = a4;
                    u64 l16 = a5;
                    u64 l17 = a6;
                    u64 l18 = a7;
                    u64 l19 = v6;
                    for (;;) {
                    cont1:;
                        u64 t4 = (u64)((l19 != 0x0ull) ? (u64)((u64)l19 + 0x58) : l13);
                        u64 v7 = At<u64>((void*)t4, 0x0);
                        u64 m7;
                        u32 m4;
                        u64 m5;
                        u64 m6;
                        if (v7 != 0) {
                            m7 = v7;
                            m4 = 0x0;
                            m5 = l12;
                            m6 = l13;
                        } else {
                            u64 m3;
                            u32 m0;
                            u64 m1;
                            u64 m2;
                            u64 l20 = l12;
                            for (;;) {
                                if ((u64)((u64)l20 + 0x10) == t2) {
                                    m3 = 0x0;
                                    m0 = 0x1;
                                    m1 = t2;
                                    m2 = l13;
                                    break;
                                } else {
                                    u64 v8 = At<u64>((void*)l20, 0x10);
                                    if (v8 == 0) {
                                        l20 = (u64)((u64)l20 + 0x10);
                                        continue;
                                    } else {
                                        u64 v9 = At<u64>((void*)v8, 0x10);
                                        if (v9 == 0) {
                                            l20 = (u64)((u64)l20 + 0x10);
                                            continue;
                                        } else {
                                            m3 = v9;
                                            m0 = 0x0;
                                            m1 = (u64)((u64)l20 + 0x10);
                                            m2 = (u64)((u64)v8 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m7 = m3;
                            m4 = m0;
                            m5 = m1;
                            m6 = m2;
                        }
                        u64 v10 = At<u64>((void*)l19, 0x20);
                        u64 v11 = (u64)(s32)At<u32>((void*)l19, 0x38);
                        if ((u32)v11 != 0) {
                            u64 v12 = At<u64>((void*)l19, 0x40);
                            u64 t5 = (u64)(v12 + (v11 << 5));
                            f32 l21 = l2;
                            f32 l22 = l3;
                            f32 l23 = l4;
                            f32 l24 = l5;
                            f32 l25 = l6;
                            f32 l26 = l7;
                            f32 l27 = l8;
                            f32 l28 = l9;
                            u64 l29 = l10;
                            u64 l30 = v12;
                            u64 l31 = l11;
                            u64 l32 = l14;
                            u64 l33 = l15;
                            u64 l34 = l16;
                            u64 l35 = l17;
                            u64 l36 = l18;
                            for (;;) {
                                u64 v13 = At<u64>((void*)l30, 0x0);
                                u64 v14 = At<u64>((void*)l30, 0x8);
                                u64 v15 = At<u64>((void*)l30, 0x10);
                                u64 t6 = (u64)(v13 + (u64)((s64)v15 >> 1));
                                u64 m8;
                                if ((((u32)v15 >> 0) & 1) == 0) {
                                    m8 = v14;
                                } else {
                                    u64 v16 = At<u64>((void*)t6, 0x0);
                                    u64 t7 = (u64)((u8*)v16) + v14;
                                    u64 v17 = At<u64>((void*)t7, 0x0);
                                    m8 = v17;
                                }
                                u64 r0 = ((u64 (*)(u64, void*))m8)(t6, self);
                                if ((((u32)r0 >> 0) & 1) == 0) {
                                    if (m4 == 0) {
                                        f32 nl2 = 0.0f;
                                        f32 nl3 = 0.0f;
                                        f32 nl4 = 0.0f;
                                        f32 nl5 = 0.0f;
                                        u64 nl10 = r0;
                                        u64 nl12 = m5;
                                        u64 nl13 = m6;
                                        u64 nl19 = m7;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l10 = nl10;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l19 = nl19;
                                        goto cont1;
                                    } else {
                                        m10 = 0x1;
                                        goto brk1;
                                    }
                                } else {
                                    if ((u64)((u64)l30 + 0x20) == t5) {
                                        new ((loc18 + 0x0)) Result(Fn_7100198C50(self, v10));
                                        u32 v18 = (u32)At<u8>(loc18, 0x4);
                                        if (v18 == 0) {
                                            u64 v19 = At<u64>((void*)v10, 0x38);
                                            u64 v20 = At<u64>(loc0, 0x8);
                                            u64 r2 = Fn_BoxContains199098(v20, (u8*)v19 + 0x3C);
                                            if ((((u32)r2 >> 0) & 1) != 0) {
                                                if (m4 == 0) {
                                                    u64 nl10 = r2;
                                                    u64 nl12 = m5;
                                                    u64 nl13 = m6;
                                                    u64 nl19 = m7;
                                                    l10 = nl10;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    l19 = nl19;
                                                    goto cont1;
                                                } else {
                                                    m10 = 0x1;
                                                    goto brk1;
                                                }
                                            } else {
                                                u64 v21 = At<u64>(loc0, 0x0);
                                                u64 r3 = Fn_BoxContains199098(v21, (u8*)v19 + 0x3C);
                                                if ((((u32)r3 >> 0) & 1) != 0) {
                                                    if (m4 == 0) {
                                                        u64 nl10 = r3;
                                                        u64 nl12 = m5;
                                                        u64 nl13 = m6;
                                                        u64 nl19 = m7;
                                                        l10 = nl10;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l19 = nl19;
                                                        goto cont1;
                                                    } else {
                                                        m10 = 0x1;
                                                        goto brk1;
                                                    }
                                                } else {
                                                    m10 = 0x0;
                                                    goto brk1;
                                                }
                                            }
                                        } else {
                                            u32 v22 = At<u32>(loc18, 0x0);
                                            if (v22 == v3) {
                                                if (m4 == 0) {
                                                    u64 nl12 = m5;
                                                    u64 nl13 = m6;
                                                    u64 nl19 = m7;
                                                    l12 = nl12;
                                                    l13 = nl13;
                                                    l19 = nl19;
                                                    goto cont1;
                                                } else {
                                                    m10 = 0x1;
                                                    goto brk1;
                                                }
                                            } else {
                                                u32 v23 = At<u32>(loc0, 0x14);
                                                if (v22 != v23) {
                                                    m10 = 0x0;
                                                    goto brk1;
                                                } else {
                                                    if (m4 == 0) {
                                                        u64 nl12 = m5;
                                                        u64 nl13 = m6;
                                                        u64 nl19 = m7;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l19 = nl19;
                                                        goto cont1;
                                                    } else {
                                                        m10 = 0x1;
                                                        goto brk1;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        f32 nl21 = 0.0f;
                                        f32 nl22 = 0.0f;
                                        f32 nl23 = 0.0f;
                                        f32 nl24 = 0.0f;
                                        u64 nl29 = r0;
                                        u64 nl30 = (u64)((u64)l30 + 0x20);
                                        l21 = nl21;
                                        l22 = nl22;
                                        l23 = nl23;
                                        l24 = nl24;
                                        l29 = nl29;
                                        l30 = nl30;
                                        continue;
                                    }
                                }
                            }
                        } else {
                            new ((loc18 + 0x0)) Result(Fn_7100198C50(self, v10));
                            u32 v24 = (u32)At<u8>(loc18, 0x4);
                            if (v24 == 0) {
                                u64 v25 = At<u64>((void*)v10, 0x38);
                                u64 v26 = At<u64>(loc0, 0x8);
                                u64 r5 = Fn_BoxContains199098(v26, (u8*)v25 + 0x3C);
                                if ((((u32)r5 >> 0) & 1) != 0) {
                                    if (m4 == 0) {
                                        u64 nl10 = r5;
                                        u64 nl12 = m5;
                                        u64 nl13 = m6;
                                        u64 nl19 = m7;
                                        l10 = nl10;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m10 = 0x1;
                                        break;
                                    }
                                } else {
                                    u64 v27 = At<u64>(loc0, 0x0);
                                    u64 r6 = Fn_BoxContains199098(v27, (u8*)v25 + 0x3C);
                                    if ((((u32)r6 >> 0) & 1) != 0) {
                                        if (m4 == 0) {
                                            u64 nl10 = r6;
                                            u64 nl12 = m5;
                                            u64 nl13 = m6;
                                            u64 nl19 = m7;
                                            l10 = nl10;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m10 = 0x1;
                                            break;
                                        }
                                    } else {
                                        m10 = 0x0;
                                        break;
                                    }
                                }
                            } else {
                                u32 v28 = At<u32>(loc18, 0x0);
                                if (v28 == v3) {
                                    if (m4 == 0) {
                                        u64 nl12 = m5;
                                        u64 nl13 = m6;
                                        u64 nl19 = m7;
                                        l12 = nl12;
                                        l13 = nl13;
                                        l19 = nl19;
                                        continue;
                                    } else {
                                        m10 = 0x1;
                                        break;
                                    }
                                } else {
                                    u32 v29 = At<u32>(loc0, 0x14);
                                    if (v28 != v29) {
                                        m10 = 0x0;
                                        break;
                                    } else {
                                        if (m4 == 0) {
                                            u64 nl12 = m5;
                                            u64 nl13 = m6;
                                            u64 nl19 = m7;
                                            l12 = nl12;
                                            l13 = nl13;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m10 = 0x1;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    brk1:;
                    m16 = m10;
                    break;
                } else {
                    u64 t8 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t8;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m16 = 0x1;
                        break;
                    }
                }
            }
        }
        m18 = m16;
    }
    return m18;
}
