// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013CF528[] __asm__("g_71013CF528");
extern u8 G_7101826000[] __asm__("g_7101826000");
extern u8 G_7101826964[] __asm__("g_7101826964") __attribute__((aligned(4)));
extern u8 G_7101826EBC[] __asm__("g_7101826EBC") __attribute__((aligned(4)));
extern u8 G_7101850DF8[] __asm__("g_7101850DF8") __attribute__((aligned(8)));
extern u8 G_7101882000[] __asm__("g_7101882000");
extern u8 G_7101882210[] __asm__("g_7101882210") __attribute__((aligned(8)));
extern u8 G_7101882698[] __asm__("g_7101882698") __attribute__((aligned(8)));
u64 Fn_7100582670(u64, void*, u64, void*) __asm__("Fn_7100582670");
void Fn_710069A814(u64, u64) __asm__("Fn_710069A814");
void Fn_71008D5BB4(void*, void*) __asm__("Fn_71008D5BB4");
void Fn_710091A010(void*, void*) __asm__("Fn_710091A010");
u64 Fn_710093E150(void*, void*, u32) __asm__("Fn_710093E150");
void Fn_7100A6469C(void*) __asm__("Fn_7100A6469C");
bool Fn_7100A67398(void*, void*, u32) __asm__("Fn_7100A67398");
bool Fn_7100A9E598(void*, u32, void*) __asm__("Fn_7100A9E598");
bool Fn_7100E6B1E8(void*) __asm__("Fn_7100E6B1E8");
f32 Fn_7100E8F6B8(void*, void*, f32) __asm__("Fn_7100E8F6B8");
u64 Fn_7100E8F724(void*, void*) __asm__("Fn_7100E8F724");
bool Fn_7100E8F774(u64) __asm__("Fn_7100E8F774");
u64 Fn_7100EB199C(u64, u32, f32) __asm__("Fn_7100EB199C");
f32 Fn_EvaluateCurveRaw(void*, void*, f32) __asm__("_Z16EvaluateCurveRawPKvfS0_");
f32 Fn_powf(u64, f32, f32) __asm__("powf");

struct Obj47C8A0 {
 u8 mPad0[0x10];
 f32 mUnk10;  // 0x10
 u8 mPad14[0x40];
 f32 mUnk54;  // 0x54
 f32 mUnk58;  // 0x58
 f32 mUnk5C;  // 0x5C
 f32 mUnk60;  // 0x60
 u8 mPad64[0x8];
 u8 mUnk6C;  // 0x6C
 u8 mUnk6D;  // 0x6D
 u8 mPad6E[0x2];
 u8 mUnk70;  // 0x70
 u8 mPad71[0x1F];
 u32 mUnk90;  // 0x90
 u32 mUnk94;  // 0x94
 u32 mUnk98;  // 0x98
 u8 mPad9C[0x4];
 f32 mUnkA0;  // 0xA0
 f32 mUnkA4;  // 0xA4
 u8 mPadA8[0x4];
 u32 mUnkAC;  // 0xAC
 u8 mPadB0[0x2];
 u8 mUnkB2;  // 0xB2
 u8 mUnkB3;  // 0xB3
 u8 mUnkB4;  // 0xB4
 u8 mUnkB5;  // 0xB5
 u8 mUnkB6;  // 0xB6
 u8 mUnkB7;  // 0xB7
 u8 mUnkB8;  // 0xB8
 u8 mUnkB9;  // 0xB9
};

u32 Fn_710047C8A0(Obj47C8A0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) __asm__("Fn_710047C8A0");

// 0x710047C8A0
u32 Fn_710047C8A0(Obj47C8A0* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    alignas(8) u8 loc38[0x48];
    alignas(4) u8 loc4[0x34];
    u32 v0 = self->mUnkAC;
    u32 m69;
    u32 m88;
    u32 m107;
    u64 m127;
    u32 m129;
    u64 m142;
    u32 m144;
    u64 m165;
    u64 m191;
    u32 m179;
    u32 m189;
    u32 m227;
    u32 m242;
    f32 m47;
    f32 m66;
    f32 m85;
    f32 m104;
    f32 m124;
    f32 m139;
    f32 m158;
    f32 m174;
    f32 m186;
    f32 m237;
    u32 m288;
    u32 m306;
    u32 m324;
    f32 m379;
    f32 m393;
    u64 m302;
    u64 m320;
    u64 m345;
    u64 m385;
    u64 m402;
    f32 m441;
    f32 m463;
    f32 m464;
    u64 m496;
    u32 m503;
    u64 m517;
    u32 m524;
    u64 m549;
    f32 m492;
    f32 m513;
    f32 m537;
    f32 m485;
    f32 m506;
    f32 m530;
    f32 m465;
    f32 m486;
    f32 m507;
    f32 m531;
    f32 m7;
    f32 m43;
    f32 m81;
    f32 m100;
    f32 m120;
    f32 m135;
    f32 m154;
    f32 m170;
    f32 m233;
    f32 m279;
    f32 m297;
    f32 m315;
    f32 m340;
    f32 m383;
    f32 m397;
    f32 m445;
    f32 m467;
    f32 m488;
    f32 m509;
    f32 m533;
    u64 m582;
    f32 m572;
    u32 m308;
    u32 m326;
    u32 m351;
    u32 m389;
    u32 m408;
    u32 m456;
    u32 m478;
    u32 m500;
    u32 m521;
    u32 m545;
    u32 m580;
    u32 m601;
    u32 m349;
    u32 m387;
    u32 m406;
    u32 m454;
    u32 m476;
    u32 m498;
    u32 m519;
    u32 m543;
    u32 m578;
    u32 m599;
    u64 m450;
    u64 m472;
    u64 m494;
    u64 m515;
    u64 m539;
    u64 m574;
    u64 m595;
    u64 m625;
    u64 m731;
    u32 m740;
    u64 m754;
    u32 m763;
    u64 m787;
    bool m832;
    bool m821;
    u32 m845;
    u32 m629;
    u32 m677;
    u32 m691;
    u32 m711;
    u32 m734;
    u32 m757;
    u32 m780;
    u32 m803;
    u32 m826;
    u32 m848;
    u32 m854;
    u32 m325;
    u32 m350;
    u32 m388;
    u32 m407;
    u32 m455;
    u32 m477;
    u32 m499;
    u32 m520;
    u32 m544;
    u32 m579;
    u32 m600;
    u32 m630;
    u32 m678;
    u32 m692;
    u32 m712;
    u32 m735;
    u32 m758;
    u32 m781;
    u32 m804;
    u32 m827;
    u32 m849;
    u32 m871;
    u32 m870;
    u32 m352;
    u32 m390;
    u32 m409;
    u32 m457;
    u32 m479;
    u32 m501;
    u32 m522;
    u32 m546;
    u32 m581;
    u32 m602;
    u32 m632;
    u32 m714;
    u32 m737;
    u32 m760;
    u32 m783;
    u32 m806;
    u32 m829;
    u32 m851;
    u32 m873;
    u32 m897;
    u32 m894;
    u32 m942;
    if (!((u32)(v0 + 0x1u) == 0)) {
        u32 v3 = (u32)self->mUnkB9;
        if (v3 == 0) {
            goto tail39;
        } else {
            goto tail0;
        }
    }
    {
        u32 v1 = (u32)self->mUnk6C;
        if (!(v1 == 0)) {
            u32 v2 = (u32)self->mUnkB9;
            if (v2 != 0) {
                goto tail0;
            }
        }
        m942 = 0x0;
        goto tail40;
    }
    tail0:;
    {
        f32 v4 = At<f32>(self, 0xA8);
        At<u64>(loc38, 0x0) = (u64)(u64)a1;
        if (!(v4 > 0.0f)) {
            m7 = f4;
            goto tail1;
        }
        f32 t0 = v4 - f0;
        f32 t1 = 0.0f - t0;
        f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
        At<f32>(self, 0xA8) = t2;
        if (!(t2 == 0.0f)) {
            m7 = f4;
            goto tail1;
        }
        u32 r0 = Fn_710093E150(self, a1, 0x0);
        if (!((u32)r0 == 0)) {
            m7 = 0.0f;
            goto tail1;
        }
        m942 = 0x1;
        goto tail40;
    }
    tail1:;
    {
        f32 v5 = self->mUnk5C;
        f32 m29;
        f32 m25;
        if (v5 == 0.0f) {
            m29 = 0.0f;
            m25 = m7;
        } else {
            f32 r1 = Fn_7100E8F6B8(self, a1, f0);
            m29 = r1;
            m25 = 0.0f;
        }
        m47 = m29;
        m43 = m25;
        goto tail2;
    }
    tail2:;
    {
        u32 v6 = (u32)self->mUnk6C;
        u32 v7 = self->mUnkAC;
        if (v6 == 0) {
            m88 = v7;
            m85 = m47;
            m81 = m43;
            goto tail4;
        }
        f32 v8 = At<f32>(self, 0xA8);
        if (!(v8 == 0.0f)) {
            m88 = v7;
            m85 = m47;
            m81 = m43;
            goto tail4;
        }
        if ((u32)(v7 + 0x1u) != 0) {
            m107 = v7;
            m104 = m47;
            m100 = m43;
            goto tail5;
        }
        if (v8 > 0.0f) {
            goto tail39;
        }
        f32 v9 = self->mUnk60;
        if (!(v9 > 0.0f)) {
            m69 = v7;
            m66 = m47;
            goto tail3;
        }
        f32 v10 = self->mUnk5C;
        if (!(v10 > v9)) {
            m69 = v7;
            m66 = m47;
            goto tail3;
        }
        At<f32>(self, 0xA8) = v9;
        m942 = 0x0;
        goto tail40;
    }
    tail3:;
    {
        At<u32>(self, 0xA8) = 0x0;
        Fn_710093E150(self, a1, (u64)m69);
        u32 v11 = self->mUnkAC;
        m88 = v11;
        m85 = m66;
        m81 = 0.0f;
        goto tail4;
    }
    tail4:;
    {
        if ((u32)(m88 + 0x1u) == 0) {
            goto tail39;
        } else {
            m107 = m88;
            m104 = m85;
            m100 = m81;
            goto tail5;
        }
    }
    tail5:;
    {
        bool r3 = Fn_7100A67398((loc38 + 0x0), self, (u64)m107);
        if (!r3) {
            u32 v12 = self->mUnkAC;
            if (!((u32)(v12 + 0x1u) == 0)) {
                u64 v13 = At<u64>(G_7101882698, 0);
                if (!(v13 == 0)) {
                    u64 v14 = At<u64>((void*)v13, 0x30);
                    if (v14 == 0) {
                        m127 = v13;
                        m129 = v12;
                        m124 = m104;
                        m120 = m100;
                        goto tail6;
                    } else {
                        u64 l0 = v14;
                        for (;;) {
                            u32 v15 = At<u32>((void*)l0, 0xF0);
                            if (v15 == v12) {
                                m165 = l0;
                                m158 = m104;
                                m154 = m100;
                                goto tail8;
                            } else {
                                u64 v16 = At<u64>((void*)l0, 0x8);
                                if (v16 != 0) {
                                    l0 = v16;
                                    continue;
                                } else {
                                    m127 = v13;
                                    m129 = v12;
                                    m124 = m104;
                                    m120 = m100;
                                    goto tail6;
                                }
                            }
                        }
                    }
                }
            }
            m179 = 0x0;
            m174 = m104;
            m170 = m100;
            goto tail9;
        } else {
            goto tail39;
        }
    }
    tail6:;
    {
        u64 v17 = At<u64>((void*)m127, 0x18);
        if (v17 == 0) {
            m142 = m127;
            m144 = m129;
            m139 = m124;
            m135 = m120;
            goto tail7;
        } else {
            u64 l1 = v17;
            for (;;) {
                u32 v18 = At<u32>((void*)l1, 0xF0);
                if (v18 == m129) {
                    m165 = l1;
                    m158 = m124;
                    m154 = m120;
                    goto tail8;
                } else {
                    u64 v19 = At<u64>((void*)l1, 0x8);
                    if (v19 != 0) {
                        l1 = v19;
                        continue;
                    } else {
                        m142 = m127;
                        m144 = m129;
                        m139 = m124;
                        m135 = m120;
                        goto tail7;
                    }
                }
            }
        }
    }
    tail7:;
    {
        u64 v20 = At<u64>((void*)m142, 0x0);
        if (v20 != 0) {
            u64 l2 = v20;
            for (;;) {
                u32 v21 = At<u32>((void*)l2, 0xF0);
                if (v21 == m144) {
                    m165 = l2;
                    m158 = m139;
                    m154 = m135;
                    goto tail8;
                } else {
                    u64 v22 = At<u64>((void*)l2, 0x8);
                    if (v22 == 0) {
                        break;
                    } else {
                        l2 = v22;
                        continue;
                    }
                }
            }
        }
        m179 = 0x0;
        m174 = m139;
        m170 = m135;
        goto tail9;
    }
    tail8:;
    {
        u32 v23 = At<u32>((void*)m165, 0x5C);
        u32 t3 = (u32)(v23 - 0x3u);
        u32 v24 = (u32)At<u8>((void*)m165, 0xB0);
        u32 t4 = (u32)(((t3 < 0x3u) ? v24 != 0x0u : 0) ? 1 : 0);
        m179 = t4;
        m174 = m158;
        m170 = m154;
        goto tail9;
    }
    tail9:;
    {
        u32 v25 = self->mUnk94;
        u32 t5 = (u32)(v25 - 0x1u);
        if (t5 > 0x2u) {
            m242 = m179;
            m237 = m174;
            m233 = m170;
            goto tail13;
        } else {
            u32 v26 = self->mUnk98;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v26, 0xDF31EC16u);
            if (!ent0) {
                goto tail11;
            } else {
                u64 v27 = (u64)ent0;
                u64 v32 = At<u64>((void*)v27, 0x148);
                if (v32 == 0) {
                    goto tail11;
                } else {
                    u64 v33 = At<u64>((void*)v32, 0x0);
                    u64 v34 = At<u64>((void*)v33, 0x100);
                    u64 r5 = ((u64 (*)(u64))v34)(v32);
                    if (r5 == 0) {
                        goto tail11;
                    } else {
                        u32 v35 = self->mUnk94;
                        if (v35 == 0x3u) {
                            m191 = r5;
                            m189 = m179;
                            m186 = m174;
                            goto tail10;
                        } else {
                            if (v35 == 0x2u) {
                                u64 v36 = At<u64>((void*)r5, 0x100);
                                if (v36 == 0) {
                                    goto tail39;
                                } else {
                                    u64 v37 = At<u64>((void*)v36, 0x40);
                                    if (v37 == 0) {
                                        goto tail39;
                                    } else {
                                        Fn_710069A814(r5, v27);
                                        self->mUnk94 = 0x3;
                                        m191 = r5;
                                        m189 = m179;
                                        m186 = m174;
                                        goto tail10;
                                    }
                                }
                            } else {
                                if (v35 != 0x1u) {
                                    m242 = m179;
                                    m237 = m174;
                                    m233 = 0.0f;
                                    goto tail13;
                                } else {
                                    At<u8>(loc4, 0x8) = 0x0;
                                    u64 r7 = Fn_7100582670(r5, a1, v27, (loc4 + 0x0));
                                    u64 v38 = At<u64>((void*)r7, 0x0);
                                    if (v38 == 0) {
                                        goto tail11;
                                    }
                                    u32 v39 = self->mUnkAC;
                                    bool r8 = Fn_7100A9E598((loc38 + 0x0), (u64)v39, (u8*)v38 + 0x40);
                                    if (!r8) {
                                        goto tail11;
                                    }
                                    m227 = 0x2;
                                    goto tail12;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    tail10:;
    {
        u64 v40 = At<u64>((void*)m191, 0x0);
        u64 v41 = At<u64>((void*)v40, 0x38);
        ((void (*)(u64, u32))v41)(m191, (u64)m189);
        m242 = m189;
        m237 = m186;
        m233 = 0.0f;
        goto tail13;
    }
    tail11:;
    {
        m227 = 0xFFFFFFFF;
        goto tail12;
    }
    tail12:;
    {
        self->mUnk94 = m227;
        m942 = 0x0;
        goto tail40;
    }
    tail13:;
    {
        u32 v42 = (u32)self->mUnkB2;
        if (!(v42 == 0)) {
            u32 v43 = (u32)self->mUnk6C;
            u32 t10 = (u32)((v43 != 0x0u) ? m242 : 0x0u + 1);
            f32 m265;
            if (((t10 >> 0) & 1) != 0) {
                m265 = m233;
            } else {
                f32 v44 = self->mUnk5C;
                f32 m251;
                if (!(m237 >= v44)) {
                    m251 = m233;
                } else {
                    Fn_710091A010(self, a1);
                    m251 = 0.0f;
                }
                m265 = m251;
            }
            m288 = m242;
            m279 = m265;
            goto tail14;
        }
        self->mUnkB2 = 0x1;
        m942 = 0x2;
        goto tail40;
    }
    tail14:;
    {
        u64 v45 = At<u64>(G_7101882698, 0);
        if (v45 == 0) {
            m306 = m288;
            m302 = v45;
            m297 = m279;
            m308 = 0x0;
            goto tail15;
        }
        f32 v46 = self->mUnk54;
        u32 v47 = self->mUnkAC;
        u32 r11 = Fn_7100EB199C(v45, (u64)v47, v46);
        u64 v48 = At<u64>(G_7101882698, 0);
        if (v48 == 0) {
            m306 = m288;
            m302 = v48;
            m297 = m279;
            m308 = (u32)r11;
            goto tail15;
        }
        u32 v49 = self->mUnkAC;
        u64 r12 = Fn_7100EB199C(v48, (u64)v49, 0.0f);
        m324 = m288;
        m320 = r12;
        m315 = m279;
        m326 = (u32)r11;
        m325 = (u32)r12;
        goto tail16;
    }
    tail15:;
    {
        m324 = m306;
        m320 = m302;
        m315 = m297;
        m326 = m308;
        m325 = 0x0;
        goto tail16;
    }
    tail16:;
    {
        u32 v50 = (u32)self->mUnkB4;
        u32 t11 = (u32)(m324 ^ 0x1u);
        u32 t12 = (u32)((v50 == 0x0u) ? 0x0u : t11);
        if (!(((t11 >> 0) & 1) != 0)) {
            u64 m329;
            u32 m333;
            if (v50 == 0) {
                u64 r13 = Fn_7100E8F724(self, a1);
                self->mUnkB4 = 0x1;
                m329 = r13;
                m333 = 0x4;
            } else {
                m329 = m320;
                m333 = 0x0;
            }
            m345 = m329;
            m340 = m315;
            m351 = m326;
            m349 = m333;
            m350 = m325;
            m352 = t12;
            goto tail17;
        }
        m711 = 0x0;
        m712 = m325;
        m714 = t12;
        goto tail30;
    }
    tail17:;
    {
        u32 v51 = (u32)self->mUnk70;
        At<u8>(G_7101826EBC, 0) = (u8)v51;
        u32 v52 = (u32)self->mUnkB3;
        if (v52 != 0) {
            f32 v53 = self->mUnkA0;
            f32 t13 = v53 + f0;
            self->mUnkA0 = t13;
            u64 v54 = At<u64>(a1, 0x6F0268);
            f32 r14 = Fn_EvaluateCurveRaw((u8*)v54 + 0x268, (u8*)self + 0x74, t13);
            u64 xj14_0 = JUNK_X(0);
            u32 v55 = (u32)(s8)At<u8>((void*)v54, 0x292);
            f32 m373;
            f32 m377;
            if (v55 == 0x1u) {
                f32 v56 = At<f32>((void*)v54, 0x288);
                f32 t14 = v56 - r14;
                f32 v57 = At<f32>((void*)v54, 0x28C);
                f32 t15 = (t14 >= 0.0f) ? v56 : r14;
                f32 t16 = t15 - v57;
                f32 t17 = (t16 >= 0.0f) ? v57 : t15;
                m373 = t17;
                m377 = 0.0f;
            } else {
                f32 m367;
                f32 m371;
                if (v55 == 0x2u) {
                    f32 v58 = At<f32>((void*)v54, 0x28C);
                    f32 v59 = At<f32>((void*)v54, 0x288);
                    f32 t18 = v58 - v59;
                    f32 m362;
                    f32 m365;
                    if (!(t18 > 0.0f)) {
                        m362 = v59;
                        m365 = 0.0f;
                    } else {
                        f32 t19 = v58 + 1.1920928955078125e-07f;
                        f32 m358;
                        if (r14 > t19) {
                            f32 t20 = r14 - v58;
                            f32 t21 = t20 / t18;
                            u32 t22 = (u32)(t21 != t21 ? 0 : t21 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t21 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t21);
                            u32 t23 = (u32)(t22 + 0x1u);
                            f32 t24 = (f32)(s32)t23;
                            f32 t25 = __builtin_elementwise_fma(-(t18), t24, r14);
                            m358 = t25;
                        } else {
                            f32 t26 = v59 + -1.1920928955078125e-07f;
                            f32 m355;
                            if (!(r14 < t26)) {
                                m355 = r14;
                            } else {
                                f32 t27 = r14 - v59;
                                f32 t28 = t27 / t18;
                                u32 t29 = (u32)(t28 != t28 ? 0 : t28 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t28 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t28);
                                u32 t30 = (u32)(((s32)(t29 - 0x0u) < 0) ? -t29 : t29);
                                u32 t31 = (u32)(t30 + 0x1u);
                                f32 t32 = (f32)(s32)t31;
                                f32 t33 = __builtin_elementwise_fma(t18, t32, r14);
                                m355 = t33;
                            }
                            m358 = m355;
                        }
                        m362 = m358;
                        m365 = t19;
                    }
                    m367 = m362;
                    m371 = m365;
                } else {
                    m367 = r14;
                    m371 = 0.0f;
                }
                m373 = m367;
                m377 = m371;
            }
            m379 = m373;
            m385 = xj14_0;
            m383 = m377;
            m389 = m351;
            m387 = m349;
            m388 = m350;
            m390 = m352;
            goto tail18;
        }
        f32 v60 = self->mUnkA4;
        m393 = v60;
        m402 = m345;
        m397 = m340;
        m408 = m351;
        m406 = m349;
        m407 = m350;
        m409 = m352;
        goto tail19;
    }
    tail18:;
    {
        self->mUnkA4 = m379;
        m393 = m379;
        m402 = m385;
        m397 = m383;
        m408 = m389;
        m406 = m387;
        m407 = m388;
        m409 = m390;
        goto tail19;
    }
    tail19:;
    {
        f32 v61 = self->mUnk58;
        f32 t34 = m393 + v61;
        f32 m427;
        f32 m431;
        u64 m435;
        if (t34 >= 0.0f) {
            m427 = 1.0f;
            m431 = m397;
            m435 = m402;
        } else {
            f32 m413;
            f32 m417;
            u64 m421;
            if (!(t34 <= -95.0f)) {
                f32 v62 = At<f32>(G_71013BEA00, 0);
                f32 t35 = t34 * v62;
                f32 r15 = Fn_powf(m402, 10.0f, t35);
                u64 xj15_0 = JUNK_X(0);
                m413 = r15;
                m417 = 0.0f;
                m421 = xj15_0;
            } else {
                m413 = 0.0f;
                m417 = m397;
                m421 = m402;
            }
            m427 = m413;
            m431 = m417;
            m435 = m421;
        }
        m441 = m427;
        m445 = m431;
        m456 = m408;
        m454 = m406;
        m450 = m435;
        m455 = m407;
        m457 = m409;
        goto tail20;
    }
    tail20:;
    {
        f32 v63 = At<f32>(G_7101826964, 0);
        f32 v64 = At<f32>(G_7101826964, 0x8);
        f32 t36 = v63 * v64;
        u64 v65 = At<u64>(G_7101850DF8, 0);
        f32 t37 = m441 * t36;
        f32 m461;
        f32 m462;
        if (v65 == 0) {
            m461 = 0.0f;
            m462 = v64;
        } else {
            f32 v66 = At<f32>((void*)v65, 0x390);
            f32 v67 = At<f32>((void*)v65, 0x394);
            f32 t38 = v66 * v67;
            m461 = t38;
            m462 = v67;
        }
        m463 = t37;
        m464 = m461;
        m465 = m462;
        m467 = m445;
        m478 = m456;
        m476 = m454;
        m472 = m450;
        m477 = m455;
        m479 = m457;
        goto tail21;
    }
    tail21:;
    {
        f32 t39 = m463 * m464;
        u32 v68 = self->mUnkAC;
        self->mUnk10 = t39;
        if (!((u32)(v68 + 0x1u) == 0)) {
            u64 v69 = At<u64>(G_7101882698, 0);
            if (!(v69 == 0)) {
                u64 v70 = At<u64>((void*)v69, 0x30);
                if (v70 == 0) {
                    m496 = v69;
                    m503 = v68;
                    m492 = t39;
                    m485 = m464;
                    m486 = m465;
                    m488 = m467;
                    m500 = m478;
                    m498 = m476;
                    m494 = m472;
                    m499 = m477;
                    m501 = m479;
                    goto tail22;
                } else {
                    u64 l3 = v70;
                    for (;;) {
                        u32 v71 = At<u32>((void*)l3, 0xF0);
                        if (v71 == v68) {
                            m549 = l3;
                            m537 = t39;
                            m530 = m464;
                            m531 = m465;
                            m533 = m467;
                            m545 = m478;
                            m543 = m476;
                            m539 = m472;
                            m544 = m477;
                            m546 = m479;
                            goto tail24;
                        } else {
                            u64 v72 = At<u64>((void*)l3, 0x8);
                            if (v72 != 0) {
                                l3 = v72;
                                continue;
                            } else {
                                m496 = v69;
                                m503 = v68;
                                m492 = t39;
                                m485 = m464;
                                m486 = m465;
                                m488 = m467;
                                m500 = m478;
                                m498 = m476;
                                m494 = m472;
                                m499 = m477;
                                m501 = m479;
                                goto tail22;
                            }
                        }
                    }
                }
            }
        }
        m601 = m478;
        m599 = m476;
        m595 = m472;
        m600 = m477;
        m602 = m479;
        goto tail26;
    }
    tail22:;
    {
        u64 v73 = At<u64>((void*)m496, 0x18);
        if (v73 == 0) {
            m517 = m496;
            m524 = m503;
            m513 = m492;
            m506 = m485;
            m507 = m486;
            m509 = m488;
            m521 = m500;
            m519 = m498;
            m515 = m494;
            m520 = m499;
            m522 = m501;
            goto tail23;
        } else {
            u64 l4 = v73;
            for (;;) {
                u32 v74 = At<u32>((void*)l4, 0xF0);
                if (v74 == m503) {
                    m549 = l4;
                    m537 = m492;
                    m530 = m485;
                    m531 = m486;
                    m533 = m488;
                    m545 = m500;
                    m543 = m498;
                    m539 = m494;
                    m544 = m499;
                    m546 = m501;
                    goto tail24;
                } else {
                    u64 v75 = At<u64>((void*)l4, 0x8);
                    if (v75 != 0) {
                        l4 = v75;
                        continue;
                    } else {
                        m517 = m496;
                        m524 = m503;
                        m513 = m492;
                        m506 = m485;
                        m507 = m486;
                        m509 = m488;
                        m521 = m500;
                        m519 = m498;
                        m515 = m494;
                        m520 = m499;
                        m522 = m501;
                        goto tail23;
                    }
                }
            }
        }
    }
    tail23:;
    {
        u64 v76 = At<u64>((void*)m517, 0x0);
        if (!(v76 == 0)) {
            u64 l5 = v76;
            for (;;) {
                u32 v77 = At<u32>((void*)l5, 0xF0);
                if (v77 == m524) {
                    m549 = l5;
                    m537 = m513;
                    m530 = m506;
                    m531 = m507;
                    m533 = m509;
                    m545 = m521;
                    m543 = m519;
                    m539 = m515;
                    m544 = m520;
                    m546 = m522;
                    goto tail24;
                } else {
                    u64 v78 = At<u64>((void*)l5, 0x8);
                    if (v78 == 0) {
                        break;
                    } else {
                        l5 = v78;
                        continue;
                    }
                }
            }
        }
        m601 = m521;
        m599 = m519;
        m595 = m515;
        m600 = m520;
        m602 = m522;
        goto tail26;
    }
    tail24:;
    {
        f32 v79 = At<f32>((void*)m549, 0x40);
        if (!(v79 == m537)) {
            u64 v80 = At<u64>((void*)m549, 0xD0);
            u64 m558;
            if (v80 == 0) {
                m558 = v80;
            } else {
                u64 v81 = At<u64>((void*)v80, 0x0);
                u64 v82 = At<u64>((void*)v81, 0x48);
                u64 r16 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v82)(v80, m537, m530, m531, JUNK_S(3), m533);
                m558 = r16;
            }
            m582 = m549;
            m572 = m537;
            m580 = m545;
            m578 = m543;
            m574 = m558;
            m579 = m544;
            m581 = m546;
            goto tail25;
        }
        m601 = m545;
        m599 = m543;
        m595 = m539;
        m600 = m544;
        m602 = m546;
        goto tail26;
    }
    tail25:;
    {
        At<f32>((void*)m582, 0x40) = m572;
        m601 = m580;
        m599 = m578;
        m595 = m574;
        m600 = m579;
        m602 = m581;
        goto tail26;
    }
    tail26:;
    {
        u32 v83 = self->mUnk90;
        if (!(v83 > 0x4u)) {
            switch (v83) {
                case 3:
                case 4:
                {
                    m677 = m599;
                    m678 = m600;
                    goto tail28;
                }
                case 2:
                {
                    u64 v84 = At<u64>(G_7101882210, 0);
                    if (!(v84 == 0)) {
                        u32 v85 = At<u32>((void*)v84, 0x20);
                        if (!(v85 != 0x2u)) {
                            self->mUnk90 = 0x3;
                            m677 = m599;
                            m678 = m600;
                            goto tail28;
                        }
                    }
                }
                break;
                case 0:
                {
                    u32 v86 = (u32)self->mUnkB6;
                    u32 t40 = (u32)((v86 != 0x0u) ? 1 : 0);
                    u32 t41 = (u32)(t40 | ~ m601);
                    u32 m607;
                    if (((t41 >> 0) & 1) != 0) {
                        m607 = m599;
                    } else {
                        u32 t42 = (u32)(m599 | 0x20u);
                        self->mUnkB6 = 0x1;
                        self->mUnk90 = 0x5;
                        u64 v87 = At<u64>(a1, 0x6F0298);
                        u64 v88 = At<u64>((void*)v87, 0x8);
                        At<u8>((void*)v88, 0x75) = 0x0;
                        m607 = t42;
                    }
                    m625 = m595;
                    m629 = m607;
                    m630 = m600;
                    m632 = m602;
                    goto tail27;
                }
                case 1:
                {
                    self->mUnkB3 = 0x1;
                    u64 v89 = At<u64>(a1, 0x10);
                    u64 v90 = At<u64>((void*)v89, 0x8);
                    u64 t43 = (u64)((u8*)v90) + 0x7F5D0ull;
                    u64 v91 = At<u64>((void*)t43, 0x0);
                    At<u8>((void*)v91, 0x274) = 0x1;
                    self->mUnk90 = 0x2;
                }
                break;
            }
        }
        m711 = m599;
        m712 = m600;
        m714 = m602;
        goto tail30;
    }
    tail27:;
    {
        u32 v92 = (u32)self->mUnk6C;
        if (!(v92 == 0)) {
            u32 v93 = (u32)self->mUnk6D;
            if (!(v93 == 0)) {
                bool r17 = Fn_7100E8F774(m625);
                if (!(!r17)) {
                    Fn_7100A6469C((loc38 + 0x0));
                    Fn_71008D5BB4(self, a1);
                    m691 = m629;
                    m692 = m630;
                    goto tail29;
                }
            }
        }
        m711 = m629;
        m712 = m630;
        m714 = m632;
        goto tail30;
    }
    tail28:;
    {
        Fn_7100A6469C((loc38 + 0x0));
        Fn_71008D5BB4(self, a1);
        self->mUnk90 = 0x0;
        m691 = m677;
        m692 = m678;
        goto tail29;
    }
    tail29:;
    {
        m711 = m691;
        m712 = m692;
        m714 = 0x1;
        goto tail30;
    }
    tail30:;
    {
        u32 v94 = self->mUnkAC;
        if ((u32)(v94 + 0x1u) == 0) {
            m803 = m711;
            m804 = m712;
            m806 = m714;
            goto tail34;
        } else {
            u64 v95 = At<u64>(G_7101882698, 0);
            if (v95 == 0) {
                m803 = m711;
                m804 = m712;
                m806 = m714;
                goto tail34;
            } else {
                u64 v96 = At<u64>((void*)v95, 0x30);
                if (v96 == 0) {
                    m731 = v95;
                    m740 = v94;
                    m734 = m711;
                    m735 = m712;
                    m737 = m714;
                    goto tail31;
                } else {
                    u64 l6 = v96;
                    for (;;) {
                        u32 v97 = At<u32>((void*)l6, 0xF0);
                        if (v97 == v94) {
                            m787 = l6;
                            m780 = m711;
                            m781 = m712;
                            m783 = m714;
                            goto tail33;
                        } else {
                            u64 v98 = At<u64>((void*)l6, 0x8);
                            if (v98 != 0) {
                                l6 = v98;
                                continue;
                            } else {
                                m731 = v95;
                                m740 = v94;
                                m734 = m711;
                                m735 = m712;
                                m737 = m714;
                                goto tail31;
                            }
                        }
                    }
                }
            }
        }
    }
    tail31:;
    {
        u64 v99 = At<u64>((void*)m731, 0x18);
        if (v99 == 0) {
            m754 = m731;
            m763 = m740;
            m757 = m734;
            m758 = m735;
            m760 = m737;
            goto tail32;
        } else {
            u64 l7 = v99;
            for (;;) {
                u32 v100 = At<u32>((void*)l7, 0xF0);
                if (v100 == m740) {
                    m787 = l7;
                    m780 = m734;
                    m781 = m735;
                    m783 = m737;
                    goto tail33;
                } else {
                    u64 v101 = At<u64>((void*)l7, 0x8);
                    if (v101 != 0) {
                        l7 = v101;
                        continue;
                    } else {
                        m754 = m731;
                        m763 = m740;
                        m757 = m734;
                        m758 = m735;
                        m760 = m737;
                        goto tail32;
                    }
                }
            }
        }
    }
    tail32:;
    {
        u64 v102 = At<u64>((void*)m754, 0x0);
        if (v102 != 0) {
            u64 l8 = v102;
            for (;;) {
                u32 v103 = At<u32>((void*)l8, 0xF0);
                if (v103 == m763) {
                    m787 = l8;
                    m780 = m757;
                    m781 = m758;
                    m783 = m760;
                    goto tail33;
                } else {
                    u64 v104 = At<u64>((void*)l8, 0x8);
                    if (v104 == 0) {
                        m803 = m757;
                        m804 = m758;
                        m806 = m760;
                        goto tail34;
                    } else {
                        l8 = v104;
                        continue;
                    }
                }
            }
        } else {
            m803 = m757;
            m804 = m758;
            m806 = m760;
            goto tail34;
        }
    }
    tail33:;
    {
        bool r22 = Fn_7100E6B1E8((u8*)m787 + 0x10);
        u32 v105 = (u32)self->mUnkB5;
        bool t44 = (v105 == 0x0u);
        if (!r22) {
            m832 = t44;
            m821 = r22;
            m826 = m780;
            m827 = m781;
            m829 = m783;
            goto tail35;
        } else {
            if (v105 != 0) {
                m832 = t44;
                m821 = r22;
                m826 = m780;
                m827 = m781;
                m829 = m783;
                goto tail35;
            } else {
                m845 = 0x8;
                m848 = m780;
                m854 = 0x1;
                m849 = m781;
                m851 = m783;
                goto tail36;
            }
        }
    }
    tail34:;
    {
        u32 v106 = (u32)self->mUnkB5;
        bool t45 = (v106 == 0x0u);
        m832 = t45;
        m821 = 0x0;
        m826 = m803;
        m827 = m804;
        m829 = m806;
        goto tail35;
    }
    tail35:;
    {
        if (!(m832)) {
            if (!(m821)) {
                m845 = 0x10;
                m848 = m826;
                m854 = 0x0;
                m849 = m827;
                m851 = m829;
                goto tail36;
            }
        }
        m871 = m827;
        m870 = m826;
        m873 = m829;
        goto tail37;
    }
    tail36:;
    {
        u32 t46 = (u32)(m845 | m848);
        self->mUnkB5 = (u8)m854;
        m871 = m849;
        m870 = t46;
        m873 = m851;
        goto tail37;
    }
    tail37:;
    {
        u32 v107 = (u32)self->mUnkB7;
        u32 t47 = (u32)((v107 != 0x0u) ? 1 : 0);
        u32 t48 = (u32)(t47 | ~ m871);
        u32 m877;
        if (((t48 >> 0) & 1) != 0) {
            m877 = m870;
        } else {
            u32 t49 = (u32)(m870 | 0x40u);
            self->mUnkB7 = 0x1;
            m877 = t49;
        }
        m897 = m873;
        m894 = m877;
        goto tail38;
    }
    tail38:;
    {
        u32 v108 = (u32)self->mUnkB8;
        u32 t50 = (u32)(m897 ^ 0x1u);
        u32 t51 = (u32)((v108 == 0x0u) ? t50 : 0x0u + 1);
        u32 m902;
        if (((t51 >> 0) & 1) != 0) {
            m902 = m894;
        } else {
            u32 t52 = (u32)(m894 | 0xFFFFFF80u);
            self->mUnkB8 = 0x1;
            m902 = t52;
        }
        m942 = m902;
        goto tail40;
    }
    tail39:;
    {
        m942 = 0x0;
        goto tail40;
    }
    tail40:;
    return m942;
}
