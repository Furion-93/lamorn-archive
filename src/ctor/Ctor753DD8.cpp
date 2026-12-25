// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71007541C4(void*, u64) __asm__("Fn_71007541C4");
Pair2 Fn_Init754080(u64, u64) __asm__("_Z10Init754080P9Obj754080Ph");
Pair2 Fn_memset(void*, int, u32) __asm__("memset");

struct Obj753DD8 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
    u8 mPad10[0x100];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u8 mPad130[0x10];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x4];
    u64 mUnk148;  // 0x148
};

u64 Fn_7100753DD8(Obj753DD8* self) __asm__("Fn_7100753DD8");

// 0x7100753DD8
u64 Fn_7100753DD8(Obj753DD8* self) {
    u64 v0 = (u64)(s32)self->mUnk140;
    self->mUnk00 = 0x0;
    Fn_71007541C4(self, v0);
    Pair2 p1 = Fn_memset((u8*)self + 0x10, 0xFF, 0x100);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v1 = (u64)(s32)self->mUnk140;
    u64 m76;
    u64 m79;
    u64 m78;
    u64 m77;
    u64 m75;
    u64 m74;
    u64 m80;
    u64 m81;
    u64 m73;
    if ((u32)v1 == 0) {
        m76 = 0x0;  // cold
        m79 = 0x0;  // cold
        m78 = 0x0;  // cold
        m77 = 0x0;  // cold
        m75 = 0x0;  // cold
        m74 = 0x0;  // cold
        m80 = v1;  // cold
        m81 = 0x0;  // cold
        m73 = r1;  // cold
    } else {
        u64 v2 = self->mUnk148;
        u64 t0 = (u64)(v1 << 6);
        u64 t1 = (u64)(t0 - (v1 << 3));
        u64 m6;
        u64 l0 = y1;
        u64 l1 = v2;
        u64 l2 = t1;
        for (;;) {
            u32 v3 = self->mUnk00;
            u32 v4 = self->mUnk04;
            u32 v5 = (u32)At<u8>((void*)l1, 0x0);
            u64 t2 = (u64)((u8*)self + 0x10) + (u64)v5;
            At<u8>((void*)t2, 0x0) = (u8)v3;
            u32 m1;
            if ((s32)v3 >= (s32)v4) {
                u32 t3 = (u32)(v4 << 1);  // warm 1
                u32 t4 = (u32)((v4 == 0x0u) ? 0x4u : t3);  // warm 1
                u64 t5 = (u64)(s32)t4;  // warm 1
                Fn_71007541C4(self, t5);  // warm 1
                u32 v6 = self->mUnk00;  // warm 1
                m1 = v6;  // warm 1
            } else {
                m1 = v3;
            }
            u64 v7 = self->mUnk08;
            u32 t6 = (u32)(m1 + 0x1u);
            self->mUnk00 = t6;
            u64 t7 = (u64)(v7 + (u64)(s64)(s32)m1 * (u64)(s64)(s32)0xA4u);
            Pair2 p3 = Fn_Init754080(t7, l1);
            u64 r3 = p3.x;
            u64 y3 = p3.y;
            u64 t8 = (u64)(l2 - 0x38ull);
            if (l2 != 0x38ull) {
                u64 nl0 = y3;
                u64 nl1 = (u64)((u64)l1 + 0x38);
                u64 nl2 = t8;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m6 = r3;
                break;
            }
        }
        u64 v8 = (u64)(s32)self->mUnk140;
        u64 m62;
        u64 m65;
        u64 m64;
        u64 m63;
        u64 m61;
        u64 m60;
        u64 m67;
        u64 m68;
        u64 m59;
        if ((u32)v8 == 0) {
            m62 = 0x0;  // warm 2
            m65 = 0x0;  // warm 2
            m64 = 0x0;  // warm 2
            m63 = 0x0;  // warm 2
            m61 = 0x0;  // warm 2
            m60 = 0x0;  // warm 2
            m67 = 0x0;  // warm 2
            m68 = 0x0;  // warm 2
            m59 = m6;  // warm 2
        } else {
            u64 v9 = self->mUnk148;
            u64 t9 = (u64)(v9 + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0x38u);
            u64 m28;
            u64 m27;
            u64 m25;
            u64 l3 = m6;
            u64 l4 = v9;
            u64 l5 = v9;
            u64 l6 = v8;
            for (;;) {
                u32 v10 = (u32)At<u8>((void*)l4, 0x2);
                u64 m21;
                u64 m23;
                u64 m24;
                if (v10 != 0) {
                    m21 = l3;
                    m23 = l5;
                    m24 = l6;
                } else {
                    u32 v11 = (u32)At<u8>((void*)l4, 0x0);
                    u32 t10 = (u32)(0x1u << (v11 & 31));
                    u64 t11 = (u64)((u64)v11 >> 5);
                    u64 m16;
                    u64 m18;
                    u32 m19;
                    u64 l7 = l4;
                    u64 l8 = l5;
                    for (;;) {
                        u64 v12 = self->mUnk08;
                        u64 t12 = (u64)(l7 - l8);
                        u64 t13 = (u64)((s64)t12 >> 3);
                        u64 t14 = (u64)(v12 + t13 * 0x492492492492493Cull);
                        u64 t15 = (u64)&((f32*)(t14))[t11];
                        u32 v13 = At<u32>((void*)t15, 0x4);
                        u32 t16 = (u32)(v13 | t10);
                        At<u32>((void*)t15, 0x4) = t16;
                        u64 v14 = self->mUnk148;
                        u32 v15 = self->mUnk140;
                        u32 v16 = (u32)At<u8>((void*)l7, 0x1);
                        u64 m15;
                        if ((s32)v15 < (s32)0x1u) {
                            m15 = v14;
                        } else {
                            u64 t17 = (u64)(s32)v15;
                            u64 t18 = (u64)(t17 << 6);
                            u64 t19 = (u64)(t18 - (t17 << 3));
                            u64 t20 = (u64)(t19 >> 3);
                            u64 t21 = (u64)(((unsigned __int128)(u64)t20 * (unsigned __int128)(u64)0x2492492492492493ull) >> 64);
                            u64 m9;
                            u64 l9 = v14;
                            u64 l10 = t21;
                            for (;;) {
                                u64 t22 = (u64)(l10 >> 1);
                                u64 t23 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                u64 t24 = (u64)(l10 + t23);
                                u64 t25 = (u64)(l9 + t22 * 0x38ull);
                                u32 v17 = (u32)At<u8>((void*)t25, 0x0);
                                u64 t26 = (u64)((v17 < v16) ? t24 : t22);
                                u64 t27 = (u64)((v17 < v16) ? (u64)((u64)t25 + 0x38) : l9);
                                if ((s64)t26 > (s64)0x0ull) {
                                    u64 nl9 = t27;
                                    u64 nl10 = t26;
                                    l9 = nl9;
                                    l10 = nl10;
                                    continue;
                                } else {
                                    m9 = t27;
                                    break;
                                }
                            }
                            m15 = m9;
                        }
                        u64 t28 = (u64)(v14 + (u64)(s64)(s32)v15 * (u64)(s64)(s32)0x38u);
                        if (m15 == t28) {
                            m16 = m15;
                            m18 = v14;
                            m19 = v15;
                            break;
                        } else {
                            u32 v18 = (u32)At<u8>((void*)m15, 0x0);
                            if (v18 <= v16) {
                                u32 v19 = (u32)At<u8>((void*)m15, 0x2);  // warm 3
                                if (v19 == 0) {  // warm 3
                                    u64 nl7 = m15;  // warm 3
                                    u64 nl8 = v14;  // warm 3
                                    l7 = nl7;  // warm 3
                                    l8 = nl8;  // warm 3
                                    continue;
                                } else {
                                    m16 = m15;  // warm 4
                                    m18 = v14;  // warm 4
                                    m19 = v15;  // warm 4
                                    break;
                                }
                            } else {
                                m16 = m15;
                                m18 = v14;
                                m19 = v15;
                                break;
                            }
                        }
                    }
                    m21 = m16;
                    m23 = m18;
                    m24 = (u64)m19;
                }
                if ((u64)((u64)l4 + 0x38) != t9) {
                    u64 nl3 = m21;
                    u64 nl4 = (u64)((u64)l4 + 0x38);
                    u64 nl5 = m23;
                    u64 nl6 = m24;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m28 = m24;
                    m27 = m23;
                    m25 = m21;
                    break;
                }
            }
            u64 m51;
            u64 m54;
            u64 m53;
            u64 m52;
            u64 m50;
            u64 m49;
            u64 m57;
            u64 m58;
            u64 m48;
            if ((u32)m28 == 0) {
                m51 = 0x0;  // warm 5
                m54 = 0x0;  // warm 5
                m53 = 0x0;  // warm 5
                m52 = 0x0;  // warm 5
                m50 = 0x0;  // warm 5
                m49 = 0x0;  // warm 5
                m57 = 0x0;  // warm 5
                m58 = 0x0;  // warm 5
                m48 = m25;  // warm 5
            } else {
                u64 t29 = (u64)(s32)(u32)m28;
                u64 m41;
                u64 m44;
                u64 m43;
                u64 m42;
                u64 m40;
                u64 m39;
                u64 m46;
                u64 m47;
                u32 m38;
                u64 l11 = m25;
                u64 l12 = 0x0;
                u64 l13 = 0x0;
                u64 l14 = 0x0;
                u64 l15 = 0x0;
                u64 l16 = 0x0;
                u64 l17 = 0x0;
                u64 l18 = (u64)((u64)m27 + 0x2);
                u64 l19 = 0x0;
                u64 l20 = t29;
                u64 l21 = 0x0;
                u64 l22 = 0x0;
                for (;;) {
                    u32 v20 = (u32)At<u8>((void*)l18, 0x0);
                    u32 m29;
                    u64 m30;
                    u64 m31;
                    u64 m32;
                    u64 m33;
                    u64 m34;
                    u64 m35;
                    u64 m36;
                    u64 m37;
                    if (v20 != 0) {
                        u64 v21 = self->mUnk08;  // warm 6
                        u64 t30 = (u64)(v21 + l19);  // warm 6
                        u32 v22 = At<u32>((void*)t30, 0x4);  // warm 6
                        u32 v23 = At<u32>((void*)t30, 0x8);  // warm 6
                        u32 t31 = (u32)(v22 | (u32)l17);  // warm 6
                        u32 t32 = (u32)(v23 | (u32)l16);  // warm 6
                        u32 v24 = At<u32>((void*)t30, 0xC);  // warm 6
                        u32 v25 = At<u32>((void*)t30, 0x10);  // warm 6
                        u32 t33 = (u32)(v24 | (u32)l15);  // warm 6
                        u32 t34 = (u32)(v25 | (u32)l14);  // warm 6
                        u32 v26 = At<u32>((void*)t30, 0x14);  // warm 6
                        u32 v27 = At<u32>((void*)t30, 0x18);  // warm 6
                        u32 t35 = (u32)(v26 | (u32)l13);  // warm 6
                        u32 v28 = At<u32>((void*)t30, 0x1C);  // warm 6
                        u32 v29 = At<u32>((void*)t30, 0x20);  // warm 6
                        u32 t36 = (u32)(v27 | (u32)l12);  // warm 6
                        u32 t37 = (u32)(v28 | (u32)l21);  // warm 6
                        u32 t38 = (u32)(v29 | (u32)l22);  // warm 6
                        m29 = v29;  // warm 6
                        m30 = (u64)t36;  // warm 6
                        m31 = (u64)t35;  // warm 6
                        m32 = (u64)t34;  // warm 6
                        m33 = (u64)t33;  // warm 6
                        m34 = (u64)t32;  // warm 6
                        m35 = (u64)t31;  // warm 6
                        m36 = (u64)t37;  // warm 6
                        m37 = (u64)t38;  // warm 6
                    } else {
                        m29 = v20;
                        m30 = l12;
                        m31 = l13;
                        m32 = l14;
                        m33 = l15;
                        m34 = l16;
                        m35 = l17;
                        m36 = l21;
                        m37 = l22;
                    }
                    u64 t39 = (u64)(l20 - 0x1ull);
                    if (l20 != 0x1ull) {
                        u64 nl11 = (u64)m29;
                        u64 nl12 = m30;
                        u64 nl13 = m31;
                        u64 nl14 = m32;
                        u64 nl15 = m33;
                        u64 nl16 = m34;
                        u64 nl17 = m35;
                        u64 nl18 = (u64)((u64)l18 + 0x38);
                        u64 nl19 = (u64)((u64)l19 + 0xA4);
                        u64 nl20 = t39;
                        u64 nl21 = m36;
                        u64 nl22 = m37;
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
                        l22 = nl22;
                        continue;
                    } else {
                        m41 = m32;
                        m44 = m35;
                        m43 = m34;
                        m42 = m33;
                        m40 = m31;
                        m39 = m30;
                        m46 = m36;
                        m47 = m37;
                        m38 = m29;
                        break;
                    }
                }
                m51 = m41;
                m54 = m44;
                m53 = m43;
                m52 = m42;
                m50 = m40;
                m49 = m39;
                m57 = m46;
                m58 = m47;
                m48 = (u64)m38;
            }
            m62 = m51;
            m65 = m54;
            m64 = m53;
            m63 = m52;
            m61 = m50;
            m60 = m49;
            m67 = m57;
            m68 = m58;
            m59 = m48;
        }
        m76 = m62;
        m79 = m65;
        m78 = m64;
        m77 = m63;
        m75 = m61;
        m74 = m60;
        m80 = m67;
        m81 = m68;
        m73 = m59;
    }
    u32 t40 = (u32)(~(u32)m76);
    u32 t41 = (u32)(~(u32)m79);
    self->mUnk11C = t40;
    u32 t42 = (u32)(~(u32)m78);
    self->mUnk110 = t41;
    u32 t43 = (u32)(~(u32)m77);
    u32 t44 = (u32)(~(u32)m75);
    self->mUnk114 = t42;
    u32 t45 = (u32)(~(u32)m74);
    u32 t46 = (u32)(~(u32)m80);
    self->mUnk118 = t43;
    u32 t47 = (u32)(0x7FFFFFFFu & ~ (u32)m81);
    self->mUnk120 = t44;
    self->mUnk124 = t45;
    self->mUnk128 = t46;
    self->mUnk12C = t47;
    return m73;
}
