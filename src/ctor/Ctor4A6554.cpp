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
Pair2 Fn_71004A6844(void*) __asm__("Fn_71004A6844");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj4A6554 {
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

Pair2 Fn_71004A6554(Obj4A6554* self) __asm__("Fn_71004A6554");

// 0x71004A6554
Pair2 Fn_71004A6554(Obj4A6554* self) {
    alignas(8) u8 loc8[0x14];
    alignas(4) u8 loc1C[0x20];
    alignas(4) u8 loc3C[0x4];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc8, 0x10) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x10), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(loc8, 0x10);
        m16 = v1;
        m8 = r0;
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
    u64 m152;
    u64 m151;
    if (t2 == 0) {
        m152 = 0x1;
        m151 = 0x0;
    } else {
        u64 m134;
        u64 m133;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m26;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);
                u32 v8 = At<u32>(loc1C, 0x0);
                m26 = v8;
                m22 = r1;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m26 = v11;
                m22 = l0;
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m26);  // cold
                m27 = t4;  // cold
            } else {
                m27 = m26;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x1C) = 0x0;
            u32 m36;
            u32 m34;
            u32 m37;
            u64 m32;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m27;
                u64 r2 = Fn_CInputStream_Read(self, (loc1C + 0x1C), 0x2, 0x0);
                u32 v15 = At<u32>(loc8, 0x8);
                u32 v16 = (u32)At<u16>(loc1C, 0x1C);
                u32 v17 = self->mUnk38;
                m36 = v17;
                m34 = v16;
                m37 = v15;
                m32 = r2;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m36 = v13;
                m34 = v20;
                m37 = m27;
                m32 = m22;
            }
            u32 m38;
            if (m36 == 0) {
                u32 t6 = (u32)(u32)(((m34 >> 8) & 0x00FF00FF) | ((m34 & 0x00FF00FF) << 8));  // cold
                m38 = t6;  // cold
            } else {
                m38 = m34;
            }
            u64 m117;
            u64 m121;
            u64 m122;
            if (m37 != 0x73475BBu) {
                u64 m101;
                u64 m105;
                u64 m106;
                if (m37 != 0xB3DF0D94u) {
                    u64 v22 = At<u64>(self, 0x8);
                    u64 m56;
                    u64 m55;
                    u64 m51;
                    u64 m61;
                    if (!(m38 != 0)) {
                        m56 = v22;
                        m55 = (u64)m38;
                        m51 = m32;
                        goto tail0;
                    }
                    {
                        u64 v23 = self->mUnk10;
                        u64 m43;
                        u64 l4 = (u64)m38;
                        u64 l5 = v22;
                        for (;;) {
                            u64 t7 = (u64)(v23 - l5);
                            u64 t8 = (u64)((l4 < t7) ? l4 : t7);
                            if (t8 == 0) {
                                u64 v24 = self->mUnk00;  // cold
                                u64 v25 = At<u64>((void*)v24, 0x20);  // cold
                                At<u64>(loc8, 0x0) = l5;  // cold
                                At<u64>(loc8, 0x8) = (u64)m38;  // cold
                                u64 r3 = ((u64 (*)(void*, u64))v25)(self, l4);  // cold
                                u64 v26 = At<u64>(loc8, 0x0);  // cold
                                u64 v27 = At<u64>(loc8, 0x8);  // cold
                                if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                    m56 = v26;  // cold
                                    m55 = v27;  // cold
                                    m51 = r3;  // cold
                                    goto tail0;  // cold
                                } else {
                                    m43 = r3;  // cold
                                    break;
                                }
                            } else {
                                u64 t9 = (u64)(t8 + l5);
                                u64 t10 = (u64)(l4 - t8);
                                if (l4 == t8) {
                                    m56 = t9;
                                    m55 = (u64)m38;
                                    m51 = m32;
                                    goto tail0;
                                } else {
                                    u64 nl4 = t10;
                                    u64 nl5 = t9;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                }
                            }
                        }
                        m61 = m43;
                        goto tail1;
                    }
                    tail0:;
                    {
                        At<u64>(self, 0x8) = m56;
                        u64 v28 = At<u64>(self, 0x30);
                        u64 t11 = (u64)(v28 + m55);
                        At<u64>(self, 0x30) = t11;
                        m61 = m51;
                    }
                    tail1:;
                    m101 = m61;
                    m105 = l1;
                    m106 = l2;
                } else {
                    u32 v29 = (u32)self->mUnk29;
                    At<u32>(loc3C, 0x0) = 0x0;
                    u32 m75;
                    u32 m76;
                    u64 m71;
                    if (v29 == 0) {
                        u64 r4 = Fn_CInputStream_Read(self, (loc3C + 0x0), 0x4, 0x0);
                        u32 v30 = At<u32>(loc3C, 0x0);
                        u32 v31 = self->mUnk38;
                        m75 = v31;
                        m76 = v30;
                        m71 = r4;
                    } else {
                        u64 v32 = self->mUnk20;
                        u64 v33 = At<u64>(self, 0x8);
                        u64 t12 = (u64)((u8*)v32) + v33;
                        u32 v34 = At<u32>((void*)t12, 0x0);
                        At<void*>(self, 0x8) = (u8*)v33 + 0x4;
                        u64 v35 = At<u64>(self, 0x30);
                        At<void*>(self, 0x30) = (u8*)v35 + 0x4;
                        m75 = m36;
                        m76 = v34;
                        m71 = m32;
                    }
                    u32 m77;
                    if (m75 == 0) {
                        u32 t13 = (u32)__builtin_bswap32(m76);  // cold
                        m77 = t13;  // cold
                    } else {
                        m77 = m76;
                    }
                    u64 m89;
                    u64 m93;
                    u64 m94;
                    if (m77 != 0) {
                        At<u32>(loc8, 0x8) = m77;  // cold
                        u64 t14 = (u64)((l2 > 0x8ull) ? l2 : 0x8ull);  // cold
                        u64 t15 = (u64)((u64)((u64)l1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);  // cold
                        u64 t16 = (u64)(t15 + ((u64)(u32)m77 << 4));  // cold
                        u64 m78;  // cold
                        u64 m81;  // cold
                        u64 m82;  // cold
                        u64 l6 = m71;  // cold
                        u64 l7 = t16;  // cold
                        u64 l8 = t14;  // cold
                        for (;;) {  // cold
                            Pair2 p5 = Fn_7100154340(self);  // cold
                            u64 r5 = p5.x;  // cold
                            u64 y5 = p5.y;  // cold
                            u64 t17 = (u64)(l7 + r5);  // cold
                            u64 t18 = (u64)(-r5);  // cold
                            u64 t19 = (u64)((l8 > r5) ? l8 : r5);  // cold
                            u64 t20 = (u64)(t17 - 0x1ull);  // cold
                            u64 t21 = (u64)((y5 == 0x0ull) ? l8 : t19);  // cold
                            u32 v36 = At<u32>(loc8, 0x8);  // cold
                            u64 t22 = (u64)(t20 & t18);  // cold
                            u64 t23 = (u64)(t22 + y5);  // cold
                            u64 t24 = (u64)((y5 == 0x0ull) ? l7 : t23);  // cold
                            u32 t25 = (u32)(v36 - 0x1u);  // cold
                            At<u32>(loc8, 0x8) = t25;  // cold
                            if (v36 != 0x1u) {  // cold
                                u64 nl6 = r5;  // cold
                                u64 nl7 = t24;  // cold
                                u64 nl8 = t21;  // cold
                                l6 = nl6;  // cold
                                l7 = nl7;  // cold
                                l8 = nl8;  // cold
                                continue;
                            } else {
                                m78 = r5;  // cold
                                m81 = t24;  // cold
                                m82 = t21;  // cold
                                break;
                            }
                        }
                        m89 = m78;  // cold
                        m93 = m81;  // cold
                        m94 = m82;  // cold
                    } else {
                        m89 = m71;
                        m93 = l1;
                        m94 = l2;
                    }
                    m101 = m89;
                    m105 = m93;
                    m106 = m94;
                }
                m117 = m101;
                m121 = m105;
                m122 = m106;
            } else {
                Pair2 p6 = Fn_71004A6844(self);
                u64 r6 = p6.x;
                u64 y6 = p6.y;
                u64 m109;
                u64 m110;
                if (y6 == 0) {
                    m109 = l1;
                    m110 = l2;
                } else {
                    u64 t26 = (u64)(l1 + r6);
                    u64 t27 = (u64)(-r6);
                    u64 t28 = (u64)(t26 - 0x1ull);
                    u64 t29 = (u64)((l2 > r6) ? l2 : r6);
                    u64 t30 = (u64)(t28 & t27);
                    u64 t31 = (u64)(t30 + y6);
                    m109 = t31;
                    m110 = t29;
                }
                m117 = r6;
                m121 = m109;
                m122 = m110;
            }
            u32 t32 = (u32)((u32)l3 + 0x1u);
            if (t32 != t2) {
                u64 nl0 = m117;
                u64 nl1 = m121;
                u64 nl2 = m122;
                u64 nl3 = (u64)t32;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m134 = m122;
                m133 = m121;
                break;
            }
        }
        m152 = m134;
        m151 = m133;
    }
    return Pair2{m152, m151};
}
