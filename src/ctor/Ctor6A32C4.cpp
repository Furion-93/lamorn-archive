// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71006A357C(void*, u64, u64) __asm__("Fn_71006A357C");
Pair2 Fn_71006A3730(void*, void*, u64) __asm__("Fn_71006A3730");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_MeasureProps6A384C(void*, u64, u64) __asm__("_Z18MeasureProps6A384CR12CInputStream");
Pair2 Fn_MeasureSkipArrays3A6A28(void*, u64, u64) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*, u64, u64) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj6A32C4 {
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

Pair2 Fn_71006A32C4(Obj6A32C4* self) __asm__("Fn_71006A32C4");

// 0x71006A32C4
Pair2 Fn_71006A32C4(Obj6A32C4* self) {
    alignas(16) u8 frame[0x80];
    At<u16>(frame, 0x3C) = 0x0;
    At<u64>(frame, 0x10) = 0x1;
    At<u64>(frame, 0x18) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x3C);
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
    u32 t2 = (u32)(m6);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8))));  // cold
    if (!(t2 == 0)) {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x3C) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x3C);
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
            At<u16>(frame, 0x3C) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(frame, 0x8) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x3C), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x8);
                u32 v16 = (u32)At<u16>(frame, 0x3C);
                u32 v17 = self->mUnk38;
                m13 = v17;
                m11 = v16;
                m12 = v15;
                m10 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m13 = v13;
                m11 = v20;
                m12 = m9;
                m10 = m7;
            }
            u32 m14;
            if (m13 == 0) {
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));
                m14 = t6;
            } else {
                m14 = m11;
            }
            u64 m46;
            if ((s32)m12 > (s32)0x2A01943u) {
                u64 m29;
                if (m12 == 0x2A01944u) {
                    Pair2 p3 = Fn_71006A357C(self, 0x0, (u64)m14);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v22 = At<u64>(frame, 0x10);
                    u64 m15;
                    u64 m16;
                    if (y3 != 0) {
                        u64 v23 = At<u64>(frame, 0x18);
                        u64 t7 = (u64)(-r3);
                        u64 t8 = (u64)((v22 > r3) ? v22 : r3);
                        u64 t9 = (u64)(r3 + v23);
                        u64 t10 = (u64)(t9 - 0x1ull);
                        u64 t11 = (u64)(t10 & t7);
                        u64 t12 = (u64)(t11 + y3);
                        m15 = t8;
                        m16 = t12;
                    } else {
                        u64 v24 = At<u64>(frame, 0x18);
                        m15 = v22;
                        m16 = v24;
                    }
                    At<u64>(frame, 0x10) = m15;
                    At<u64>(frame, 0x18) = m16;
                    m29 = r3;
                } else {
                    u64 m26;
                    if (m12 == 0x7AFCADFBu) {
                        Pair2 p4 = Fn_MeasureValueDescs(self, 0x0, (u64)m14);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v25 = At<u64>(frame, 0x10);
                        u64 m17;
                        u64 m18;
                        if (y4 != 0) {
                            u64 v26 = At<u64>(frame, 0x18);
                            u64 t13 = (u64)(-r4);
                            u64 t14 = (u64)((v25 > r4) ? v25 : r4);
                            u64 t15 = (u64)(r4 + v26);
                            u64 t16 = (u64)(t15 - 0x1ull);
                            u64 t17 = (u64)(t16 & t13);
                            u64 t18 = (u64)(t17 + y4);
                            m17 = t14;
                            m18 = t18;
                        } else {
                            u64 v27 = At<u64>(frame, 0x18);
                            m17 = v25;
                            m18 = v27;
                        }
                        At<u64>(frame, 0x10) = m17;
                        At<u64>(frame, 0x18) = m18;
                        m26 = r4;
                    } else {
                        u64 v28 = At<u64>(self, 0x8);
                        u64 m23;
                        if (m14 != 0) {
                            u64 v29 = self->mUnk10;
                            u64 m19;
                            u64 l2 = (u64)m14;
                            u64 l3 = v28;
                            for (;;) {
                                u64 t19 = (u64)(v29 - l3);
                                u64 t20 = (u64)((l2 < t19) ? l2 : t19);
                                if (t20 == 0) {
                                    u64 v30 = self->mUnk00;
                                    u64 v31 = At<u64>((void*)v30, 0x20);
                                    At<u64>(frame, 0x0) = l3;
                                    At<u64>(frame, 0x8) = (u64)m14;
                                    u64 r5 = ((u64 (*)(void*, u64, u64))v31)(self, l2, (u64)m14);
                                    u64 v32 = At<u64>(frame, 0x0);
                                    u64 v33 = At<u64>(frame, 0x8);
                                    if ((((u32)r5 >> 0) & 1) != 0) {
                                        At<u64>(self, 0x8) = v32;
                                        u64 v34 = At<u64>(self, 0x30);
                                        u64 t21 = (u64)(v34 + v33);
                                        At<u64>(self, 0x30) = t21;
                                        m19 = r5;
                                        break;
                                    } else {
                                        m19 = r5;
                                        break;
                                    }
                                } else {
                                    u64 t22 = (u64)(t20 + l3);
                                    u64 t23 = (u64)(l2 - t20);
                                    if ((u8*)l2 == (u8*)t20) {
                                        At<u64>(self, 0x8) = t22;
                                        u64 v35 = At<u64>(self, 0x30);
                                        u64 t24 = (u64)(v35 + (u64)m14);
                                        At<u64>(self, 0x30) = t24;
                                        m19 = m10;
                                        break;
                                    } else {
                                        u64 nl2 = t23;
                                        u64 nl3 = t22;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                            m23 = m19;
                        } else {
                            At<u64>(self, 0x8) = v28;
                            u64 v36 = At<u64>(self, 0x30);
                            u64 t25 = (u64)(v36 + (u64)m14);
                            At<u64>(self, 0x30) = t25;
                            m23 = m10;
                        }
                        m26 = m23;
                    }
                    m29 = m26;
                }
                m46 = m29;
            } else {
                u64 m45;
                if (m12 == 0xF495E4E7u) {
                    Pair2 p6 = Fn_MeasureSkipArrays3A6A28(self, 0x0, (u64)m14);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v37 = At<u64>(frame, 0x10);
                    u64 m32;
                    u64 m33;
                    if (y6 != 0) {
                        u64 v38 = At<u64>(frame, 0x18);
                        u64 t26 = (u64)(-r6);
                        u64 t27 = (u64)((v37 > r6) ? v37 : r6);
                        u64 t28 = (u64)(r6 + v38);
                        u64 t29 = (u64)(t28 - 0x1ull);
                        u64 t30 = (u64)(t29 & t26);
                        u64 t31 = (u64)(t30 + y6);
                        m32 = t27;
                        m33 = t31;
                    } else {
                        u64 v39 = At<u64>(frame, 0x18);
                        m32 = v37;
                        m33 = v39;
                    }
                    At<u64>(frame, 0x10) = m32;
                    At<u64>(frame, 0x18) = m33;
                    m45 = r6;
                } else {
                    u64 m44;
                    if (m12 == 0xB0DD8C6Du) {
                        Pair2 p7 = Fn_MeasureProps6A384C(self, 0x0, (u64)m14);
                        u64 r7 = p7.x;
                        u64 y7 = p7.y;
                        u64 v40 = At<u64>(frame, 0x10);
                        u64 m34;
                        u64 m35;
                        if (y7 != 0) {
                            u64 v41 = At<u64>(frame, 0x18);
                            u64 t32 = (u64)(-r7);
                            u64 t33 = (u64)((v40 > r7) ? v40 : r7);
                            u64 t34 = (u64)(r7 + v41);
                            u64 t35 = (u64)(t34 - 0x1ull);
                            u64 t36 = (u64)(t35 & t32);
                            u64 t37 = (u64)(t36 + y7);
                            m34 = t33;
                            m35 = t37;
                        } else {
                            u64 v42 = At<u64>(frame, 0x18);
                            m34 = v40;
                            m35 = v42;
                        }
                        At<u64>(frame, 0x10) = m34;
                        At<u64>(frame, 0x18) = m35;
                        m44 = r7;
                    } else {
                        u64 m43;
                        if (m12 != 0xDB11C44Du) {
                            u64 v43 = At<u64>(self, 0x8);
                            u64 m40;
                            if (m14 != 0) {
                                u64 v44 = self->mUnk10;
                                u64 m36;
                                u64 l4 = (u64)m14;
                                u64 l5 = v43;
                                for (;;) {
                                    u64 t38 = (u64)(v44 - l5);
                                    u64 t39 = (u64)((l4 < t38) ? l4 : t38);
                                    if (t39 == 0) {
                                        u64 v45 = self->mUnk00;
                                        u64 v46 = At<u64>((void*)v45, 0x20);
                                        At<u64>(frame, 0x0) = l5;
                                        At<u64>(frame, 0x8) = (u64)m14;
                                        u64 r8 = ((u64 (*)(void*, u64, u64))v46)(self, l4, (u64)m14);
                                        u64 v47 = At<u64>(frame, 0x0);
                                        u64 v48 = At<u64>(frame, 0x8);
                                        if ((((u32)r8 >> 0) & 1) != 0) {
                                            At<u64>(self, 0x8) = v47;
                                            u64 v49 = At<u64>(self, 0x30);
                                            u64 t40 = (u64)(v49 + v48);
                                            At<u64>(self, 0x30) = t40;
                                            m36 = r8;
                                            break;
                                        } else {
                                            m36 = r8;
                                            break;
                                        }
                                    } else {
                                        u64 t41 = (u64)(t39 + l5);
                                        u64 t42 = (u64)(l4 - t39);
                                        if ((u8*)l4 == (u8*)t39) {
                                            At<u64>(self, 0x8) = t41;
                                            u64 v50 = At<u64>(self, 0x30);
                                            u64 t43 = (u64)(v50 + (u64)m14);
                                            At<u64>(self, 0x30) = t43;
                                            m36 = m10;
                                            break;
                                        } else {
                                            u64 nl4 = t42;
                                            u64 nl5 = t41;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    }
                                }
                                m40 = m36;
                            } else {
                                At<u64>(self, 0x8) = v43;
                                u64 v51 = At<u64>(self, 0x30);
                                u64 t44 = (u64)(v51 + (u64)m14);
                                At<u64>(self, 0x30) = t44;
                                m40 = m10;
                            }
                            m43 = m40;
                        } else {
                            Pair2 p9 = Fn_71006A3730((frame + 0x10), self, (u64)m14);
                            u64 r9 = p9.x;
                            u64 y9 = p9.y;
                            At<u64>(frame, 0x10) = r9;
                            At<u64>(frame, 0x18) = y9;
                            m43 = r9;
                        }
                        m44 = m43;
                    }
                    m45 = m44;
                }
                m46 = m45;
            }
            u32 t45 = (u32)((u32)l1 + 0x1u);
            if (t45 != t2) {
                u64 nl0 = m46;
                u64 nl1 = (u64)t45;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v52 = At<u64>(frame, 0x10);
    u64 v53 = At<u64>(frame, 0x18);
    return Pair2{v52, v53};
}
