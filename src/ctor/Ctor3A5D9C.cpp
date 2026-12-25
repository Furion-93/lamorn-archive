// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_71003A5310(void*) __asm__("Fn_71003A5310");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3A5D9C {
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

Pair2 Fn_71003A5D9C(Obj3A5D9C* self) __asm__("Fn_71003A5D9C");

// 0x71003A5D9C
Pair2 Fn_71003A5D9C(Obj3A5D9C* self) {
    alignas(8) u8 loc8[0x10];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x4];
    alignas(8) u8 loc38[0x38];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(loc18, 0x0) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc18 + 0x0), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(loc18, 0x0);  // cold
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
    u64 m149;
    u64 m148;
    if (t2 == 0) {
        m149 = 0x1;
        m148 = 0x0;
    } else {
        u64 m131;
        u64 m130;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x1;
        u64 l3 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(loc1C, 0x0) = 0x0;
            u32 m24;
            u64 m22;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (loc1C + 0x0), 0x4, 0x0);  // warm 1
                u32 v8 = At<u32>(loc1C, 0x0);  // warm 1
                m24 = v8;  // warm 1
                m22 = r1;  // warm 1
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
            }
            u32 v13 = self->mUnk38;
            u32 m27;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m24);  // warm 1
                m27 = t4;  // warm 1
            } else {
                m27 = m24;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(loc38, 0x0) = 0x0;
            u32 m37;
            u32 m36;
            u32 m34;
            u64 m32;
            if (v14 == 0) {
                At<u32>(loc8, 0x8) = m27;  // warm 1
                u64 r2 = Fn_CInputStream_Read(self, (loc38 + 0x0), 0x2, 0x0);  // warm 1
                u32 v15 = At<u32>(loc8, 0x8);  // warm 1
                u32 v16 = (u32)At<u16>(loc38, 0x0);  // warm 1
                u32 v17 = self->mUnk38;  // warm 1
                m37 = v17;  // warm 1
                m36 = v16;  // warm 1
                m34 = v15;  // warm 1
                m32 = r2;  // warm 1
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m37 = v13;
                m36 = v20;
                m34 = m27;
                m32 = m22;
            }
            u32 m38;
            if (m37 == 0) {
                u32 t6 = (u32)(u32)(((m36 >> 8) & 0x00FF00FF) | ((m36 & 0x00FF00FF) << 8));  // warm 1
                m38 = t6;  // warm 1
            } else {
                m38 = m36;
            }
            u64 m114;
            u64 m118;
            u64 m119;
            if (m34 == 0xCA810FA6u) {
                Pair2 p3 = Fn_71003A5310(self);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                u64 m39;
                u64 m40;
                if (y3 == 0) {
                    m39 = l1;
                    m40 = l2;
                } else {
                    u64 t7 = (u64)(l1 + r3);
                    u64 t8 = (u64)(-r3);
                    u64 t9 = (u64)(t7 - 0x1ull);
                    u64 t10 = (u64)((l2 > r3) ? l2 : r3);
                    u64 t11 = (u64)(t9 & t8);
                    u64 t12 = (u64)(t11 + y3);
                    m39 = t12;
                    m40 = t10;
                }
                m114 = r3;
                m118 = m39;
                m119 = m40;
            } else {
                u64 m91;
                u32 m96;
                u64 m90;
                u64 m102;
                u64 m93;
                u64 m106;
                u64 m94;
                u64 m107;
                u64 m77;
                u64 m81;
                u64 m82;
                if (m34 != 0x1044199Du) {
                    u64 v22 = At<u64>(self, 0x8);  // warm 1
                    u64 m44;  // warm 1
                    if (m38 == 0) {  // warm 1
                        m44 = v22;  // warm 1
                        goto tail1;  // warm 1
                    } else {
                        u64 v23 = self->mUnk10;  // warm 1
                        u64 l4 = (u64)m38;  // warm 1
                        u64 l5 = v22;  // warm 1
                        for (;;) {  // warm 1
                            u64 t13 = (u64)(v23 - l5);  // warm 1
                            u64 t14 = (u64)((l4 < t13) ? l4 : t13);  // warm 1
                            if (t14 == 0) {  // warm 1
                                m91 = l5;  // warm 1
                                m96 = m38;  // warm 1
                                m90 = l4;  // warm 1
                                m93 = l1;  // warm 1
                                m94 = l2;  // warm 1
                                goto tail0;  // warm 1
                            } else {
                                u64 t15 = (u64)(t14 + l5);  // warm 1
                                u64 t16 = (u64)(l4 - t14);  // warm 1
                                if (l4 == t14) {  // warm 1
                                    m44 = t15;  // warm 1
                                    goto tail1;  // warm 1
                                } else {
                                    u64 nl4 = t16;  // warm 1
                                    u64 nl5 = t15;  // warm 1
                                    l4 = nl4;  // warm 1
                                    l5 = nl5;  // warm 1
                                    continue;
                                }
                            }
                        }
                    }
                    tail1:;
                    {
                        u64 v24 = At<u64>(self, 0x30);  // warm 1
                        At<u64>(self, 0x8) = m44;  // warm 1
                        u64 t17 = (u64)(v24 + (u64)m38);  // warm 1
                        At<u64>(self, 0x30) = t17;  // warm 1
                    }
                    m77 = m32;  // warm 1
                    m81 = l1;  // warm 1
                    m82 = l2;  // warm 1
                } else {
                    u32 v25 = (u32)self->mUnk29;
                    At<u32>(loc38, 0x4) = 0x0;
                    u64 m57;
                    u32 m60;
                    u32 m59;
                    u64 m55;
                    if (v25 == 0) {
                        At<u32>(loc8, 0x8) = m38;  // warm 1
                        u64 r4 = Fn_CInputStream_Read(self, (loc38 + 0x4), 0x4, 0x1);  // warm 1
                        u32 v26 = At<u32>(loc8, 0x8);  // warm 1
                        u32 v27 = self->mUnk38;  // warm 1
                        m57 = (u64)(u64)(loc38 + 0x4);  // warm 1
                        m60 = v27;  // warm 1
                        m59 = v26;  // warm 1
                        m55 = r4;  // warm 1
                    } else {
                        u64 v28 = self->mUnk20;
                        u64 v29 = At<u64>(self, 0x8);
                        u64 t18 = (u64)(v28 + v29);
                        m57 = t18;
                        m60 = m37;
                        m59 = m38;
                        m55 = m32;
                    }
                    u32 v30 = At<u32>((void*)m57, 0x0);
                    u32 m61;
                    if (m60 == 0) {
                        u32 t19 = (u32)__builtin_bswap32(v30);  // warm 1
                        m61 = t19;  // warm 1
                    } else {
                        m61 = v30;
                    }
                    u64 m62;
                    u64 m63;
                    if (m61 != 0) {
                        u64 t20 = (u64)((l2 > 0x4ull) ? l2 : 0x4ull);  // warm 1
                        u64 t21 = (u64)((u64)((u64)l1 + 0x3) & 0xFFFFFFFFFFFFFFFCull);  // warm 1
                        u64 t22 = (u64)(t21 + ((u64)(u32)m61 << 2));  // warm 1
                        m62 = t22;  // warm 1
                        m63 = t20;  // warm 1
                    } else {
                        m62 = l1;
                        m63 = l2;
                    }
                    u64 v31 = At<u64>(self, 0x8);
                    u64 m66;
                    if (m59 != 0) {
                        u64 v32 = self->mUnk10;
                        u64 l6 = (u64)m59;
                        u64 l7 = v31;
                        for (;;) {
                            u64 t23 = (u64)(v32 - l7);
                            u64 t24 = (u64)((l6 < t23) ? l6 : t23);
                            if (t24 == 0) {
                                m91 = l7;  // warm 1
                                m96 = m59;  // warm 1
                                m90 = l6;  // warm 1
                                m93 = m62;  // warm 1
                                m94 = m63;  // warm 1
                                goto tail0;  // warm 1
                            } else {
                                u64 t25 = (u64)(t24 + l7);
                                u64 t26 = (u64)(l6 - t24);
                                if ((u8*)l6 == (u8*)t24) {
                                    m66 = t25;
                                    goto tail3;
                                } else {
                                    u64 nl6 = t26;
                                    u64 nl7 = t25;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                }
                            }
                        }
                    } else {
                        m66 = v31;
                        goto tail3;
                    }
                    tail3:;
                    {
                        u64 v33 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m66;
                        u64 t27 = (u64)(v33 + (u64)m59);
                        At<u64>(self, 0x30) = t27;
                    }
                    m77 = m55;
                    m81 = m62;
                    m82 = m63;
                }
                m102 = m77;
                m106 = m81;
                m107 = m82;
                goto tail5;
                tail0:;
                {
                    u64 v34 = self->mUnk00;
                    u64 v35 = At<u64>((void*)v34, 0x20);
                    At<u64>(loc8, 0x0) = m91;
                    At<u64>(loc8, 0x8) = (u64)m96;
                    u64 r5 = ((u64 (*)(void*, u64))v35)(self, m90);
                    u64 v36 = At<u64>(loc8, 0x0);
                    u64 v37 = At<u64>(loc8, 0x8);
                    if ((((u32)r5 >> 0) & 1) != 0) {
                        u64 v38 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = v36;
                        u64 t28 = (u64)(v38 + v37);
                        At<u64>(self, 0x30) = t28;
                    }
                    m102 = r5;
                    m106 = m93;
                    m107 = m94;
                }
                tail5:;
                m114 = m102;
                m118 = m106;
                m119 = m107;
            }
            u32 t29 = (u32)((u32)l3 + 0x1u);
            if (t29 != t2) {
                u64 nl0 = m114;
                u64 nl1 = m118;
                u64 nl2 = m119;
                u64 nl3 = (u64)t29;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m131 = m119;
                m130 = m118;
                break;
            }
        }
        m149 = m131;
        m148 = m130;
    }
    return Pair2{m149, m148};
}
