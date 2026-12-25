// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710054C9D0(void*) __asm__("Fn_710054C9D0");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn_MeasureElemArray(void*, void*) __asm__("_Z16MeasureElemArrayP9AllocSizeR12CInputStream") NOCAPTURE;
Pair2 Fn_MeasureSkipArrays3A6A28(void*) __asm__("_Z23MeasureSkipArrays3A6A28R12CInputStream");
Pair2 Fn_MeasureValueDescs(void*) __asm__("_Z17MeasureValueDescsR12CInputStream");

struct Obj54CDB4 {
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

Pair2 Fn_710054CDB4(Obj54CDB4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710054CDB4");

// 0x710054CDB4
Pair2 Fn_710054CDB4(Obj54CDB4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x30];
    At<u16>(frame, 0x2C) = 0x0;
    At<u64>(frame, 0x18) = 0x1;
    At<u64>(frame, 0x20) = 0x0;
    u32 v0 = (u32)self->mUnk29;
    u32 m16;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
        u32 v1 = (u32)At<u16>(frame, 0x2C);
        m16 = v1;
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = r0;
        m10 = 0x0;
        m11 = 0x0;
        m12 = 0x0;
        m13 = 0x0;
        m14 = 0x0;
        m15 = 0x0;
    } else {
        u64 v2 = self->mUnk20;
        u64 v3 = At<u64>(self, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(self, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)(u64)self;
        m10 = a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    u32 v6 = self->mUnk38;
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m275;
    u64 m276;
    if (t2 == 0) {
        m275 = 0x1;
        m276 = 0x0;
    } else {
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m10;
        u64 l6 = 0x0;
        u64 l7 = m11;
        u64 l8 = m12;
        u64 l9 = m13;
        u64 l10 = m14;
        u64 l11 = m15;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x2C) = 0x0;
            u32 m34;
            f32 m22;
            f32 m23;
            f32 m24;
            f32 m25;
            u64 m26;
            u64 m28;
            u64 m29;
            u64 m30;
            u64 m31;
            u64 m32;
            u64 m33;
            if (v7 == 0) {
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x2C);
                m34 = v8;
                m22 = 0.0f;
                m23 = 0.0f;
                m24 = 0.0f;
                m25 = 0.0f;
                m26 = r1;
                m28 = 0x0;
                m29 = 0x0;
                m30 = 0x0;
                m31 = 0x0;
                m32 = 0x0;
                m33 = 0x0;
            } else {
                u64 v9 = self->mUnk20;
                u64 v10 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v12 + 0x4;
                m34 = v11;
                m22 = l0;
                m23 = l1;
                m24 = l2;
                m25 = l3;
                m26 = l4;
                m28 = l5;
                m29 = l7;
                m30 = l8;
                m31 = l9;
                m32 = l10;
                m33 = l11;
            }
            u32 v13 = self->mUnk38;
            u32 m36;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m34);
                m36 = t4;
            } else {
                m36 = m34;
            }
            u32 v14 = (u32)self->mUnk29;
            At<u16>(frame, 0x2C) = 0x0;
            u32 m47;
            u32 m56;
            u32 m55;
            f32 m41;
            f32 m42;
            f32 m43;
            f32 m44;
            u64 m45;
            u64 m49;
            u64 m50;
            u64 m51;
            u64 m52;
            u64 m53;
            u64 m54;
            if (v14 == 0) {
                At<u32>(frame, 0x10) = m36;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x2C), 0x2, 0x0);
                u32 v15 = At<u32>(frame, 0x10);
                u32 v16 = (u32)At<u16>(frame, 0x2C);
                u32 v17 = self->mUnk38;
                m47 = v16;
                m56 = v17;
                m55 = v15;
                m41 = 0.0f;
                m42 = 0.0f;
                m43 = 0.0f;
                m44 = 0.0f;
                m45 = r2;
                m49 = 0x0;
                m50 = 0x0;
                m51 = 0x0;
                m52 = 0x0;
                m53 = 0x0;
                m54 = 0x0;
            } else {
                u64 v18 = self->mUnk20;
                u64 v19 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v18) + v19;
                u32 v20 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v19 + 0x2;
                u64 v21 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v21 + 0x2;
                m47 = v20;
                m56 = v13;
                m55 = m36;
                m41 = m22;
                m42 = m23;
                m43 = m24;
                m44 = m25;
                m45 = m26;
                m49 = m28;
                m50 = m29;
                m51 = m30;
                m52 = m31;
                m53 = m32;
                m54 = m33;
            }
            u32 t6 = (u32)(u32)(((m47 >> 8) & 0x00FF00FF) | ((m47 & 0x00FF00FF) << 8));
            u32 t7 = (u32)((m56 != 0x0u) ? m47 : t6);
            f32 m230;
            f32 m231;
            f32 m232;
            f32 m233;
            u64 m234;
            u64 m238;
            u64 m239;
            u64 m240;
            u64 m241;
            u64 m242;
            u64 m243;
            if ((s32)m55 <= (s32)0x9648B063u) {
                f32 m104;
                f32 m105;
                f32 m106;
                f32 m107;
                u64 m108;
                u64 m112;
                u64 m113;
                u64 m114;
                u64 m115;
                u64 m116;
                u64 m117;
                if (m55 == 0x8B5DB1C3u) {
                    Pair2 p3 = Fn_MeasureValueDescs(self);
                    u64 r3 = p3.x;
                    u64 y3 = p3.y;
                    u64 v22 = At<u64>(frame, 0x18);
                    u64 m58;
                    u64 m59;
                    if (y3 != 0) {
                        u64 v23 = At<u64>(frame, 0x20);
                        u64 t8 = (u64)(-r3);
                        u64 t9 = (u64)((v22 > r3) ? v22 : r3);
                        u64 t10 = (u64)(r3 + v23);
                        u64 t11 = (u64)(t10 - 0x1ull);
                        u64 t12 = (u64)(t11 & t8);
                        u64 t13 = (u64)(t12 + y3);
                        m58 = t9;
                        m59 = t13;
                    } else {
                        u64 v24 = At<u64>(frame, 0x20);
                        m58 = v22;
                        m59 = v24;
                    }
                    At<u64>(frame, 0x18) = m58;
                    At<u64>(frame, 0x20) = m59;
                    m104 = 0.0f;
                    m105 = 0.0f;
                    m106 = 0.0f;
                    m107 = 0.0f;
                    m108 = r3;
                    m112 = 0x0;
                    m113 = 0x0;
                    m114 = 0x0;
                    m115 = 0x0;
                    m116 = 0x0;
                    m117 = 0x0;
                } else {
                    u64 v25 = At<u64>(self, 0x8);
                    f32 m84;
                    f32 m85;
                    f32 m86;
                    f32 m87;
                    u64 m88;
                    u64 m92;
                    u64 m93;
                    u64 m94;
                    u64 m95;
                    u64 m96;
                    u64 m97;
                    if (t7 != 0) {
                        u64 v26 = self->mUnk10;
                        f32 m64;
                        f32 m65;
                        f32 m66;
                        f32 m67;
                        u64 m68;
                        u64 m72;
                        u64 m73;
                        u64 m74;
                        u64 m75;
                        u64 m76;
                        u64 m77;
                        u64 l12 = (u64)t7;
                        u64 l13 = v25;
                        for (;;) {
                            u64 t14 = (u64)(v26 - l13);
                            u64 t15 = (u64)((l12 < t14) ? l12 : t14);
                            if (t15 == 0) {
                                u64 v27 = self->mUnk00;
                                u64 v28 = At<u64>((void*)v27, 0x20);
                                At<u64>(frame, 0x8) = l13;
                                At<u64>(frame, 0x10) = (u64)t7;
                                u64 r4 = ((u64 (*)(void*, u64))v28)(self, l12);
                                u64 v29 = At<u64>(frame, 0x8);
                                u64 v30 = At<u64>(frame, 0x10);
                                if ((((u32)r4 >> 0) & 1) != 0) {
                                    At<u64>(self, 0x8) = v29;
                                    u64 v31 = At<u64>(self, 0x30);
                                    u64 t16 = (u64)(v31 + v30);
                                    At<u64>(self, 0x30) = t16;
                                    m64 = 0.0f;
                                    m65 = 0.0f;
                                    m66 = 0.0f;
                                    m67 = 0.0f;
                                    m68 = r4;
                                    m72 = 0x0;
                                    m73 = 0x0;
                                    m74 = 0x0;
                                    m75 = 0x0;
                                    m76 = 0x0;
                                    m77 = 0x0;
                                    break;
                                } else {
                                    m64 = 0.0f;
                                    m65 = 0.0f;
                                    m66 = 0.0f;
                                    m67 = 0.0f;
                                    m68 = r4;
                                    m72 = 0x0;
                                    m73 = 0x0;
                                    m74 = 0x0;
                                    m75 = 0x0;
                                    m76 = 0x0;
                                    m77 = 0x0;
                                    break;
                                }
                            } else {
                                u64 t17 = (u64)(t15 + l13);
                                u64 t18 = (u64)(l12 - t15);
                                if (l12 == t15) {
                                    At<u64>(self, 0x8) = t17;
                                    u64 v32 = At<u64>(self, 0x30);
                                    u64 t19 = (u64)(v32 + (u64)t7);
                                    At<u64>(self, 0x30) = t19;
                                    m64 = m41;
                                    m65 = m42;
                                    m66 = m43;
                                    m67 = m44;
                                    m68 = m45;
                                    m72 = m49;
                                    m73 = m50;
                                    m74 = m51;
                                    m75 = m52;
                                    m76 = m53;
                                    m77 = m54;
                                    break;
                                } else {
                                    u64 nl12 = t18;
                                    u64 nl13 = t17;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                }
                            }
                        }
                        m84 = m64;
                        m85 = m65;
                        m86 = m66;
                        m87 = m67;
                        m88 = m68;
                        m92 = m72;
                        m93 = m73;
                        m94 = m74;
                        m95 = m75;
                        m96 = m76;
                        m97 = m77;
                    } else {
                        At<u64>(self, 0x8) = v25;
                        u64 v33 = At<u64>(self, 0x30);
                        u64 t20 = (u64)(v33 + (u64)t7);
                        At<u64>(self, 0x30) = t20;
                        m84 = m41;
                        m85 = m42;
                        m86 = m43;
                        m87 = m44;
                        m88 = m45;
                        m92 = m49;
                        m93 = m50;
                        m94 = m51;
                        m95 = m52;
                        m96 = m53;
                        m97 = m54;
                    }
                    m104 = m84;
                    m105 = m85;
                    m106 = m86;
                    m107 = m87;
                    m108 = m88;
                    m112 = m92;
                    m113 = m93;
                    m114 = m94;
                    m115 = m95;
                    m116 = m96;
                    m117 = m97;
                }
                m230 = m104;
                m231 = m105;
                m232 = m106;
                m233 = m107;
                m234 = m108;
                m238 = m112;
                m239 = m113;
                m240 = m114;
                m241 = m115;
                m242 = m116;
                m243 = m117;
            } else {
                f32 m210;
                f32 m211;
                f32 m212;
                f32 m213;
                u64 m214;
                u64 m218;
                u64 m219;
                u64 m220;
                u64 m221;
                u64 m222;
                u64 m223;
                if (m55 == 0x9648B064u) {
                    Pair2 p5 = Fn_MeasureSkipArrays3A6A28(self);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    u64 v34 = At<u64>(frame, 0x18);
                    u64 m121;
                    u64 m122;
                    if (y5 != 0) {
                        u64 v35 = At<u64>(frame, 0x20);
                        u64 t21 = (u64)(-r5);
                        u64 t22 = (u64)((v34 > r5) ? v34 : r5);
                        u64 t23 = (u64)(r5 + v35);
                        u64 t24 = (u64)(t23 - 0x1ull);
                        u64 t25 = (u64)(t24 & t21);
                        u64 t26 = (u64)(t25 + y5);
                        m121 = t22;
                        m122 = t26;
                    } else {
                        u64 v36 = At<u64>(frame, 0x20);
                        m121 = v34;
                        m122 = v36;
                    }
                    At<u64>(frame, 0x18) = m121;
                    At<u64>(frame, 0x20) = m122;
                    m210 = 0.0f;
                    m211 = 0.0f;
                    m212 = 0.0f;
                    m213 = 0.0f;
                    m214 = r5;
                    m218 = 0x0;
                    m219 = 0x0;
                    m220 = 0x0;
                    m221 = 0x0;
                    m222 = 0x0;
                    m223 = 0x0;
                } else {
                    f32 m190;
                    f32 m191;
                    f32 m192;
                    f32 m193;
                    u64 m194;
                    u64 m198;
                    u64 m199;
                    u64 m200;
                    u64 m201;
                    u64 m202;
                    u64 m203;
                    if (m55 == 0x64E69BEEu) {
                        Pair2 p6 = Fn_710054C9D0(self);
                        u64 r6 = p6.x;
                        u64 y6 = p6.y;
                        u64 v37 = At<u64>(frame, 0x18);
                        u64 m124;
                        u64 m125;
                        if (y6 != 0) {
                            u64 v38 = At<u64>(frame, 0x20);
                            u64 t27 = (u64)(-r6);
                            u64 t28 = (u64)((v37 > r6) ? v37 : r6);
                            u64 t29 = (u64)(r6 + v38);
                            u64 t30 = (u64)(t29 - 0x1ull);
                            u64 t31 = (u64)(t30 & t27);
                            u64 t32 = (u64)(t31 + y6);
                            m124 = t28;
                            m125 = t32;
                        } else {
                            u64 v39 = At<u64>(frame, 0x20);
                            m124 = v37;
                            m125 = v39;
                        }
                        At<u64>(frame, 0x18) = m124;
                        At<u64>(frame, 0x20) = m125;
                        m190 = 0.0f;
                        m191 = 0.0f;
                        m192 = 0.0f;
                        m193 = 0.0f;
                        m194 = r6;
                        m198 = 0x0;
                        m199 = 0x0;
                        m200 = 0x0;
                        m201 = 0x0;
                        m202 = 0x0;
                        m203 = 0x0;
                    } else {
                        f32 m170;
                        f32 m171;
                        f32 m172;
                        f32 m173;
                        u64 m174;
                        u64 m178;
                        u64 m179;
                        u64 m180;
                        u64 m181;
                        u64 m182;
                        u64 m183;
                        if (m55 != 0x3E1FC1F5u) {
                            u64 v40 = At<u64>(self, 0x8);
                            f32 m150;
                            f32 m151;
                            f32 m152;
                            f32 m153;
                            u64 m154;
                            u64 m158;
                            u64 m159;
                            u64 m160;
                            u64 m161;
                            u64 m162;
                            u64 m163;
                            if (t7 != 0) {
                                u64 v41 = self->mUnk10;
                                f32 m130;
                                f32 m131;
                                f32 m132;
                                f32 m133;
                                u64 m134;
                                u64 m138;
                                u64 m139;
                                u64 m140;
                                u64 m141;
                                u64 m142;
                                u64 m143;
                                u64 l14 = (u64)t7;
                                u64 l15 = v40;
                                for (;;) {
                                    u64 t33 = (u64)(v41 - l15);
                                    u64 t34 = (u64)((l14 < t33) ? l14 : t33);
                                    if (t34 == 0) {
                                        u64 v42 = self->mUnk00;
                                        u64 v43 = At<u64>((void*)v42, 0x20);
                                        At<u64>(frame, 0x8) = l15;
                                        At<u64>(frame, 0x10) = (u64)t7;
                                        u64 r7 = ((u64 (*)(void*, u64))v43)(self, l14);
                                        u64 v44 = At<u64>(frame, 0x8);
                                        u64 v45 = At<u64>(frame, 0x10);
                                        if ((((u32)r7 >> 0) & 1) != 0) {
                                            At<u64>(self, 0x8) = v44;
                                            u64 v46 = At<u64>(self, 0x30);
                                            u64 t35 = (u64)(v46 + v45);
                                            At<u64>(self, 0x30) = t35;
                                            m130 = 0.0f;
                                            m131 = 0.0f;
                                            m132 = 0.0f;
                                            m133 = 0.0f;
                                            m134 = r7;
                                            m138 = 0x0;
                                            m139 = 0x0;
                                            m140 = 0x0;
                                            m141 = 0x0;
                                            m142 = 0x0;
                                            m143 = 0x0;
                                            break;
                                        } else {
                                            m130 = 0.0f;
                                            m131 = 0.0f;
                                            m132 = 0.0f;
                                            m133 = 0.0f;
                                            m134 = r7;
                                            m138 = 0x0;
                                            m139 = 0x0;
                                            m140 = 0x0;
                                            m141 = 0x0;
                                            m142 = 0x0;
                                            m143 = 0x0;
                                            break;
                                        }
                                    } else {
                                        u64 t36 = (u64)(t34 + l15);
                                        u64 t37 = (u64)(l14 - t34);
                                        if ((u8*)l14 == (u8*)t34) {
                                            At<u64>(self, 0x8) = t36;
                                            u64 v47 = At<u64>(self, 0x30);
                                            u64 t38 = (u64)(v47 + (u64)t7);
                                            At<u64>(self, 0x30) = t38;
                                            m130 = m41;
                                            m131 = m42;
                                            m132 = m43;
                                            m133 = m44;
                                            m134 = m45;
                                            m138 = m49;
                                            m139 = m50;
                                            m140 = m51;
                                            m141 = m52;
                                            m142 = m53;
                                            m143 = m54;
                                            break;
                                        } else {
                                            u64 nl14 = t37;
                                            u64 nl15 = t36;
                                            l14 = nl14;
                                            l15 = nl15;
                                            continue;
                                        }
                                    }
                                }
                                m150 = m130;
                                m151 = m131;
                                m152 = m132;
                                m153 = m133;
                                m154 = m134;
                                m158 = m138;
                                m159 = m139;
                                m160 = m140;
                                m161 = m141;
                                m162 = m142;
                                m163 = m143;
                            } else {
                                At<u64>(self, 0x8) = v40;
                                u64 v48 = At<u64>(self, 0x30);
                                u64 t39 = (u64)(v48 + (u64)t7);
                                At<u64>(self, 0x30) = t39;
                                m150 = m41;
                                m151 = m42;
                                m152 = m43;
                                m153 = m44;
                                m154 = m45;
                                m158 = m49;
                                m159 = m50;
                                m160 = m51;
                                m161 = m52;
                                m162 = m53;
                                m163 = m54;
                            }
                            m170 = m150;
                            m171 = m151;
                            m172 = m152;
                            m173 = m153;
                            m174 = m154;
                            m178 = m158;
                            m179 = m159;
                            m180 = m160;
                            m181 = m161;
                            m182 = m162;
                            m183 = m163;
                        } else {
                            u64 r8 = Fn_MeasureElemArray((frame + 0x18), self);
                            m170 = 0.0f;
                            m171 = 0.0f;
                            m172 = 0.0f;
                            m173 = 0.0f;
                            m174 = r8;
                            m178 = 0x0;
                            m179 = 0x0;
                            m180 = 0x0;
                            m181 = 0x0;
                            m182 = 0x0;
                            m183 = 0x0;
                        }
                        m190 = m170;
                        m191 = m171;
                        m192 = m172;
                        m193 = m173;
                        m194 = m174;
                        m198 = m178;
                        m199 = m179;
                        m200 = m180;
                        m201 = m181;
                        m202 = m182;
                        m203 = m183;
                    }
                    m210 = m190;
                    m211 = m191;
                    m212 = m192;
                    m213 = m193;
                    m214 = m194;
                    m218 = m198;
                    m219 = m199;
                    m220 = m200;
                    m221 = m201;
                    m222 = m202;
                    m223 = m203;
                }
                m230 = m210;
                m231 = m211;
                m232 = m212;
                m233 = m213;
                m234 = m214;
                m238 = m218;
                m239 = m219;
                m240 = m220;
                m241 = m221;
                m242 = m222;
                m243 = m223;
            }
            u32 t40 = (u32)((u32)l6 + 0x1u);
            if (t40 != t2) {
                f32 nl0 = m230;
                f32 nl1 = m231;
                f32 nl2 = m232;
                f32 nl3 = m233;
                u64 nl4 = m234;
                u64 nl5 = m238;
                u64 nl6 = (u64)t40;
                u64 nl7 = m239;
                u64 nl8 = m240;
                u64 nl9 = m241;
                u64 nl10 = m242;
                u64 nl11 = m243;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v49 = At<u64>(frame, 0x18);
        u64 v50 = At<u64>(frame, 0x20);
        m275 = v49;
        m276 = v50;
    }
    return Pair2{m275, m276};
}
