// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71003ED934(void*, u64, u32) __asm__("Fn_71003ED934");
Pair2 Fn_71006B2D68(void*, u64, u64) __asm__("Fn_71006B2D68");
Pair2 Fn_71006B2FAC(void*, u64, u64) __asm__("Fn_71006B2FAC");
Pair2 Fn_71006B3298(void*, u64, u64) __asm__("Fn_71006B3298");
u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_MeasureElemArrayInline(void*, void*, u64) __asm__("_Z22MeasureElemArrayInlineP9AllocSizeR12CInputStream");
u64 Fn_MeasureElemArrayResult(void*, void*, u32) __asm__("_Z22MeasureElemArrayResultP9AllocSizeR12CInputStream");

struct Obj6B29E4 {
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

Pair2 Fn_71006B29E4(Obj6B29E4* self) __asm__("Fn_71006B29E4");

// 0x71006B29E4
Pair2 Fn_71006B29E4(Obj6B29E4* self) {
    alignas(8) u8 loc8[0x78];
    At<u16>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x0) = 0x1;
    At<u64>(loc8, 0x8) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x14);  // cold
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
            At<u32>(loc8, 0x14) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x4, 0x0);  // cold
                u32 v8 = At<u32>(loc8, 0x14);  // cold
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
            At<u16>(loc8, 0x14) = 0x0;
            u32 m12;
            u32 m11;
            u64 m10;
            if (v14 == 0) {
                u64 r2 = Fn_CInputStream_Read(self, (loc8 + 0x14), 0x2, 0x0);  // cold
                u32 v15 = (u32)At<u16>(loc8, 0x14);  // cold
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
            u64 m44;
            if ((s32)m9 > (s32)0xE5D6B0E4u) {
                u64 m27;
                if (m9 == 0xECC9B71Du) {
                    Pair2 p3 = Fn_71006B2D68(self, 0x0, (u64)m13);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v21 = At<u64>(loc8, 0x0);
                    u64 m14;
                    u64 m15;
                    if (y3 != 0) {
                        u64 v22 = At<u64>(loc8, 0x8);  // cold
                        u64 t7 = (u64)(-r3);  // cold
                        u64 t8 = (u64)((v21 > r3) ? v21 : r3);  // cold
                        u64 t9 = (u64)(r3 + v22);  // cold
                        u64 t10 = (u64)(t9 - 0x1ull);  // cold
                        u64 t11 = (u64)(t10 & t7);  // cold
                        u64 t12 = (u64)(t11 + y3);  // cold
                        m14 = t8;  // cold
                        m15 = t12;  // cold
                    } else {
                        u64 v23 = At<u64>(loc8, 0x8);
                        m14 = v21;
                        m15 = v23;
                    }
                    At<u64>(loc8, 0x0) = m14;
                    At<u64>(loc8, 0x8) = m15;
                    m27 = r3;
                } else {
                    u64 m25;
                    if (m9 == 0x3F123D9Du) {
                        Pair2 p4 = Fn_71003ED934(self, 0x0, (u64)m13);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 v24 = At<u64>(loc8, 0x0);
                        u64 m16;
                        u64 m17;
                        if (y4 != 0) {
                            u64 v25 = At<u64>(loc8, 0x8);  // cold
                            u64 t13 = (u64)(-r4);  // cold
                            u64 t14 = (u64)((v24 > r4) ? v24 : r4);  // cold
                            u64 t15 = (u64)(r4 + v25);  // cold
                            u64 t16 = (u64)(t15 - 0x1ull);  // cold
                            u64 t17 = (u64)(t16 & t13);  // cold
                            u64 t18 = (u64)(t17 + y4);  // cold
                            m16 = t14;  // cold
                            m17 = t18;  // cold
                        } else {
                            u64 v26 = At<u64>(loc8, 0x8);
                            m16 = v24;
                            m17 = v26;
                        }
                        At<u64>(loc8, 0x0) = m16;
                        At<u64>(loc8, 0x8) = m17;
                        m25 = r4;
                    } else {
                        u64 m23;
                        if (m9 == 0xE5D6B0E5u) {
                            u64 r5 = Fn_MeasureElemArrayInline((loc8 + 0x0), self, (u64)m13);
                            m23 = r5;
                        } else {
                            u64 v27 = At<u64>(self, 0x8);
                            u64 m21;
                            if (m13 != 0) {
                                u64 v28 = self->mUnk10;
                                u64 m18;
                                u64 l2 = (u64)m13;
                                u64 l3 = v27;
                                for (;;) {
                                    u64 t19 = (u64)(v28 - l3);
                                    u64 t20 = (u64)((l2 < t19) ? l2 : t19);
                                    if (t20 == 0) {
                                        u64 v29 = self->mUnk00;  // cold
                                        u64 v30 = At<u64>((void*)v29, 0x20);  // cold
                                        u64 r6 = ((u64 (*)(void*, u64, u64))v30)(self, l2, (u64)m13);  // cold
                                        if ((((u32)r6 >> 0) & 1) != 0) {  // cold
                                            u64 v31 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l3;  // cold
                                            u64 t21 = (u64)(v31 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t21;  // cold
                                            m18 = r6;  // cold
                                            break;
                                        } else {
                                            m18 = r6;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t22 = (u64)(t20 + l3);
                                        u64 t23 = (u64)(l2 - t20);
                                        if ((u8*)l2 == (u8*)t20) {
                                            u64 v32 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t22;
                                            u64 t24 = (u64)(v32 + (u64)m13);
                                            At<u64>(self, 0x30) = t24;
                                            m18 = m10;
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
                                m21 = m18;
                            } else {
                                u64 v33 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v27;
                                u64 t25 = (u64)(v33 + (u64)m13);
                                At<u64>(self, 0x30) = t25;
                                m21 = m10;
                            }
                            m23 = m21;
                        }
                        m25 = m23;
                    }
                    m27 = m25;
                }
                m44 = m27;
            } else {
                u64 m42;
                if (m9 == 0xA7948A4Eu) {
                    Pair2 p7 = Fn_71006B2FAC(self, 0x0, (u64)m13);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 v34 = At<u64>(loc8, 0x0);
                    u64 m29;
                    u64 m30;
                    if (y7 != 0) {
                        u64 v35 = At<u64>(loc8, 0x8);  // cold
                        u64 t26 = (u64)(-r7);  // cold
                        u64 t27 = (u64)((v34 > r7) ? v34 : r7);  // cold
                        u64 t28 = (u64)(r7 + v35);  // cold
                        u64 t29 = (u64)(t28 - 0x1ull);  // cold
                        u64 t30 = (u64)(t29 & t26);  // cold
                        u64 t31 = (u64)(t30 + y7);  // cold
                        m29 = t27;  // cold
                        m30 = t31;  // cold
                    } else {
                        u64 v36 = At<u64>(loc8, 0x8);
                        m29 = v34;
                        m30 = v36;
                    }
                    At<u64>(loc8, 0x0) = m29;
                    At<u64>(loc8, 0x8) = m30;
                    m42 = r7;
                } else {
                    u64 m40;
                    if (m9 == 0xD4C4F79Fu) {
                        Pair2 p8 = Fn_71006B3298(self, 0x0, (u64)m13);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 v37 = At<u64>(loc8, 0x0);
                        u64 m31;
                        u64 m32;
                        if (y8 != 0) {
                            u64 v38 = At<u64>(loc8, 0x8);  // cold
                            u64 t32 = (u64)(-r8);  // cold
                            u64 t33 = (u64)((v37 > r8) ? v37 : r8);  // cold
                            u64 t34 = (u64)(r8 + v38);  // cold
                            u64 t35 = (u64)(t34 - 0x1ull);  // cold
                            u64 t36 = (u64)(t35 & t32);  // cold
                            u64 t37 = (u64)(t36 + y8);  // cold
                            m31 = t33;  // cold
                            m32 = t37;  // cold
                        } else {
                            u64 v39 = At<u64>(loc8, 0x8);
                            m31 = v37;
                            m32 = v39;
                        }
                        At<u64>(loc8, 0x0) = m31;
                        At<u64>(loc8, 0x8) = m32;
                        m40 = r8;
                    } else {
                        u64 m38;
                        if (m9 != 0xE3343C7Bu) {
                            u64 v40 = At<u64>(self, 0x8);
                            u64 m36;
                            if (m13 != 0) {
                                u64 v41 = self->mUnk10;
                                u64 m33;
                                u64 l4 = (u64)m13;
                                u64 l5 = v40;
                                for (;;) {
                                    u64 t38 = (u64)(v41 - l5);
                                    u64 t39 = (u64)((l4 < t38) ? l4 : t38);
                                    if (t39 == 0) {
                                        u64 v42 = self->mUnk00;  // cold
                                        u64 v43 = At<u64>((void*)v42, 0x20);  // cold
                                        u64 r9 = ((u64 (*)(void*, u64, u64))v43)(self, l4, (u64)m13);  // cold
                                        if ((((u32)r9 >> 0) & 1) != 0) {  // cold
                                            u64 v44 = At<u64>(self, 0x30);  // cold
                                            At<u64>(self, 0x8) = l5;  // cold
                                            u64 t40 = (u64)(v44 + (u64)m13);  // cold
                                            At<u64>(self, 0x30) = t40;  // cold
                                            m33 = r9;  // cold
                                            break;
                                        } else {
                                            m33 = r9;  // cold
                                            break;
                                        }
                                    } else {
                                        u64 t41 = (u64)(t39 + l5);
                                        u64 t42 = (u64)(l4 - t39);
                                        if ((u8*)l4 == (u8*)t39) {
                                            u64 v45 = At<u64>(self, 0x30);
                                            At<u64>(self, 0x8) = t41;
                                            u64 t43 = (u64)(v45 + (u64)m13);
                                            At<u64>(self, 0x30) = t43;
                                            m33 = m10;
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
                                m36 = m33;
                            } else {
                                u64 v46 = At<u64>(self, 0x30);
                                At<u64>(self, 0x8) = v40;
                                u64 t44 = (u64)(v46 + (u64)m13);
                                At<u64>(self, 0x30) = t44;
                                m36 = m10;
                            }
                            m38 = m36;
                        } else {
                            u64 r10 = Fn_MeasureElemArrayResult((loc8 + 0x0), self, (u64)m13);
                            m38 = r10;
                        }
                        m40 = m38;
                    }
                    m42 = m40;
                }
                m44 = m42;
            }
            u32 t45 = (u32)((u32)l1 + 0x1u);
            if (t45 != t2) {
                u64 nl0 = m44;
                u64 nl1 = (u64)t45;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v47 = At<u64>(loc8, 0x0);
    u64 v48 = At<u64>(loc8, 0x8);
    return {v47, v48};
}
