// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71004260CC(void*, u64, u64) __asm__("Fn_71004260CC");
Pair2 Fn_710042617C(void*, u64, u64) __asm__("Fn_710042617C");
Pair2 Fn_7100426330(void*, u64, u64) __asm__("Fn_7100426330");
Pair2 Fn_71004264F0(void*, void*, u64) __asm__("Fn_71004264F0");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj425E00 {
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

Pair2 Init425E00(Obj425E00* self);

// 0x7100425E00
Pair2 Init425E00(Obj425E00* self) {
    alignas(4) u8 loc2C[0x4];
    alignas(8) u8 loc8[0x20];
    At<u16>(loc2C, 0x0) = 0x0;
    At<u64>(loc8, 0x10) = 0x1;
    At<u64>(loc8, 0x18) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc2C, 0x0);  // cold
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
    u64 m46;
    u64 m47;
    if (t2 == 0) {
        m46 = 0x8;  // warm 1
        m47 = 0xA0;  // warm 1
    } else {
        u64 l0 = m4;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc2C, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc2C, 0x0);  // warm 1
                m8 = v8;  // warm 1
                m7 = r1;  // warm 1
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
                u32 t4 = (u32)__builtin_bswap32(m8);  // warm 1
                m9 = t4;  // warm 1
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc2C, 0x0) = 0x0;
            u32 m13;
            u32 m11;
            u32 m12;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m9;  // warm 1
                u64 r2 = Fn_CInputStream_Read(self, (loc2C + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = At<u32>(loc8, 0x8);  // warm 1
                u32 v16 = (u32)At<u16>(loc2C, 0x0);  // warm 1
                u32 v17 = self->mUnk38;  // warm 1
                m13 = v17;  // warm 1
                m11 = v16;  // warm 1
                m12 = v15;  // warm 1
                m10 = r2;  // warm 1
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // warm 1
                m14 = t6;  // warm 1
            } else {
                m14 = m11;
            }
            u64 m43;
            if ((s32)m12 > (s32)0xFE69F5FFu) {
                u64 m25;
                if (m12 != 0x7721158Bu) {
                    u64 m22;
                    if (m12 == 0xFE69F600u) {
                        Pair2 p3 = Fn_71004264F0((loc8 + 0x10), self, (u64)m14);  // warm 1
                        u64 r3 = p3.x;  // warm 1
                        u64 y3 = p3.y;  // warm 1
                        At<u64>(loc8, 0x10) = r3;  // warm 1
                        At<u64>(loc8, 0x18) = y3;  // warm 1
                        m22 = r3;  // warm 1
                    } else {
                        u64 v22 = At<u64>(self, 0x8);
                        u64 m19;
                        if (m14 != 0) {
                            u64 v23 = self->mUnk10;
                            u64 m15;
                            u64 l2 = (u64)m14;
                            u64 l3 = v22;
                            for (;;) {
                                u64 t7 = (u64)(v23 - l3);
                                u64 t8 = (u64)((l2 < t7) ? l2 : t7);
                                if (t8 == 0) {
                                    u64 v24 = self->mUnk00;  // warm 1
                                    u64 v25 = At<u64>((void*)v24, 0x20);  // warm 1
                                    At<u64>(loc8, 0x0) = l3;  // warm 1
                                    At<u64>(loc8, 0x8) = (u64)m14;  // warm 1
                                    u64 r4 = ((u64 (*)(void*, u64, u64))v25)(self, l2, (u64)m14);  // warm 1
                                    u64 v26 = At<u64>(loc8, 0x0);  // warm 1
                                    u64 v27 = At<u64>(loc8, 0x8);  // warm 1
                                    if ((((u32)r4 >> 0) & 1) != 0) {  // warm 1
                                        At<u64>(self, 0x8) = v26;  // warm 1
                                        u64 v28 = At<u64>(self, 0x30);  // warm 1
                                        u64 t9 = (u64)(v28 + v27);  // warm 1
                                        At<u64>(self, 0x30) = t9;  // warm 1
                                        m15 = r4;  // warm 1
                                        break;
                                    } else {
                                        m15 = r4;  // warm 1
                                        break;
                                    }
                                } else {
                                    u64 t10 = (u64)(t8 + l3);
                                    u64 t11 = (u64)(l2 - t8);
                                    if ((u8*)l2 == (u8*)t8) {
                                        At<u64>(self, 0x8) = t10;
                                        u64 v29 = At<u64>(self, 0x30);
                                        u64 t12 = (u64)(v29 + (u64)m14);
                                        At<u64>(self, 0x30) = t12;
                                        m15 = m10;
                                        break;
                                    } else {
                                        u64 nl2 = t11;
                                        u64 nl3 = t10;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                            m19 = m15;
                        } else {
                            At<u64>(self, 0x8) = v22;
                            u64 v30 = At<u64>(self, 0x30);
                            u64 t13 = (u64)(v30 + (u64)m14);
                            At<u64>(self, 0x30) = t13;
                            m19 = m10;
                        }
                        m22 = m19;
                    }
                    m25 = m22;
                } else {
                    Pair2 p5 = Fn_7100426330(self, 0x0, (u64)m14);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 v31 = At<u64>(loc8, 0x10);
                    u64 m23;
                    u64 m24;
                    if (y5 != 0) {
                        u64 v32 = At<u64>(loc8, 0x18);  // warm 1
                        u64 t14 = (u64)(-r5);  // warm 1
                        u64 t15 = (u64)((v31 > r5) ? v31 : r5);  // warm 1
                        u64 t16 = (u64)(r5 + v32);  // warm 1
                        u64 t17 = (u64)(t16 - 0x1ull);  // warm 1
                        u64 t18 = (u64)(t17 & t14);  // warm 1
                        u64 t19 = (u64)(t18 + y5);  // warm 1
                        m23 = t15;  // warm 1
                        m24 = t19;  // warm 1
                    } else {
                        u64 v33 = At<u64>(loc8, 0x18);
                        m23 = v31;
                        m24 = v33;
                    }
                    At<u64>(loc8, 0x10) = m23;
                    At<u64>(loc8, 0x18) = m24;
                    m25 = r5;
                }
                m43 = m25;
            } else {
                u64 m40;
                if (m12 == 0xBA315753u) {
                    Pair2 p6 = Fn_71004260CC(self, 0x0, (u64)m14);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u64 v34 = At<u64>(loc8, 0x10);
                    u64 m26;
                    u64 m27;
                    if (y6 != 0) {
                        u64 v35 = At<u64>(loc8, 0x18);  // warm 1
                        u64 t20 = (u64)(-r6);  // warm 1
                        u64 t21 = (u64)((v34 > r6) ? v34 : r6);  // warm 1
                        u64 t22 = (u64)(r6 + v35);  // warm 1
                        u64 t23 = (u64)(t22 - 0x1ull);  // warm 1
                        u64 t24 = (u64)(t23 & t20);  // warm 1
                        u64 t25 = (u64)(t24 + y6);  // warm 1
                        m26 = t21;  // warm 1
                        m27 = t25;  // warm 1
                    } else {
                        u64 v36 = At<u64>(loc8, 0x18);
                        m26 = v34;
                        m27 = v36;
                    }
                    At<u64>(loc8, 0x10) = m26;
                    At<u64>(loc8, 0x18) = m27;
                    m40 = r6;
                } else {
                    u64 m37;
                    if (m12 != 0xC88CFE7Cu) {
                        u64 v37 = At<u64>(self, 0x8);
                        u64 m32;
                        if (m14 != 0) {
                            u64 v38 = self->mUnk10;
                            u64 m28;
                            u64 l4 = (u64)m14;
                            u64 l5 = v37;
                            for (;;) {
                                u64 t26 = (u64)(v38 - l5);
                                u64 t27 = (u64)((l4 < t26) ? l4 : t26);
                                if (t27 == 0) {
                                    u64 v39 = self->mUnk00;  // warm 1
                                    u64 v40 = At<u64>((void*)v39, 0x20);  // warm 1
                                    At<u64>(loc8, 0x0) = l5;  // warm 1
                                    At<u64>(loc8, 0x8) = (u64)m14;  // warm 1
                                    u64 r7 = ((u64 (*)(void*, u64, u64))v40)(self, l4, (u64)m14);  // warm 1
                                    u64 v41 = At<u64>(loc8, 0x0);  // warm 1
                                    u64 v42 = At<u64>(loc8, 0x8);  // warm 1
                                    if ((((u32)r7 >> 0) & 1) != 0) {  // warm 1
                                        At<u64>(self, 0x8) = v41;  // warm 1
                                        u64 v43 = At<u64>(self, 0x30);  // warm 1
                                        u64 t28 = (u64)(v43 + v42);  // warm 1
                                        At<u64>(self, 0x30) = t28;  // warm 1
                                        m28 = r7;  // warm 1
                                        break;
                                    } else {
                                        m28 = r7;  // warm 1
                                        break;
                                    }
                                } else {
                                    u64 t29 = (u64)(t27 + l5);
                                    u64 t30 = (u64)(l4 - t27);
                                    if ((u8*)l4 == (u8*)t27) {
                                        At<u64>(self, 0x8) = t29;
                                        u64 v44 = At<u64>(self, 0x30);
                                        u64 t31 = (u64)(v44 + (u64)m14);
                                        At<u64>(self, 0x30) = t31;
                                        m28 = m10;
                                        break;
                                    } else {
                                        u64 nl4 = t30;
                                        u64 nl5 = t29;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m32 = m28;
                        } else {
                            At<u64>(self, 0x8) = v37;
                            u64 v45 = At<u64>(self, 0x30);
                            u64 t32 = (u64)(v45 + (u64)m14);
                            At<u64>(self, 0x30) = t32;
                            m32 = m10;
                        }
                        m37 = m32;
                    } else {
                        Pair2 p8 = Fn_710042617C(self, 0x0, (u64)m14);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v46 = At<u64>(loc8, 0x10);
                        u64 m35;
                        u64 m36;
                        if (y8 != 0) {
                            u64 v47 = At<u64>(loc8, 0x18);  // warm 1
                            u64 t33 = (u64)(-r8);  // warm 1
                            u64 t34 = (u64)((v46 > r8) ? v46 : r8);  // warm 1
                            u64 t35 = (u64)(r8 + v47);  // warm 1
                            u64 t36 = (u64)(t35 - 0x1ull);  // warm 1
                            u64 t37 = (u64)(t36 & t33);  // warm 1
                            u64 t38 = (u64)(t37 + y8);  // warm 1
                            m35 = t34;  // warm 1
                            m36 = t38;  // warm 1
                        } else {
                            u64 v48 = At<u64>(loc8, 0x18);
                            m35 = v46;
                            m36 = v48;
                        }
                        At<u64>(loc8, 0x10) = m35;
                        At<u64>(loc8, 0x18) = m36;
                        m37 = r8;
                    }
                    m40 = m37;
                }
                m43 = m40;
            }
            u32 t39 = (u32)((u32)l1 + 0x1u);
            if (t39 != t2) {
                u64 nl0 = m43;
                u64 nl1 = (u64)t39;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u64 v49 = At<u64>(loc8, 0x10);
        u64 v50 = At<u64>(loc8, 0x18);
        u64 t40 = (u64)((v49 > 0x8ull) ? v49 : 0x8ull);
        u64 t41 = (u64)(-v49);
        u64 t42 = (u64)((u64)((u64)v49 + 0x9F) & t41);
        u64 t43 = (u64)((v50 == 0x0ull) ? 0x8ull : t40);
        u64 t44 = (u64)(t42 + v50);
        u64 t45 = (u64)((v50 == 0x0ull) ? 0xA0ull : t44);
        m46 = t43;
        m47 = t45;
    }
    return Pair2{m46, m47};
}
