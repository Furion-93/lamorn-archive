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
Pair2 Fn_710041DBE0(void*) __asm__("Fn_710041DBE0");
void Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_CInputStream_ReadShort(void*) __asm__("_ZN12CInputStream9ReadShortEv");
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");

struct Obj770784 {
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

Pair2 Init770784(Obj770784* self);

// 0x7100770784
Pair2 Init770784(Obj770784* self) {
    alignas(8) u8 loc8[0x10];
    alignas(4) u8 loc18[0x4];
    alignas(4) u8 loc1C[0x64];
    u64 r0 = Fn_CInputStream_ReadShort(self);
    u32 t0 = (u32)((u32)r0 & 0xFFFFu);
    if ((u32)((u32)r0 & 0xFFFFu) == 0) {
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x1;
    } else {
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x1;
        u64 l0 = 0x2A938A22;
        u64 l1 = 0xF5976B57;
        u64 l2 = 0x0;
        for (;;) {
            u32 v0 = (u32)self->mUnk29;
            At<u32>(loc18, 0x0) = 0x0;
            u32 m8;
            u64 m6;
            u64 m7;
            if (v0 == 0) {
                Fn_CInputStream_Read(self, (loc18 + 0x0), 0x4, 0x0);  // warm 1
                u32 v1 = At<u32>(loc18, 0x0);  // warm 1
                m8 = v1;  // warm 1
                m6 = 0x2A938A22;  // warm 1
                m7 = 0xF5976B57;  // warm 1
            } else {
                u64 v2 = self->mUnk20;
                u64 v3 = At<u64>(self, 0x8);
                u64 t1 = (u64)((u8*)v2) + v3;
                u32 v4 = At<u32>((void*)t1, 0x0);
                At<void*>(self, 0x8) = (u8*)v3 + 0x4;
                u64 v5 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v5 + 0x4;
                m8 = v4;
                m6 = l0;
                m7 = l1;
            }
            u32 v6 = self->mUnk38;
            u32 m11;
            if (v6 == 0) {
                u32 t2 = (u32)__builtin_bswap32(m8);  // cold
                m11 = t2;  // cold
            } else {
                m11 = m8;
            }
            u32 v7 = (u32)self->mUnk29;
            At<u16>(loc1C, 0x0) = 0x0;
            u32 m22;
            u32 m21;
            u64 m19;
            u64 m20;
            if (v7 == 0) {
                Fn_CInputStream_Read(self, (loc1C + 0x0), 0x2, 0x0);  // cold
                u32 v8 = (u32)At<u16>(loc1C, 0x0);  // cold
                u32 v9 = self->mUnk38;  // cold
                m22 = v9;  // cold
                m21 = v8;  // cold
                m19 = 0x2A938A22;  // cold
                m20 = 0xF5976B57;  // cold
            } else {
                u64 v10 = self->mUnk20;
                u64 v11 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v10) + v11;
                u32 v12 = (u32)At<u16>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v11 + 0x2;
                u64 v13 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v13 + 0x2;
                m22 = v6;
                m21 = v12;
                m19 = m6;
                m20 = m7;
            }
            u32 m23;
            if (m22 == 0) {
                u32 t4 = (u32)(u32)(((m21 >> 8) & 0x00FF00FF) | ((m21 & 0x00FF00FF) << 8));  // cold
                m23 = t4;  // cold
            } else {
                m23 = m21;
            }
            u64 m164;
            u64 m165;
            u64 m148;
            u64 m149;
            if ((s32)m11 > (s32)0xF5976B56u) {
                u64 m64;
                u64 m65;
                if (m11 == 0x1984E14Du) {
                    goto tail1;
                }
                {
                    if (m11 == (u32)m19) {
                        goto tail1;
                    }
                    if (!(m11 != (u32)m20)) {
                        goto tail0;
                    }
                    u64 v14 = At<u64>(self, 0x8);
                    u64 m39;
                    u64 m37;
                    u64 m49;
                    u64 m38;
                    u64 m50;
                    if (!(m23 != 0)) {
                        m39 = v14;
                        m37 = m19;
                        m38 = m20;
                        goto tail3;
                    }
                    {
                        u64 v15 = self->mUnk10;
                        u64 l3 = (u64)m23;
                        u64 l4 = v14;
                        for (;;) {
                            u64 t5 = (u64)(v15 - l4);
                            u64 t6 = (u64)((l3 < t5) ? l3 : t5);
                            if (t6 == 0) {
                                u64 v16 = self->mUnk00;  // cold
                                u64 v17 = At<u64>((void*)v16, 0x20);  // cold
                                u64 r3 = ((u64 (*)(void*, u64))v17)(self, l3);  // cold
                                if ((((u32)r3 >> 0) & 1) != 0) {  // cold
                                    m39 = l4;  // cold
                                    m37 = 0x2A938A22;  // cold
                                    m38 = 0xF5976B57;  // cold
                                    goto tail3;  // cold
                                } else {
                                    break;
                                }
                            } else {
                                u64 t7 = (u64)(t6 + l4);
                                u64 t8 = (u64)(l3 - t6);
                                if ((u8*)l3 == (u8*)t6) {
                                    m39 = t7;
                                    m37 = m19;
                                    m38 = m20;
                                    goto tail3;
                                } else {
                                    u64 nl3 = t8;
                                    u64 nl4 = t7;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                }
                            }
                        }
                        m49 = 0x2A938A22;
                        m50 = 0xF5976B57;
                        goto tail4;
                    }
                    tail3:;
                    {
                        u64 v18 = At<u64>(self, 0x30);
                        At<u64>(self, 0x8) = m39;
                        u64 t9 = (u64)(v18 + (u64)m23);
                        At<u64>(self, 0x30) = t9;
                        m49 = m37;
                        m50 = m38;
                    }
                    tail4:;
                    m64 = m49;
                    m65 = m50;
                    goto tail5;
                }
                tail1:;
                {
                    Pair2 p4 = Fn_710041DBE0(self);
                    u64 r4 = p4.x;
                    u64 y4 = p4.y;
                    if (y4 != 0) {
                        u64 v19 = At<u64>(loc8, 0x8);
                        u64 t10 = (u64)(-r4);
                        u64 t11 = (u64)((v19 > r4) ? v19 : r4);
                        u64 v20 = At<u64>(loc8, 0x0);
                        u64 t12 = (u64)(v20 + r4);
                        u64 t13 = (u64)(t12 - 0x1ull);
                        u64 t14 = (u64)(t13 & t10);
                        u64 t15 = (u64)(t14 + y4);
                        At<u64>(loc8, 0x0) = t15;
                        At<u64>(loc8, 0x8) = t11;
                    }
                    m64 = 0x2A938A22;
                    m65 = 0xF5976B57;
                }
                tail5:;
                m148 = m64;
                m149 = m65;
            } else {
                u64 m126;
                u64 m127;
                u64 m135;
                u64 m136;
                u64 m120;
                u64 m121;
                if (m11 == 0xAEFABDE7u) {
                    Pair2 p5 = Fn_710041DBE0(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    if (y5 != 0) {
                        m126 = r5;
                        m127 = y5;
                        goto tail6;
                    }
                    m120 = 0x2A938A22;
                    m121 = 0xF5976B57;
                } else {
                    if (m11 == 0xD5921127u) {
                        goto tail0;
                    }
                    u64 m107;
                    u64 m108;
                    if (m11 == 0x9959EF7Cu) {
                        Pair2 p6 = Fn_MeasureSkipArrays3A6A28(self);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        if (!(y6 == 0)) {
                            m126 = r6;
                            m127 = y6;
                            goto tail6;
                        }
                        m107 = 0x2A938A22;
                        m108 = 0xF5976B57;
                    } else {
                        u64 v21 = At<u64>(self, 0x8);
                        u64 m85;
                        u64 m83;
                        u64 m95;
                        u64 m84;
                        u64 m96;
                        if (!(m23 != 0)) {
                            m85 = v21;
                            m83 = m19;
                            m84 = m20;
                            goto tail8;
                        }
                        {
                            u64 v22 = self->mUnk10;
                            u64 l5 = (u64)m23;
                            u64 l6 = v21;
                            for (;;) {
                                u64 t16 = (u64)(v22 - l6);
                                u64 t17 = (u64)((l5 < t16) ? l5 : t16);
                                if (t17 == 0) {
                                    u64 v23 = self->mUnk00;  // cold
                                    u64 v24 = At<u64>((void*)v23, 0x20);  // cold
                                    u64 r7 = ((u64 (*)(void*, u64))v24)(self, l5);  // cold
                                    if ((((u32)r7 >> 0) & 1) != 0) {  // cold
                                        m85 = l6;  // cold
                                        m83 = 0x2A938A22;  // cold
                                        m84 = 0xF5976B57;  // cold
                                        goto tail8;  // cold
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t18 = (u64)(t17 + l6);
                                    u64 t19 = (u64)(l5 - t17);
                                    if ((u8*)l5 == (u8*)t17) {
                                        m85 = t18;
                                        m83 = m19;
                                        m84 = m20;
                                        goto tail8;
                                    } else {
                                        u64 nl5 = t19;
                                        u64 nl6 = t18;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    }
                                }
                            }
                            m95 = 0x2A938A22;
                            m96 = 0xF5976B57;
                            goto tail9;
                        }
                        tail8:;
                        {
                            u64 v25 = At<u64>(self, 0x30);
                            At<u64>(self, 0x8) = m85;
                            u64 t20 = (u64)(v25 + (u64)m23);
                            At<u64>(self, 0x30) = t20;
                            m95 = m83;
                            m96 = m84;
                        }
                        tail9:;
                        m107 = m95;
                        m108 = m96;
                    }
                    m120 = m107;
                    m121 = m108;
                }
                m135 = m120;
                m136 = m121;
                goto tail10;
                tail6:;
                {
                    u64 v26 = At<u64>(loc8, 0x8);
                    u64 t21 = (u64)(-m126);
                    u64 t22 = (u64)((v26 > m126) ? v26 : m126);
                    u64 v27 = At<u64>(loc8, 0x0);
                    u64 t23 = (u64)(v27 + m126);
                    u64 t24 = (u64)(t23 - 0x1ull);
                    u64 t25 = (u64)(t24 & t21);
                    u64 t26 = (u64)(t25 + m127);
                    At<u64>(loc8, 0x0) = t26;
                    At<u64>(loc8, 0x8) = t22;
                    m135 = 0x2A938A22;
                    m136 = 0xF5976B57;
                }
                tail10:;
                m148 = m135;
                m149 = m136;
            }
            m164 = m148;
            m165 = m149;
            goto tail11;
            tail0:;
            {
                Pair2 p8 = Fn_7100154340(self);
                u64 r8 = p8.x;
                u64 y8 = p8.y;
                if (!(y8 == 0)) {
                    u64 v28 = At<u64>(loc8, 0x8);
                    u64 t27 = (u64)(-r8);
                    u64 t28 = (u64)((v28 > r8) ? v28 : r8);
                    u64 v29 = At<u64>(loc8, 0x0);
                    u64 t29 = (u64)(v29 + r8);
                    u64 t30 = (u64)(t29 - 0x1ull);
                    u64 t31 = (u64)(t30 & t27);
                    u64 t32 = (u64)(t31 + y8);
                    At<u64>(loc8, 0x0) = t32;
                    At<u64>(loc8, 0x8) = t28;
                }
                m164 = 0x2A938A22;
                m165 = 0xF5976B57;
            }
            tail11:;
            u32 t33 = (u32)((u32)l2 + 0x1u);
            if (t33 != t0) {
                u64 nl0 = m164;
                u64 nl1 = m165;
                u64 nl2 = (u64)t33;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v30 = At<u64>(loc8, 0x0);
    u64 v31 = At<u64>(loc8, 0x8);
    return Pair2{v31, v30};
}
