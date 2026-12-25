// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_FireConnection(void*, u64, u64, void*, u64) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");

struct Obj6DB7A4 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u64 Fn_71006DB7A4(Obj6DB7A4* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) __asm__("Fn_71006DB7A4");

// 0x71006DB7A4
u64 Fn_71006DB7A4(Obj6DB7A4* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x70];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x30);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 t0 = (u64)(s32)v1;
    u64 t1 = (u64)(v2 + (t0 << 6));
    u32 m69;
    u64 m62;
    u64 m61;
    u64 m54;
    u64 m58;
    if ((u32)a2 == 0) {
        u32 m38;
        u64 m32;
        u64 m31;
        u64 m25;
        u64 m28;
        if (v1 == 0) {
            m38 = v1;
            m32 = v2;
            m31 = v2;
            m25 = (u64)(u64)self;
            m28 = 0x0;
        } else {
            u64 t2 = (u64)(t0 << 6);
            u64 m15;
            u64 m11;
            u64 m13;
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u8* l4 = (u8*)(v2);
            u8* e3 = (u8*)((u64)(l4 + (t2)));
            for (;;) {
                u64 v3 = At<u64>(l4, 0x20);
                u64 m4;
                u64 m6;
                if (v3 == 0) {
                    m4 = v3;
                    m6 = l2;
                    goto tail0;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v3);
                    if ((u32)r0 != 0x19BD33BAu) {
                        m4 = r0;
                        m6 = 0x0;
                        goto tail0;
                    } else {
                        m15 = (u64)l4;
                        m11 = r0;
                        m13 = 0x0;
                        break;
                    }
                }
                tail0:;
                {
                    u8* nl4 = l4 + 0x40;
                    if ((u8*)nl4 != (u8*)e3) {
                        u64 nl1 = m4;
                        u64 nl2 = m6;
                        l1 = nl1;
                        l2 = nl2;
                        l4 = nl4;
                        continue;
                    } else {
                        m15 = t1;
                        m11 = m4;
                        m13 = m6;
                        break;
                    }
                }
            }
            u64 v6 = At<u64>((void*)v0, 0x38);
            u32 v7 = At<u32>((void*)v0, 0x30);
            m38 = v7;
            m32 = v6;
            m31 = m15;
            m25 = m11;
            m28 = m13;
        }
        m69 = m38;
        m62 = m32;
        m61 = m31;
        m54 = m25;
        m58 = m28;
    } else {
        u64 m44;
        if (v1 == 0) {
            m44 = v2;
        } else {
            u64 t4 = (u64)(t0 << 6);
            u64 m40;
            u64 l5 = 0x0;
            for (;;) {
                u64 t5 = (u64)((u8*)v2) + l5;
                u32 v8 = At<u32>((void*)t5, 0x0);
                if (v8 == (u32)a2) {
                    u64 t6 = (u64)(v2 + l5);
                    m40 = t6;
                    break;
                } else {
                    if (t4 != (u64)((u64)l5 + 0x40)) {
                        l5 = (u64)((u64)l5 + 0x40);
                        continue;
                    } else {
                        m40 = t1;
                        break;
                    }
                }
            }
            m44 = m40;
        }
        m69 = v1;
        m62 = v2;
        m61 = m44;
        m54 = (u64)(u64)self;
        m58 = 0x0;
    }
    u64 t7 = (u64)(s32)m69;
    u64 t8 = (u64)(m62 + (t7 << 6));
    u64 m216;
    if ((u8*)m61 != (u8*)t8) {
        u64 v9 = (u64)Got_7101822E08;
        u64 m193;
        u64 l6 = m54;
        u64 l7 = m58;
        u64 l8 = m61;
        u64 l9 = a4;
        for (;;) {
            u64 v10 = At<u64>((void*)l8, 0x20);
            u32 v11 = (u32)At<u8>((void*)v10, 0x110);
            u64 m117;
            u64 m123;
            if (!(v11 == 0)) {
                goto tail2;
            }
            {
                u64 v12 = (u64)(s32)At<u32>((void*)v10, 0x8);
                u32 v13 = At<u32>((void*)l9, 0x0);
                u64 v14 = At<u64>((void*)v10, 0xA8);
                u64 m77;
                u64 m79;
                if ((s32)(u32)v12 < (s32)0x1u) {
                    m77 = v14;
                    m79 = l7;
                } else {
                    u64 t9 = (u64)(v12 & 0x3FFFFFFFFFFFFFFFull);
                    u64 m71;
                    u64 m73;
                    u64 l10 = v14;
                    u64 l11 = t9;
                    u64 l12 = l7;
                    for (;;) {
                        u64 t10 = (u64)(l11 >> 1);
                        u64 t11 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l11 >> 1));
                        u64 t12 = (u64)(l11 + t11);
                        u64 t13 = (u64)&((f32*)(l10))[t10];
                        u32 v15 = At<u32>((void*)t13, 0x0);
                        u64 t14 = (u64)((v15 < v13) ? t12 : t10);
                        u64 t15 = (u64)((v15 < v13) ? (u64)((u64)t13 + 0x4) : l10);
                        if ((s64)t14 > (s64)0x0ull) {
                            u64 nl10 = t15;
                            u64 nl11 = t14;
                            u64 nl12 = t10;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m71 = t15;
                            m73 = t10;
                            break;
                        }
                    }
                    m77 = m71;
                    m79 = m73;
                }
                u64 t16 = (u64)&((f32*)(v14))[v12];
                if (!((u8*)t16 == (u8*)m77)) {
                    u32 v16 = At<u32>((void*)m77, 0x0);
                    if (v16 <= v13) {
                        u64 v17 = At<u64>((void*)v10, 0xF0);
                        if (!(v17 == 0)) {
                            u64 t17 = (u64)(m77 - v14);
                            u64 t18 = (u64)((s64)t17 >> 2);
                            u64 t19 = (u64)((u8*)v17) + t18;
                            u32 v18 = (u32)At<u8>((void*)t19, 0x0);
                            if (v18 != 0) {
                                goto tail2;
                            }
                        }
                    }
                }
                m117 = l6;
                m123 = m79;
                goto tail3;
            }
            tail2:;
            {
                At<u64>(loc10, 0x0) = 0x0;
                At<u64>(loc10, 0x8) = v9;
                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                Pair2 p1 = Fn_FireConnection(self, a1, l8, (loc10 + 0x0), a3);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u64 v19 = At<u64>(loc10, 0x8);
                u32 m103;
                u32 t25 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m103 = t25;
                u64 m108;
                if ((s32)m103 > (s32)0x0u) {
                    m108 = r1;
                } else {
                    u64 v20 = At<u64>(loc10, 0x8);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    u64 r2 = ((u64 (*)(u64, u64, u64, u64, u64))v22)(v20, y1, JUNK_X(2), JUNK_X(3), l9);
                    m108 = r2;
                }
                m117 = m108;
                m123 = 0x0;
            }
            tail3:;
            u64 v23 = At<u64>((void*)v0, 0x38);
            u64 v24 = (u64)(s32)At<u32>((void*)v0, 0x30);
            u64 t28 = (u64)(v23 + (v24 << 6));
            u64 m185;
            u64 m175;
            u64 m181;
            u64 m186;
            if ((u32)a2 == 0) {
                At<u64>(loc8, 0x0) = l9;
                u64 m163;
                u64 m153;
                u64 m159;
                if ((u8*)((u64)l8 + 0x40) == (u8*)t28) {
                    m163 = (u64)((u64)l8 + 0x40);
                    m153 = m117;
                    m159 = m123;
                } else {
                    u64 m146;
                    u64 m143;
                    u64 m145;
                    u64 l13 = m117;
                    u64 l14 = m123;
                    u64 l15 = (u64)((u64)l8 + 0x40);
                    u64 l16 = l9;
                    for (;;) {
                        u64 v25 = At<u64>((void*)l15, 0x20);
                        u64 m134;
                        u64 m136;
                        u64 m137;
                        if (v25 == 0) {
                            m134 = v25;
                            m136 = l14;
                            m137 = l16;
                            goto tail4;
                        } else {
                            u64 v26 = At<u64>((void*)v25, 0x0);
                            u64 v27 = At<u64>((void*)v26, 0x10);
                            u64 r3 = ((u64 (*)(u64, u64, u64, u64, u64))v27)(v25, JUNK_X(1), JUNK_X(2), JUNK_X(3), l16);
                            if ((u32)r3 != 0x19BD33BAu) {
                                m134 = r3;
                                m136 = 0x0;
                                m137 = 0x0;
                                goto tail4;
                            } else {
                                m146 = l15;
                                m143 = r3;
                                m145 = 0x0;
                                break;
                            }
                        }
                        tail4:;
                        {
                            if ((u8*)((u64)l15 + 0x40) != (u8*)t28) {
                                u64 nl13 = m134;
                                u64 nl14 = m136;
                                u64 nl15 = (u64)((u64)l15 + 0x40);
                                u64 nl16 = m137;
                                l13 = nl13;
                                l14 = nl14;
                                l15 = nl15;
                                l16 = nl16;
                                continue;
                            } else {
                                m146 = t28;
                                m143 = m134;
                                m145 = m136;
                                break;
                            }
                        }
                    }
                    m163 = m146;
                    m153 = m143;
                    m159 = m145;
                }
                u64 v28 = At<u64>(loc8, 0x0);
                m185 = m163;
                m175 = m153;
                m181 = m159;
                m186 = v28;
            } else {
                u64 m169;
                if ((u8*)((u64)l8 + 0x40) == (u8*)t28) {
                    m169 = (u64)((u64)l8 + 0x40);
                } else {
                    u64 m167;
                    u64 l17 = (u64)((u64)l8 + 0x40);
                    for (;;) {
                        u32 v29 = At<u32>((void*)l17, 0x0);
                        if (v29 == (u32)a2) {
                            m167 = l17;
                            break;
                        } else {
                            if ((u8*)((u64)l17 + 0x40) != (u8*)t28) {
                                l17 = (u64)((u64)l17 + 0x40);
                                continue;
                            } else {
                                m167 = t28;
                                break;
                            }
                        }
                    }
                    m169 = m167;
                }
                m185 = m169;
                m175 = m117;
                m181 = m123;
                m186 = l9;
            }
            if ((u8*)m185 == (u8*)t8) {
                m193 = m175;
                break;
            } else {
                u64 nl6 = m175;
                u64 nl7 = m181;
                u64 nl8 = m185;
                u64 nl9 = m186;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            }
        }
        m216 = m193;
    } else {
        m216 = m54;
    }
    return m216;
}
