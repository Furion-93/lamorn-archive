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

Pair2 Fn_71001543E0(void*, u64, u64) __asm__("Fn_71001543E0");
Pair2 Fn_710041DBE0(void*, u64, u64) __asm__("Fn_710041DBE0");
Pair2 Fn_7100568890(void*, u64, u64) __asm__("Fn_7100568890");
Pair2 Fn_7100C9F488(void*, u64, u64) __asm__("Fn_7100C9F488");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_MeasureList6C5A40(void*, void*, u64) __asm__("_Z17MeasureList6C5A40P9AllocSizeR12CInputStream") NOCAPTURE;

struct Obj5683EC {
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

Pair2 Init5683EC(Obj5683EC* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71005683EC
Pair2 Init5683EC(Obj5683EC* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    At<u16>(frame, 0x1C) = 0x0;
    At<u64>(frame, 0x8) = 0x1;
    At<u64>(frame, 0x10) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
        m6 = v1;  // cold
        m4 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
        m4 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                u32 v8 = At<u32>(frame, 0x1C);  // cold
                m8 = v8;  // cold
                m7 = r1;  // cold
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
                m7 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                u32 v15 = (u32)At<u16>(frame, 0x1C);  // cold
                u32 v16 = self->mUnk38;  // cold
                m12 = v16;  // cold
                m11 = v15;  // cold
                m10 = r2;  // cold
            } else {
                u64 v17 = self->mUnk20;
                u64 v18 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v20 + 0x2;
                m12 = v13;
                m11 = v19;
                m10 = m7;
            }
            u32 m13;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m13 = t6;  // cold
            } else {
                m13 = m11;
            }
            u64 m34;
            u64 m33;
            u64 m44;
            u32 m50;
            u32 m49;
            u32 m53;
            u64 m59;
            u64 m57;
            u64 m56;
            u64 m58;
            u64 m62;
            u64 m65;
            u64 m66;
            u64 m43;
            u64 m55;
            u64 m48;
            u64 m52;
            u64 m60;
            u64 m63;
            u64 m67;
            if ((s32)m9 > (s32)0xFA09516Cu) {
                if ((s32)m9 > (s32)0x32BE1A85u) {
                    if (m9 == 0x32BE1A86u) {
                        goto tail3;
                    } else {
                        if (m9 == 0x74080F36u) {
                            goto tail3;
                        } else {
                            if (m9 == 0x53105310u) {
                                u32 v21 = (u32)self->mUnk29;
                                At<u32>(frame, 0x1C) = 0x0;
                                u32 m16;
                                u32 m15;
                                u64 m14;
                                if (v21 == 0) {
                                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                                    u32 v22 = At<u32>(frame, 0x1C);  // cold
                                    u32 v23 = self->mUnk38;  // cold
                                    m16 = v23;  // cold
                                    m15 = v22;  // cold
                                    m14 = r3;  // cold
                                } else {
                                    u64 v24 = self->mUnk20;
                                    u64 v25 = At<u64>(self, 0x8);
                                    u64 t7 = (u64)((u8*)v24) + v25;
                                    u32 v26 = At<u32>((void*)t7, 0x0);
                                    At<void*>(self, 0x8) = (u8*)v25 + 0x4;
                                    u64 v27 = At<u64>(self, 0x30);
                                    At<void*>(self, 0x30) = (u8*)v27 + 0x4;
                                    m16 = m12;
                                    m15 = v26;
                                    m14 = m10;
                                }
                                u32 m17;
                                if (m16 == 0) {
                                    u32 t8 = (u32)((u32)(m15) >> 24 | ((u32)(m15) >> 8 & 0xFF00) | ((u32)(m15) << 8 & 0xFF0000) | (u32)(m15) << 24);  // cold
                                    m17 = t8;  // cold
                                } else {
                                    m17 = m15;
                                }
                                u64 v28 = At<u64>(frame, 0x8);
                                if (m17 == 0) {
                                    m62 = v28;
                                    m60 = m14;
                                    goto tail7;
                                }
                                u64 t9 = (u64)((v28 > 0x4ull) ? v28 : 0x4ull);
                                u64 v29 = At<u64>(frame, 0x10);
                                u64 t10 = (u64)((u64)((u64)v29 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                                u64 t11 = (u64)(t10 + ((u64)(u32)m17 << 3));
                                At<u64>(frame, 0x8) = t9;
                                At<u64>(frame, 0x10) = t11;
                                u64 m23;
                                u64 m24;
                                u64 m20;
                                u64 l2 = m14;
                                u64 l3 = (u64)m17;
                                for (;;) {
                                    Pair2 p4 = Fn_7100C9F488(self, JUNK_X(1), JUNK_X(2));
                                    u64 r4 = p4.x;
                                    u64 y4 = p4.y;
                                    u64 v30 = At<u64>(frame, 0x8);
                                    u64 m18;
                                    u64 m19;
                                    if (y4 != 0) {
                                        u64 v31 = At<u64>(frame, 0x10);  // cold
                                        u64 t12 = (u64)(-r4);  // cold
                                        u64 t13 = (u64)((v30 > r4) ? v30 : r4);  // cold
                                        u64 t14 = (u64)(r4 + v31);  // cold
                                        u64 t15 = (u64)(t14 - 0x1ull);  // cold
                                        u64 t16 = (u64)(t15 & t12);  // cold
                                        u64 t17 = (u64)(t16 + y4);  // cold
                                        m18 = t13;  // cold
                                        m19 = t17;  // cold
                                    } else {
                                        u64 v32 = At<u64>(frame, 0x10);
                                        m18 = v30;
                                        m19 = v32;
                                    }
                                    u32 t18 = (u32)((u32)l3 - 0x1u);
                                    At<u64>(frame, 0x8) = m18;
                                    At<u64>(frame, 0x10) = m19;
                                    if ((u32)l3 != 0x1u) {
                                        u64 nl2 = r4;
                                        u64 nl3 = (u64)t18;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        m23 = m18;
                                        m24 = m19;
                                        m20 = r4;
                                        break;
                                    }
                                }
                                m65 = m23;
                                m66 = m24;
                                m63 = m20;
                                goto tail8;
                            } else {
                                goto tail1;
                            }
                        }
                    }
                } else {
                    if (m9 == 0xFA09516Du) {
                        goto tail3;
                    } else {
                        if (m9 == 0x3EA6036u) {
                            goto tail3;
                        } else {
                            if (m9 != 0x2BAFABEDu) {
                                goto tail1;
                            } else {
                                Pair2 p5 = Fn_7100568890(self, JUNK_X(1), (u64)m13);
                                u64 r5 = p5.x;
                                u64 y5 = p5.y;
                                m34 = y5;
                                m33 = r5;
                                goto tail0;
                            }
                        }
                    }
                }
            }
            {
                u64 m31;
                if ((s32)m9 > (s32)0xCE595303u) {
                    if (m9 == 0xCE595304u) {
                        goto tail3;
                    } else {
                        if (m9 == 0xE1E02EECu) {
                            goto tail14;
                        } else {
                            if (m9 != 0xE3D4E21Cu) {
                                goto tail1;
                            } else {
                                goto tail14;
                            }
                        }
                    }
                }
                {
                    if (!((s32)m9 <= (s32)0xB74EDC52u)) {
                        if (m9 == 0xB74EDC53u) {
                            goto tail14;
                        } else {
                            if (m9 != 0xBAAB4615u) {
                                goto tail1;
                            } else {
                                goto tail3;
                            }
                        }
                    }
                    if (m9 == 0xA118513Cu) {
                        goto tail3;
                    }
                    if (m9 != 0x9E7819A6u) {
                        goto tail1;
                    }
                    Pair2 p6 = Fn_MeasureList6C5A40((frame + 0x8), self, (u64)m13);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    At<u64>(frame, 0x8) = r6;
                    At<u64>(frame, 0x10) = y6;
                    m31 = r6;
                    goto tail19;
                }
                tail14:;
                {
                    Pair2 p7 = Fn_710041DBE0(self, JUNK_X(1), (u64)m13);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    m34 = y7;
                    m33 = r7;
                    goto tail0;
                }
                tail19:;
                m67 = m31;
                goto tail20;
            }
            tail0:;
            {
                u64 v33 = At<u64>(frame, 0x8);
                if (m34 != 0) {
                    u64 v34 = At<u64>(frame, 0x10);  // cold
                    u64 t19 = (u64)(-m33);  // cold
                    u64 t20 = (u64)((v33 > m33) ? v33 : m33);  // cold
                    u64 t21 = (u64)(m33 + v34);  // cold
                    u64 t22 = (u64)(t21 - 0x1ull);  // cold
                    m59 = t22;  // cold
                    m57 = t19;  // cold
                    m56 = m34;  // cold
                    m58 = t20;  // cold
                    m55 = m33;  // cold
                    goto tail6;  // cold
                } else {
                    m62 = v33;
                    m60 = m33;
                    goto tail7;
                }
            }
            tail1:;
            {
                u64 v35 = At<u64>(self, 0x8);
                if (!(m13 != 0)) {
                    m44 = v35;
                    m43 = m10;
                    goto tail2;
                }
                u64 v36 = self->mUnk10;
                u64 m41;
                u64 l4 = (u64)m13;
                u64 l5 = v35;
                for (;;) {
                    u64 t23 = (u64)(v36 - l5);
                    u64 t24 = (u64)((l4 < t23) ? l4 : t23);
                    if (t24 == 0) {
                        u64 v37 = self->mUnk00;  // cold
                        u64 v38 = At<u64>((void*)v37, 0x20);  // cold
                        u64 r8 = ((u64 (*)(void*, u64, u64))v38)(self, l4, (u64)m13);  // cold
                        if ((((u32)r8 >> 0) & 1) != 0) {  // cold
                            m44 = l5;  // cold
                            m43 = r8;  // cold
                            goto tail2;  // cold
                        } else {
                            m41 = r8;  // cold
                            break;
                        }
                    } else {
                        u64 t25 = (u64)(t24 + l5);
                        u64 t26 = (u64)(l4 - t24);
                        if ((u8*)l4 == (u8*)t24) {
                            m44 = t25;
                            m43 = m10;
                            goto tail2;
                        } else {
                            u64 nl4 = t26;
                            u64 nl5 = t25;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        }
                    }
                }
                m67 = m41;
                goto tail20;
            }
            tail2:;
            {
                u64 v39 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m44;
                u64 t27 = (u64)(v39 + (u64)m13);
                At<u64>(self, 0x30) = t27;
                m67 = m43;
                goto tail20;
            }
            tail3:;
            {
                u32 v40 = (u32)self->mUnk29;
                At<u32>(frame, 0x1C) = 0x0;
                u32 m47;
                u32 m46;
                u64 m45;
                if (v40 == 0) {
                    u64 r9 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);  // cold
                    u32 v41 = At<u32>(frame, 0x1C);  // cold
                    u32 v42 = self->mUnk38;  // cold
                    m47 = v42;  // cold
                    m46 = v41;  // cold
                    m45 = r9;  // cold
                } else {
                    u64 v43 = self->mUnk20;
                    u64 v44 = At<u64>(self, 0x8);
                    u64 t28 = (u64)((u8*)v43) + v44;
                    u32 v45 = At<u32>((void*)t28, 0x0);
                    At<void*>(self, 0x8) = (u8*)v44 + 0x4;
                    u64 v46 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v46 + 0x4;
                    m47 = m12;
                    m46 = v45;
                    m45 = m10;
                }
                m50 = m47;
                m49 = m46;
                m48 = m45;
                goto tail4;
            }
            tail4:;
            {
                u32 m51;
                if (m50 == 0) {
                    u32 t29 = (u32)((u32)(m49) >> 24 | ((u32)(m49) >> 8 & 0xFF00) | ((u32)(m49) << 8 & 0xFF0000) | (u32)(m49) << 24);  // cold
                    m51 = t29;  // cold
                } else {
                    m51 = m49;
                }
                m53 = m51;
                m52 = m48;
                goto tail5;
            }
            tail5:;
            {
                if (m53 == 0) {
                    u64 v47 = At<u64>(frame, 0x8);
                    m62 = v47;
                    m60 = m52;
                    goto tail7;
                }
                Pair2 p10 = Fn_71001543E0(self, (u64)m53, JUNK_X(2));
                u64 r10 = p10.x;
                u64 y10 = p10.y;
                u64 v48 = At<u64>(frame, 0x8);
                u64 v49 = At<u64>(frame, 0x10);
                if (y10 != 0) {
                    u64 t30 = (u64)((r10 > 0x1ull) ? r10 : 0x0ull + 1);  // cold
                    u64 t31 = (u64)(t30 + v49);  // cold
                    u64 t32 = (u64)((v48 > t30) ? v48 : t30);  // cold
                    u64 t33 = (u64)(t31 - 0x1ull);  // cold
                    u64 t34 = (u64)(-t30);  // cold
                    m59 = t33;  // cold
                    m57 = t34;  // cold
                    m56 = y10;  // cold
                    m58 = t32;  // cold
                    m55 = r10;  // cold
                    goto tail6;  // cold
                }
                m65 = v48;
                m66 = v49;
                m63 = r10;
                goto tail8;
            }
            tail6:;
            {
                u64 t35 = (u64)(m59 & m57);
                u64 t36 = (u64)(t35 + m56);
                m65 = m58;
                m66 = t36;
                m63 = m55;
                goto tail8;
            }
            tail7:;
            {
                u64 v50 = At<u64>(frame, 0x10);
                m65 = m62;
                m66 = v50;
                m63 = m60;
                goto tail8;
            }
            tail8:;
            {
                At<u64>(frame, 0x8) = m65;
                At<u64>(frame, 0x10) = m66;
                m67 = m63;
                goto tail20;
            }
            tail20:;
            u32 t37 = (u32)((u32)l1 + 0x1u);
            if (t37 != t2) {
                u64 nl0 = m67;
                u64 nl1 = (u64)t37;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v51 = At<u64>(frame, 0x8);
    u64 v52 = At<u64>(frame, 0x10);
    return Pair2{v51, v52};
}
