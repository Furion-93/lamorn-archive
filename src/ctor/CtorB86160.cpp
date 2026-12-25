// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_7100B453FC(u64, u64) __asm__("Fn_7100B453FC");
u64 Fn_AllocScratch(u64, u64) __asm__("_Z12AllocScratchm");

struct ObjB86160 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mUnk0C;  // 0x0C
    u8 mPadD[0x3];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x104];
    u64 mUnk118;  // 0x118
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u64 mUnk128;  // 0x128
};

u64 InitB86160(ObjB86160* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100B86160
u64 InitB86160(ObjB86160* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk0C;
    u64 m202;
    u64 m227;
    u64 m242;
    u32 m267;
    u64 m252;
    u64 m203;
    u64 m228;
    u64 m253;
    u64 m294;
    u64 m279;
    u64 m286;
    u64 m319;
    u64 m305;
    u64 m287;
    u64 m312;
    u64 m311;
    u64 m303;
    u64 m328;
    u64 m330;
    u64 m359;
    u64 m361;
    u32 m284;
    u32 m309;
    u32 m334;
    u32 m365;
    u64 m384;
    u64 m304;
    u64 m329;
    u64 m360;
    u64 m385;
    u64 m318;
    u64 m343;
    u64 m374;
    u64 m399;
    u32 m421;
    u64 m414;
    u64 m418;
    u64 m417;
    u64 m415;
    u64 m420;
    u64 m463;
    u64 m488;
    u64 m464;
    u64 m489;
    u64 m513;
    u64 m514;
    f32 m194;
    f32 m219;
    f32 m244;
    f32 m295;
    f32 m320;
    f32 m351;
    f32 m376;
    f32 m410;
    f32 m455;
    f32 m505;
    f32 m195;
    f32 m220;
    f32 m245;
    f32 m296;
    f32 m321;
    f32 m352;
    f32 m377;
    f32 m411;
    f32 m456;
    f32 m506;
    f32 m196;
    f32 m221;
    f32 m246;
    f32 m297;
    f32 m322;
    f32 m353;
    f32 m378;
    f32 m412;
    f32 m457;
    f32 m507;
    f32 m197;
    f32 m222;
    f32 m247;
    f32 m298;
    f32 m323;
    f32 m354;
    f32 m379;
    f32 m413;
    f32 m458;
    f32 m508;
    f32 m198;
    f32 m223;
    f32 m248;
    f32 m299;
    f32 m324;
    f32 m355;
    f32 m380;
    f32 m459;
    f32 m509;
    f32 m199;
    f32 m224;
    f32 m249;
    f32 m300;
    f32 m325;
    f32 m356;
    f32 m381;
    f32 m460;
    f32 m510;
    f32 m200;
    f32 m225;
    f32 m250;
    f32 m301;
    f32 m326;
    f32 m357;
    f32 m382;
    f32 m461;
    f32 m511;
    f32 m201;
    f32 m226;
    f32 m251;
    f32 m302;
    f32 m327;
    f32 m358;
    f32 m383;
    f32 m462;
    f32 m512;
    u64 m562;
    u32 m577;
    u64 m563;
    u64 m587;
    if (v0 != 0) {
        u64 v1 = (u64)(s32)self->mUnk120;
        u64 v2 = (u64)(s32)self->mUnk124;
        if (!((u64)((u64)v1 + 0x1) > v2)) {
            m202 = (u64)(u64)self;
            m203 = a1;
            m194 = f0;
            m195 = f1;
            m196 = f2;
            m197 = f3;
            m198 = f4;
            m199 = f5;
            m200 = f6;
            m201 = f7;
            goto tail0;
        }
        u32 t0 = (u32)((u32)v2 << 1);
        At<u64>(frame, 0x8) = a1;
        At<void*>(frame, 0x28) = self;
        u32 t1 = (u32)((t0 > 0x1u) ? t0 : 0x0u + 1);
        u64 t2 = (u64)(s32)t1;
        u64 l0 = t2;
        for (;;) {
            u64 t3 = (u64)(l0 << 1);
            if (l0 < (u64)((u64)v1 + 0x1)) {
                l0 = t3;
                continue;
            } else {
                break;
            }
        }
        u64 t4 = (u64)(l0 << 3);
        u64 m74;
        f32 m38;
        f32 m57;
        f32 m39;
        f32 m58;
        f32 m40;
        f32 m59;
        f32 m41;
        f32 m60;
        f32 m42;
        f32 m61;
        f32 m43;
        f32 m62;
        f32 m44;
        f32 m63;
        f32 m45;
        f32 m64;
        if (t4 == 0) {
            m38 = f0;
            m39 = f1;
            m40 = f2;
            m41 = f3;
            m42 = f4;
            m43 = f5;
            m44 = f6;
            m45 = f7;
            goto tail13;
        }
        {
            u64 v3 = At<u64>(frame, 0x28);
            u64 t5 = (u64)(t4 | 0x7ull);
            u64 v4 = At<u64>((void*)v3, 0x118);
            u64 v5 = At<u64>((void*)v4, 0x8);
            u64 v6 = At<u64>((void*)v4, 0x10);
            u64 t6 = (u64)(t5 + v6);
            u64 m10;
            u64 m18;
            u64 m36;
            f32 m2;
            f32 m20;
            f32 m3;
            f32 m21;
            f32 m4;
            f32 m22;
            f32 m5;
            f32 m23;
            f32 m6;
            f32 m24;
            f32 m7;
            f32 m25;
            f32 m8;
            f32 m26;
            f32 m9;
            f32 m27;
            if (t6 > v5) {
                u64 t7 = (u64)(t4 + 0xFull);
                u64 m1;
                if (t7 > v5) {
                    At<u64>((void*)v4, 0x8) = t7;
                    m1 = t7;
                } else {
                    m1 = v5;
                }
                u64 r0 = Fn_AllocScratch(m1, 0x0);
                if (r0 == 0) {
                    m38 = 0.0f;
                    m39 = 0.0f;
                    m40 = 0.0f;
                    m41 = 0.0f;
                    m42 = 0.0f;
                    m43 = 0.0f;
                    m44 = 0.0f;
                    m45 = 0.0f;
                    goto tail13;
                } else {
                    u64 v7 = At<u64>((void*)v4, 0x0);
                    At<u64>((void*)r0, 0x0) = v7;
                    At<u64>((void*)v4, 0x0) = r0;
                    m10 = r0;
                    m18 = 0x8;
                    m2 = 0.0f;
                    m3 = 0.0f;
                    m4 = 0.0f;
                    m5 = 0.0f;
                    m6 = 0.0f;
                    m7 = 0.0f;
                    m8 = 0.0f;
                    m9 = 0.0f;
                    goto tail14;
                }
            } else {
                u64 v8 = At<u64>((void*)v4, 0x0);
                m10 = v8;
                m18 = v6;
                m2 = f0;
                m3 = f1;
                m4 = f2;
                m5 = f3;
                m6 = f4;
                m7 = f5;
                m8 = f6;
                m9 = f7;
                goto tail14;
            }
            tail14:;
            {
                u64 t8 = (u64)(m10 + m18);
                u64 t9 = (u64)(t4 - m10);
                u64 t10 = (u64)(t8 + 0x7ull);
                u64 t11 = (u64)(t10 & 0xFFFFFFFFFFFFFFF8ull);
                u64 t12 = (u64)(t9 + t11);
                At<u64>((void*)v4, 0x10) = t12;
                m36 = t11;
                m20 = m2;
                m21 = m3;
                m22 = m4;
                m23 = m5;
                m24 = m6;
                m25 = m7;
                m26 = m8;
                m27 = m9;
            }
            m74 = m36;
            m57 = m20;
            m58 = m21;
            m59 = m22;
            m60 = m23;
            m61 = m24;
            m62 = m25;
            m63 = m26;
            m64 = m27;
            goto tail16;
        }
        tail13:;
        {
            m74 = 0x0;
            m57 = m38;
            m58 = m39;
            m59 = m40;
            m60 = m41;
            m61 = m42;
            m62 = m43;
            m63 = m44;
            m64 = m45;
        }
        tail16:;
        u64 v9 = At<u64>(frame, 0x28);
        u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x120);
        if (!((u32)v10 == 0)) {
            u64 v11 = At<u64>((void*)v9, 0x128);
            u64 t13 = (u64)(v10 << 3);
            u64 l1 = t13;
            u64 l2 = m74;
            u64 l3 = v11;
            for (;;) {
                u64 v12 = At<u64>((void*)l3, 0x0);
                u64 t14 = (u64)(l1 - 0x8ull);
                At<u64>((void*)l2, 0x0) = v12;
                if (l1 != 0x8ull) {
                    u64 nl1 = t14;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = (u64)((u64)l3 + 0x8);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = At<u64>(frame, 0x8);
        At<u64>((void*)v9, 0x128) = m74;
        At<u32>((void*)v9, 0x124) = (u32)l0;
        m227 = v9;
        m242 = m74;
        m228 = v13;
        m219 = m57;
        m220 = m58;
        m221 = m59;
        m222 = m60;
        m223 = m61;
        m224 = m62;
        m225 = m63;
        m226 = m64;
        goto tail1;
    } else {
        u32 v14 = self->mUnk08;
        if (v14 == 0x20u) {
            u32 v15 = self->mUnk124;
            self->mUnk0C = 0x1;
            f32 m129;
            u64 m144;
            f32 m130;
            f32 m131;
            f32 m132;
            f32 m133;
            f32 m134;
            f32 m135;
            f32 m136;
            if (v15 > 0x3Fu) {
                m129 = f0;
                m144 = (u64)((u64)self + 0x118);
                m130 = f1;
                m131 = f2;
                m132 = f3;
                m133 = f4;
                m134 = f5;
                m135 = f6;
                m136 = f7;
            } else {
                u64 v16 = self->mUnk118;
                u64 v17 = At<u64>((void*)v16, 0x8);
                u64 v18 = At<u64>((void*)v16, 0x10);
                u64 m102;
                u64 m91;
                u64 m111;
                f32 m83;
                f32 m103;
                u64 m95;
                u64 m115;
                f32 m84;
                f32 m104;
                f32 m85;
                f32 m105;
                f32 m86;
                f32 m106;
                f32 m87;
                f32 m107;
                f32 m88;
                f32 m108;
                f32 m89;
                f32 m109;
                f32 m90;
                f32 m110;
                if (!((u64)((u64)v18 + 0x207) > v17)) {
                    u64 v22 = At<u64>((void*)v16, 0x0);
                    m102 = v22;
                    m91 = v18;
                    m83 = f0;
                    m95 = (u64)((u64)self + 0x118);
                    m84 = f1;
                    m85 = f2;
                    m86 = f3;
                    m87 = f4;
                    m88 = f5;
                    m89 = f6;
                    m90 = f7;
                    goto tail18;
                }
                {
                    At<void*>(frame, 0x28) = (u8*)self + 0x118;
                    u64 m82;
                    if (v17 <= 0x20Eull) {
                        At<u64>((void*)v16, 0x8) = 0x20F;
                        m82 = 0x20F;
                    } else {
                        m82 = v17;
                    }
                    u64 r1 = Fn_AllocScratch(m82, 0x0);
                    if (!(r1 == 0)) {
                        u64 v20 = At<u64>((void*)v16, 0x0);
                        u64 v21 = At<u64>(frame, 0x28);
                        At<u64>((void*)r1, 0x0) = v20;
                        At<u64>((void*)v16, 0x0) = r1;
                        m102 = r1;
                        m91 = 0x8;
                        m83 = 0.0f;
                        m95 = v21;
                        m84 = 0.0f;
                        m85 = 0.0f;
                        m86 = 0.0f;
                        m87 = 0.0f;
                        m88 = 0.0f;
                        m89 = 0.0f;
                        m90 = 0.0f;
                        goto tail18;
                    }
                    u64 v19 = At<u64>(frame, 0x28);
                    m111 = 0x0;
                    m103 = 0.0f;
                    m115 = v19;
                    m104 = 0.0f;
                    m105 = 0.0f;
                    m106 = 0.0f;
                    m107 = 0.0f;
                    m108 = 0.0f;
                    m109 = 0.0f;
                    m110 = 0.0f;
                    goto tail19;
                }
                tail18:;
                {
                    u64 t15 = (u64)(m102 + m91);
                    u64 t16 = (u64)(t15 + 0x7ull);
                    u64 t17 = (u64)(t16 & 0xFFFFFFFFFFFFFFF8ull);
                    u64 t18 = (u64)(t17 - m102);
                    u64 t19 = (u64)(t18 + 0x200ull);
                    At<u64>((void*)v16, 0x10) = t19;
                    m111 = t17;
                    m103 = m83;
                    m115 = m95;
                    m104 = m84;
                    m105 = m85;
                    m106 = m86;
                    m107 = m87;
                    m108 = m88;
                    m109 = m89;
                    m110 = m90;
                }
                tail19:;
                u64 v23 = (u64)(s32)self->mUnk120;
                if (!((u32)v23 == 0)) {
                    u64 v24 = self->mUnk128;
                    u64 t20 = (u64)(v23 << 3);
                    u64 l4 = t20;
                    u64 l5 = m111;
                    u64 l6 = v24;
                    for (;;) {
                        u64 v25 = At<u64>((void*)l6, 0x0);
                        u64 t21 = (u64)(l4 - 0x8ull);
                        At<u64>((void*)l5, 0x0) = v25;
                        if (l4 != 0x8ull) {
                            u64 nl4 = t21;
                            u64 nl5 = (u64)((u64)l5 + 0x8);
                            u64 nl6 = (u64)((u64)l6 + 0x8);
                            l4 = nl4;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                self->mUnk128 = m111;
                self->mUnk124 = 0x40;
                m129 = m103;
                m144 = m115;
                m130 = m104;
                m131 = m105;
                m132 = m106;
                m133 = m107;
                m134 = m108;
                m135 = m109;
                m136 = m110;
            }
            u64 v26 = (u64)(s32)self->mUnk10;
            u64 m178;
            u64 m179;
            f32 m170;
            f32 m171;
            f32 m172;
            f32 m173;
            f32 m174;
            f32 m175;
            f32 m176;
            f32 m177;
            if ((u32)v26 == 0) {
                m178 = (u64)(u64)self;
                m179 = a1;
                m170 = m129;
                m171 = m130;
                m172 = m131;
                m173 = m132;
                m174 = m133;
                m175 = m134;
                m176 = m135;
                m177 = m136;
            } else {
                u64 t22 = (u64)(v26 << 3);
                u64 m164;
                u64 m165;
                f32 m160;
                f32 m161;
                f32 m162;
                f32 m163;
                f32 l7 = m129;
                u64 l8 = (u64)(u64)self;
                u64 l9 = a1;
                u64 l10 = (u64)((u64)self + 0x18);
                u64 l11 = t22;
                for (;;) {
                    u32 v27 = At<u32>((void*)l8, 0x120);
                    u32 v28 = At<u32>((void*)l8, 0x124);
                    u32 m159;
                    u64 m156;
                    u64 m157;
                    f32 m152;
                    f32 m153;
                    f32 m154;
                    f32 m155;
                    if ((s32)v27 >= (s32)v28) {
                        u32 t23 = (u32)(v28 << 1);
                        At<u64>(frame, 0x28) = l8;
                        u32 t24 = (u32)((v28 == 0x0u) ? 0x4u : t23);
                        At<u64>(frame, 0x8) = l9;
                        u64 t25 = (u64)(s32)t24;
                        Floats4f r2 = Fn_7100B453FC(m144, t25);
                        u64 v29 = At<u64>(frame, 0x28);
                        u64 v30 = At<u64>(frame, 0x8);
                        u32 v31 = At<u32>((void*)v29, 0x120);
                        m159 = v31;
                        m156 = v29;
                        m157 = v30;
                        m152 = r2.f0;
                        m153 = r2.f1;
                        m154 = r2.f2;
                        m155 = r2.f3;
                    } else {
                        m159 = v27;
                        m156 = l8;
                        m157 = l9;
                        m152 = l7;
                        m153 = 0.0f;
                        m154 = 0.0f;
                        m155 = 0.0f;
                    }
                    u32 t26 = (u32)(m159 + 0x1u);
                    u64 v32 = At<u64>((void*)m156, 0x128);
                    u64 t27 = (u64)(l11 - 0x8ull);
                    At<u32>((void*)m156, 0x120) = t26;
                    u64 v33 = At<u64>((void*)l10, 0x0);
                    u64 t28 = (u64)((u8*)v32) + ((u64)(s32)m159 << 3);
                    At<u64>((void*)t28, 0x0) = v33;
                    if (l11 != 0x8ull) {
                        u64 nl8 = m156;
                        u64 nl9 = m157;
                        u64 nl10 = (u64)((u64)l10 + 0x8);
                        u64 nl11 = t27;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l11 = nl11;
                        continue;
                    } else {
                        m164 = m156;
                        m165 = m157;
                        m160 = m152;
                        m161 = m153;
                        m162 = m154;
                        m163 = m155;
                        break;
                    }
                }
                m178 = m164;
                m179 = m165;
                m170 = m160;
                m171 = m161;
                m172 = m162;
                m173 = m163;
                m174 = 0.0f;
                m175 = 0.0f;
                m176 = 0.0f;
                m177 = 0.0f;
            }
            m202 = m178;
            m203 = m179;
            m194 = m170;
            m195 = m171;
            m196 = m172;
            m197 = m173;
            m198 = m174;
            m199 = m175;
            m200 = m176;
            m201 = m177;
            goto tail0;
        } else {
            m267 = v14;
            m252 = (u64)(u64)self;
            m253 = a1;
            m244 = f0;
            m245 = f1;
            m246 = f2;
            m247 = f3;
            m248 = f4;
            m249 = f5;
            m250 = f6;
            m251 = f7;
            goto tail2;
        }
    }
    tail0:;
    {
        u64 v34 = At<u64>((void*)m202, 0x128);
        m227 = m202;
        m242 = v34;
        m228 = m203;
        m219 = m194;
        m220 = m195;
        m221 = m196;
        m222 = m197;
        m223 = m198;
        m224 = m199;
        m225 = m200;
        m226 = m201;
        goto tail1;
    }
    tail1:;
    {
        At<u64>((void*)m227, 0x130) = m242;
        u32 v35 = (u32)At<u8>((void*)m227, 0xC);
        if (v35 != 0) {
            m513 = m227;
            m514 = m228;
            m505 = m219;
            m506 = m220;
            m507 = m221;
            m508 = m222;
            m509 = m223;
            m510 = m224;
            m511 = m225;
            m512 = m226;
            goto tail11;
        } else {
            u32 v36 = At<u32>((void*)m227, 0x8);
            m267 = v36;
            m252 = m227;
            m253 = m228;
            m244 = m219;
            m245 = m220;
            m246 = m221;
            m247 = m222;
            m248 = m223;
            m249 = m224;
            m250 = m225;
            m251 = m226;
            goto tail2;
        }
    }
    tail2:;
    {
        u32 t29 = (u32)(m267 + 0x1u);
        if (t29 >= 0x21u) {
            u32 v37 = At<u32>((void*)m252, 0x124);
            At<u8>((void*)m252, 0xC) = 0x1;
            if (!(v37 >= t29)) {
                u64 v38 = At<u64>((void*)m252, 0x118);
                u64 t30 = (u64)(s32)t29;
                u64 t31 = (u64)(t30 << 3);
                u64 v39 = At<u64>((void*)v38, 0x8);
                u64 v40 = At<u64>((void*)v38, 0x10);
                u64 t32 = (u64)(v40 + (t30 << 3));
                u64 t33 = (u64)(t32 + 0x7ull);
                if (t33 > v39) {
                    At<void*>(frame, 0x0) = (u8*)m252 + 0x118;
                    At<u64>(frame, 0x8) = m253;
                    u64 t34 = (u64)(t31 + 0xFull);
                    At<u64>(frame, 0x28) = m252;
                    u64 m269;
                    if (t34 > v39) {
                        At<u64>((void*)v38, 0x8) = t34;
                        m269 = t34;
                    } else {
                        m269 = v39;
                    }
                    m294 = m269;
                    m279 = m253;
                    m286 = v38;
                    m287 = t31;
                    m284 = t29;
                    goto tail3;
                } else {
                    u64 v41 = At<u64>((void*)v38, 0x0);
                    m319 = v41;
                    m305 = v40;
                    m312 = t31;
                    m311 = v38;
                    m303 = m252;
                    m309 = t29;
                    m304 = m253;
                    m318 = (u64)((u64)m252 + 0x118);
                    m295 = m244;
                    m296 = m245;
                    m297 = m246;
                    m298 = m247;
                    m299 = m248;
                    m300 = m249;
                    m301 = m250;
                    m302 = m251;
                    goto tail4;
                }
            }
            m384 = m252;
            m385 = m253;
            m399 = (u64)((u64)m252 + 0x118);
            m376 = m244;
            m377 = m245;
            m378 = m246;
            m379 = m247;
            m380 = m248;
            m381 = m249;
            m382 = m250;
            m383 = m251;
            goto tail7;
        } else {
            m488 = m252;
            m489 = m253;
            goto tail10;
        }
    }
    tail3:;
    {
        u64 r3 = Fn_AllocScratch(m294, m279);
        if (!(r3 == 0)) {
            u64 v45 = At<u64>((void*)m286, 0x0);
            At<u64>((void*)r3, 0x0) = v45;
            At<u64>((void*)m286, 0x0) = r3;
            u64 v46 = At<u64>(frame, 0x28);
            u64 v47 = At<u64>(frame, 0x0);
            u64 v48 = At<u64>(frame, 0x8);
            m319 = r3;
            m305 = 0x8;
            m312 = m287;
            m311 = m286;
            m303 = v46;
            m309 = m284;
            m304 = v48;
            m318 = v47;
            m295 = 0.0f;
            m296 = 0.0f;
            m297 = 0.0f;
            m298 = 0.0f;
            m299 = 0.0f;
            m300 = 0.0f;
            m301 = 0.0f;
            m302 = 0.0f;
            goto tail4;
        }
        u64 v42 = At<u64>(frame, 0x28);
        u64 v43 = At<u64>(frame, 0x0);
        u64 v44 = At<u64>(frame, 0x8);
        m328 = v42;
        m330 = 0x0;
        m334 = m284;
        m329 = v44;
        m343 = v43;
        m320 = 0.0f;
        m321 = 0.0f;
        m322 = 0.0f;
        m323 = 0.0f;
        m324 = 0.0f;
        m325 = 0.0f;
        m326 = 0.0f;
        m327 = 0.0f;
        goto tail5;
    }
    tail4:;
    {
        u64 t35 = (u64)(m319 + m305);
        u64 t36 = (u64)(m312 - m319);
        u64 t37 = (u64)(t35 + 0x7ull);
        u64 t38 = (u64)(t37 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t39 = (u64)(t36 + t38);
        At<u64>((void*)m311, 0x10) = t39;
        m328 = m303;
        m330 = t38;
        m334 = m309;
        m329 = m304;
        m343 = m318;
        m320 = m295;
        m321 = m296;
        m322 = m297;
        m323 = m298;
        m324 = m299;
        m325 = m300;
        m326 = m301;
        m327 = m302;
        goto tail5;
    }
    tail5:;
    {
        u64 v49 = (u64)(s32)At<u32>((void*)m328, 0x120);
        if (!((u32)v49 == 0)) {
            u64 v50 = At<u64>((void*)m328, 0x128);
            u64 t40 = (u64)(v49 << 3);
            u64 l12 = t40;
            u64 l13 = m330;
            u64 l14 = v50;
            for (;;) {
                u64 v51 = At<u64>((void*)l14, 0x0);
                u64 t41 = (u64)(l12 - 0x8ull);
                At<u64>((void*)l13, 0x0) = v51;
                if (l12 != 0x8ull) {
                    u64 nl12 = t41;
                    u64 nl13 = (u64)((u64)l13 + 0x8);
                    u64 nl14 = (u64)((u64)l14 + 0x8);
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
        }
        m359 = m328;
        m361 = m330;
        m365 = m334;
        m360 = m329;
        m374 = m343;
        m351 = m320;
        m352 = m321;
        m353 = m322;
        m354 = m323;
        m355 = m324;
        m356 = m325;
        m357 = m326;
        m358 = m327;
        goto tail6;
    }
    tail6:;
    {
        At<u64>((void*)m359, 0x128) = m361;
        At<u32>((void*)m359, 0x124) = m365;
        m384 = m359;
        m385 = m360;
        m399 = m374;
        m376 = m351;
        m377 = m352;
        m378 = m353;
        m379 = m354;
        m380 = m355;
        m381 = m356;
        m382 = m357;
        m383 = m358;
        goto tail7;
    }
    tail7:;
    {
        u64 v52 = (u64)(s32)At<u32>((void*)m384, 0x10);
        if (!((u32)v52 == 0)) {
            u64 t42 = (u64)(v52 << 3);
            u64 l15 = m384;
            u64 l16 = m385;
            u64 l17 = (u64)((u64)m384 + 0x18);
            u64 l18 = t42;
            u64 l19 = m399;
            for (;;) {
                u32 v53 = At<u32>((void*)l15, 0x120);
                u32 v54 = At<u32>((void*)l15, 0x124);
                u32 m409;
                u64 m405;
                u64 m406;
                f32 m401;
                f32 m402;
                f32 m403;
                f32 m404;
                if ((s32)v53 >= (s32)v54) {
                    u32 t43 = (u32)(v54 << 1);
                    At<u64>(frame, 0x28) = l15;
                    u32 t44 = (u32)((v54 == 0x0u) ? 0x4u : t43);
                    At<u64>(frame, 0x8) = l16;
                    u64 t45 = (u64)(s32)t44;
                    Floats4f r4 = Fn_7100B453FC(l19, t45);
                    u64 v55 = At<u64>(frame, 0x28);
                    u64 v56 = At<u64>(frame, 0x8);
                    u32 v57 = At<u32>((void*)v55, 0x120);
                    m409 = v57;
                    m405 = v55;
                    m406 = v56;
                    m401 = r4.f0;
                    m402 = r4.f1;
                    m403 = r4.f2;
                    m404 = r4.f3;
                } else {
                    m409 = v53;
                    m405 = l15;
                    m406 = l16;
                    m401 = 0.0f;
                    m402 = 0.0f;
                    m403 = 0.0f;
                    m404 = 0.0f;
                }
                m421 = m409;
                m414 = m405;
                m418 = l18;
                m417 = l17;
                m415 = m406;
                m420 = l19;
                m410 = m401;
                m411 = m402;
                m412 = m403;
                m413 = m404;
                goto tail8;
            }
        }
        m463 = m384;
        m464 = m385;
        m455 = m376;
        m456 = m377;
        m457 = m378;
        m458 = m379;
        m459 = m380;
        m460 = m381;
        m461 = m382;
        m462 = m383;
        goto tail9;
    }
    tail8:;
    {
        u32 t46 = (u32)(m421 + 0x1u);
        u64 v58 = At<u64>((void*)m414, 0x128);
        u64 t47 = (u64)(m418 - 0x8ull);
        At<u32>((void*)m414, 0x120) = t46;
        u64 v59 = At<u64>((void*)m417, 0x0);
        u64 t48 = (u64)((u8*)v58) + ((u64)(s32)m421 << 3);
        At<u64>((void*)t48, 0x0) = v59;
        u64 m446;
        u64 m447;
        f32 m442;
        f32 m443;
        f32 m444;
        f32 m445;
        if (m418 != 0x8ull) {
            u64 m435;
            u64 m436;
            f32 m431;
            f32 m432;
            f32 m433;
            f32 m434;
            u64 l20 = m414;
            u64 l21 = m415;
            u64 l22 = (u64)((u64)m417 + 0x8);
            u64 l23 = t47;
            u64 l24 = m420;
            for (;;) {
                u32 v60 = At<u32>((void*)l20, 0x120);
                u32 v61 = At<u32>((void*)l20, 0x124);
                u32 m430;
                u64 m426;
                u64 m427;
                f32 m422;
                f32 m423;
                f32 m424;
                f32 m425;
                if ((s32)v60 >= (s32)v61) {
                    u32 t49 = (u32)(v61 << 1);
                    At<u64>(frame, 0x28) = l20;
                    u32 t50 = (u32)((v61 == 0x0u) ? 0x4u : t49);
                    At<u64>(frame, 0x8) = l21;
                    u64 t51 = (u64)(s32)t50;
                    Floats4f r5 = Fn_7100B453FC(l24, t51);
                    u64 v62 = At<u64>(frame, 0x28);
                    u64 v63 = At<u64>(frame, 0x8);
                    u32 v64 = At<u32>((void*)v62, 0x120);
                    m430 = v64;
                    m426 = v62;
                    m427 = v63;
                    m422 = r5.f0;
                    m423 = r5.f1;
                    m424 = r5.f2;
                    m425 = r5.f3;
                } else {
                    m430 = v60;
                    m426 = l20;
                    m427 = l21;
                    m422 = 0.0f;
                    m423 = 0.0f;
                    m424 = 0.0f;
                    m425 = 0.0f;
                }
                u32 t52 = (u32)(m430 + 0x1u);
                u64 v65 = At<u64>((void*)m426, 0x128);
                u64 t53 = (u64)(l23 - 0x8ull);
                At<u32>((void*)m426, 0x120) = t52;
                u64 v66 = At<u64>((void*)l22, 0x0);
                u64 t54 = (u64)((u8*)v65) + ((u64)(s32)m430 << 3);
                At<u64>((void*)t54, 0x0) = v66;
                if (l23 != 0x8ull) {
                    u64 nl20 = m426;
                    u64 nl21 = m427;
                    u64 nl22 = (u64)((u64)l22 + 0x8);
                    u64 nl23 = t53;
                    l20 = nl20;
                    l21 = nl21;
                    l22 = nl22;
                    l23 = nl23;
                    continue;
                } else {
                    m435 = m426;
                    m436 = m427;
                    m431 = m422;
                    m432 = m423;
                    m433 = m424;
                    m434 = m425;
                    break;
                }
            }
            m446 = m435;
            m447 = m436;
            m442 = m431;
            m443 = m432;
            m444 = m433;
            m445 = m434;
        } else {
            m446 = m414;
            m447 = m415;
            m442 = m410;
            m443 = m411;
            m444 = m412;
            m445 = m413;
        }
        m463 = m446;
        m464 = m447;
        m455 = m442;
        m456 = m443;
        m457 = m444;
        m458 = m445;
        m459 = 0.0f;
        m460 = 0.0f;
        m461 = 0.0f;
        m462 = 0.0f;
        goto tail9;
    }
    tail9:;
    {
        u64 v67 = At<u64>((void*)m463, 0x128);
        At<u64>((void*)m463, 0x130) = v67;
        u32 v68 = (u32)At<u8>((void*)m463, 0xC);
        if (v68 == 0) {
            m488 = m463;
            m489 = m464;
            goto tail10;
        } else {
            m513 = m463;
            m514 = m464;
            m505 = m455;
            m506 = m456;
            m507 = m457;
            m508 = m458;
            m509 = m459;
            m510 = m460;
            m511 = m461;
            m512 = m462;
            goto tail11;
        }
    }
    tail10:;
    {
        u64 v69 = (u64)(s32)At<u32>((void*)m488, 0x10);
        u64 t55 = (u64)((u64)((u64)m488 + 0x10) + (v69 << 3));
        At<u64>((void*)t55, 0x8) = m489;
        u32 v70 = At<u32>((void*)m488, 0x10);
        u32 t56 = (u32)(v70 + 0x1u);
        At<u32>((void*)m488, 0x10) = t56;
        m587 = m488;
        goto tail20;
    }
    tail11:;
    {
        u32 v71 = At<u32>((void*)m513, 0x120);
        u32 v72 = At<u32>((void*)m513, 0x124);
        u64 m538;
        u32 m552;
        u64 m539;
        if ((s32)v71 >= (s32)v72) {
            u32 t57 = (u32)(v72 << 1);
            u32 t58 = (u32)((v72 == 0x0u) ? 0x4u : t57);
            u64 t59 = (u64)(s32)t58;
            Fn_7100B453FC((u64)((u64)m513 + 0x118), t59);
            u32 v73 = At<u32>((void*)m513, 0x120);
            m538 = m513;
            m552 = v73;
            m539 = m514;
        } else {
            m538 = m513;
            m552 = v71;
            m539 = m514;
        }
        m562 = m538;
        m577 = m552;
        m563 = m539;
        goto tail12;
    }
    tail12:;
    {
        u64 v74 = At<u64>((void*)m562, 0x128);
        u32 t60 = (u32)(m577 + 0x1u);
        At<u32>((void*)m562, 0x120) = t60;
        u64 t61 = (u64)((u8*)v74) + ((u64)(s32)m577 << 3);
        At<u64>((void*)t61, 0x0) = m563;
        u64 v75 = At<u64>((void*)m562, 0x128);
        At<u64>((void*)m562, 0x130) = v75;
        m587 = m562;
        goto tail20;
    }
    tail20:;
    u32 v76 = At<u32>((void*)m587, 0x8);
    u32 t62 = (u32)(v76 + 0x1u);
    At<u32>((void*)m587, 0x8) = t62;
    return m587;
}
