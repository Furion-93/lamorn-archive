// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71008A6DEC(u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_71008A6DEC");

struct ObjE588D0 {
    u8 mData[1];
};

u64 InitE588D0(ObjE588D0* self, u64 a1, u8* a2, f32 f0);

// 0x7100E588D0
u64 InitE588D0(ObjE588D0* self, u64 a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u16>(a2, 0x0);
    u64 m70;
    if (v0 == 0) {
        m70 = (u64)(u64)self;
    } else {
        u64 m52;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a1;
        u64 l3 = 0x0;
        u64 l4 = 0xFFFFFFFFFFFFFFFF;
        u64 l5 = 0x1C;
        u64 l6 = (u64)(u64)a2;
        u64 l7 = (u64)(u64)(u8*)self + 0x8;
        u64 l8 = (u64)v0;
        for (;;) {
            u32 v1 = (u32)At<u16>((void*)l6, 0x2);
            u64 t0 = (u64)(l2 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)(u32)l5);
            u32 v2 = At<u32>((void*)t0, 0x18);
            u64 v3 = At<u64>((void*)t0, 0x10);
            At<u64>((void*)t0, 0x10) = 0x0;
            At<u32>((void*)t0, 0x18) = 0x0;
            At<u32>((void*)t0, 0xC) = v2;
            u32 v4 = (u32)At<u8>((void*)t0, 0x3);
            At<u64>((void*)t0, 0x4) = v3;
            u64 t1 = (u64)(t0 + 0x2ull);
            u32 t2 = (u32)(v4 & 0x3Fu);
            u64 m36;
            u64 m39;
            u64 m51;
            u64 m34;
            u64 m37;
            u64 m38;
            u64 m45;
            u64 m50;
            f32 l9 = l0;
            u64 l10 = l1;
            u64 l11 = l2;
            u64 l12 = l3;
            u64 l13 = l4;
            u64 l14 = l5;
            u64 l15 = t0;
            u64 l16 = (u64)v1;
            u64 l17 = t1;
            u64 l18 = (u64)t2;
            u64 l19 = (u64)(u64)(u8*)l6 + 0x2;
            u64 l20 = l7;
            u64 l21 = l8;
            for (;;) {
                u32 v5 = (u32)At<u8>((void*)l15, 0x0);
                u32 v6 = At<u32>((void*)l10, 0x18);
                u64 v7 = At<u64>((void*)l10, 0x10);
                u64 m27;
                u32 m31;
                u32 m29;
                u64 m26;
                u64 m17;
                u64 m23;
                u64 m21;
                u64 m18;
                u64 m20;
                u64 m24;
                u64 m25;
                u64 m30;
                u64 m19;
                u64 m22;
                u64 m28;
                u64 m32;
                u64 m33;
                if ((s32)v6 < (s32)v5) {
                    u32 v8 = At<u32>((void*)l10, 0x1C);
                    u32 t3 = (u32)(v8 + 0x8u);
                    u32 v9 = At<u32>((void*)l10, 0x24);
                    u64 m0;
                    u32 m13;
                    u64 m9;
                    u32 m12;
                    u32 m14;
                    u64 m10;
                    u64 m6;
                    u64 m4;
                    u64 m1;
                    u64 m3;
                    u64 m7;
                    u64 m8;
                    u64 m2;
                    u64 m5;
                    u64 m11;
                    u64 m15;
                    u64 m16;
                    if (t3 > v9) {
                        At<u64>(frame, 0x58) = l10;
                        At<u64>(frame, 0x38) = l19;
                        At<u64>(frame, 0x8) = l11;
                        At<u64>(frame, 0x30) = l20;
                        At<u32>(frame, 0x4) = (u32)l21;
                        At<u32>(frame, 0x2C) = (u32)l12;
                        At<u64>(frame, 0x20) = l15;
                        At<u64>(frame, 0x50) = l16;
                        At<u64>(frame, 0x18) = l17;
                        At<u32>(frame, 0x4C) = (u32)l18;
                        At<u64>(frame, 0x10) = (u64)v5;
                        At<u64>(frame, 0x40) = v7;
                        Fn_71008A6DEC(l20, l11, l19, (u64)v6, (u64)v8, (u64)t3, (u64)v9);
                        u64 v10 = At<u64>(frame, 0x50);
                        u64 v11 = At<u64>(frame, 0x58);
                        u64 v12 = At<u64>(frame, 0x38);
                        u64 v13 = At<u64>(frame, 0x40);
                        u64 v14 = At<u64>(frame, 0x10);
                        u64 v15 = At<u64>(frame, 0x18);
                        u32 v16 = At<u32>(frame, 0x4C);
                        u64 v17 = At<u64>(frame, 0x20);
                        u32 v18 = At<u32>(frame, 0x2C);
                        u32 v19 = At<u32>(frame, 0x4);
                        u32 v20 = At<u32>((void*)v11, 0x18);
                        u32 v21 = At<u32>((void*)v11, 0x1C);
                        u32 t4 = (u32)(v21 + 0x8u);
                        u64 v22 = At<u64>(frame, 0x30);
                        u64 v23 = At<u64>(frame, 0x8);
                        m0 = v11;
                        m13 = v21;
                        m9 = v14;
                        m12 = v20;
                        m14 = t4;
                        m10 = v13;
                        m6 = v10;
                        m4 = 0x1C;
                        m1 = v23;
                        m3 = 0xFFFFFFFFFFFFFFFF;
                        m7 = v15;
                        m8 = (u64)v16;
                        m2 = (u64)v18;
                        m5 = v17;
                        m11 = v12;
                        m15 = v22;
                        m16 = (u64)v19;
                    } else {
                        m0 = l10;
                        m13 = v8;
                        m9 = (u64)v5;
                        m12 = v6;
                        m14 = t3;
                        m10 = v7;
                        m6 = l16;
                        m4 = l14;
                        m1 = l11;
                        m3 = l13;
                        m7 = l17;
                        m8 = l18;
                        m2 = l12;
                        m5 = l15;
                        m11 = l19;
                        m15 = l20;
                        m16 = l21;
                    }
                    u64 v24 = At<u64>((void*)m0, 0x8);
                    u64 t5 = (u64)((u8*)v24) + (u64)(u32)m13;
                    u64 v25 = At<u64>((void*)t5, 0x0);
                    u32 t6 = (u32)((u32)m9 - m12);
                    At<u32>((void*)m0, 0x1C) = m14;
                    u64 t7 = (u64)(v25 << ((u64)m12 & 63));
                    u32 t8 = (u32)(m12 + 0x40u);
                    u64 t9 = (u64)(t7 | m10);
                    m27 = v25;
                    m31 = t6;
                    m29 = t8;
                    m26 = m9;
                    m17 = m0;
                    m23 = m6;
                    m21 = m4;
                    m18 = m1;
                    m20 = m3;
                    m24 = m7;
                    m25 = m8;
                    m30 = t9;
                    m19 = m2;
                    m22 = m5;
                    m28 = m11;
                    m32 = m15;
                    m33 = m16;
                } else {
                    m27 = v7;
                    m31 = v5;
                    m29 = v6;
                    m26 = (u64)v5;
                    m17 = l10;
                    m23 = l16;
                    m21 = l14;
                    m18 = l11;
                    m20 = l13;
                    m24 = l17;
                    m25 = l18;
                    m30 = v7;
                    m19 = l12;
                    m22 = l15;
                    m28 = l19;
                    m32 = l20;
                    m33 = l21;
                }
                u64 t10 = (u64)(m27 >> ((u64)m31 & 63));
                u32 t11 = (u32)(m29 - (u32)m26);
                At<u64>((void*)m17, 0x10) = t10;
                At<u32>((void*)m17, 0x18) = t11;
                u64 t12 = (u64)(m18 + (u64)(u64)(u32)(u32)m23 * (u64)(u64)(u32)(u32)m21);
                u64 t13 = (u64)(m20 << (m26 & 63));
                u32 v26 = (u32)At<u16>((void*)m24, 0x0);
                u32 t14 = (u32)((u32)m25 & 0x3u);
                u32 t15 = (u32)((u32)m30 & ~ (u32)t13);
                u32 t16 = (u32)((u32)m25 >> 2);
                u64 t17 = (u64)(t12 + ((u64)(u32)t14 << 2));
                u32 t18 = (u32)(v26 >> 3);
                u32 t19 = (u32)(t15 << (t18 & 31));
                u32 t20 = (u32)((s32)t19 >> (t18 & 31));
                At<u32>((void*)t17, 0x10) = t20;
                if ((u32)m25 <= 0x3u) {
                    m36 = m19;
                    m39 = m22;
                    m51 = m33;
                    m34 = m17;
                    m37 = m20;
                    m38 = m21;
                    m45 = m28;
                    m50 = m32;
                    break;
                } else {
                    u64 nl10 = m17;
                    u64 nl11 = m18;
                    u64 nl12 = m19;
                    u64 nl13 = m20;
                    u64 nl14 = m21;
                    u64 nl15 = m22;
                    u64 nl16 = m23;
                    u64 nl17 = m24;
                    u64 nl18 = (u64)t16;
                    u64 nl19 = m28;
                    u64 nl20 = m32;
                    u64 nl21 = m33;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    l18 = nl18;
                    l19 = nl19;
                    l20 = nl20;
                    l21 = nl21;
                    continue;
                }
            }
            u32 t21 = (u32)((u32)m36 + 0x1u);
            if (t21 != (u32)m51) {
                u64 nl1 = m34;
                u64 nl2 = m39;
                u64 nl3 = (u64)t21;
                u64 nl4 = m37;
                u64 nl5 = m38;
                u64 nl6 = m45;
                u64 nl7 = m50;
                u64 nl8 = m51;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                continue;
            } else {
                m52 = m34;
                break;
            }
        }
        m70 = m52;
    }
    return m70;
}
