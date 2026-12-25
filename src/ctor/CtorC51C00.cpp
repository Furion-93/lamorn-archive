// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710081DE00(void*, u64, u64) __asm__("Fn_710081DE00");
u64 Fn_CInputStream_Read(u64, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjC51C00 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

Pair2 InitC51C00(ObjC51C00* self);

// 0x7100C51C00
Pair2 InitC51C00(ObjC51C00* self) {
    alignas(16) u8 frame[0x40];
    alignas(4) u8 loc18[0x4];
    At<u16>(frame, 0x3C) = 0x0;
    At<u64>(frame, 0x28) = 0x1;
    At<u64>(frame, 0x30) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u64 m6;
    u32 m7;
    u64 m4;
    if (v0 == 0) {
        At<void*>(frame, 0x20) = self;  // cold
        u64 r0 = Fn_CInputStream_Read((u64)(u64)self, (frame + 0x3C), 0x2, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x20);  // cold
        u32 v2 = (u32)At<u16>(frame, 0x3C);  // cold
        m6 = v1;  // cold
        m7 = v2;  // cold
        m4 = r0;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x2;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x2;
        m6 = (u64)(u64)self;
        m7 = v5;
        m4 = (u64)(u64)self;
    }
    u32 v7 = At<u32>((void*)m6, 0x38);
    u32 t2 = (u32)(m7);
    if (!((v7 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m7 >> 8) & 0x00FF00FF) | ((m7 & 0x00FF00FF) << 8))));  // cold
    u64 m48;
    u64 m49;
    if (t2 == 0) {
        m48 = 0x8;  // cold
        m49 = 0xA8;  // cold
    } else {
        u64 l0 = m4;
        u64 l1 = 0x0;
        u64 l2 = 0x51C0D4D4;
        u64 l3 = m6;
        u64 l4 = (u64)t2;
        for (;;) {
            u32 v8 = (u32)At<u8>((void*)l3, 0x29);
            At<u32>(frame, 0x3C) = 0x0;
            u64 m12;
            u32 m11;
            u64 m9;
            u64 m13;
            u64 m10;
            u64 m8;
            if (v8 == 0) {
                At<u64>(frame, 0x20) = l3;  // cold
                At<u32>(loc18, 0x0) = (u32)l1;  // cold
                At<u32>(frame, 0x1C) = (u32)l4;  // cold
                u64 r1 = Fn_CInputStream_Read(l3, (frame + 0x3C), 0x4, 0x0);  // cold
                u32 v9 = At<u32>(loc18, 0x0);  // cold
                u32 v10 = At<u32>(frame, 0x1C);  // cold
                u64 v11 = At<u64>(frame, 0x20);  // cold
                u32 v12 = At<u32>(frame, 0x3C);  // cold
                m12 = v11;  // cold
                m11 = v12;  // cold
                m9 = (u64)v9;  // cold
                m13 = (u64)v10;  // cold
                m10 = 0x51C0D4D4;  // cold
                m8 = r1;  // cold
            } else {
                u64 v13 = At<u64>((void*)l3, 0x20);
                u64 v14 = At<u64>((void*)l3, 0x8);
                u64 t3 = (u64)((u8*)v13) + v14;
                u32 v15 = At<u32>((void*)t3, 0x0);
                At<void*>((void*)l3, 0x8) = (u8*)v14 + 0x4;
                u64 v16 = At<u64>((void*)l3, 0x30);
                At<void*>((void*)l3, 0x30) = (u8*)v16 + 0x4;
                m12 = l3;
                m11 = v15;
                m9 = l1;
                m13 = l4;
                m10 = l2;
                m8 = l0;
            }
            u32 v17 = At<u32>((void*)m12, 0x38);
            u32 m14;
            if (v17 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m11);  // cold
                m14 = t4;  // cold
            } else {
                m14 = m11;
            }
            u32 v18 = (u32)At<u8>((void*)m12, 0x29);
            At<u16>(frame, 0x3C) = 0x0;
            u32 m20;
            u32 m19;
            u32 m18;
            u64 m17;
            u64 m21;
            u64 m16;
            u64 m22;
            u64 m15;
            if (v18 == 0) {
                At<u64>(frame, 0x20) = m12;  // cold
                At<u32>(loc18, 0x0) = (u32)m9;  // cold
                At<u32>(frame, 0x1C) = (u32)m13;  // cold
                At<u32>(frame, 0x10) = m14;  // cold
                u64 r2 = Fn_CInputStream_Read(m12, (frame + 0x3C), 0x2, 0x0);  // cold
                u64 v19 = At<u64>(frame, 0x20);  // cold
                u32 v20 = At<u32>(frame, 0x10);  // cold
                u32 v21 = At<u32>(loc18, 0x0);  // cold
                u32 v22 = At<u32>(frame, 0x1C);  // cold
                u32 v23 = (u32)At<u16>(frame, 0x3C);  // cold
                u32 v24 = At<u32>((void*)v19, 0x38);  // cold
                m20 = v23;  // cold
                m19 = v24;  // cold
                m18 = v20;  // cold
                m17 = 0x51C0D4D4;  // cold
                m21 = v19;  // cold
                m16 = (u64)v21;  // cold
                m22 = (u64)v22;  // cold
                m15 = r2;  // cold
            } else {
                u64 v25 = At<u64>((void*)m12, 0x20);
                u64 v26 = At<u64>((void*)m12, 0x8);
                u64 t5 = (u64)((u8*)v25) + v26;
                u32 v27 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>((void*)m12, 0x8) = (u8*)v26 + 0x2;
                u64 v28 = At<u64>((void*)m12, 0x30);
                At<void*>((void*)m12, 0x30) = (u8*)v28 + 0x2;
                m20 = v27;
                m19 = v17;
                m18 = m14;
                m17 = m10;
                m21 = m12;
                m16 = m9;
                m22 = m13;
                m15 = m8;
            }
            u32 t7 = (u32)(m20);
            if (!((m19 != 0x0u)))  // cold
                t7 = (u32)((u32)((u32)(u32)(((m20 >> 8) & 0x00FF00FF) | ((m20 & 0x00FF00FF) << 8))));  // cold
            u64 m39;
            u64 m42;
            u64 m38;
            u64 m40;
            u64 m41;
            if (m18 == (u32)m17) {
                At<u64>(frame, 0x20) = m21;  // cold
                At<u32>(loc18, 0x0) = (u32)m16;  // cold
                At<u32>(frame, 0x1C) = (u32)m22;  // cold
                Pair2 p3 = Fn_710081DE00((frame + 0x28), m21, (u64)t7);  // cold
                u64 r3 = p3.x;  // cold
                u64 y3 = p3.y;  // cold
                u32 v29 = At<u32>(loc18, 0x0);  // cold
                u32 v30 = At<u32>(frame, 0x1C);  // cold
                u64 v31 = At<u64>(frame, 0x20);  // cold
                At<u64>(frame, 0x28) = r3;  // cold
                At<u64>(frame, 0x30) = y3;  // cold
                m39 = (u64)v29;  // cold
                m42 = (u64)v30;  // cold
                m38 = r3;  // cold
                m40 = 0x51C0D4D4;  // cold
                m41 = v31;  // cold
            } else {
                u64 v32 = At<u64>((void*)m21, 0x8);
                u64 m32;
                u64 m37;
                u64 m31;
                u64 m33;
                u64 m36;
                if (t7 != 0) {
                    u64 v33 = At<u64>((void*)m21, 0x10);
                    u64 m25;
                    u64 m30;
                    u64 m23;
                    u64 m26;
                    u64 m29;
                    u64 l5 = (u64)t7;
                    u64 l6 = v32;
                    for (;;) {
                        u64 t8 = (u64)(v33 - l6);
                        u64 t9 = (u64)((l5 < t8) ? l5 : t8);
                        if (t9 == 0) {
                            u64 v34 = At<u64>((void*)m21, 0x0);  // cold
                            At<u64>(frame, 0x20) = m21;  // cold
                            At<u64>(frame, 0x8) = l6;  // cold
                            At<u64>(frame, 0x10) = (u64)t7;  // cold
                            u64 v35 = At<u64>((void*)v34, 0x20);  // cold
                            At<u32>(loc18, 0x0) = (u32)m16;  // cold
                            At<u32>(frame, 0x1C) = (u32)m22;  // cold
                            u64 r4 = ((u64 (*)(u64, u64, u64))v35)(m21, l5, (u64)t7);  // cold
                            u64 v36 = At<u64>(frame, 0x8);  // cold
                            u64 v37 = At<u64>(frame, 0x10);  // cold
                            u32 v38 = At<u32>(loc18, 0x0);  // cold
                            u32 v39 = At<u32>(frame, 0x1C);  // cold
                            u64 v40 = At<u64>(frame, 0x20);  // cold
                            if ((((u32)r4 >> 0) & 1) != 0) {  // cold
                                At<u64>((void*)v40, 0x8) = v36;  // cold
                                u64 v41 = At<u64>((void*)v40, 0x30);  // cold
                                u64 t10 = (u64)(v41 + v37);  // cold
                                At<u64>((void*)v40, 0x30) = t10;  // cold
                                m25 = (u64)v38;  // cold
                                m30 = (u64)v39;  // cold
                                m23 = r4;  // cold
                                m26 = 0x51C0D4D4;  // cold
                                m29 = v40;  // cold
                                break;
                            } else {
                                m25 = (u64)v38;  // warm 1
                                m30 = (u64)v39;  // warm 1
                                m23 = r4;  // warm 1
                                m26 = 0x51C0D4D4;  // warm 1
                                m29 = v40;  // warm 1
                                break;
                            }
                        } else {
                            u64 t11 = (u64)(t9 + l6);
                            u64 t12 = (u64)(l5 - t9);
                            if ((u8*)l5 == (u8*)t9) {
                                At<u64>((void*)m21, 0x8) = t11;
                                u64 v42 = At<u64>((void*)m21, 0x30);
                                u64 t13 = (u64)(v42 + (u64)t7);
                                At<u64>((void*)m21, 0x30) = t13;
                                m25 = m16;
                                m30 = m22;
                                m23 = m15;
                                m26 = m17;
                                m29 = m21;
                                break;
                            } else {
                                u64 nl5 = t12;
                                u64 nl6 = t11;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            }
                        }
                    }
                    m32 = m25;
                    m37 = m30;
                    m31 = m23;
                    m33 = m26;
                    m36 = m29;
                } else {
                    At<u64>((void*)m21, 0x8) = v32;
                    u64 v43 = At<u64>((void*)m21, 0x30);
                    u64 t14 = (u64)(v43 + (u64)t7);
                    At<u64>((void*)m21, 0x30) = t14;
                    m32 = m16;
                    m37 = m22;
                    m31 = m15;
                    m33 = m17;
                    m36 = m21;
                }
                m39 = m32;
                m42 = m37;
                m38 = m31;
                m40 = m33;
                m41 = m36;
            }
            u32 t15 = (u32)((u32)m39 + 0x1u);
            if (t15 != (u32)m42) {
                u64 nl0 = m38;
                u64 nl1 = (u64)t15;
                u64 nl2 = m40;
                u64 nl3 = m41;
                u64 nl4 = m42;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
        u64 v44 = At<u64>(frame, 0x28);
        u64 v45 = At<u64>(frame, 0x30);
        u64 t16 = (u64)((v44 > 0x8ull) ? v44 : 0x8ull);
        u64 t17 = (u64)(-v44);
        u64 t18 = (u64)((u64)((u64)v44 + 0xA7) & t17);
        u64 t19 = (u64)((v45 == 0x0ull) ? 0x8ull : t16);
        u64 t20 = (u64)(t18 + v45);
        u64 t21 = (u64)((v45 == 0x0ull) ? 0xA8ull : t20);
        m48 = t19;
        m49 = t21;
    }
    return Pair2{m48, m49};
}
