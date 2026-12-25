// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101833118[] __asm__("g_7101833118");
f32 Fn_710005CC60(u64, u64, u64) __asm__("Fn_710005CC60");
u64 Fn_710005D0C8(u64, u64) __asm__("Fn_710005D0C8");
u64 Fn_710005D580(u64, u64, u64) __asm__("Fn_710005D580");
f32 Fn_FinishAudioSlot(u64) __asm__("_Z15FinishAudioSlotPKj");

struct Obj5C9F8 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u32 mUnk30;  // 0x30
};

u64 Fn_710005C9F8(Obj5C9F8* self, u64 a1, u8* a2, f32 f0) __asm__("Fn_710005C9F8");

// 0x710005C9F8
u64 Fn_710005C9F8(Obj5C9F8* self, u64 a1, u8* a2, f32 f0) {
    u32 v0 = (u32)At<u8>(a2, 0x14);
    if (v0 != 0) {
        u32 v1 = self->mUnk08;
        if (v1 == 0) {
            u32 v2 = self->mUnk30;
            return Fn_710005D580((u64)(u64)self, a1, (u64)v2);
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = 0x0;
            u64 l3 = 0x0;
            for (;;) {
            cont0:;
                u64 t0 = (u64)(l2 + (l2 << 2));
                u64 t1 = (u64)(l2 << 3);
                u64 t2 = (u64)(t0 << 2);
                f32 l4 = l0;
                u64 l5 = l1;
                u64 l6 = l2;
                u64 l7 = t2;
                u64 l8 = t1;
                for (;;) {
                    u64 v3 = self->mUnk20;
                    u64 t3 = (u64)(v3 + l8);
                    if ((((u32)l3 >> 0) & 1) != 0) {
                        u32 v4 = self->mUnk30;
                        f32 r1 = Fn_710005CC60(t3, a1, (u64)v4);
                        u64 xj1_0 = JUNK_X(0);
                        u64 v5 = (u64)(s32)self->mUnk08;
                        if ((u64)((u64)l6 + 0x1) < v5) {
                            f32 nl4 = r1;
                            u64 nl5 = xj1_0;
                            u64 nl6 = (u64)((u64)l6 + 0x1);
                            u64 nl7 = (u64)((u64)l7 + 0x14);
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            if ((((u32)l3 >> 0) & 1) == 0) {
                                u32 v6 = self->mUnk30;
                                return Fn_710005D580((u64)(u64)self, a1, (u64)v6);
                            } else {
                                u32 v7 = self->mUnk30;
                                return ((u64 (*)(u64, u64, u64))Fn_710005CC60)((u64)(u64)self, a1, (u64)v7);
                            }
                        }
                    } else {
                        u64 v8 = self->mUnk10;
                        u32 v9 = At<u32>(a2, 0x0);
                        u64 t4 = (u64)((u8*)v8) + l7;
                        u32 v10 = At<u32>((void*)t4, 0x0);
                        if (v10 == v9) {
                            u32 v11 = self->mUnk30;
                            u64 r4 = Fn_710005D580(t3, a1, (u64)v11);
                            u64 v12 = (u64)(s32)self->mUnk08;
                            if ((u64)((u64)l6 + 0x1) < v12) {
                                u64 nl1 = r4;
                                u64 nl2 = (u64)((u64)l6 + 0x1);
                                u64 nl3 = 0x1;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                goto cont0;
                            } else {
                                u32 v13 = self->mUnk30;
                                return ((u64 (*)(u64, u64, u64))Fn_710005CC60)((u64)(u64)self, a1, (u64)v13);
                            }
                        } else {
                            u32 v14 = self->mUnk30;
                            f32 r6 = Fn_710005CC60(t3, a1, (u64)v14);
                            u64 xj6_0 = JUNK_X(0);
                            u64 v15 = (u64)(s32)self->mUnk08;
                            if ((u64)((u64)l6 + 0x1) < v15) {
                                f32 nl4 = r6;
                                u64 nl5 = xj6_0;
                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                u64 nl7 = (u64)((u64)l7 + 0x14);
                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                if ((((u32)l3 >> 0) & 1) == 0) {
                                    u32 v16 = self->mUnk30;
                                    return Fn_710005D580((u64)(u64)self, a1, (u64)v16);
                                } else {
                                    u32 v17 = self->mUnk30;
                                    return ((u64 (*)(u64, u64, u64))Fn_710005CC60)((u64)(u64)self, a1, (u64)v17);
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u32 v18 = self->mUnk30;
        u64 m56;
        if (v18 == 0x1u) {
            u64 v19 = self->mUnk00;
            u64 m29;
            if (v19 == 0) {
                m29 = (u64)(u64)self;
            } else {
                u64 v20 = (u64)(s32)At<u32>((void*)v19, 0x68);
                u64 m23;
                if ((u32)v20 != 0) {
                    u64 v21 = At<u64>((void*)v19, 0xA0);
                    u64 t5 = (u64)(v20 << 2);
                    u64 m4;
                    f32 l9 = f0;
                    u64 l10 = (u64)(u64)self;
                    u64 l11 = v21;
                    u64 l12 = t5;
                    for (;;) {
                        f32 r9 = Fn_FinishAudioSlot(l11);
                        u64 xj9_0 = JUNK_X(0);
                        u64 t6 = (u64)(l12 - 0x4ull);
                        if (l12 != 0x4ull) {
                            f32 nl9 = r9;
                            u64 nl10 = xj9_0;
                            u64 nl11 = (u64)((u64)l11 + 0x4);
                            u64 nl12 = t6;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m4 = xj9_0;
                            break;
                        }
                    }
                    u64 v22 = (u64)(s32)At<u32>((void*)v19, 0x68);
                    u64 m17;
                    if ((u32)v22 == 0) {
                        m17 = m4;
                    } else {
                        u64 v23 = At<u64>((void*)v19, 0xA0);
                        u64 t7 = (u64)(v22 << 2);
                        u64 m11;
                        u64 l13 = v23;
                        u64 l14 = t7;
                        for (;;) {
                            u32 v24 = At<u32>((void*)l13, 0x0);
                            if ((u32)(v24 + 0x1u) == 0) {
                                u64 t8 = (u64)(l14 - 0x4ull);
                                if (l14 == 0x4ull) {
                                    m11 = m4;
                                    break;
                                } else {
                                    u64 nl13 = (u64)((u64)l13 + 0x4);
                                    u64 nl14 = t8;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                }
                            } else {
                                u64 t9 = (u64)((u64)v24 & 0x7Full);
                                u64 t10 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x3B8u);
                                u32 v25 = At<u32>((void*)t10, 0x8);
                                if (v25 != v24) {
                                    u64 t11 = (u64)(l14 - 0x4ull);
                                    if (l14 == 0x4ull) {
                                        m11 = m4;
                                        break;
                                    } else {
                                        u64 nl13 = (u64)((u64)l13 + 0x4);
                                        u64 nl14 = t11;
                                        l13 = nl13;
                                        l14 = nl14;
                                        continue;
                                    }
                                } else {
                                    u64 t12 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t9 * (u64)(u64)(u32)0x3B8u);
                                    u32 v26 = (u32)At<u16>((void*)t12, 0x62);
                                    if (((v26 >> 4) & 1) != 0) {
                                        u64 r10 = Fn_710005D0C8(v19, a1);
                                        m11 = r10;
                                        break;
                                    } else {
                                        u64 t13 = (u64)(l14 - 0x4ull);
                                        if (l14 == 0x4ull) {
                                            m11 = m4;
                                            break;
                                        } else {
                                            u64 nl13 = (u64)((u64)l13 + 0x4);
                                            u64 nl14 = t13;
                                            l13 = nl13;
                                            l14 = nl14;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                        m17 = m11;
                    }
                    m23 = m17;
                } else {
                    m23 = (u64)(u64)self;
                }
                m29 = m23;
            }
            u64 v27 = (u64)(s32)self->mUnk18;
            u64 m54;
            if ((u32)v27 == 0) {
                m54 = m29;
            } else {
                u64 v28 = self->mUnk20;
                u64 t14 = (u64)(v28 + (v27 << 3));
                u64 m52;
                u64 l15 = m29;
                u64 l16 = v28;
                for (;;) {
                    u64 v29 = At<u64>((void*)l16, 0x0);
                    u64 m51;
                    if (v29 == 0) {
                        m51 = l15;
                    } else {
                        u64 v30 = (u64)(s32)At<u32>((void*)v29, 0x68);
                        u64 m50;
                        if ((u32)v30 != 0) {
                            u64 v31 = At<u64>((void*)v29, 0xA0);
                            u64 t15 = (u64)(v30 << 2);
                            u64 m35;
                            u64 l17 = l15;
                            u64 l18 = v31;
                            u64 l19 = t15;
                            for (;;) {
                                u64 r11 = ((u64 (*)(u64))Fn_FinishAudioSlot)(l18);
                                u64 t16 = (u64)(l19 - 0x4ull);
                                if (l19 != 0x4ull) {
                                    u64 nl17 = r11;
                                    u64 nl18 = (u64)((u64)l18 + 0x4);
                                    u64 nl19 = t16;
                                    l17 = nl17;
                                    l18 = nl18;
                                    l19 = nl19;
                                    continue;
                                } else {
                                    m35 = r11;
                                    break;
                                }
                            }
                            u64 v32 = (u64)(s32)At<u32>((void*)v29, 0x68);
                            u64 m48;
                            if ((u32)v32 == 0) {
                                m48 = m35;
                            } else {
                                u64 v33 = At<u64>((void*)v29, 0xA0);
                                u64 t17 = (u64)(v32 << 2);
                                u64 m42;
                                u64 l20 = v33;
                                u64 l21 = t17;
                                for (;;) {
                                    u32 v34 = At<u32>((void*)l20, 0x0);
                                    if ((u32)(v34 + 0x1u) == 0) {
                                        u64 t18 = (u64)(l21 - 0x4ull);
                                        if (l21 == 0x4ull) {
                                            m42 = m35;
                                            break;
                                        } else {
                                            u64 nl20 = (u64)((u64)l20 + 0x4);
                                            u64 nl21 = t18;
                                            l20 = nl20;
                                            l21 = nl21;
                                            continue;
                                        }
                                    } else {
                                        u64 t19 = (u64)((u64)v34 & 0x7Full);
                                        u64 t20 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t19 * (u64)(u64)(u32)0x3B8u);
                                        u32 v35 = At<u32>((void*)t20, 0x8);
                                        if (v35 != v34) {
                                            u64 t21 = (u64)(l21 - 0x4ull);
                                            if (l21 == 0x4ull) {
                                                m42 = m35;
                                                break;
                                            } else {
                                                u64 nl20 = (u64)((u64)l20 + 0x4);
                                                u64 nl21 = t21;
                                                l20 = nl20;
                                                l21 = nl21;
                                                continue;
                                            }
                                        } else {
                                            u64 t22 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t19 * (u64)(u64)(u32)0x3B8u);
                                            u32 v36 = (u32)At<u16>((void*)t22, 0x62);
                                            if (((v36 >> 4) & 1) != 0) {
                                                u64 r12 = Fn_710005D0C8(v29, a1);
                                                m42 = r12;
                                                break;
                                            } else {
                                                u64 t23 = (u64)(l21 - 0x4ull);
                                                if (l21 == 0x4ull) {
                                                    m42 = m35;
                                                    break;
                                                } else {
                                                    u64 nl20 = (u64)((u64)l20 + 0x4);
                                                    u64 nl21 = t23;
                                                    l20 = nl20;
                                                    l21 = nl21;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                m48 = m42;
                            }
                            m50 = m48;
                        } else {
                            m50 = l15;
                        }
                        m51 = m50;
                    }
                    if ((u64)((u64)l16 + 0x8) != t14) {
                        u64 nl15 = m51;
                        u64 nl16 = (u64)((u64)l16 + 0x8);
                        l15 = nl15;
                        l16 = nl16;
                        continue;
                    } else {
                        m52 = m51;
                        break;
                    }
                }
                m54 = m52;
            }
            m56 = m54;
        } else {
            m56 = (u64)(u64)self;
        }
        return m56;
    }
}
