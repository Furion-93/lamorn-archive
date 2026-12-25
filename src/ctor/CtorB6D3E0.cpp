// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
u64 Fn_7100B6D6F8(u64, u64) __asm__("Fn_7100B6D6F8");

struct ObjB6D3E0 {
    u8 mPad0[0x1050];
    u32 mUnk1050;  // 0x1050
    u8 mPad1054[0x4];
    u64 mUnk1058;  // 0x1058
};

void Fn_7100B6D3E0(ObjB6D3E0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100B6D3E0");

// 0x7100B6D3E0
void Fn_7100B6D3E0(ObjB6D3E0* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x50];
    u32 v0 = self->mUnk1050;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk1058;
        u64 l2 = a1;
        u64 l3 = (u64)v0;
        u64 l4 = a2;
        u64 l5 = v1;
        u64 l6 = v1;
        for (;;) {
            u64 v2 = At<u64>((void*)l5, 0x0);
            u64 v3 = At<u64>((void*)l2, 0x0);
            if ((u8*)v2 == (u8*)v3) {
                u64 v4 = At<u64>((void*)l5, 0x8);
                u64 v5 = At<u64>((void*)l2, 0x8);
                if ((u8*)v4 != (u8*)v5) {
                    u64 t0 = (u64)(s32)(u32)l3;
                    u64 t1 = (u64)(l6 + (t0 << 5));
                    if ((u8*)((u64)l5 + 0x20) != (u8*)t1) {
                        l5 = (u64)((u64)l5 + 0x20);
                        continue;
                    } else {
                        break;
                    }
                } else {
                    u32 v6 = At<u32>((void*)l5, 0x10);
                    u64 t2 = (u64)(s32)v6;
                    u64 v7 = At<u64>((void*)l5, 0x18);
                    u64 t3 = (u64)(v7 + (t2 << 5));
                    u32 m35;
                    u64 m37;
                    u64 m38;
                    u64 m34;
                    u64 m36;
                    if (v6 == 0) {
                        m35 = v6;
                        m37 = v7;
                        m38 = t3;
                        m34 = l2;
                        m36 = l4;
                    } else {
                        u64 v8 = At<u64>((void*)l4, 0x8);
                        u64 v9 = At<u64>((void*)l4, 0x10);
                        u64 v10 = At<u64>((void*)l4, 0x18);
                        u32 m28;
                        u64 m31;
                        u64 m32;
                        u64 m27;
                        u64 m29;
                        if (v10 == 0) {
                            u64 v11 = At<u64>((void*)l4, 0x0);
                            u64 t4 = (u64)(t2 << 5);
                            u32 m8;
                            u64 m11;
                            u64 m12;
                            u64 m7;
                            u64 m9;
                            u64 l7 = v10;
                            for (;;) {
                                u64 t5 = (u64)(v7 + l7);
                                u64 v12 = At<u64>((void*)t5, 0x8);
                                u64 v13 = At<u64>((void*)t5, 0x10);
                                u32 t6 = (u32)((u32)v13 | (u32)v9);
                                u64 t7 = (u64)((u64)t6 & 0x1ull);
                                u64 t8 = (u64)(t7 | v12);
                                u32 t9 = (u32)((((u8*)v13 != (u8*)v9) ? t8 != 0x0ull : 0) ? 1 : 0);
                                if ((u8*)v12 != (u8*)v8) {
                                    if (t4 != (u64)((u64)l7 + 0x20)) {
                                        l7 = (u64)((u64)l7 + 0x20);
                                        continue;
                                    } else {
                                        m8 = v6;
                                        m11 = v7;
                                        m12 = t3;
                                        m7 = l2;
                                        m9 = l4;
                                        break;
                                    }
                                } else {
                                    if (((t9 >> 0) & 1) == 0) {
                                        u64 v14 = At<u64>((void*)t5, 0x18);
                                        if (v14 != 0) {
                                            if (t4 != (u64)((u64)l7 + 0x20)) {
                                                l7 = (u64)((u64)l7 + 0x20);
                                                continue;
                                            } else {
                                                m8 = v6;
                                                m11 = v7;
                                                m12 = t3;
                                                m7 = l2;
                                                m9 = l4;
                                                break;
                                            }
                                        } else {
                                            u64 v15 = At<u64>((void*)t5, 0x0);
                                            if ((u8*)v15 == (u8*)v11) {
                                                if ((u8*)t5 == (u8*)t3) {
                                                    m8 = v6;
                                                    m11 = v7;
                                                    m12 = t5;
                                                    m7 = l2;
                                                    m9 = l4;
                                                    break;
                                                } else {
                                                    u64 t10 = (u64)(t5 + 0x20ull);
                                                    if ((u8*)t10 != (u8*)t3) {
                                                        At<u64>(frame, 0x18) = t3;
                                                        At<u64>(frame, 0x8) = l2;
                                                        At<u64>(frame, 0x10) = l4;
                                                        u64 m4;
                                                        u64 m3;
                                                        u64 l9 = t10;
                                                        u64 l10 = l4;
                                                        u64 l11 = t5;
                                                        for (;;) {
                                                            u64 r0 = Fn_7100B6D6F8(l9, l10);
                                                            u64 m1;
                                                            if ((((u32)r0 >> 0) & 1) != 0) {
                                                                m1 = l11;
                                                            } else {
                                                                if (!((u8*)l9 == (u8*)l11)) {
                                                                    u64 v16 = At<u64>((void*)l9, 0x0);
                                                                    At<u64>((void*)l11, 0x0) = v16;
                                                                    u64 v17 = At<u64>((void*)l9, 0x8);
                                                                    u64 v18 = At<u64>((void*)l9, 0x10);
                                                                    At<u64>((void*)l11, 0x8) = v17;
                                                                    At<u64>((void*)l11, 0x10) = v18;
                                                                    u64 v19 = At<u64>((void*)l9, 0x18);
                                                                    At<u64>((void*)l11, 0x18) = v19;
                                                                    if (v19 != 0) {
                                                                        At<u64>((void*)l11, 0x0) = l11;
                                                                    }
                                                                }
                                                                m1 = (u64)((u64)l11 + 0x20);
                                                            }
                                                            u64 v20 = At<u64>(frame, 0x18);
                                                            u64 v21 = At<u64>(frame, 0x10);
                                                            if ((u8*)((u64)l9 + 0x20) != (u8*)v20) {
                                                                u64 nl9 = (u64)((u64)l9 + 0x20);
                                                                u64 nl10 = v21;
                                                                u64 nl11 = m1;
                                                                l9 = nl9;
                                                                l10 = nl10;
                                                                l11 = nl11;
                                                                continue;
                                                            } else {
                                                                m4 = m1;
                                                                m3 = v21;
                                                                break;
                                                            }
                                                        }
                                                        u64 v22 = At<u64>((void*)l5, 0x18);
                                                        u32 v23 = At<u32>((void*)l5, 0x10);
                                                        u64 v24 = At<u64>(frame, 0x8);
                                                        m8 = v23;
                                                        m11 = v22;
                                                        m12 = m4;
                                                        m7 = v24;
                                                        m9 = m3;
                                                        break;
                                                    } else {
                                                        m8 = v6;
                                                        m11 = v7;
                                                        m12 = t5;
                                                        m7 = l2;
                                                        m9 = l4;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                if (t4 != (u64)((u64)l7 + 0x20)) {
                                                    l7 = (u64)((u64)l7 + 0x20);
                                                    continue;
                                                } else {
                                                    m8 = v6;
                                                    m11 = v7;
                                                    m12 = t3;
                                                    m7 = l2;
                                                    m9 = l4;
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        if (t4 != (u64)((u64)l7 + 0x20)) {
                                            l7 = (u64)((u64)l7 + 0x20);
                                            continue;
                                        } else {
                                            m8 = v6;
                                            m11 = v7;
                                            m12 = t3;
                                            m7 = l2;
                                            m9 = l4;
                                            break;
                                        }
                                    }
                                }
                            }
                            m28 = m8;
                            m31 = m11;
                            m32 = m12;
                            m27 = m7;
                            m29 = m9;
                        } else {
                            u64 t11 = (u64)(t2 << 5);
                            u32 m21;
                            u64 m24;
                            u64 m25;
                            u64 m20;
                            u64 m22;
                            u64 l12 = 0x0;
                            for (;;) {
                                u64 t12 = (u64)(v7 + l12);
                                u64 v25 = At<u64>((void*)t12, 0x8);
                                u64 v26 = At<u64>((void*)t12, 0x10);
                                u32 t13 = (u32)((u32)v26 | (u32)v9);
                                u64 t14 = (u64)((u64)t13 & 0x1ull);
                                u64 t15 = (u64)(t14 | v25);
                                u32 t16 = (u32)((((u8*)v26 != (u8*)v9) ? t15 != 0x0ull : 0) ? 1 : 0);
                                if ((u8*)v25 != (u8*)v8) {
                                    if (t11 != (u64)((u64)l12 + 0x20)) {
                                        l12 = (u64)((u64)l12 + 0x20);
                                        continue;
                                    } else {
                                        m21 = v6;
                                        m24 = v7;
                                        m25 = t3;
                                        m20 = l2;
                                        m22 = l4;
                                        break;
                                    }
                                } else {
                                    if (((t16 >> 0) & 1) == 0) {
                                        u64 v27 = At<u64>((void*)t12, 0x18);
                                        if ((u8*)v27 != (u8*)v10) {
                                            if (t11 != (u64)((u64)l12 + 0x20)) {
                                                l12 = (u64)((u64)l12 + 0x20);
                                                continue;
                                            } else {
                                                m21 = v6;
                                                m24 = v7;
                                                m25 = t3;
                                                m20 = l2;
                                                m22 = l4;
                                                break;
                                            }
                                        } else {
                                            if ((u8*)t12 == (u8*)t3) {
                                                m21 = v6;
                                                m24 = v7;
                                                m25 = t12;
                                                m20 = l2;
                                                m22 = l4;
                                                break;
                                            } else {
                                                u64 t17 = (u64)(t12 + 0x20ull);
                                                if ((u8*)t17 != (u8*)t3) {
                                                    At<u64>(frame, 0x18) = t3;
                                                    At<u64>(frame, 0x8) = l2;
                                                    At<u64>(frame, 0x10) = l4;
                                                    u64 m17;
                                                    u64 m16;
                                                    u64 l14 = t17;
                                                    u64 l15 = l4;
                                                    u64 l16 = t12;
                                                    for (;;) {
                                                        u64 r1 = Fn_7100B6D6F8(l14, l15);
                                                        u64 m14;
                                                        if ((((u32)r1 >> 0) & 1) != 0) {
                                                            m14 = l16;
                                                        } else {
                                                            if (!((u8*)l14 == (u8*)l16)) {
                                                                u64 v28 = At<u64>((void*)l14, 0x0);
                                                                At<u64>((void*)l16, 0x0) = v28;
                                                                u64 v29 = At<u64>((void*)l14, 0x8);
                                                                u64 v30 = At<u64>((void*)l14, 0x10);
                                                                At<u64>((void*)l16, 0x8) = v29;
                                                                At<u64>((void*)l16, 0x10) = v30;
                                                                u64 v31 = At<u64>((void*)l14, 0x18);
                                                                At<u64>((void*)l16, 0x18) = v31;
                                                                if (v31 != 0) {
                                                                    At<u64>((void*)l16, 0x0) = l16;
                                                                }
                                                            }
                                                            m14 = (u64)((u64)l16 + 0x20);
                                                        }
                                                        u64 v32 = At<u64>(frame, 0x18);
                                                        u64 v33 = At<u64>(frame, 0x10);
                                                        if ((u8*)((u64)l14 + 0x20) != (u8*)v32) {
                                                            u64 nl14 = (u64)((u64)l14 + 0x20);
                                                            u64 nl15 = v33;
                                                            u64 nl16 = m14;
                                                            l14 = nl14;
                                                            l15 = nl15;
                                                            l16 = nl16;
                                                            continue;
                                                        } else {
                                                            m17 = m14;
                                                            m16 = v33;
                                                            break;
                                                        }
                                                    }
                                                    u64 v34 = At<u64>((void*)l5, 0x18);
                                                    u32 v35 = At<u32>((void*)l5, 0x10);
                                                    u64 v36 = At<u64>(frame, 0x8);
                                                    m21 = v35;
                                                    m24 = v34;
                                                    m25 = m17;
                                                    m20 = v36;
                                                    m22 = m16;
                                                    break;
                                                } else {
                                                    m21 = v6;
                                                    m24 = v7;
                                                    m25 = t12;
                                                    m20 = l2;
                                                    m22 = l4;
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        if (t11 != (u64)((u64)l12 + 0x20)) {
                                            l12 = (u64)((u64)l12 + 0x20);
                                            continue;
                                        } else {
                                            m21 = v6;
                                            m24 = v7;
                                            m25 = t3;
                                            m20 = l2;
                                            m22 = l4;
                                            break;
                                        }
                                    }
                                }
                            }
                            m28 = m21;
                            m31 = m24;
                            m32 = m25;
                            m27 = m20;
                            m29 = m22;
                        }
                        m35 = m28;
                        m37 = m31;
                        m38 = m32;
                        m34 = m27;
                        m36 = m29;
                    }
                    u64 t18 = (u64)(s32)m35;
                    u64 t19 = (u64)(m37 + (t18 << 5));
                    if ((u8*)m38 == (u8*)t19) {
                        u64 v37 = self->mUnk1058;
                        u32 v38 = self->mUnk1050;
                        u64 t20 = (u64)(s32)v38;
                        u64 t21 = (u64)(v37 + (t20 << 5));
                        if ((u8*)((u64)l5 + 0x20) != (u8*)t21) {
                            u64 nl2 = m34;
                            u64 nl3 = (u64)v38;
                            u64 nl4 = m36;
                            u64 nl5 = (u64)((u64)l5 + 0x20);
                            u64 nl6 = v37;
                            l2 = nl2;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(m38 - m37);
                        u64 t23 = (u64)(t22 >> 5);
                        At<u32>((void*)l5, 0x10) = (u32)t23;
                        u64 v39 = self->mUnk1058;
                        u32 v40 = self->mUnk1050;
                        if ((u32)t23 != 0) {
                            u64 t24 = (u64)(s32)v40;
                            u64 t25 = (u64)(v39 + (t24 << 5));
                            if ((u8*)((u64)l5 + 0x20) != (u8*)t25) {
                                u64 nl2 = m34;
                                u64 nl3 = (u64)v40;
                                u64 nl4 = m36;
                                u64 nl5 = (u64)((u64)l5 + 0x20);
                                u64 nl6 = v39;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                break;
                            }
                        } else {
                            u64 t26 = (u64)(s32)v40;
                            u64 t27 = (u64)(v39 + (t26 << 5));
                            if ((u8*)l5 == (u8*)t27) {
                                break;
                            } else {
                                if (!((u8*)((u64)l5 + 0x20) == (u8*)t27)) {
                                    u64 t28 = (u64)(t26 - 0x1ull);
                                    u64 t29 = (u64)(v39 + (t28 << 5));
                                    u64 v41 = At<u64>((void*)t29, 0x0);
                                    u64 v42 = At<u64>((void*)t29, 0x8);
                                    At<u64>((void*)l5, 0x0) = v41;
                                    At<u64>((void*)l5, 0x8) = v42;
                                    if (!((u8*)l5 == (u8*)t29)) {
                                        u64 t30 = (u64)(t29 + 0x10ull);
                                        At<u32>((void*)l5, 0x10) = 0x0;
                                        if (m37 != 0) {
                                            HeapFree((void*)m37);
                                        }
                                        u32 v49 = At<u32>((void*)t30, 0x0);
                                        At<u32>((void*)l5, 0x10) = v49;
                                        u32 v50 = At<u32>((void*)t29, 0x14);
                                        At<u32>((void*)l5, 0x14) = v50;
                                        u64 v51 = At<u64>((void*)t29, 0x18);
                                        At<u64>((void*)l5, 0x18) = v51;
                                        At<u64>((void*)t30, 0x0) = 0x0;
                                        At<u64>((void*)t30, 0x8) = 0x0;
                                    }
                                }
                                u64 v52 = self->mUnk1058;
                                u64 v53 = (u64)(s32)self->mUnk1050;
                                u64 t36 = (u64)(v52 + (v53 << 5));
                                u64 v54 = At<u64>((void*)t36, -0x8);
                                u64 m54;
                                if (v54 != 0) {
                                    u64 v55 = At<u64>(G_710182C348, 0x10);
                                    u64 v56 = At<u64>(G_710182C348, 0);
                                    u64 t37 = (u64)(v54 - v56);
                                    u64 t38 = (u64)(t37 >> 17);
                                    u64 t39 = (u64)(t38 & 0x7FFFFFFFFFF8ull);
                                    u64 t40 = (u64)((u8*)v55) + t39;
                                    u64 v57 = At<u64>((void*)t40, 0x0);
                                    u64 v58 = G_710182C368;
                                    u64 t41 = (u64)((v57 == 0x0ull) ? v58 : v57);
                                    u64 m51;
                                    if (t41 == 0) {
                                        m51 = v53;
                                    } else {
                                        u64 v59 = At<u64>((void*)t41, 0x0);
                                        u64 v60 = At<u64>((void*)v59, 0x30);
                                        ((u64 (*)(u64, u64, u64))v60)(t41, v54, JUNK_X(2));
                                        u32 v61 = self->mUnk1050;
                                        m51 = (u64)v61;
                                    }
                                    m54 = m51;
                                } else {
                                    m54 = v53;
                                }
                                u32 t42 = (u32)((u32)m54 - 0x1u);
                                self->mUnk1050 = t42;
                                break;
                            }
                        }
                    }
                }
            } else {
                u64 t43 = (u64)(s32)(u32)l3;
                u64 t44 = (u64)(l6 + (t43 << 5));
                if ((u8*)((u64)l5 + 0x20) != (u8*)t44) {
                    l5 = (u64)((u64)l5 + 0x20);
                    continue;
                } else {
                    break;
                }
            }
        }
    }
}
