// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101882B60[] __asm__("g_7101882B60");
void Fn_7100645350(u64, u64, u64) __asm__("Fn_7100645350");
u64 Fn_7100647598(void*, u64) __asm__("Fn_7100647598");

struct Obj645350 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Init645350(Obj645350* self, u8* a1, u64 a2, f32 f0);

// 0x7100645350
void Init645350(Obj645350* self, u8* a1, u64 a2, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnk28;
    u64 m28;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk30;
        u64 t0 = (u64)(v1 + (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x14u);
        u32 v2 = At<u32>(G_7101882B60, 0);
        u64 m26;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)G_7101882B60;
        u64 l3 = v1;
        u64 l4 = (u64)v2;
        for (;;) {
            u64 v3 = (u64)(s32)At<u32>(a1, 0x0);
            u32 t1 = (u32)((u32)l4 + (u32)v3);
            u64 m24;
            u64 m25;
            if ((s32)t1 >= (s32)(u32)a2) {
                u64 v4 = At<u64>(a1, 0x8);
                u64 t2 = (u64)(v4 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x358u);
                u32 v5 = At<u32>((void*)l3, 0x0);
                u64 m21;
                u64 m23;
                if ((u32)v3 == 0) {
                    u64 m9;
                    u64 m11;
                    if (v4 == t2) {
                        u64 v6 = At<u64>(G_7101882B60, 0x8);
                        u64 m6;
                        u64 m8;
                        if ((u32)l4 == 0) {
                            u64 t3 = (u64)(v6 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x358u);
                            u64 m0;
                            u64 m2;
                            if (v6 == t3) {
                                m0 = l1;
                                m2 = l4;
                            } else {
                                u32 t4 = (u32)((u32)a2 + 0x1u);
                                Fn_7100645350(t2, l2, (u64)t4);
                                u64 r1 = Fn_7100647598(self, t2);
                                u32 v7 = At<u32>(G_7101882B60, 0);
                                m0 = r1;
                                m2 = (u64)v7;
                            }
                            m6 = m0;
                            m8 = m2;
                        } else {
                            u64 t5 = (u64)(s32)(u32)l4;
                            u64 t6 = (u64)((u64)(s64)(s32)(u32)t5 * (u64)(s64)(s32)0x358u);
                            u64 m3;
                            u64 m5;
                            u64 l5 = v6;
                            u64 l6 = t6;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l5, 0x0);
                                if (v8 == v5) {
                                    u64 t7 = (u64)(v6 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x358u);
                                    if (l5 == t7) {
                                        m3 = l1;
                                        m5 = l4;
                                        break;
                                    } else {
                                        u32 t8 = (u32)((u32)a2 + 0x1u);
                                        Fn_7100645350(t2, l2, (u64)t8);
                                        u64 r3 = Fn_7100647598(self, t2);
                                        u32 v9 = At<u32>(G_7101882B60, 0);
                                        m3 = r3;
                                        m5 = (u64)v9;
                                        break;
                                    }
                                } else {
                                    u64 t9 = (u64)(l6 - 0x358ull);
                                    if (l6 != 0x358ull) {
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x358;
                                        u64 nl6 = t9;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m3 = l1;
                                        m5 = l4;
                                        break;
                                    }
                                }
                            }
                            m6 = m3;
                            m8 = m5;
                        }
                        m9 = m6;
                        m11 = m8;
                    } else {
                        u32 t10 = (u32)((u32)a2 + 0x1u);
                        Fn_7100645350(v4, (u64)(u64)a1, (u64)t10);
                        u64 r5 = Fn_7100647598(self, v4);
                        u32 v10 = At<u32>(G_7101882B60, 0);
                        m9 = r5;
                        m11 = (u64)v10;
                    }
                    m21 = m9;
                    m23 = m11;
                } else {
                    u64 t11 = (u64)((u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x358u);
                    u64 m18;
                    u64 m20;
                    u64 l7 = t11;
                    u64 l8 = v4;
                    for (;;) {
                        u32 v11 = At<u32>((void*)l8, 0x0);
                        if (v11 == v5) {
                            if (l8 == t2) {
                                u64 v12 = At<u64>(G_7101882B60, 0x8);
                                if ((u32)l4 == 0) {
                                    u64 t12 = (u64)(v12 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x358u);
                                    if (v12 == t12) {
                                        m18 = l1;
                                        m20 = l4;
                                        break;
                                    } else {
                                        u32 t13 = (u32)((u32)a2 + 0x1u);
                                        Fn_7100645350(t2, l2, (u64)t13);
                                        u64 r7 = Fn_7100647598(self, t2);
                                        u32 v13 = At<u32>(G_7101882B60, 0);
                                        m18 = r7;
                                        m20 = (u64)v13;
                                        break;
                                    }
                                } else {
                                    u64 t14 = (u64)(s32)(u32)l4;
                                    u64 t15 = (u64)((u64)(s64)(s32)(u32)t14 * (u64)(s64)(s32)0x358u);
                                    u64 m12;
                                    u64 m14;
                                    u64 l9 = v12;
                                    u64 l10 = t15;
                                    for (;;) {
                                        u32 v14 = At<u32>((void*)l9, 0x0);
                                        if (v14 == v5) {
                                            u64 t16 = (u64)(v12 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x358u);
                                            if (l9 == t16) {
                                                m12 = l1;
                                                m14 = l4;
                                                break;
                                            } else {
                                                u32 t17 = (u32)((u32)a2 + 0x1u);
                                                Fn_7100645350(t2, l2, (u64)t17);
                                                u64 r9 = Fn_7100647598(self, t2);
                                                u32 v15 = At<u32>(G_7101882B60, 0);
                                                m12 = r9;
                                                m14 = (u64)v15;
                                                break;
                                            }
                                        } else {
                                            u64 t18 = (u64)(l10 - 0x358ull);
                                            if (l10 != 0x358ull) {
                                                u64 nl9 = (u64)(u64)(u8*)l9 + 0x358;
                                                u64 nl10 = t18;
                                                l9 = nl9;
                                                l10 = nl10;
                                                continue;
                                            } else {
                                                m12 = l1;
                                                m14 = l4;
                                                break;
                                            }
                                        }
                                    }
                                    m18 = m12;
                                    m20 = m14;
                                    break;
                                }
                            } else {
                                u32 t19 = (u32)((u32)a2 + 0x1u);
                                Fn_7100645350(l8, (u64)(u64)a1, (u64)t19);
                                u64 r11 = Fn_7100647598(self, l8);
                                u32 v16 = At<u32>(G_7101882B60, 0);
                                m18 = r11;
                                m20 = (u64)v16;
                                break;
                            }
                        } else {
                            u64 t20 = (u64)(l7 - 0x358ull);
                            if (l7 != 0x358ull) {
                                u64 nl7 = t20;
                                u64 nl8 = (u64)(u64)(u8*)l8 + 0x358;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                u64 v17 = At<u64>(G_7101882B60, 0x8);
                                if ((u32)l4 == 0) {
                                    u64 t21 = (u64)(v17 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x358u);
                                    if (v17 == t21) {
                                        m18 = l1;
                                        m20 = l4;
                                        break;
                                    } else {
                                        u32 t22 = (u32)((u32)a2 + 0x1u);
                                        Fn_7100645350(t2, l2, (u64)t22);
                                        u64 r13 = Fn_7100647598(self, t2);
                                        u32 v18 = At<u32>(G_7101882B60, 0);
                                        m18 = r13;
                                        m20 = (u64)v18;
                                        break;
                                    }
                                } else {
                                    u64 t23 = (u64)(s32)(u32)l4;
                                    u64 t24 = (u64)((u64)(s64)(s32)(u32)t23 * (u64)(s64)(s32)0x358u);
                                    u64 m15;
                                    u64 m17;
                                    u64 l11 = v17;
                                    u64 l12 = t24;
                                    for (;;) {
                                        u32 v19 = At<u32>((void*)l11, 0x0);
                                        if (v19 == v5) {
                                            u64 t25 = (u64)(v17 + (u64)(s64)(s32)(u32)l4 * (u64)(s64)(s32)0x358u);
                                            if (l11 == t25) {
                                                m15 = l1;
                                                m17 = l4;
                                                break;
                                            } else {
                                                u32 t26 = (u32)((u32)a2 + 0x1u);
                                                Fn_7100645350(t2, l2, (u64)t26);
                                                u64 r15 = Fn_7100647598(self, t2);
                                                u32 v20 = At<u32>(G_7101882B60, 0);
                                                m15 = r15;
                                                m17 = (u64)v20;
                                                break;
                                            }
                                        } else {
                                            u64 t27 = (u64)(l12 - 0x358ull);
                                            if (l12 != 0x358ull) {
                                                u64 nl11 = (u64)(u64)(u8*)l11 + 0x358;
                                                u64 nl12 = t27;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                m15 = l1;
                                                m17 = l4;
                                                break;
                                            }
                                        }
                                    }
                                    m18 = m15;
                                    m20 = m17;
                                    break;
                                }
                            }
                        }
                    }
                    m21 = m18;
                    m23 = m20;
                }
                m24 = m21;
                m25 = m23;
            } else {
                m24 = l1;
                m25 = l4;
            }
            if ((u64)(u64)((u8*)l3 + 0x14) == t0) {
                m26 = m24;
                break;
            } else {
                u64 nl1 = m24;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x14;
                u64 nl4 = m25;
                l1 = nl1;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
        }
        m28 = m26;
    } else {
        m28 = (u64)(u64)self;
    }
    self->mUnk28 = 0x0;

}
