// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71000A5D1C(u64) __asm__("Fn_71000A5D1C");
u64 Fn_7100365AC4(u64, u64, u64, u64) __asm__("Fn_7100365AC4");
u64 Fn_7100365E4C(u64, u32, u64, u64) __asm__("Fn_7100365E4C");

struct Obj365940 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Init365940(Obj365940* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100365940
u32 Init365940(Obj365940* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x18);
    u32 m14;
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x20);
        u64 t0 = (u64)(v2 + (v1 << 3));
        u32 m12;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v2;
        u64 l10 = 0x0;
        u64 l11 = a5;
        u64 l12 = a6;
        u64 l13 = a7;
        for (;;) {
            u64 v3 = At<u64>((void*)l9, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x10);
            u32 v5 = (u32)At<u8>((void*)v4, 0x28);
            if (((v5 >> 1) & 1) != 0) {
                u32 v6 = (u32)At<u16>((void*)v3, 0x8);
                if (v6 > 0x1Fu) {
                    u64 m0;
                    u64 m1;
                    if (((v5 >> 0) & 1) != 0) {
                        m0 = v3;
                        m1 = l10;
                    } else {
                        u64 v7 = At<u64>((void*)v3, 0x0);
                        u64 v8 = At<u64>((void*)v7, 0x160);
                        u64 r0 = ((u64 (*)(u64, u64, u64, u64, u32))v8)(v3, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
                        u32 t1 = (u32)((u32)r0 | (u32)l10);
                        m0 = r0;
                        m1 = (u64)t1;
                    }
                    if ((u8*)((u8*)l9 + 0x8) != (u8*)t0) {
                        u64 nl8 = m0;
                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                        u64 nl10 = m1;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        if ((((u32)m1 >> 0) & 1) == 0) {
                            m12 = 0x0;
                            break;
                        } else {
                            Fn_71000A5D1C(v0);
                            m12 = 0x1;
                            break;
                        }
                    }
                } else {
                    u32 t2 = (u32)(v6 - 0x1u);
                    if ((v6 != 0x5u) ? t2 > 0x3u : 0) {
                        u64 m2;
                        u64 m3;
                        if (((v5 >> 0) & 1) != 0) {
                            m2 = v3;
                            m3 = l10;
                        } else {
                            u64 v9 = At<u64>((void*)v3, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x160);
                            u64 r2 = ((u64 (*)(u64, u64, u64, u64, u32))v10)(v3, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
                            u32 t3 = (u32)((u32)r2 | (u32)l10);
                            m2 = r2;
                            m3 = (u64)t3;
                        }
                        if ((u64)(u64)((u8*)l9 + 0x8) != t0) {
                            u64 nl8 = m2;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                            u64 nl10 = m3;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            continue;
                        } else {
                            if ((((u32)m3 >> 0) & 1) == 0) {
                                m12 = 0x0;
                                break;
                            } else {
                                Fn_71000A5D1C(v0);
                                m12 = 0x1;
                                break;
                            }
                        }
                    } else {
                        if ((((u32)a4 >> 0) & 1) != 0) {
                            u64 v11 = At<u64>((void*)v0, 0x8);
                            u32 v12 = (u32)At<u16>((void*)v11, 0x8);
                            u32 t4 = (u32)(v12 ^ v6);
                            if ((u32)(t4 & 0x1Fu) != 0) {
                                u64 r4 = Fn_7100365AC4(v3, a1, (u64)(u32)a2, (u64)(u32)a3);
                                u64 v13 = At<u64>((void*)v0, 0x8);
                                u64 v14 = At<u64>((void*)l9, 0x0);
                                u64 v15 = At<u64>((void*)v13, 0x0);
                                u64 v16 = At<u64>((void*)v15, 0x168);
                                u64 r5 = ((u64 (*)(u64, u64, u64))v16)(v13, v14, r4);
                                if ((((u32)r5 >> 0) & 1) == 0) {
                                    u64 v17 = At<u64>((void*)l9, 0x0);
                                    u64 r6 = Fn_7100365E4C(a1, (u64)(u32)a2, (u64)(u32)a3, v17);
                                    u64 m4;
                                    if (r4 == 0) {
                                        m4 = r6;
                                    } else {
                                        u64 v18 = At<u64>((void*)r4, 0x0);
                                        u64 v19 = At<u64>((void*)v18, 0x8);
                                        u64 r7 = ((u64 (*)(u64))v19)(r4);
                                        m4 = r7;
                                    }
                                    if ((u64)(u64)((u8*)l9 + 0x8) != t0) {
                                        u64 nl8 = m4;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        if ((((u32)l10 >> 0) & 1) == 0) {
                                            m12 = 0x0;
                                            break;
                                        } else {
                                            Fn_71000A5D1C(v0);
                                            m12 = 0x1;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 v20 = At<u64>((void*)r4, 0x0);
                                    u64 v21 = At<u64>((void*)v0, 0x8);
                                    u64 v22 = At<u64>((void*)v20, 0x120);
                                    Floats4f r9 = ((Floats4f (*)(u64, u64, u64))v22)(r4, a1, v21);
                                    At<u64>((void*)l9, 0x0) = r4;
                                    if ((u8*)((u8*)l9 + 0x8) == (u8*)t0) {
                                        Fn_71000A5D1C(v0);
                                        m12 = 0x1;
                                        break;
                                    } else {
                                        f32 nl0 = r9.f0;
                                        f32 nl1 = r9.f1;
                                        f32 nl2 = r9.f2;
                                        f32 nl3 = r9.f3;
                                        u64 nl8 = 0x0;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                        u64 nl10 = 0x1;
                                        l0 = nl0;
                                        l1 = nl1;
                                        l2 = nl2;
                                        l3 = nl3;
                                        l8 = nl8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    }
                                }
                            } else {
                                u32 v23 = (u32)At<u16>((void*)v11, 0xA);
                                if (v23 != 0x17Eu) {
                                    u64 r11 = Fn_7100365AC4(v3, a1, (u64)(u32)a2, (u64)(u32)a3);
                                    u64 v24 = At<u64>((void*)v0, 0x8);
                                    u64 v25 = At<u64>((void*)l9, 0x0);
                                    u64 v26 = At<u64>((void*)v24, 0x0);
                                    u64 v27 = At<u64>((void*)v26, 0x168);
                                    u64 r12 = ((u64 (*)(u64, u64, u64))v27)(v24, v25, r11);
                                    if ((((u32)r12 >> 0) & 1) == 0) {
                                        u64 v28 = At<u64>((void*)l9, 0x0);
                                        u64 r13 = Fn_7100365E4C(a1, (u64)(u32)a2, (u64)(u32)a3, v28);
                                        u64 m6;
                                        if (r11 == 0) {
                                            m6 = r13;
                                        } else {
                                            u64 v29 = At<u64>((void*)r11, 0x0);
                                            u64 v30 = At<u64>((void*)v29, 0x8);
                                            u64 r14 = ((u64 (*)(u64))v30)(r11);
                                            m6 = r14;
                                        }
                                        if ((u64)(u64)((u8*)l9 + 0x8) != t0) {
                                            u64 nl8 = m6;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            if ((((u32)l10 >> 0) & 1) == 0) {
                                                m12 = 0x0;
                                                break;
                                            } else {
                                                Fn_71000A5D1C(v0);
                                                m12 = 0x1;
                                                break;
                                            }
                                        }
                                    } else {
                                        u64 v31 = At<u64>((void*)r11, 0x0);
                                        u64 v32 = At<u64>((void*)v0, 0x8);
                                        u64 v33 = At<u64>((void*)v31, 0x120);
                                        Floats4f r16 = ((Floats4f (*)(u64, u64, u64))v33)(r11, a1, v32);
                                        At<u64>((void*)l9, 0x0) = r11;
                                        if ((u8*)((u8*)l9 + 0x8) == (u8*)t0) {
                                            Fn_71000A5D1C(v0);
                                            m12 = 0x1;
                                            break;
                                        } else {
                                            f32 nl0 = r16.f0;
                                            f32 nl1 = r16.f1;
                                            f32 nl2 = r16.f2;
                                            f32 nl3 = r16.f3;
                                            u64 nl8 = 0x0;
                                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                            u64 nl10 = 0x1;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            l3 = nl3;
                                            l8 = nl8;
                                            l9 = nl9;
                                            l10 = nl10;
                                            continue;
                                        }
                                    }
                                } else {
                                    if ((u64)(u64)((u8*)l9 + 0x8) != t0) {
                                        u64 nl8 = v3;
                                        u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        if ((((u32)l10 >> 0) & 1) == 0) {
                                            m12 = 0x0;
                                            break;
                                        } else {
                                            Fn_71000A5D1C(v0);
                                            m12 = 0x1;
                                            break;
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 r19 = Fn_7100365AC4(v3, a1, (u64)(u32)a2, (u64)(u32)a3);
                            u64 v34 = At<u64>((void*)v0, 0x8);
                            u64 v35 = At<u64>((void*)l9, 0x0);
                            u64 v36 = At<u64>((void*)v34, 0x0);
                            u64 v37 = At<u64>((void*)v36, 0x168);
                            u64 r20 = ((u64 (*)(u64, u64, u64))v37)(v34, v35, r19);
                            if ((((u32)r20 >> 0) & 1) == 0) {
                                u64 v38 = At<u64>((void*)l9, 0x0);
                                u64 r21 = Fn_7100365E4C(a1, (u64)(u32)a2, (u64)(u32)a3, v38);
                                u64 m8;
                                if (r19 == 0) {
                                    m8 = r21;
                                } else {
                                    u64 v39 = At<u64>((void*)r19, 0x0);
                                    u64 v40 = At<u64>((void*)v39, 0x8);
                                    u64 r22 = ((u64 (*)(u64))v40)(r19);
                                    m8 = r22;
                                }
                                if ((u64)(u64)((u8*)l9 + 0x8) != t0) {
                                    u64 nl8 = m8;
                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    if ((((u32)l10 >> 0) & 1) == 0) {
                                        m12 = 0x0;
                                        break;
                                    } else {
                                        Fn_71000A5D1C(v0);
                                        m12 = 0x1;
                                        break;
                                    }
                                }
                            } else {
                                u64 v41 = At<u64>((void*)r19, 0x0);
                                u64 v42 = At<u64>((void*)v0, 0x8);
                                u64 v43 = At<u64>((void*)v41, 0x120);
                                Floats4f r24 = ((Floats4f (*)(u64, u64, u64))v43)(r19, a1, v42);
                                At<u64>((void*)l9, 0x0) = r19;
                                if ((u64)(u64)((u8*)l9 + 0x8) == t0) {
                                    Fn_71000A5D1C(v0);
                                    m12 = 0x1;
                                    break;
                                } else {
                                    f32 nl0 = r24.f0;
                                    f32 nl1 = r24.f1;
                                    f32 nl2 = r24.f2;
                                    f32 nl3 = r24.f3;
                                    u64 nl8 = 0x0;
                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                                    u64 nl10 = 0x1;
                                    l0 = nl0;
                                    l1 = nl1;
                                    l2 = nl2;
                                    l3 = nl3;
                                    l8 = nl8;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                }
                            }
                        }
                    }
                }
            } else {
                u64 m10;
                u64 m11;
                if (((v5 >> 0) & 1) != 0) {
                    m10 = v3;
                    m11 = l10;
                } else {
                    u64 v44 = At<u64>((void*)v3, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x160);
                    u64 r26 = ((u64 (*)(u64, u64, u64, u64, u32))v45)(v3, a1, (u64)(u32)a2, (u64)(u32)a3, 0x0);
                    u32 t5 = (u32)((u32)r26 | (u32)l10);
                    m10 = r26;
                    m11 = (u64)t5;
                }
                if ((u64)(u64)((u8*)l9 + 0x8) != t0) {
                    u64 nl8 = m10;
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                    u64 nl10 = m11;
                    l8 = nl8;
                    l9 = nl9;
                    l10 = nl10;
                    continue;
                } else {
                    if ((((u32)m11 >> 0) & 1) == 0) {
                        m12 = 0x0;
                        break;
                    } else {
                        Fn_71000A5D1C(v0);
                        m12 = 0x1;
                        break;
                    }
                }
            }
        }
        m14 = m12;
    } else {
        m14 = 0x0;
    }
    return m14;
}
