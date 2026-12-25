// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710188F6D0[] __asm__("g_710188F6D0");
extern u8 G_710188F708[] __asm__("g_710188F708");
extern u8 G_7101895BD0[] __asm__("g_7101895BD0");
u64 Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
u64 Fn_71005B08B0(void*, u64) __asm__("Fn_71005B08B0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj144420 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 Init144420(Obj144420* self, u64 a1, u8* a2) __asm__("_Z17DeserializeObjectP12ObjectReader");

// 0x7100144420
Pair2 Init144420(Obj144420* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_71000FE854((frame + 0x0), self);
    u64 v0 = At<u64>(self, 0x30);
    At<u32>(frame, 0x3C) = 0x0;
    u32 v1 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v1 == 0) {
        u64 r1 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x4, 0x0);
        u32 v2 = At<u32>(frame, 0x3C);
        m6 = v2;
        m4 = r1;
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        At<void*>(self, 0x30) = (u8*)v0 + 0x4;
        m6 = v5;
        m4 = r0;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u32 v7 = (u32)At<u8>(G_7101895BD0, 0);
    u64 m11;
    if (((v7 >> 0) & 1) == 0) {
        u64 t3 = (u64)((u64)(u64)G_710188F708 + 0x64C8ull);
        u64 r2 = Fn_71005B08B0(G_710188F708, t3);
        At<u8>(G_7101895BD0, 0) = 0x1;
        m11 = r2;
    } else {
        m11 = m4;
    }
    u64 m19;
    u64 l0 = 0x285;
    u64 l1 = (u64)(u64)G_710188F708;
    for (;;) {
        u64 t4 = (u64)(l0 >> 1);
        u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1));
        u64 t7 = (u64)(l1 + t4 * 0x28ull);
        u32 v8 = At<u32>((void*)t7, 0x0);
        u64 t8 = (u64)(t4);
        if ((v8 < t2))  // warm 100
            t8 = (u64)((u64)((u64)(l0 + t5)));  // warm 100
        u64 t9 = (u64)((v8 < t2) ? (u64)(u64)((u8*)t7 + 0x28) : l1);
        if ((s64)t8 > (s64)0x0ull) {
            u64 nl0 = t8;
            u64 nl1 = t9;
            l0 = nl0;
            l1 = nl1;
            continue;
        } else {
            m19 = t9;
            break;
        }
    }
    u64 m91;
    if (m19 == (u64)(u64)G_7101895BD0) {
        u64 v9 = (u64)(s32)At<u32>(G_710188F6D0, 0);
        u64 m43;
        if ((u32)v9 == 0) {
            m43 = 0x0;
        } else {
            u64 t10 = (u64)((u64)(u64)G_710188F6D0 + (v9 << 4));
            u64 t11 = (u64)(t10 + 0x8ull);
            u64 m35;
            u64 l2 = m11;
            u64 l3 = (u64)(u64)(G_710188F6D0 + 0x8);
            for (;;) {
                u64 v10 = At<u64>((void*)l3, 0x0);
                u64 v11 = At<u64>((void*)v10, 0x8);
                u32 v12 = At<u32>((void*)v10, 0x0);
                u64 m27;
                u64 m26;
                if (v12 == 0) {
                    m27 = v11;
                    m26 = l2;
                } else {
                    u64 m25;
                    u64 m20;
                    u64 l4 = l2;
                    u64 l5 = (u64)v12;
                    u64 l6 = v11;
                    for (;;) {
                        u64 t12 = (u64)(l5 >> 1);
                        u64 t13 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                        u64 t14 = (u64)(l5 + t13);
                        u64 t15 = (u64)(l6 + t12 * 0x28ull);
                        u32 v13 = At<u32>((void*)t15, 0x0);
                        u64 t16 = (u64)((v13 < t2) ? t14 : t12);
                        u64 t17 = (u64)((v13 < t2) ? (u64)(u64)((u8*)t15 + 0x28) : l6);
                        if ((s64)t16 > (s64)0x0ull) {
                            u64 nl4 = t13;
                            u64 nl5 = t16;
                            u64 nl6 = t17;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m25 = t17;
                            m20 = t13;
                            break;
                        }
                    }
                    m27 = m25;
                    m26 = m20;
                }
                u64 t18 = (u64)(v11 + (u64)(u64)(u32)v12 * (u64)(u64)(u32)0x28u);
                if ((u8*)m27 == (u8*)t18) {
                    if ((u64)(u64)((u8*)l3 + 0x10) != t11) {
                        u64 nl2 = m26;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m35 = 0x0;
                        break;
                    }
                } else {
                    u32 v14 = At<u32>((void*)m27, 0x0);
                    if (v14 <= t2) {
                        u64 v15 = At<u64>((void*)m27, 0x20);
                        if (v15 == 0) {
                            m35 = 0x0;
                            break;
                        } else {
                            u64 v16 = At<u64>(a2, 0x0);
                            u64 r3 = ((u64 (*)(u64))v15)(v16);
                            u64 v17 = At<u64>((void*)r3, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x10);
                            ((void (*)(u64, void*, void*))v18)(r3, self, a2);
                            m35 = r3;
                            break;
                        }
                    } else {
                        if ((u64)(u64)((u8*)l3 + 0x10) != t11) {
                            u64 nl2 = m26;
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x10;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m35 = 0x0;
                            break;
                        }
                    }
                }
            }
            m43 = m35;
        }
        m91 = m43;
    } else {
        u32 v19 = At<u32>((void*)m19, 0x0);
        u64 m83;
        if (v19 > t2) {
            u64 v20 = (u64)(s32)At<u32>(G_710188F6D0, 0);
            u64 m67;
            if ((u32)v20 == 0) {
                m67 = 0x0;
            } else {
                u64 t19 = (u64)((u64)(u64)G_710188F6D0 + (v20 << 4));
                u64 t20 = (u64)(t19 + 0x8ull);
                u64 m59;
                u64 l7 = m11;
                u64 l8 = (u64)(u64)(G_710188F6D0 + 0x8);
                for (;;) {
                    u64 v21 = At<u64>((void*)l8, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    u32 v23 = At<u32>((void*)v21, 0x0);
                    u64 m51;
                    u64 m50;
                    if (v23 == 0) {
                        m51 = v22;
                        m50 = l7;
                    } else {
                        u64 m49;
                        u64 m44;
                        u64 l9 = l7;
                        u64 l10 = (u64)v23;
                        u64 l11 = v22;
                        for (;;) {
                            u64 t21 = (u64)(l10 >> 1);
                            u64 t22 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                            u64 t23 = (u64)(l10 + t22);
                            u64 t24 = (u64)(l11 + t21 * 0x28ull);
                            u32 v24 = At<u32>((void*)t24, 0x0);
                            u64 t25 = (u64)((v24 < t2) ? t23 : t21);
                            u64 t26 = (u64)((v24 < t2) ? (u64)(u64)((u8*)t24 + 0x28) : l11);
                            if ((s64)t25 > (s64)0x0ull) {
                                u64 nl9 = t22;
                                u64 nl10 = t25;
                                u64 nl11 = t26;
                                l9 = nl9;
                                l10 = nl10;
                                l11 = nl11;
                                continue;
                            } else {
                                m49 = t26;
                                m44 = t22;
                                break;
                            }
                        }
                        m51 = m49;
                        m50 = m44;
                    }
                    u64 t27 = (u64)(v22 + (u64)(u64)(u32)v23 * (u64)(u64)(u32)0x28u);
                    if (m51 == t27) {
                        if ((u64)(u64)((u8*)l8 + 0x10) != t20) {
                            u64 nl7 = m50;
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            m59 = 0x0;
                            break;
                        }
                    } else {
                        u32 v25 = At<u32>((void*)m51, 0x0);
                        if (v25 <= t2) {
                            u64 v26 = At<u64>((void*)m51, 0x20);
                            if (v26 == 0) {
                                m59 = 0x0;
                                break;
                            } else {
                                u64 v27 = At<u64>(a2, 0x0);
                                u64 r5 = ((u64 (*)(u64))v26)(v27);
                                u64 v28 = At<u64>((void*)r5, 0x0);
                                u64 v29 = At<u64>((void*)v28, 0x10);
                                ((void (*)(u64, void*, void*))v29)(r5, self, a2);
                                m59 = r5;
                                break;
                            }
                        } else {
                            if ((u64)(u64)((u8*)l8 + 0x10) != t20) {
                                u64 nl7 = m50;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m59 = 0x0;
                                break;
                            }
                        }
                    }
                }
                m67 = m59;
            }
            m83 = m67;
        } else {
            u64 v30 = At<u64>((void*)m19, 0x20);
            u64 m75;
            if (v30 == 0) {
                m75 = 0x0;
            } else {
                u64 v31 = At<u64>(a2, 0x0);
                u64 r7 = ((u64 (*)(u64))v30)(v31);
                u64 v32 = At<u64>((void*)r7, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x10);
                ((void (*)(u64, void*, void*))v33)(r7, self, a2);
                m75 = r7;
            }
            m83 = m75;
        }
        m91 = m83;
    }
    u64 v34 = At<u64>(frame, 0x8);
    u64 t28 = (u64)(v34 + v0);
    u64 v35 = At<u64>(self, 0x30);
    u64 t29 = (u64)(t28 - v35);
    if (t28 != v35) {
        u64 v36 = At<u64>(self, 0x8);
        if (t28 != v35) {
            u64 v37 = self->mUnk10;
            u64 l12 = t29;
            u64 l13 = v36;
            for (;;) {
                u64 t30 = (u64)(v37 - l13);
                u64 t31 = (u64)((l12 < t30) ? l12 : t30);
                if (t31 == 0) {
                    u64 v38 = self->mUnk00;
                    u64 v39 = At<u64>((void*)v38, 0x20);
                    u64 r9 = ((u64 (*)(void*, u64))v39)(self, l12);
                    if ((((u32)r9 >> 0) & 1) == 0) {
                        break;
                    } else {
                        u64 v40 = At<u64>(self, 0x30);
                        u64 t32 = (u64)(v40 + t29);
                        At<u64>(self, 0x8) = l13;
                        At<u64>(self, 0x30) = t32;
                        break;
                    }
                } else {
                    u64 t33 = (u64)(t31 + l13);
                    u64 t34 = (u64)(l12 - t31);
                    if (l12 == t31) {
                        u64 t35 = (u64)(v35 + t29);
                        At<u64>(self, 0x8) = t33;
                        At<u64>(self, 0x30) = t35;
                        break;
                    } else {
                        u64 nl12 = t34;
                        u64 nl13 = t33;
                        l12 = nl12;
                        l13 = nl13;
                        continue;
                    }
                }
            }
        } else {
            u64 t36 = (u64)(v35 + t29);
            At<u64>(self, 0x8) = v36;
            At<u64>(self, 0x30) = t36;
        }
    }
    return Pair2{(u64)t2, m91};
}
