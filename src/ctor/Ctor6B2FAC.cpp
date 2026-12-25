// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71006B3750(void*, f32, f32, f32, f32) __asm__("Fn_71006B3750");
Pair2 Fn_71011D7EA4(void*) __asm__("Fn_71011D7EA4");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj6B2FAC {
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

Pair2 Fn_71006B2FAC(Obj6B2FAC* self) __asm__("Fn_71006B2FAC");

// 0x71006B2FAC
Pair2 Fn_71006B2FAC(Obj6B2FAC* self) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x20];
    alignas(4) u8 loc3C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc8, 0x10) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x10), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc8, 0x10);  // cold
        m16 = v1;  // cold
        m8 = r0;  // cold
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m8 = (u64)(u64)self;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m150;
    u64 m151;
    if (t2 == 0) {
        m150 = 0x1;
        m151 = 0x0;
    } else {
        u64 m132;
        u64 m133;
        u64 l0 = m8;
        u64 l1 = 0x1;
        u64 l2 = 0x0;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v7 == 0) {
                Floats4f r1 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc1C + 0x0), 0x4, 0x0);  // warm 1
                u64 xj1_0 = JUNK_X(0);  // warm 1
                u32 v8 = At<u32>(loc1C, 0x0);  // warm 1
                m24 = v8;  // warm 1
                m22 = xj1_0;  // warm 1
                m18 = r1.f0;  // warm 1
                m19 = r1.f1;  // warm 1
                m20 = r1.f2;  // warm 1
                m21 = r1.f3;  // warm 1
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m24 = v11;
                m22 = l0;
                m18 = JUNK_S(0);
                m19 = JUNK_S(1);
                m20 = JUNK_S(2);
                m21 = JUNK_S(3);
            }
            u32 v13 = self->mUnk38;
            u32 m26;
            if (v13 == 0) {
                u32 t4 = (u32)((u32)(m24) >> 24 | ((u32)(m24) >> 8 & 0xFF00) | ((u32)(m24) << 8 & 0xFF0000) | (u32)(m24) << 24);  // cold
                m26 = t4;  // cold
            } else {
                m26 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x1C) = 0x0;
            u32 m36;
            u32 m33;
            u32 m35;
            u64 m31;
            f32 m27;
            f32 m28;
            f32 m29;
            f32 m30;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m26;  // warm 3
                Floats4f r2 = ((Floats4f (*)(void*, void*, u64, u64))Fn_CInputStream_Read)(self, (loc1C + 0x1C), 0x2, 0x0);  // warm 3
                u64 xj2_0 = JUNK_X(0);  // warm 3
                u32 v15 = At<u32>(loc8, 0x8);  // warm 3
                u32 v16 = (u32)At<u16>(loc1C, 0x1C);  // warm 3
                u32 v17 = self->mUnk38;  // warm 3
                m36 = v17;  // warm 3
                m33 = v16;  // warm 3
                m35 = v15;  // warm 3
                m31 = xj2_0;  // warm 3
                m27 = r2.f0;  // warm 3
                m28 = r2.f1;  // warm 3
                m29 = r2.f2;  // warm 3
                m30 = r2.f3;  // warm 3
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m33 = v20;
                m35 = m26;
                m31 = m22;
                m27 = m18;
                m28 = m19;
                m29 = m20;
                m30 = m21;
            }
            u32 m37;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m33 >> 8) & 0x00FF00FF) | ((m33 & 0x00FF00FF) << 8));  // warm 4
                m37 = t6;  // warm 4
            } else {
                m37 = m33;
            }
            u64 m116;
            u64 m120;
            u64 m121;
            if (m35 == 0x14E5CF51u) {
                u32 v22 = (u32)self->mUnk29;
                At<u32>(loc3C, 0x0) = 0x0;
                u32 m47;
                u32 m46;
                u64 m42;
                if (v22 == 0) {
                    u64 r3 = Fn_CInputStream_Read(self, (loc3C + 0x0), 0x4, 0x0);  // warm 5
                    u32 v23 = At<u32>(loc3C, 0x0);  // warm 5
                    u32 v24 = self->mUnk38;  // warm 5
                    m47 = v24;  // warm 5
                    m46 = v23;  // warm 5
                    m42 = r3;  // warm 5
                } else {
                    u64 v25 = self->mUnk20;
                    u64 v26 = At<u64>(self, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(self, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(self, 0x30);
                    At<void*>(self, 0x30) = (u8*)v28 + 0x4;
                    m47 = m36;
                    m46 = v27;
                    m42 = m31;
                }
                u32 m48;
                if (m47 == 0) {
                    u32 t8 = (u32)((u32)(m46) >> 24 | ((u32)(m46) >> 8 & 0xFF00) | ((u32)(m46) << 8 & 0xFF0000) | (u32)(m46) << 24);  // cold
                    m48 = t8;  // cold
                } else {
                    m48 = m46;
                }
                u64 m60;
                u64 m64;
                u64 m65;
                if (m48 == 0) {
                    m60 = m42;
                    m64 = l1;
                    m65 = l2;
                } else {
                    At<u32>(loc8, 0x8) = m48;
                    u64 t9 = (u64)((l1 > 0x4ull) ? l1 : 0x4ull);
                    u64 t10 = (u64)((u64)((u64)l2 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                    u64 t11 = (u64)(t10 + (u64)(u64)(u32)m48 * (u64)(u64)(u32)0x14u);
                    u64 m49;
                    u64 m52;
                    u64 m53;
                    u64 l4 = m42;
                    u64 l5 = t9;
                    u64 l6 = t11;
                    for (;;) {
                        Pair2 p4 = Fn_71011D7EA4(self);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        u64 t12 = (u64)(l6 + r4);
                        u64 t13 = (u64)(-r4);
                        u64 t14 = (u64)((l5 > r4) ? l5 : r4);
                        u64 t15 = (u64)(t12 - 0x1ull);
                        u64 t16 = (u64)((y4 == 0x0ull) ? l5 : t14);
                        u32 v29 = At<u32>(loc8, 0x8);
                        u64 t17 = (u64)(t15 & t13);
                        u64 t18 = (u64)(t17 + y4);
                        u64 t19 = (u64)((y4 == 0x0ull) ? l6 : t18);
                        u32 t20 = (u32)(v29 - 0x1u);
                        At<u32>(loc8, 0x8) = t20;
                        if (v29 != 0x1u) {
                            u64 nl4 = r4;
                            u64 nl5 = t16;
                            u64 nl6 = t19;
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            m49 = r4;
                            m52 = t16;
                            m53 = t19;
                            break;
                        }
                    }
                    m60 = m49;
                    m64 = m52;
                    m65 = m53;
                }
                m116 = m60;
                m120 = m64;
                m121 = m65;
            } else {
                u64 m104;
                u64 m108;
                u64 m109;
                if (m35 == 0xCB573F46u) {
                    Pair2 p5 = Fn_71006B3750(self, m27, m28, m29, m30);  // warm 7
                    u64 r5 = p5.x;  // warm 7
                    u64 y5 = p5.y;  // warm 7
                    u64 m68;  // warm 7
                    u64 m69;  // warm 7
                    if (y5 == 0) {  // warm 7
                        m68 = l1;  // warm 7
                        m69 = l2;  // warm 7
                    } else {
                        u64 t21 = (u64)(l2 + r5);  // warm 8
                        u64 t22 = (u64)(-r5);  // warm 8
                        u64 t23 = (u64)(t21 - 0x1ull);  // warm 8
                        u64 t24 = (u64)((l1 > r5) ? l1 : r5);  // warm 8
                        u64 t25 = (u64)(t23 & t22);  // warm 8
                        u64 t26 = (u64)(t25 + y5);  // warm 8
                        m68 = t24;  // warm 8
                        m69 = t26;  // warm 8
                    }
                    m104 = r5;  // warm 9
                    m108 = m68;  // warm 9
                    m109 = m69;  // warm 9
                } else {
                    u64 v30 = At<u64>(self, 0x8);
                    u64 m89;
                    u64 m88;
                    u64 m84;
                    u64 m94;
                    if (!(m37 != 0)) {
                        m89 = v30;
                        m88 = (u64)m37;
                        m84 = m31;
                        goto tail0;
                    }
                    {
                        u64 v31 = self->mUnk10;
                        u64 m76;
                        u64 l7 = (u64)m37;
                        u64 l8 = v30;
                        for (;;) {
                            u64 t27 = (u64)(v31 - l8);
                            u64 t28 = (u64)((l7 < t27) ? l7 : t27);
                            if (t28 == 0) {
                                u64 v32 = self->mUnk00;  // warm 10
                                u64 v33 = At<u64>((void*)v32, 0x20);  // warm 10
                                At<u64>(loc8, 0x0) = l8;  // warm 10
                                At<u64>(loc8, 0x8) = (u64)m37;  // warm 10
                                u64 r6 = ((u64 (*)(void*, u64))v33)(self, l7);  // warm 10
                                u64 v34 = At<u64>(loc8, 0x0);  // warm 10
                                u64 v35 = At<u64>(loc8, 0x8);  // warm 10
                                if ((((u32)r6 >> 0) & 1) != 0) {  // warm 10
                                    m89 = v34;  // warm 10
                                    m88 = v35;  // warm 10
                                    m84 = r6;  // warm 10
                                    goto tail0;  // warm 10
                                } else {
                                    m76 = r6;  // warm 11
                                    break;
                                }
                            } else {
                                u64 t29 = (u64)(t28 + l8);
                                u64 t30 = (u64)(l7 - t28);
                                if (l7 == t28) {
                                    m89 = t29;
                                    m88 = (u64)m37;
                                    m84 = m31;
                                    goto tail0;
                                } else {
                                    u64 nl7 = t30;
                                    u64 nl8 = t29;
                                    l7 = nl7;
                                    l8 = nl8;
                                    continue;
                                }
                            }
                        }
                        m94 = m76;
                        goto tail1;
                    }
                    tail0:;
                    {
                        At<u64>(self, 0x8) = m89;
                        u64 v36 = At<u64>(self, 0x30);
                        u64 t31 = (u64)(v36 + m88);
                        At<u64>(self, 0x30) = t31;
                        m94 = m84;
                    }
                    tail1:;
                    m104 = m94;
                    m108 = l1;
                    m109 = l2;
                }
                m116 = m104;
                m120 = m108;
                m121 = m109;
            }
            u32 t32 = (u32)((u32)l3 + 0x1u);
            if (t32 != t2) {
                u64 nl0 = m116;
                u64 nl1 = m120;
                u64 nl2 = m121;
                u64 nl3 = (u64)t32;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m132 = m120;
                m133 = m121;
                break;
            }
        }
        m150 = m132;
        m151 = m133;
    }
    return Pair2{m150, m151};
}

