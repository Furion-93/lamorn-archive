// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct ObjAD0454 {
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

Pair2 Fn_7100AD0454(ObjAD0454* self) __asm__("Fn_7100AD0454");

// 0x7100AD0454
Pair2 Fn_7100AD0454(ObjAD0454* self) {
    alignas(16) u8 frame[0x20];
    u32 v0 = (u32)self->mUnk29;
    At<u16>(frame, 0x1C) = 0x0;
    u32 m16;
    u64 m8;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x1C);  // cold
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
    u32 t2 = (u32)(m16);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)(u32)(((m16 >> 8) & 0x00FF00FF) | ((m16 & 0x00FF00FF) << 8))));  // cold
    u64 m224;
    u64 m217;
    if (t2 == 0) {
        m224 = 0x1;
        m217 = 0x0;
    } else {
        u64 m199;
        u64 m192;
        u64 l0 = m8;
        u64 l1 = 0x0;
        u64 l2 = 0x14;
        u64 l3 = 0x1ADAC492;
        u64 l4 = 0x1E524483;
        u64 l5 = 0x397EC81F;
        u64 l6 = 0x440D676E;
        u64 l7 = 0x7CE09FE8;
        u64 l8 = 0x1;
        u64 l9 = 0x0;
        for (;;) {
            u32 v7 = (u32)self->mUnk29;
            At<u32>(frame, 0x1C) = 0x0;
            u32 m32;
            u64 m31;
            u64 m24;
            u64 m25;
            u64 m26;
            u64 m29;
            u64 m30;
            u64 m27;
            u64 m28;
            u64 m22;
            if (v7 == 0) {
                At<u64>(frame, 0x8) = l1;
                At<u64>(frame, 0x10) = l8;
                u64 r1 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x0);
                u64 v8 = At<u64>(frame, 0x8);
                u64 v9 = At<u64>(frame, 0x10);
                u32 v10 = At<u32>(frame, 0x1C);
                m32 = v10;
                m31 = v9;
                m24 = v8;
                m25 = (u64)(u32)l2;
                m26 = (u64)(u32)l3;
                m29 = 0x440D676E;
                m30 = 0x7CE09FE8;
                m27 = (u64)(u32)l4;
                m28 = 0x397EC81F;
                m22 = r1;
            } else {
                u64 v11 = self->mUnk20;
                u64 v12 = At<u64>(self, 0x8);
                u64 t3 = (u64)((u8*)v11) + v12;
                u32 v13 = At<u32>((void*)t3, 0x0);
                At<void*>(self, 0x8) = (u8*)v12 + 0x4;
                u64 v14 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v14 + 0x4;
                m32 = v13;
                m31 = l8;
                m24 = l1;
                m25 = l2;
                m26 = l3;
                m29 = l6;
                m30 = l7;
                m27 = l4;
                m28 = l5;
                m22 = l0;
            }
            u32 v15 = self->mUnk38;
            u32 m37;
            if (v15 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m32);
                m37 = t4;
            } else {
                m37 = m32;
            }
            u32 v16 = (u32)self->mUnk29;
            At<u16>(frame, 0x1C) = 0x0;
            u32 m73;
            u64 m66;
            u64 m85;
            u64 m69;
            u64 m88;
            u64 m70;
            u64 m89;
            u64 m67;
            u64 m86;
            u64 m68;
            u64 m87;
            u64 m64;
            u64 m83;
            u64 m71;
            u64 m90;
            u64 m65;
            u64 m84;
            u32 m74;
            u32 m93;
            u32 m92;
            u64 m61;
            u64 m80;
            u64 m47;
            u64 m50;
            u64 m51;
            u64 m48;
            u64 m49;
            u64 m45;
            u64 m52;
            u64 m46;
            u32 m55;
            u32 m54;
            u64 m42;
            if (v16 == 0) {
                At<u64>(frame, 0x10) = m31;
                u64 r2 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x2, 0x0);
                u64 v17 = At<u64>(frame, 0x10);
                u32 v18 = (u32)At<u16>(frame, 0x1C);
                u32 v19 = self->mUnk38;
                if (!(v19 != 0)) {
                    m73 = v18;
                    m66 = 0x1ADAC492;
                    m69 = 0x440D676E;
                    m70 = 0x7CE09FE8;
                    m67 = 0x1E524483;
                    m68 = 0x397EC81F;
                    m64 = m24;
                    m71 = v17;
                    m65 = (u64)(u32)m25;
                    m74 = v19;
                    m61 = r2;
                    goto tail0;
                }
                m47 = 0x1ADAC492;
                m50 = 0x440D676E;
                m51 = 0x7CE09FE8;
                m48 = 0x1E524483;
                m49 = 0x397EC81F;
                m45 = m24;
                m52 = v17;
                m46 = (u64)(u32)m25;
                m55 = v19;
                m54 = v18;
                m42 = r2;
            } else {
                u64 v20 = self->mUnk20;
                u64 v21 = At<u64>(self, 0x8);
                u64 t5 = (u64)((u8*)v20) + v21;
                u32 v22 = (u32)At<u16>((void*)t5, 0x0);
                At<void*>(self, 0x8) = (u8*)v21 + 0x2;
                u64 v23 = At<u64>(self, 0x30);
                At<void*>(self, 0x30) = (u8*)v23 + 0x2;
                if (v15 == 0) {
                    m73 = v22;
                    m66 = m26;
                    m69 = m29;
                    m70 = m30;
                    m67 = m27;
                    m68 = m28;
                    m64 = m24;
                    m71 = m31;
                    m65 = m25;
                    m74 = v15;
                    m61 = m22;
                    goto tail0;
                }
                m47 = m26;
                m50 = m29;
                m51 = m30;
                m48 = m27;
                m49 = m28;
                m45 = m24;
                m52 = m31;
                m46 = m25;
                m55 = v15;
                m54 = v22;
                m42 = m22;
            }
            m85 = m47;
            m88 = m50;
            m89 = m51;
            m86 = m48;
            m87 = m49;
            m83 = m45;
            m90 = m52;
            m84 = m46;
            m93 = m55;
            m92 = m54;
            m80 = m42;
            goto tail1;
            tail0:;
            {
                u32 t6 = (u32)(u32)(((m73 >> 8) & 0x00FF00FF) | ((m73 & 0x00FF00FF) << 8));
                m85 = m66;
                m88 = m69;
                m89 = m70;
                m86 = m67;
                m87 = m68;
                m83 = m64;
                m90 = m71;
                m84 = m65;
                m93 = m74;
                m92 = t6;
                m80 = m61;
            }
            tail1:;
            u64 m128;
            u64 m127;
            u64 m134;
            u64 m124;
            u64 m129;
            u64 m130;
            u64 m131;
            u64 m132;
            u64 m133;
            if ((s32)m37 <= (s32)0x1E524482u) {
                if (m37 == 0xF04846A6u) {
                    goto tail2;
                }
                if (m37 == 0xF59369A6u) {
                    goto tail2;
                }
                if (m37 == (u32)m85) {
                    goto tail2;
                }
            } else {
                if ((s32)m37 > (s32)0x440D676Du) {
                    if (m37 == (u32)m88) {
                        goto tail2;
                    }
                    if (!(m37 != (u32)m89)) {
                        goto tail2;
                    }
                } else {
                    if (m37 == (u32)m86) {
                        goto tail2;
                    }
                    if (m37 == (u32)m87) {
                        goto tail2;
                    }
                }
            }
            m128 = m84;
            m127 = m83;
            m134 = m90;
            m124 = m80;
            m129 = m85;
            m130 = m86;
            m131 = m87;
            m132 = m88;
            m133 = m89;
            goto tail8;
            tail2:;
            {
                u32 v24 = (u32)self->mUnk29;
                At<u32>(frame, 0x1C) = 0x0;
                u64 m110;
                u32 m112;
                u64 m102;
                u64 m103;
                u64 m109;
                u64 m99;
                u64 m104;
                u64 m105;
                u64 m106;
                u64 m107;
                u64 m108;
                if (v24 == 0) {
                    At<u64>(frame, 0x8) = m83;
                    At<u64>(frame, 0x10) = m90;
                    u64 r3 = Fn_CInputStream_Read(self, (frame + 0x1C), 0x4, 0x1);
                    u64 v25 = At<u64>(frame, 0x8);
                    u64 v26 = At<u64>(frame, 0x10);
                    u32 v27 = self->mUnk38;
                    m110 = (u64)(u64)(frame + 0x1C);
                    m112 = v27;
                    m102 = v25;
                    m103 = (u64)(u32)m84;
                    m109 = v26;
                    m99 = r3;
                    m104 = 0x1ADAC492;
                    m105 = 0x1E524483;
                    m106 = 0x397EC81F;
                    m107 = 0x440D676E;
                    m108 = 0x7CE09FE8;
                } else {
                    u64 v28 = self->mUnk20;
                    u64 v29 = At<u64>(self, 0x8);
                    u64 t7 = (u64)(v28 + v29);
                    m110 = t7;
                    m112 = m93;
                    m102 = m83;
                    m103 = m84;
                    m109 = m90;
                    m99 = m80;
                    m104 = m85;
                    m105 = m86;
                    m106 = m87;
                    m107 = m88;
                    m108 = m89;
                }
                u32 v30 = At<u32>((void*)m110, 0x0);
                u32 m115;
                u64 m116;
                u64 m117;
                if (m112 == 0) {
                    u32 t8 = (u32)__builtin_bswap32(v30);
                    if (!(t8 == 0)) {
                        m115 = t8;
                        goto tail9;
                    }
                } else {
                    if (v30 != 0) {
                        m115 = v30;
                        goto tail9;
                    }
                }
                m116 = m102;
                m117 = m109;
                goto tail10;
                tail9:;
                {
                    u64 t9 = (u64)((u64)((u64)m102 + 0x3) & 0xFFFFFFFFFFFFFFFCull);
                    u64 t10 = (u64)(t9 + (u64)(u64)(u32)m115 * (u64)(u64)(u32)(u32)m103);
                    m116 = t10;
                    m117 = 0x4;
                }
                tail10:;
                m128 = m103;
                m127 = m116;
                m134 = m117;
                m124 = m99;
                m129 = m104;
                m130 = m105;
                m131 = m106;
                m132 = m107;
                m133 = m108;
            }
            tail8:;
            u64 v31 = At<u64>(self, 0x8);
            u64 m162;
            u64 m151;
            u64 m170;
            u64 m154;
            u64 m173;
            u64 m155;
            u64 m174;
            u64 m156;
            u64 m175;
            u64 m157;
            u64 m176;
            u64 m158;
            u64 m177;
            u64 m159;
            u64 m178;
            u64 m160;
            u64 m179;
            u64 m161;
            u64 m180;
            if (m92 == 0) {
                m162 = v31;
                m151 = m124;
                m154 = m127;
                m155 = m128;
                m156 = m129;
                m157 = m130;
                m158 = m131;
                m159 = m132;
                m160 = m133;
                m161 = m134;
                goto tail11;
            }
            {
                u64 v32 = self->mUnk10;
                u64 m143;
                u64 m145;
                u64 m146;
                u64 l10 = (u64)m92;
                u64 l11 = v31;
                for (;;) {
                    u64 t11 = (u64)(v32 - l11);
                    u64 t12 = (u64)((l10 < t11) ? l10 : t11);
                    if (t12 == 0) {
                        u64 v33 = self->mUnk00;
                        At<u64>(frame, 0x8) = m127;
                        At<u64>(frame, 0x10) = m134;
                        u64 v34 = At<u64>((void*)v33, 0x20);
                        u64 r4 = ((u64 (*)(void*, u64))v34)(self, l10);
                        u64 v35 = At<u64>(frame, 0x8);
                        u64 v36 = At<u64>(frame, 0x10);
                        if ((((u32)r4 >> 0) & 1) != 0) {
                            m162 = l11;
                            m151 = r4;
                            m154 = v35;
                            m155 = (u64)(u32)m128;
                            m156 = 0x1ADAC492;
                            m157 = 0x1E524483;
                            m158 = 0x397EC81F;
                            m159 = 0x440D676E;
                            m160 = 0x7CE09FE8;
                            m161 = v36;
                            goto tail11;
                        } else {
                            m143 = r4;
                            m145 = v35;
                            m146 = v36;
                            break;
                        }
                    } else {
                        u64 t13 = (u64)(t12 + l11);
                        u64 t14 = (u64)(l10 - t12);
                        if (l10 != t12) {
                            u64 nl10 = t14;
                            u64 nl11 = t13;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m162 = t13;
                            m151 = m124;
                            m154 = m127;
                            m155 = m128;
                            m156 = m129;
                            m157 = m130;
                            m158 = m131;
                            m159 = m132;
                            m160 = m133;
                            m161 = m134;
                            goto tail11;
                        }
                    }
                }
                m170 = m143;
                m173 = m145;
                m174 = (u64)(u32)m128;
                m175 = 0x1ADAC492;
                m176 = 0x1E524483;
                m177 = 0x397EC81F;
                m178 = 0x440D676E;
                m179 = 0x7CE09FE8;
                m180 = m146;
                goto tail12;
            }
            tail11:;
            {
                u64 v37 = At<u64>(self, 0x30);
                At<u64>(self, 0x8) = m162;
                u64 t15 = (u64)(v37 + (u64)m92);
                At<u64>(self, 0x30) = t15;
                m170 = m151;
                m173 = m154;
                m174 = m155;
                m175 = m156;
                m176 = m157;
                m177 = m158;
                m178 = m159;
                m179 = m160;
                m180 = m161;
            }
            tail12:;
            u32 t16 = (u32)((u32)l9 + 0x1u);
            if (t16 != t2) {
                u64 nl0 = m170;
                u64 nl1 = m173;
                u64 nl2 = m174;
                u64 nl3 = m175;
                u64 nl4 = m176;
                u64 nl5 = m177;
                u64 nl6 = m178;
                u64 nl7 = m179;
                u64 nl8 = m180;
                u64 nl9 = (u64)t16;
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
                continue;
            } else {
                m199 = m180;
                m192 = m173;
                break;
            }
        }
        m224 = m199;
        m217 = m192;
    }
    return Pair2{m224, m217};
}
