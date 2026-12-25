// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004CCF3C(void*) __asm__("Fn_71004CCF3C");
u64 Fn_CInputStream_Read(void*, void*, u64, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
Pair2 Fn_MeasurePropsCA0F30(void*) __asm__("_Z18MeasurePropsCA0F30R12CInputStream");

struct Obj615EF4 {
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

Pair2 Fn_7100615EF4(Obj615EF4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100615EF4");

// 0x7100615EF4
Pair2 Fn_7100615EF4(Obj615EF4* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x1C) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, f0, f1, f2, f3, f4, f5, f6, f7);
        u32 v1 = (u32)At<u16>(frame, 0x1C);
        m6 = v1;
        m4 = r0;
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
    u64 m74;
    u64 m75;
    if (t2 == 0) {
        m74 = 0x1;
        m75 = 0x0;
    } else {
        u64 m70;
        u64 m71;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                u32 v8 = At<u32>(frame, 0x1C);
                m8 = v8;
                m7 = r1;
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
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m12;
            u32 m11;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x10) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                u32 v15 = At<u32>(frame, 0x10);
                u32 v16 = (u32)At<u16>(frame, 0x1C);
                u32 v17 = self->mUnk38;
                m12 = v17;
                m11 = v16;
                m13 = v15;
                m10 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m12 = v13;
                m11 = v20;
                m13 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m12 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m14 = t6;
            } else {
                m14 = m11;
            }
            u64 m66;
            u64 m67;
            u64 m68;
            if (m13 == 0xC800C801u) {
                Pair2 p3 = Fn_71004CCF3C(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m15;
                u64 m16;
                if (y3 == 0) {
                    m15 = l1;
                    m16 = l2;
                } else {
                    u64 t7 = (u64)(l2 + r3);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l1 > r3) ? l1 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m15 = t10;
                    m16 = t12;
                }
                m66 = r3;
                m67 = m15;
                m68 = m16;
            } else {
                u64 m61;
                u64 m62;
                u64 m63;
                if (m13 == 0x30CDD031u) {
                    u32 v22 = (u32)self->mUnk29;
                    At<u32>(frame, 0x1C) = 0x0;
                    u32 m18;
                    u32 m19;
                    u64 m17;
                    if (v22 == 0) {
                        u64 r4 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                        u32 v23 = At<u32>(frame, 0x1C);
                        u32 v24 = self->mUnk38;
                        m18 = v24;
                        m19 = v23;
                        m17 = r4;
                    } else {
                        u64 v25 = self->mUnk20;
                        u64 v26 = At<u64>(self, 0x8);
                        u64 t13 = (u64)((u8*)v25) + v26;
                        u32 v27 = At<u32>((void*)t13, 0x0);
                        At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                        u64 v28 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                        m18 = m12;
                        m19 = v27;
                        m17 = m10;
                    }
                    u32 m20;
                    if (m18 == 0) {
                        u32 t14 = (u32)__builtin_bswap32(m19);
                        m20 = t14;
                    } else {
                        m20 = m19;
                    }
                    u64 m28;
                    u64 m29;
                    u64 m30;
                    if (m20 == 0) {
                        m28 = m17;
                        m29 = l1;
                        m30 = l2;
                    } else {
                        At<u32>(frame, 0x10) = m20;
                        u64 t15 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                        u64 t16 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                        u64 t17 = (u64)(t16 + (u64)(u64)(u32)m20 * (u64)(u64)(u32)0xA0u);
                        u64 m21;
                        u64 m24;
                        u64 m25;
                        u64 l4 = m17;
                        u64 l5 = t15;
                        u64 l6 = t17;
                        for (;;) {
                            Pair2 p5 = Fn_MeasurePropsCA0F30(self);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            u64 t18 = (u64)(l6 + r5);
                            u64 t19 = (u64)(-r5);
                            u64 t20 = (u64)((l5 > r5) ? l5 : r5);
                            u64 t21 = (u64)(t18 - 0x1ull);
                            u64 t22 = (u64)((y5 == 0x0ull) ? l5 : t20);
                            u32 v29 = At<u32>(frame, 0x10);
                            u64 t23 = (u64)(t21 & t19);
                            u64 t24 = (u64)(t23 + y5);
                            u64 t25 = (u64)((y5 == 0x0ull) ? l6 : t24);
                            u32 t26 = (u32)(v29 - 0x1u);
                            At<u32>(frame, 0x10) = t26;
                            if (v29 != 0x1u) {
                                u64 nl4 = r5;
                                u64 nl5 = t22;
                                u64 nl6 = t25;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                m21 = r5;
                                m24 = t22;
                                m25 = t25;
                                break;
                            }
                        }
                        m28 = m21;
                        m29 = m24;
                        m30 = m25;
                    }
                    m61 = m28;
                    m62 = m29;
                    m63 = m30;
                } else {
                    u64 m56;
                    u64 m57;
                    u64 m58;
                    if (m13 == 0x20293BD0u) {
                        u32 v30 = (u32)self->mUnk29;
                        At<u32>(frame, 0x1C) = 0x0;
                        u32 m34;
                        u32 m35;
                        u64 m33;
                        if (v30 == 0) {
                            u64 r6 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
                            u32 v31 = At<u32>(frame, 0x1C);
                            u32 v32 = self->mUnk38;
                            m34 = v32;
                            m35 = v31;
                            m33 = r6;
                        } else {
                            u64 v33 = self->mUnk20;
                            u64 v34 = At<u64>(self, 0x8);
                            u64 t27 = (u64)((u8*)v33) + v34;
                            u32 v35 = At<u32>((void*)t27, 0x0);
                            At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                            u64 v36 = At<u64>(self, 0x30);
                            At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                            m34 = m12;
                            m35 = v35;
                            m33 = m10;
                        }
                        u32 m36;
                        if (m34 == 0) {
                            u32 t28 = (u32)__builtin_bswap32(m35);
                            m36 = t28;
                        } else {
                            m36 = m35;
                        }
                        u64 m44;
                        u64 m45;
                        u64 m46;
                        if (m36 == 0) {
                            m44 = m33;
                            m45 = l1;
                            m46 = l2;
                        } else {
                            At<u32>(frame, 0x10) = m36;
                            u64 t29 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);
                            u64 t30 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
                            u64 t31 = (u64)(t30 + (u64)(u64)(u32)m36 * (u64)(u64)(u32)0xA0u);
                            u64 m37;
                            u64 m40;
                            u64 m41;
                            u64 l7 = m33;
                            u64 l8 = t29;
                            u64 l9 = t31;
                            for (;;) {
                                Pair2 p7 = Fn_MeasurePropsCA0F30(self);
                                u64 r7 = p7.x;
                                u64 y7 = p7.y;
                                u64 t32 = (u64)(l9 + r7);
                                u64 t33 = (u64)(-r7);
                                u64 t34 = (u64)((l8 > r7) ? l8 : r7);
                                u64 t35 = (u64)(t32 - 0x1ull);
                                u64 t36 = (u64)((y7 == 0x0ull) ? l8 : t34);
                                u32 v37 = At<u32>(frame, 0x10);
                                u64 t37 = (u64)(t35 & t33);
                                u64 t38 = (u64)(t37 + y7);
                                u64 t39 = (u64)((y7 == 0x0ull) ? l9 : t38);
                                u32 t40 = (u32)(v37 - 0x1u);
                                At<u32>(frame, 0x10) = t40;
                                if (v37 != 0x1u) {
                                    u64 nl7 = r7;
                                    u64 nl8 = t36;
                                    u64 nl9 = t39;
                                    l7 = nl7;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m37 = r7;
                                    m40 = t36;
                                    m41 = t39;
                                    break;
                                }
                            }
                            m44 = m37;
                            m45 = m40;
                            m46 = m41;
                        }
                        m56 = m44;
                        m57 = m45;
                        m58 = m46;
                    } else {
                        u64 v38 = At<u64>(self, 0x8);
                        u64 m53;
                        if (m14 != 0) {
                            u64 v39 = self->mUnk10;
                            u64 m49;
                            u64 l10 = (u64)m14;
                            u64 l11 = v38;
                            for (;;) {
                                u64 t41 = (u64)(v39 - l11);
                                u64 t42 = (u64)((l10 < t41) ? l10 : t41);
                                if (t42 == 0) {
                                    u64 v40 = self->mUnk00;
                                    u64 v41 = At<u64>((void*)v40, 0x20);
                                    At<u64>(frame, 0x8) = l11;
                                    At<u64>(frame, 0x10) = (u64)m14;
                                    u64 r8 = ((u64 (*)(void*, u64))v41)(self, l10);
                                    u64 v42 = At<u64>(frame, 0x8);
                                    u64 v43 = At<u64>(frame, 0x10);
                                    if ((((u32)r8 >> 0) & 1) != 0) {
                                        At<u64>(self, 0x8) = v42;
                                        u64 v44 = At<u64>(self, 0x30);
                                        u64 t43 = (u64)(v44 + v43);
                                        At<u64>(self, 0x30) = t43;
                                        m49 = r8;
                                        break;
                                    } else {
                                        m49 = r8;
                                        break;
                                    }
                                } else {
                                    u64 t44 = (u64)(t42 + l11);
                                    u64 t45 = (u64)(l10 - t42);
                                    if ((u8*)l10 == (u8*)t42) {
                                        At<u64>(self, 0x8) = t44;
                                        u64 v45 = At<u64>(self, 0x30);
                                        u64 t46 = (u64)(v45 + (u64)m14);
                                        At<u64>(self, 0x30) = t46;
                                        m49 = m10;
                                        break;
                                    } else {
                                        u64 nl10 = t45;
                                        u64 nl11 = t44;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    }
                                }
                            }
                            m53 = m49;
                        } else {
                            At<u64>(self, 0x8) = v38;
                            u64 v46 = At<u64>(self, 0x30);
                            u64 t47 = (u64)(v46 + (u64)m14);
                            At<u64>(self, 0x30) = t47;
                            m53 = m10;
                        }
                        m56 = m53;
                        m57 = l1;
                        m58 = l2;
                    }
                    m61 = m56;
                    m62 = m57;
                    m63 = m58;
                }
                m66 = m61;
                m67 = m62;
                m68 = m63;
            }
            u32 t48 = (u32)((u32)l3 + 0x1u);
            if (t48 != t2) {
                u64 nl0 = m66;
                u64 nl1 = m67;
                u64 nl2 = m68;
                u64 nl3 = (u64)t48;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m70 = m67;
                m71 = m68;
                break;
            }
        }
        m74 = m70;
        m75 = m71;
    }
    return Pair2{m74, m75};
}
