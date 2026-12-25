// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Pair2 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
Pair2 Fn_CInputStream_Skip(void*, u64) __asm__("_ZN12CInputStream4SkipEm");
Pair2 Fn_Init42B0E8(void*, u64) __asm__("_Z10Init42B0E8P9Obj42B0E8m");
Pair2 Fn_ReadBool(void*, void*) __asm__("_Z8ReadBoolPbP12CInputStream");
Pair2 Fn_ReadProps42AEE8(u64, void*) __asm__("_Z15ReadProps42AEE8P11Props42AEE8R12CInputStream");

struct Obj42AB60 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

Pair2 Init42AB60(Obj42AB60* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710042AB60
Pair2 Init42AB60(Obj42AB60* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xA0];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m16;
    f32 m4;
    f32 m5;
    f32 m6;
    f32 m7;
    u64 m8;
    u64 m9;
    u64 m10;
    u64 m11;
    u64 m12;
    u64 m13;
    u64 m14;
    u64 m15;
    if (v0 == 0) {
        Pair2 p0 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u32 v1 = (u32)At<u16>(frame, 0x20);
        m16 = v1;
        m4 = 0.0f;
        m5 = 0.0f;
        m6 = 0.0f;
        m7 = 0.0f;
        m8 = r0;
        m9 = y0;
        m10 = 0x0;
        m11 = 0x0;
        m12 = 0x0;
        m13 = 0x0;
        m14 = 0x0;
        m15 = 0x0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m16 = v4;
        m4 = f4;
        m5 = f5;
        m6 = f6;
        m7 = f7;
        m8 = (u64)(u64)self;
        m9 = (u64)(u64)a1;
        m10 = (u64)(u64)a2;
        m11 = a3;
        m12 = a4;
        m13 = a5;
        m14 = a6;
        m15 = a7;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m16 : t1);
    u64 m277;
    u64 m278;
    if (t2 == 0) {
        m277 = m8;
        m278 = m9;
    } else {
        At<void*>(frame, 0x8) = (frame + 0x30);
        u64 m254;
        u64 m255;
        f32 l0 = m4;
        f32 l1 = m5;
        f32 l2 = m6;
        f32 l3 = m7;
        u64 l4 = m8;
        u64 l5 = m9;
        u64 l6 = m10;
        u64 l7 = 0x0;
        u64 l8 = m11;
        u64 l9 = m12;
        u64 l10 = m13;
        u64 l11 = m14;
        u64 l12 = m15;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m29;
            u64 m26;
            u64 m27;
            f32 m22;
            f32 m23;
            f32 m24;
            f32 m25;
            u64 m28;
            u64 m30;
            u64 m31;
            u64 m32;
            u64 m33;
            u64 m34;
            if (v7 == 0) {
                Pair2 p1 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u64 r1 = p1.x;
                u64 y1 = p1.y;
                u32 v8 = At<u32>(frame, 0x20);
                m29 = v8;
                m26 = r1;
                m27 = y1;
                m22 = 0.0f;
                m23 = 0.0f;
                m24 = 0.0f;
                m25 = 0.0f;
                m28 = 0x0;
                m30 = 0x0;
                m31 = 0x0;
                m32 = 0x0;
                m33 = 0x0;
                m34 = 0x0;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m29 = v11;
                m26 = l4;
                m27 = l5;
                m22 = l0;
                m23 = l1;
                m24 = l2;
                m25 = l3;
                m28 = l6;
                m30 = l8;
                m31 = l9;
                m32 = l10;
                m33 = l11;
                m34 = l12;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m37;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m29);
                m37 = t4;
            } else {
                m37 = m29;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m55;
            u32 m56;
            u64 m46;
            u64 m47;
            f32 m42;
            f32 m43;
            f32 m44;
            f32 m45;
            u64 m49;
            u64 m50;
            u64 m51;
            u64 m52;
            u64 m53;
            u64 m54;
            if (v14 == 0) {
                Pair2 p2 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u64 r2 = p2.x;
                u64 y2 = p2.y;
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                m55 = v16;
                m56 = v15;
                m46 = r2;
                m47 = y2;
                m42 = 0.0f;
                m43 = 0.0f;
                m44 = 0.0f;
                m45 = 0.0f;
                m49 = 0x0;
                m50 = 0x0;
                m51 = 0x0;
                m52 = 0x0;
                m53 = 0x0;
                m54 = 0x0;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t5 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                m55 = v13;
                m56 = v19;
                m46 = m26;
                m47 = m27;
                m42 = m22;
                m43 = m23;
                m44 = m24;
                m45 = m25;
                m49 = m28;
                m50 = m30;
                m51 = m31;
                m52 = m32;
                m53 = m33;
                m54 = m34;
            }
            u32 m57;
            if (m55 == 0) {
                u32 t6 = (u32)(u32)(((m56 >> 8) & 0x00FF00FF) | ((m56 & 0x00FF00FF) << 8));
                m57 = t6;
            } else {
                m57 = m56;
            }
            f32 m228;
            f32 m229;
            f32 m230;
            f32 m231;
            u64 m232;
            u64 m233;
            u64 m236;
            u64 m239;
            u64 m240;
            u64 m241;
            u64 m242;
            u64 m243;
            if (m37 != 0xE7E69339u) {
                u64 m69;
                u64 m70;
                if (m37 != 0x58B905E1u) {
                    u64 m62;
                    u64 m63;
                    if (m37 != 0xF5984B44u) {
                        Pair2 p3 = Fn_CInputStream_Skip(a1, (u64)m57);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        m62 = r3;
                        m63 = y3;
                    } else {
                        Pair2 p4 = Fn_ReadBool((u8*)self + 0x21, a1);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m62 = r4;
                        m63 = y4;
                    }
                    m69 = m62;
                    m70 = m63;
                } else {
                    Pair2 p5 = Fn_ReadBool((u8*)self + 0x20, a1);
                    u64 r5 = p5.x;
                    u64 y5 = p5.y;
                    m69 = r5;
                    m70 = y5;
                }
                m228 = 0.0f;
                m229 = 0.0f;
                m230 = 0.0f;
                m231 = 0.0f;
                m232 = m69;
                m233 = m70;
                m236 = 0x0;
                m239 = 0x0;
                m240 = 0x0;
                m241 = 0x0;
                m242 = 0x0;
                m243 = 0x0;
            } else {
                u32 v21 = self->mUnk10;
                At<u32>(frame, 0x20) = 0x0;
                u32 v22 = (u32)At<u8>(a1, 0x29);
                u32 m90;
                u32 m84;
                u64 m80;
                u64 m81;
                f32 m76;
                f32 m77;
                f32 m78;
                f32 m79;
                u64 m83;
                u64 m85;
                u64 m86;
                u64 m87;
                u64 m88;
                u64 m89;
                if (v22 == 0) {
                    Pair2 p6 = Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                    u64 r6 = p6.x;
                    u64 y6 = p6.y;
                    u32 v23 = At<u32>(frame, 0x20);
                    u32 v24 = At<u32>(a1, 0x38);
                    m90 = v24;
                    m84 = v23;
                    m80 = r6;
                    m81 = y6;
                    m76 = 0.0f;
                    m77 = 0.0f;
                    m78 = 0.0f;
                    m79 = 0.0f;
                    m83 = 0x0;
                    m85 = 0x0;
                    m86 = 0x0;
                    m87 = 0x0;
                    m88 = 0x0;
                    m89 = 0x0;
                } else {
                    u64 v25 = At<u64>(a1, 0x20);
                    u64 v26 = At<u64>(a1, 0x8);
                    u64 t7 = (u64)((u8*)v25) + v26;
                    u32 v27 = At<u32>((void*)t7, 0x0);
                    At<void*>(a1, 0x8) = (u8*)v26 + 0x4;
                    u64 v28 = At<u64>(a1, 0x30);
                    At<void*>(a1, 0x30) = (u8*)v28 + 0x4;
                    m90 = m55;
                    m84 = v27;
                    m80 = m46;
                    m81 = m47;
                    m76 = m42;
                    m77 = m43;
                    m78 = m44;
                    m79 = m45;
                    m83 = m49;
                    m85 = m50;
                    m86 = m51;
                    m87 = m52;
                    m88 = m53;
                    m89 = m54;
                }
                u32 m92;
                if (m90 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(m84);
                    m92 = t8;
                } else {
                    m92 = m84;
                }
                u64 m177;
                u64 m178;
                void* m180;
                f32 m173;
                f32 m174;
                f32 m175;
                f32 m176;
                u64 m181;
                u64 m182;
                u64 m183;
                u64 m184;
                u64 m185;
                u64 m186;
                if (m92 == v21) {
                    m177 = m80;
                    m178 = m81;
                    m180 = a2;
                    m173 = m76;
                    m174 = m77;
                    m175 = m78;
                    m176 = m79;
                    m181 = m83;
                    m182 = m85;
                    m183 = m86;
                    m184 = m87;
                    m185 = m88;
                    m186 = m89;
                } else {
                    u64 v29 = At<u64>(a2, 0x0);
                    At<u64>(frame, 0x10) = v29;
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    u64 v30 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x20) = v29;
                    At<u64>(frame, 0x28) = 0x0;
                    At<u64>((void*)v30, 0x0) = 0x0;
                    At<u64>((void*)v30, 0x8) = 0x0;
                    if (!((u64)(u64)((frame + 0x20)) == (u64)(u64)self)) {
                        u64 v31 = self->mUnk18;
                        self->mUnk10 = 0x0;
                        if (v31 == 0) {
                            self->mUnk00 = v29;
                            At<u64>(self, 0x8) = 0x0;
                            At<void*>(frame, 0x28) = (frame + 0x20);
                        } else {
                            u64 v32 = At<u64>(self, 0x8);
                            if (v32 != v31) {
                                u64 v33 = At<u64>(G_710182C348, 0x10);
                                u64 v34 = At<u64>(G_710182C348, 0);
                                u64 t9 = (u64)(v31 - v34);
                                u64 t10 = (u64)(t9 >> 17);
                                u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);
                                u64 t12 = (u64)((u8*)v33) + t11;
                                u64 v35 = At<u64>((void*)t12, 0x0);
                                u64 v36 = G_710182C368;
                                u64 t13 = (u64)((v35 == 0x0ull) ? v36 : v35);
                                if (t13 == 0) {
                                    self->mUnk00 = v29;
                                    At<u64>(self, 0x8) = 0x0;
                                    At<void*>(frame, 0x28) = (frame + 0x20);
                                } else {
                                    u64 v37 = At<u64>((void*)t13, 0x0);
                                    u64 v38 = At<u64>((void*)v37, 0x30);
                                    ((void (*)(u64, u64))v38)(t13, v31);
                                    u64 v39 = At<u64>(frame, 0x20);
                                    u64 v40 = At<u64>(frame, 0x28);
                                    self->mUnk00 = v39;
                                    At<u64>(self, 0x8) = 0x0;
                                    if (v40 == 0) {
                                        At<void*>(frame, 0x28) = (frame + 0x20);
                                    } else {
                                        if (v40 == (u64)(u64)((frame + 0x20))) {
                                            At<void*>(self, 0x8) = self;
                                        } else {
                                            At<void*>(frame, 0x28) = (frame + 0x20);
                                            At<u64>(self, 0x8) = v40;
                                        }
                                    }
                                }
                            } else {
                                self->mUnk00 = v29;
                                At<u64>(self, 0x8) = 0x0;
                                At<void*>(frame, 0x28) = (frame + 0x20);
                            }
                        }
                        u32 v41 = At<u32>(frame, 0x34);
                        self->mUnk14 = v41;
                        u64 v42 = At<u64>(frame, 0x38);
                        self->mUnk18 = v42;
                    }
                    self->mUnk10 = 0x0;
                    Pair2 p8 = Fn_Init42B0E8(self, (u64)m92);
                    u64 r8 = p8.x;
                    u64 y8 = p8.y;
                    m177 = r8;
                    m178 = y8;
                    m180 = a2;
                    m173 = 0.0f;
                    m174 = 0.0f;
                    m175 = 0.0f;
                    m176 = 0.0f;
                    m181 = 0x0;
                    m182 = 0x0;
                    m183 = 0x0;
                    m184 = 0x0;
                    m185 = 0x0;
                    m186 = 0x0;
                }
                f32 m208;
                f32 m209;
                f32 m210;
                f32 m211;
                u64 m212;
                u64 m213;
                u64 m215;
                u64 m217;
                u64 m218;
                u64 m219;
                u64 m220;
                u64 m221;
                if (m92 == 0) {
                    m208 = m173;
                    m209 = m174;
                    m210 = m175;
                    m211 = m176;
                    m212 = m177;
                    m213 = m178;
                    m215 = m181;
                    m217 = m182;
                    m218 = m183;
                    m219 = m184;
                    m220 = m185;
                    m221 = m186;
                } else {
                    u64 m201;
                    u64 m202;
                    u64 l13 = m177;
                    u64 l14 = m178;
                    u64 l15 = (u64)m92;
                    for (;;) {
                        u32 v43 = self->mUnk10;
                        u32 v44 = self->mUnk14;
                        u32 m195;
                        if ((s32)v43 >= (s32)v44) {
                            u32 t14 = (u32)(v44 << 1);
                            u32 t15 = (u32)((v44 == 0x0u) ? 0x4u : t14);
                            u64 t16 = (u64)(s32)t15;
                            Fn_Init42B0E8(self, t16);
                            u32 v45 = self->mUnk10;
                            m195 = v45;
                        } else {
                            m195 = v43;
                        }
                        u64 v46 = self->mUnk18;
                        u32 t17 = (u32)(m195 + 0x1u);
                        self->mUnk10 = t17;
                        u32 v47 = At<u32>(G_71013CB294, 0x10);
                        u64 t18 = (u64)(v46 + (u64)(s64)(s32)m195 * (u64)(s64)(s32)0x18u);
                        u64 v48 = At<u64>(G_71013CB294, 0);
                        u64 v49 = At<u64>(G_71013CB294, 0x8);
                        At<u32>((void*)t18, 0x10) = v47;
                        At<u32>((void*)t18, 0x14) = 0x3F800000;
                        At<u64>((void*)t18, 0x0) = v48;
                        At<u64>((void*)t18, 0x8) = v49;
                        u64 v50 = self->mUnk18;
                        u64 v51 = (u64)(s32)self->mUnk10;
                        u64 t19 = (u64)(v50 + (u64)(s64)(s32)(u32)v51 * (u64)(s64)(s32)0x18u);
                        u64 t20 = (u64)(t19 - 0x18ull);
                        Pair2 p10 = Fn_ReadProps42AEE8(t20, a1);
                        u64 r10 = p10.x;
                        u64 y10 = p10.y;
                        u32 t21 = (u32)((u32)l15 - 0x1u);
                        if ((u32)l15 != 0x1u) {
                            u64 nl13 = r10;
                            u64 nl14 = y10;
                            u64 nl15 = (u64)t21;
                            l13 = nl13;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m201 = r10;
                            m202 = y10;
                            break;
                        }
                    }
                    m208 = 0.0f;
                    m209 = 0.0f;
                    m210 = 0.0f;
                    m211 = 0.0f;
                    m212 = m201;
                    m213 = m202;
                    m215 = 0x0;
                    m217 = 0x0;
                    m218 = 0x0;
                    m219 = 0x0;
                    m220 = 0x0;
                    m221 = 0x0;
                }
                m228 = m208;
                m229 = m209;
                m230 = m210;
                m231 = m211;
                m232 = m212;
                m233 = m213;
                m236 = m215;
                m239 = m217;
                m240 = m218;
                m241 = m219;
                m242 = m220;
                m243 = m221;
            }
            u32 t22 = (u32)((u32)l7 + 0x1u);
            if (t22 != t2) {
                f32 nl0 = m228;
                f32 nl1 = m229;
                f32 nl2 = m230;
                f32 nl3 = m231;
                u64 nl4 = m232;
                u64 nl5 = m233;
                u64 nl6 = m236;
                u64 nl7 = (u64)t22;
                u64 nl8 = m239;
                u64 nl9 = m240;
                u64 nl10 = m241;
                u64 nl11 = m242;
                u64 nl12 = m243;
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
                l12 = nl12;
                continue;
            } else {
                m254 = m232;
                m255 = m233;
                break;
            }
        }
        m277 = m254;
        m278 = m255;
    }
    return Pair2{m277, m278};
}
