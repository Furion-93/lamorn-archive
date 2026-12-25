// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_7100154340(void*) __asm__("Fn_7100154340");
Pair2 Fn_71001543E0(void*, u64) __asm__("Fn_71001543E0");
Pair2 Fn_71005A3014(void*) __asm__("Fn_71005A3014");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");

struct ObjC59020 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

Pair2 InitC59020(ObjC59020* self);

// 0x7100C59020
Pair2 InitC59020(ObjC59020* self) {
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(locC, 0x0) = 0x0;
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(locC, 0x0);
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
    u64 m58;
    u64 m59;
    if (t2 == 0) {
        m58 = 0x8;
        m59 = 0x138;
    } else {
        u64 m55;
        u64 m56;
        u64 l0 = m4;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(locC, 0x0) = 0x0;
            u32 m8;
            u64 m7;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(locC, 0x0);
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
                u32 t4 = (u32)((u32)(m8) >> 24 | ((u32)(m8) >> 8 & 0xFF00) | ((u32)(m8) << 8 & 0xFF0000) | (u32)(m8) << 24);  // cold
                m9 = t4;  // cold
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(locC, 0x0) = 0x0;
            u32 m12;
            u32 m11;
            u32 m13;
            u64 m10;
            if (v14 == 0) {
                At<u32>(loc8, 0x0) = m9;
                u64 r2 = Fn_CInputStream_Read(self, (locC + 0x0), 0x2, 0x0);
                u32 v15 = At<u32>(loc8, 0x0);
                u32 v16 = (u32)At<u16>(locC, 0x0);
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
                u32 t6 = (u32)(u32)(((m11 >> 8) & 0x00FF00FF) | ((m11 & 0x00FF00FF) << 8));  // cold
                m14 = t6;  // cold
            } else {
                m14 = m11;
            }
            u64 m51;
            u64 m52;
            u64 m53;
            if (m13 == 0xC654F158u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(locC, 0x0) = 0x0;
                u32 m16;
                u32 m17;
                u64 m15;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                    u32 v23 = At<u32>(locC, 0x0);
                    u32 v24 = self->mUnk38;
                    m16 = v24;
                    m17 = v23;
                    m15 = r3;
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m16 = m12;
                    m17 = v27;
                    m15 = m10;
                }
                u32 m18;
                if (m16 == 0) {
                    u32 t8 = (u32)((u32)(m17) >> 24 | ((u32)(m17) >> 8 & 0xFF00) | ((u32)(m17) << 8 & 0xFF0000) | (u32)(m17) << 24);  // cold
                    m18 = t8;  // cold
                } else {
                    m18 = m17;
                }
                u64 m26;
                u64 m27;
                u64 m28;
                if (m18 != 0) {
                    At<u32>(loc8, 0x0) = m18;  // cold
                    u64 t9 = (u64)((l1 > 0x8ull) ? l1 : 0x8ull);  // cold
                    u64 t10 = (u64)((u64)((u64)l2 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
                    u64 t11 = (u64)(t10 + ((u64)(u32)m18 << 4));  // cold
                    u64 m19;  // cold
                    u64 m22;  // cold
                    u64 m23;  // cold
                    u64 l4 = m15;  // cold
                    u64 l5 = t9;  // cold
                    u64 l6 = t11;  // cold
                    for (;;) {  // cold
                        Pair2 p4 = Fn_7100154340(self);  // cold
                        u64 r4 = p4.x;  // cold
                        u64 y4 = p4.y;  // cold
                        u64 t12 = (u64)(l6 + r4);  // cold
                        u64 t13 = (u64)(-r4);  // cold
                        u64 t14 = (u64)((l5 > r4) ? l5 : r4);  // cold
                        u64 t15 = (u64)(t12 - 0x1ull);  // cold
                        u64 t16 = (u64)((y4 == 0x0ull) ? l5 : t14);  // cold
                        u32 v29 = At<u32>(loc8, 0x0);  // cold
                        u64 t17 = (u64)(t15 & t13);  // cold
                        u64 t18 = (u64)(t17 + y4);  // cold
                        u64 t19 = (u64)((y4 == 0x0ull) ? l6 : t18);  // cold
                        u32 t20 = (u32)(v29 - 0x1u);  // cold
                        At<u32>(loc8, 0x0) = t20;  // cold
                        if (v29 != 0x1u) {  // cold
                            u64 nl4 = r4;  // cold
                            u64 nl5 = t16;  // cold
                            u64 nl6 = t19;  // cold
                            l4 = nl4;  // cold
                            l5 = nl5;  // cold
                            l6 = nl6;  // cold
                            continue;
                        } else {
                            m19 = r4;  // cold
                            m22 = t16;  // cold
                            m23 = t19;  // cold
                            break;
                        }
                    }
                    m26 = m19;  // cold
                    m27 = m22;  // cold
                    m28 = m23;  // cold
                } else {
                    m26 = m15;
                    m27 = l1;
                    m28 = l2;
                }
                m51 = m26;
                m52 = m27;
                m53 = m28;
            } else {
                u64 m47;
                u64 m49;
                u64 m50;
                if (m13 == 0xDE967Bu) {
                    u32 v30 = (u32)self->mUnk29;
                    At<u32>(locC, 0x0) = 0x0;
                    u32 m33;
                    u32 m32;
                    u64 m31;
                    if (v30 == 0) {
                        u64 r5 = Fn_CInputStream_Read(self, (locC + 0x0), 0x4, 0x0);
                        u32 v31 = At<u32>(locC, 0x0);
                        u32 v32 = self->mUnk38;
                        m33 = v32;
                        m32 = v31;
                        m31 = r5;
                    } else {
                        u64 v33 = self->mUnk20;
                        u64 v34 = At<u64>(self, 0x8);
                        u64 t21 = (u64)((u8*)v33) + v34;
                        u32 v35 = At<u32>((void*)t21, 0x0);
                        At<void*>(self, 0x8) = (u8*)v34 + 0x4;
                        u64 v36 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v36 + 0x4;
                        m33 = m12;
                        m32 = v35;
                        m31 = m10;
                    }
                    u32 m34;
                    if (m33 == 0) {
                        u32 t22 = (u32)((u32)(m32) >> 24 | ((u32)(m32) >> 8 & 0xFF00) | ((u32)(m32) << 8 & 0xFF0000) | (u32)(m32) << 24);  // cold
                        m34 = t22;  // cold
                    } else {
                        m34 = m32;
                    }
                    u64 m37;
                    u64 m39;
                    u64 m40;
                    if (m34 == 0) {
                        m37 = m31;
                        m39 = l1;
                        m40 = l2;
                    } else {
                        Pair2 p6 = Fn_71001543E0(self, (u64)m34);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 m35;
                        u64 m36;
                        if (y6 == 0) {
                            m35 = l1;
                            m36 = l2;
                        } else {
                            u64 t23 = (u64)((r6 > 0x1ull) ? r6 : 0x0ull + 1);
                            u64 t24 = (u64)(l2 + t23);
                            u64 t25 = (u64)((l1 > t23) ? l1 : t23);
                            u64 t26 = (u64)(t24 - 0x1ull);
                            u64 t27 = (u64)(-t23);
                            u64 t28 = (u64)(t26 & t27);
                            u64 t29 = (u64)(t28 + y6);
                            m35 = t25;
                            m36 = t29;
                        }
                        m37 = r6;
                        m39 = m35;
                        m40 = m36;
                    }
                    m47 = m37;
                    m49 = m39;
                    m50 = m40;
                } else {
                    u64 m43;
                    u64 m45;
                    u64 m46;
                    if (m13 != 0x13325727u) {
                        u64 r7 = Fn_CInputStream_Skip(self, (u64)m14);
                        m43 = r7;
                        m45 = l1;
                        m46 = l2;
                    } else {
                        Pair2 p8 = Fn_71005A3014(self);
                        u64 r8 = p8.x;
                        u64 y8 = p8.y;
                        u64 m41;
                        u64 m42;
                        if (y8 == 0) {
                            m41 = l1;
                            m42 = l2;
                        } else {
                            u64 t30 = (u64)(l2 + r8);
                            u64 t31 = (u64)(-r8);
                            u64 t32 = (u64)(t30 - 0x1ull);
                            u64 t33 = (u64)((l1 > r8) ? l1 : r8);
                            u64 t34 = (u64)(t32 & t31);
                            u64 t35 = (u64)(t34 + y8);
                            m41 = t33;
                            m42 = t35;
                        }
                        m43 = r8;
                        m45 = m41;
                        m46 = m42;
                    }
                    m47 = m43;
                    m49 = m45;
                    m50 = m46;
                }
                m51 = m47;
                m52 = m49;
                m53 = m50;
            }
            u32 t36 = (u32)((u32)l3 + 0x1u);
            if (t36 != t2) {
                u64 nl0 = m51;
                u64 nl1 = m52;
                u64 nl2 = m53;
                u64 nl3 = (u64)t36;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m55 = m52;
                m56 = m53;
                break;
            }
        }
        u64 t37 = (u64)(-m55);
        u64 t38 = (u64)((u64)((u64)m55 + 0x137) & t37);
        u64 t39 = (u64)((m55 > 0x8ull) ? m55 : 0x8ull);
        u64 t40 = (u64)(t38 + m56);
        u64 t41 = (u64)((m56 == 0x0ull) ? 0x138ull : t40);
        u64 t42 = (u64)((m56 == 0x0ull) ? 0x8ull : t39);
        m58 = t42;
        m59 = t41;
    }
    return Pair2{m58, m59};
}
