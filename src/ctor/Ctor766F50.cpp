// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv on 800 hand-made states (tools/synth/Update766F50.py, --real --no-step-in, MP4_EQUIV_ARITY from the
// spec): REAL-EQUAL at 96 % / 94 % (uncovered: a cue with a zero mask, a few heap-free and growth tails). Break tests
// caught (13 of 14): the cue type, the audio slot +0xD0, the settings mask +0x290, the player link's +0x384 /
// +0x386, the 0x1344B4AA test, the 0x8177CD9F key, the pick timer +0x1B4 and flag +0x1B8, the reset 1.0f, two of
// the three copies of the 10 s limit. Neutral: the copy of that limit at line ~369 (the entry with a pending
// +0x170 object; no state reaches it with a timer between 9 and 10).
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA00[] __asm__("g_71013BEA00") __attribute__((aligned(8)));
extern u8 G_71013BEB6C[] __asm__("g_71013BEB6C") __attribute__((aligned(4)));
extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CB000[] __asm__("g_71013CB000");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_7101833118[] __asm__("g_7101833118");
u64 Fn_71001AAD50(void*, void*, u64) __asm__("Fn_71001AAD50");
u64 Fn_71001CBC40(void*, u64) __asm__("Fn_71001CBC40");
Pair2 Fn_71001F428C(u64, u64, u64) __asm__("Fn_71001F428C");
Floats4f Fn_71003F6048(void*, u64) __asm__("Fn_71003F6048");
Pair2 Fn_71003F61D4(void*, void*, u64) __asm__("Fn_71003F61D4");
Pair2 Fn_71003F66CC(void*, void*, u64, u64, void*) __asm__("Fn_71003F66CC");
Pair2 Fn_71003F6C3C(void*, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71003F6C3C");
Floats4f Fn_7100768240(void*, void*, u64) __asm__("Fn_7100768240");
Floats4f Fn_7100768504(void*, void*, u64) __asm__("Fn_7100768504");
Floats4f Fn_71007687D0(void*, void*, u64) __asm__("Fn_71007687D0");
Floats4f Fn_7100768B54(void*, void*, u64) __asm__("Fn_7100768B54");
Floats4f Fn_71007690D8(void*, void*, u64) __asm__("Fn_71007690D8");
Floats4f Fn_7100769BDC(void*, void*, u64) __asm__("Fn_7100769BDC");
u64 Fn_710076A9DC(void*) __asm__("Fn_710076A9DC");
Floats4f Fn_710076A9FC(u64, u64) __asm__("Fn_710076A9FC");
void Fn_710076AC1C(void*, void*, u64) __asm__("Fn_710076AC1C");
Floats4f Fn_710076AFC0(u64) __asm__("Fn_710076AFC0");
u64 Fn_710076B108(u64, void*) __asm__("Fn_710076B108");
u64 Fn_710076B2B4(void*) __asm__("Fn_710076B2B4");
Floats4f Fn_710076B338(u64, void*) __asm__("Fn_710076B338");
u64 Fn_CEntityComponent_SendState(void*, u64, void*) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
Pair2 Fn_Init76AB00(void*, void*, u64) __asm__("_Z10Init76AB00P9Obj76AB00mPh");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj766F50 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3CC];
    u32 mUnk404;  // 0x404
    u8 mPad408[0x168];
    u32 mUnk570;  // 0x570
    u8 mPad574[0x4];
    u64 mUnk578;  // 0x578
    u32 mUnk580;  // 0x580
    u8 mPad584[0x4];
    u64 mUnk588;  // 0x588
    u8 mPad590[0x8C170];
    u64 mUnk8C700;  // 0x8C700
    u64 mUnk8C708;  // 0x8C708
    u8 mPad8C710[0x8];
    u32 mUnk8C718;  // 0x8C718
    u32 mUnk8C71C;  // 0x8C71C
    u8 mPad8C720[0x118];
    u64 mUnk8C838;  // 0x8C838
    u8 mPad8C840[0x8];
    u32 mUnk8C848;  // 0x8C848
    u8 mPad8C84C[0x4];
    u64 mUnk8C850;  // 0x8C850
    u8 mPad8C858[0x14];
    f32 mUnk8C86C;  // 0x8C86C
    u8 mPad8C870[0x8];
    u32 mUnk8C878;  // 0x8C878
};

void Init766F50(Obj766F50* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100766F50
void Init766F50(Obj766F50* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xF0];
    u64 v0 = self->mUnk8C838;
    f32 m1;
    u64 m2;
    if (v0 != 0) {
        f32 v1 = self->mUnk8C86C;
        f32 t0 = v1 - f0;
        self->mUnk8C86C = t0;
        u64 m0;
        if (!(t0 <= 0.0f)) {
            m0 = v0;
        } else {
            self->mUnk8C838 = 0x0;
            m0 = 0x0;
        }
        m1 = t0;
        m2 = m0;
    } else {
        m1 = f0;
        m2 = v0;
    }
    u32 v2 = self->mUnk8C848;
    u32 v3 = self->mUnk8C878;
    u32 m299;
    u64 m288;
    u64 m289;
    u64 m290;
    u64 m286;
    u64 m291;
    f32 m277;
    f32 m278;
    f32 m279;
    f32 m280;
    f32 m281;
    f32 m282;
    f32 m283;
    f32 m284;
    u64 m285;
    if ((s32)v2 >= (s32)v3) {
        m299 = v2;
        m288 = 0x0;
        m289 = 0x0;
        m290 = 0x0;
        m286 = (u64)(u64)a1;
        m291 = m2;
        m277 = m1;
        m278 = f1;
        m279 = f2;
        m280 = f3;
        m281 = f4;
        m282 = f5;
        m283 = f6;
        m284 = f7;
        m285 = (u64)(u64)self;
    } else {
        u64 m8;
        u64 m264;
        u64 m9;
        u64 m265;
        u64 m10;
        u64 m266;
        u64 m262;
        u64 m267;
        f32 m253;
        f32 m254;
        f32 m255;
        f32 m256;
        f32 m257;
        f32 m258;
        f32 m259;
        f32 m260;
        u64 m261;
        if (!(v2 != 0)) {
            m8 = 0x0;
            m9 = 0x0;
            m10 = 0x0;
            goto tail0;
        }
        {
            u64 v4 = self->mUnk30;
            u64 t1 = (u64)(s32)v2;
            u64 v5 = self->mUnk8C850;
            u64 t2 = (u64)&((u16*)(t1))[t1];
            u64 t3 = (u64)(t2 << 4);
            u32 v6 = At<u32>((void*)v4, 0x258);
            u32 m5;
            u64 m6;
            u8* l1 = (u8*)(v5);
            u8* e0 = (u8*)((u64)(l1 + (t3)));
            for (;;) {
                u64 v7 = At<u64>(l1, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x38);
                u64 m3;
                u64 m4;
                if (v8 != 0) {
                    m3 = (u64)((u64)v8 + 0x14);
                    m4 = v8;
                } else {
                    u64 v9 = At<u64>((void*)v7, 0x30);
                    u64 t4 = (u64)((v9 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)v9 + 0x14));
                    m3 = t4;
                    m4 = (u64)((u64)v9 + 0x14);
                }
                u32 v10 = At<u32>((void*)m3, 0x0);
                if (v10 == v6) {
                    m5 = v10;
                    m6 = m4;
                    break;
                } else {
                    u8* nl1 = l1 + 0x30;
                    if (nl1 == e0) {
                        m8 = (u64)(u64)G_71013CB294;
                        m9 = (u64)v10;
                        m10 = m4;
                        goto tail0;
                    } else {
                        l1 = nl1;
                        continue;
                    }
                }
            }
            m264 = (u64)(u64)G_71013CB294;
            m265 = (u64)m5;
            m266 = m6;
            m262 = (u64)(u64)a1;
            m267 = m2;
            m253 = m1;
            m254 = f1;
            m255 = f2;
            m256 = f3;
            m257 = f4;
            m258 = f5;
            m259 = f6;
            m260 = f7;
            m261 = (u64)(u64)self;
            goto tail1;
        }
        tail0:;
        {
            u32 v11 = self->mUnk8C71C;
            u64 m240;
            u64 m241;
            u64 m242;
            u64 m238;
            u64 m243;
            f32 m229;
            f32 m230;
            f32 m231;
            f32 m232;
            f32 m233;
            f32 m234;
            f32 m235;
            f32 m236;
            u64 m237;
            if (v11 != 0) {
                u64 v12 = self->mUnk8C700;
                u64 v13 = self->mUnk8C708;
                u64 v14 = (u64)(s32)self->mUnk8C718;
                u64 t6 = (u64)(v13 - v14);
                u64 m13;
                if (v13 >= v14) {
                    m13 = t6;
                } else {
                    m13 = v13;
                }
                u64 t7 = (u64)&((u64*)(v12))[m13];
                u64 v15 = At<u64>((void*)t7, 0x0);
                u64 v16 = At<u64>((void*)v15, 0x38);
                u64 m133;
                u64 m190;
                u64 m191;
                u64 m192;
                u64 m188;
                u64 m193;
                f32 m179;
                f32 m180;
                f32 m181;
                f32 m182;
                f32 m183;
                f32 m184;
                f32 m185;
                f32 m186;
                u64 m187;
                u64 m121;
                u64 m122;
                u64 m123;
                u64 m119;
                u64 m124;
                f32 m116;
                f32 m117;
                u64 m118;
                if (v16 == 0) {
                    u64 v17 = At<u64>((void*)v15, 0x30);
                    u64 m54;
                    u64 m55;
                    u64 m56;
                    u64 m52;
                    u64 m57;
                    f32 m49;
                    f32 m50;
                    u64 m51;
                    if (v17 == 0) {
                        goto tail3;
                    } else {
                        u32 v18 = At<u32>((void*)v17, 0x38);
                        if ((s32)v18 < (s32)0x1u) {
                            goto tail3;
                        } else {
                            u64 v19 = At<u64>((void*)v17, 0x40);
                            u64 t8 = (u64)((v19 == 0x0ull) ? (u64)(u64)G_71013CB294 : (u64)((u64)v19 + 0x2C));
                            m133 = t8;
                            goto tail2;
                        }
                    }
                    tail3:;
                    {
                        u64 v20 = (u64)(s32)self->mUnk8C848;
                        u64 m38;
                        u64 m39;
                        u64 m40;
                        u64 m36;
                        u64 m41;
                        f32 m33;
                        f32 m34;
                        u64 m35;
                        if (!((u32)v20 != 0)) {
                            goto tail6;
                        }
                        {
                            u64 v21 = self->mUnk8C850;
                            u64 t9 = (u64)&((u16*)(v20))[v20];
                            u64 t10 = (u64)(t9 << 4);
                            u64 l2 = t10;
                            u64 l3 = (u64)((u64)v21 + 0x8);
                            for (;;) {
                                u32 v22 = At<u32>((void*)l3, 0x0);
                                if (((v22 >> 31) & 1) == 0) {
                                    break;
                                } else {
                                    u64 t11 = (u64)(l2 - 0x30ull);
                                    if (l2 == 0x30ull) {
                                        goto tail6;
                                    } else {
                                        u64 nl2 = t11;
                                        u64 nl3 = (u64)((u64)l3 + 0x30);
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    }
                                }
                            }
                            m38 = m8;
                            m39 = m9;
                            m40 = m10;
                            m36 = (u64)(u64)a1;
                            m41 = m2;
                            m33 = m1;
                            m34 = f1;
                            m35 = (u64)(u64)self;
                            goto tail7;
                        }
                        tail6:;
                        {
                            f32 v23 = At<f32>(self, 0x8C870);
                            f32 t12 = v23 + f0;
                            At<f32>(self, 0x8C870) = t12;
                            u64 m22;
                            u64 m23;
                            u64 m24;
                            u64 m20;
                            u64 m25;
                            u64 m19;
                            if (!(t12 > 10.0f)) {
                                m22 = m8;
                                m23 = m9;
                                m24 = m10;
                                m20 = (u64)(u64)a1;
                                m25 = m2;
                                m19 = (u64)(u64)self;
                            } else {
                                Pair2 p0 = Fn_Init76AB00((u8*)self + 0x8C700, (u8*)self + 0x8C700, 0x0);
                                u64 r0 = p0.x;
                                u64 y0 = p0.y;
                                At<u32>(self, 0x8C870) = 0x0;
                                m22 = 0x0;
                                m23 = 0x0;
                                m24 = 0x0;
                                m20 = y0;
                                m25 = 0x0;
                                m19 = r0;
                            }
                            m38 = m22;
                            m39 = m23;
                            m40 = m24;
                            m36 = m20;
                            m41 = m25;
                            m33 = t12;
                            m34 = 10.0f;
                            m35 = m19;
                        }
                        tail7:;
                        m54 = m38;
                        m55 = m39;
                        m56 = m40;
                        m52 = m36;
                        m57 = m41;
                        m49 = m33;
                        m50 = m34;
                        m51 = m35;
                    }
                    m121 = m54;
                    m122 = m55;
                    m123 = m56;
                    m119 = m52;
                    m124 = m57;
                    m116 = m49;
                    m117 = m50;
                    m118 = m51;
                } else {
                    u32 v24 = At<u32>((void*)v16, 0x28);
                    u64 m105;
                    u64 m106;
                    u64 m107;
                    u64 m103;
                    u64 m108;
                    f32 m100;
                    f32 m101;
                    u64 m102;
                    if ((s32)v24 < (s32)0x1u) {
                        goto tail8;
                    } else {
                        u64 v25 = At<u64>((void*)v16, 0x30);
                        void* m65;
                        if (v25 != 0) {
                            m65 = (u8*)v25 + 0x2C;
                        } else {
                            m65 = G_71013CB294;
                        }
                        m133 = (u64)(u64)m65;
                        goto tail2;
                    }
                    tail8:;
                    {
                        u64 v26 = (u64)(s32)self->mUnk8C848;
                        u64 m89;
                        u64 m90;
                        u64 m91;
                        u64 m87;
                        u64 m92;
                        f32 m84;
                        f32 m85;
                        u64 m86;
                        if (!((u32)v26 != 0)) {
                            goto tail10;
                        }
                        {
                            u64 v27 = self->mUnk8C850;
                            u64 t13 = (u64)&((u16*)(v26))[v26];
                            u64 t14 = (u64)(t13 << 4);
                            u64 l4 = t14;
                            u64 l5 = (u64)((u64)v27 + 0x8);
                            for (;;) {
                                u32 v28 = At<u32>((void*)l5, 0x0);
                                if (((v28 >> 31) & 1) == 0) {
                                    break;
                                } else {
                                    u64 t15 = (u64)(l4 - 0x30ull);
                                    if (l4 == 0x30ull) {
                                        goto tail10;
                                    } else {
                                        u64 nl4 = t15;
                                        u64 nl5 = (u64)((u64)l5 + 0x30);
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    }
                                }
                            }
                            m89 = m8;
                            m90 = m9;
                            m91 = m10;
                            m87 = (u64)(u64)a1;
                            m92 = m2;
                            m84 = m1;
                            m85 = f1;
                            m86 = (u64)(u64)self;
                            goto tail11;
                        }
                        tail10:;
                        {
                            f32 v29 = At<f32>(self, 0x8C870);
                            f32 t16 = v29 + f0;
                            At<f32>(self, 0x8C870) = t16;
                            u64 m73;
                            u64 m74;
                            u64 m75;
                            u64 m71;
                            u64 m76;
                            u64 m70;
                            if (!(t16 > 10.0f)) {
                                m73 = m8;
                                m74 = m9;
                                m75 = m10;
                                m71 = (u64)(u64)a1;
                                m76 = m2;
                                m70 = (u64)(u64)self;
                            } else {
                                Pair2 p1 = Fn_Init76AB00((u8*)self + 0x8C700, (u8*)self + 0x8C700, 0x0);
                                u64 r1 = p1.x;
                                u64 y1 = p1.y;
                                At<u32>(self, 0x8C870) = 0x0;
                                m73 = 0x0;
                                m74 = 0x0;
                                m75 = 0x0;
                                m71 = y1;
                                m76 = 0x0;
                                m70 = r1;
                            }
                            m89 = m73;
                            m90 = m74;
                            m91 = m75;
                            m87 = m71;
                            m92 = m76;
                            m84 = t16;
                            m85 = 10.0f;
                            m86 = m70;
                        }
                        tail11:;
                        m105 = m89;
                        m106 = m90;
                        m107 = m91;
                        m103 = m87;
                        m108 = m92;
                        m100 = m84;
                        m101 = m85;
                        m102 = m86;
                    }
                    m121 = m105;
                    m122 = m106;
                    m123 = m107;
                    m119 = m103;
                    m124 = m108;
                    m116 = m100;
                    m117 = m101;
                    m118 = m102;
                }
                m190 = m121;
                m191 = m122;
                m192 = m123;
                m188 = m119;
                m193 = m124;
                m179 = m116;
                m180 = m117;
                m181 = f2;
                m182 = f3;
                m183 = f4;
                m184 = f5;
                m185 = f6;
                m186 = f7;
                m187 = m118;
                goto tail12;
                tail2:;
                {
                    Pair2 p2 = Fn_71003F6C3C(self, a1, m133, m1, f1, f2, f3, f4, f5, f6, f7);
                    u64 r2 = p2.x;
                    u64 y2 = p2.y;
                    u64 m149;
                    u64 m175;
                    f32 m170;
                    f32 m171;
                    f32 m172;
                    f32 m173;
                    u64 m148;
                    u64 m174;
                    if (r2 == 0) {
                        m149 = y2;
                        m148 = r2;
                        goto tail13;
                    }
                    {
                        At<u32>(frame, 0x30) = 0xFFFFFFFF;
                        Pair2 p3 = Fn_71003F66CC(self, a1, v15, r2, (frame + 0x30));
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        u64 m147;
                        f32 m136;
                        f32 m142;
                        f32 m137;
                        f32 m143;
                        f32 m138;
                        f32 m144;
                        f32 m139;
                        f32 m145;
                        u64 m146;
                        if ((((u32)r3 >> 0) & 1) != 0) {
                            Floats4f r4 = Fn_71003F6048(self, v15);
                            m136 = r4.f0;
                            m137 = r4.f1;
                            m138 = r4.f2;
                            m139 = r4.f3;
                            goto tail14;
                        } else {
                            m149 = y3;
                            m148 = r3;
                            goto tail13;
                        }
                        tail14:;
                        {
                            Pair2 p5 = Fn_Init76AB00((u8*)self + 0x8C700, (u8*)self + 0x8C700, 0x0);
                            u64 r5 = p5.x;
                            u64 y5 = p5.y;
                            At<u32>(self, 0x8C870) = 0x0;
                            m147 = y5;
                            m142 = m136;
                            m143 = m137;
                            m144 = m138;
                            m145 = m139;
                            m146 = r5;
                        }
                        m175 = m147;
                        m170 = m142;
                        m171 = m143;
                        m172 = m144;
                        m173 = m145;
                        m174 = m146;
                        goto tail16;
                    }
                    tail13:;
                    {
                        u64 v30 = (u64)(s32)self->mUnk8C848;
                        u64 m166;
                        f32 m161;
                        f32 m162;
                        f32 m163;
                        f32 m164;
                        u64 m165;
                        if (!((u32)v30 != 0)) {
                            goto tail17;
                        }
                        {
                            u64 v31 = self->mUnk8C850;
                            u64 t17 = (u64)&((u16*)(v30))[v30];
                            u64 t18 = (u64)(t17 << 4);
                            u64 l6 = t18;
                            u64 l7 = (u64)((u64)v31 + 0x8);
                            for (;;) {
                                u32 v32 = At<u32>((void*)l7, 0x0);
                                if (((v32 >> 31) & 1) == 0) {
                                    break;
                                } else {
                                    u64 t19 = (u64)(l6 - 0x30ull);
                                    if (l6 == 0x30ull) {
                                        goto tail17;
                                    } else {
                                        u64 nl6 = t19;
                                        u64 nl7 = (u64)((u64)l7 + 0x30);
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    }
                                }
                            }
                            m166 = m149;
                            m161 = 0.0f;
                            m162 = 0.0f;
                            m163 = 0.0f;
                            m164 = 0.0f;
                            m165 = m148;
                            goto tail18;
                        }
                        tail17:;
                        {
                            f32 v33 = At<f32>(self, 0x8C870);
                            f32 t20 = v33 + f0;
                            At<f32>(self, 0x8C870) = t20;
                            u64 m157;
                            f32 m154;
                            f32 m155;
                            u64 m156;
                            if (!(t20 > 10.0f)) {
                                m157 = m149;
                                m154 = 0.0f;
                                m155 = 0.0f;
                                m156 = m148;
                            } else {
                                Floats4f r6 = ((Floats4f (*)(void*, void*, u64))Fn_Init76AB00)((u8*)self + 0x8C700, (u8*)self + 0x8C700, 0x0);
                                u64 xj6_0 = JUNK_X(0);
                                u64 xj6_1 = JUNK_X(1);
                                At<u32>(self, 0x8C870) = 0x0;
                                m157 = xj6_1;
                                m154 = r6.f2;
                                m155 = r6.f3;
                                m156 = xj6_0;
                            }
                            m166 = m157;
                            m161 = t20;
                            m162 = 10.0f;
                            m163 = m154;
                            m164 = m155;
                            m165 = m156;
                        }
                        tail18:;
                        m175 = m166;
                        m170 = m161;
                        m171 = m162;
                        m172 = m163;
                        m173 = m164;
                        m174 = m165;
                    }
                    tail16:;
                    m190 = 0x0;
                    m191 = 0x0;
                    m192 = 0x0;
                    m188 = m175;
                    m193 = 0x0;
                    m179 = m170;
                    m180 = m171;
                    m181 = m172;
                    m182 = m173;
                    m183 = 0.0f;
                    m184 = 0.0f;
                    m185 = 0.0f;
                    m186 = 0.0f;
                    m187 = m174;
                }
                tail12:;
                m240 = m190;
                m241 = m191;
                m242 = m192;
                m238 = m188;
                m243 = m193;
                m229 = m179;
                m230 = m180;
                m231 = m181;
                m232 = m182;
                m233 = m183;
                m234 = m184;
                m235 = m185;
                m236 = m186;
                m237 = m187;
            } else {
                u64 m218;
                u64 m219;
                u64 m220;
                u64 m216;
                u64 m221;
                f32 m207;
                f32 m208;
                f32 m209;
                f32 m210;
                f32 m211;
                f32 m212;
                f32 m213;
                f32 m214;
                u64 m215;
                if (m2 != 0) {
                    Pair2 p7 = Fn_71003F61D4(self, a1, m2);
                    u64 r7 = p7.x;
                    u64 y7 = p7.y;
                    u64 m206;
                    f32 m201;
                    f32 m202;
                    f32 m203;
                    f32 m204;
                    u64 m205;
                    if ((((u32)r7 >> 0) & 1) == 0) {
                        m206 = y7;
                        m201 = 0.0f;
                        m202 = 0.0f;
                        m203 = 0.0f;
                        m204 = 0.0f;
                        m205 = r7;
                    } else {
                        u64 v34 = self->mUnk8C838;
                        Floats4f r8 = Fn_71003F6048(self, v34);
                        u64 xj8_0 = JUNK_X(0);
                        u64 xj8_1 = JUNK_X(1);
                        self->mUnk8C838 = 0x0;
                        m206 = xj8_1;
                        m201 = r8.f0;
                        m202 = r8.f1;
                        m203 = r8.f2;
                        m204 = r8.f3;
                        m205 = xj8_0;
                    }
                    m218 = 0x0;
                    m219 = 0x0;
                    m220 = 0x0;
                    m216 = m206;
                    m221 = 0x0;
                    m207 = m201;
                    m208 = m202;
                    m209 = m203;
                    m210 = m204;
                    m211 = 0.0f;
                    m212 = 0.0f;
                    m213 = 0.0f;
                    m214 = 0.0f;
                    m215 = m205;
                } else {
                    m218 = m8;
                    m219 = m9;
                    m220 = m10;
                    m216 = (u64)(u64)a1;
                    m221 = m2;
                    m207 = m1;
                    m208 = f1;
                    m209 = f2;
                    m210 = f3;
                    m211 = f4;
                    m212 = f5;
                    m213 = f6;
                    m214 = f7;
                    m215 = (u64)(u64)self;
                }
                m240 = m218;
                m241 = m219;
                m242 = m220;
                m238 = m216;
                m243 = m221;
                m229 = m207;
                m230 = m208;
                m231 = m209;
                m232 = m210;
                m233 = m211;
                m234 = m212;
                m235 = m213;
                m236 = m214;
                m237 = m215;
            }
            m264 = m240;
            m265 = m241;
            m266 = m242;
            m262 = m238;
            m267 = m243;
            m253 = m229;
            m254 = m230;
            m255 = m231;
            m256 = m232;
            m257 = m233;
            m258 = m234;
            m259 = m235;
            m260 = m236;
            m261 = m237;
        }
        tail1:;
        u32 v35 = self->mUnk8C848;
        m299 = v35;
        m288 = m264;
        m289 = m265;
        m290 = m266;
        m286 = m262;
        m291 = m267;
        m277 = m253;
        m278 = m254;
        m279 = m255;
        m280 = m256;
        m281 = m257;
        m282 = m258;
        m283 = m259;
        m284 = m260;
        m285 = m261;
    }
    u64 v36 = self->mUnk8C850;
    void* m1045;
    u32 m1058;
    u64 m1046;
    u64 m1059;
    u64 m1049;
    u64 m1034;
    u64 m1044;
    f32 m1024;
    f32 m1025;
    f32 m1027;
    f32 m1028;
    f32 m1029;
    f32 m1030;
    f32 m1031;
    f32 m1032;
    u64 m1037;
    u64 m1033;
    if (m299 != 0) {
        u64 t21 = (u64)(v36 + (u64)(s64)(s32)m299 * (u64)(s64)(s32)0x30u);
        At<void*>(frame, 0x28) = (frame + 0x40);
        f32 v37 = At<f32>(G_71013BEB6C, 0);
        At<void*>(frame, 0x20) = (u8*)a1 + 0x570160;
        u64 m955;
        u64 m942;
        f32 m938;
        u64 m943;
        u64 m953;
        f32 m939;
        f32 m940;
        f32 m941;
        u64 m946;
        u64 l8 = 0x14;
        u64 l9 = 0xFFFFFFFFFFFFFFFF;
        u64 l10 = m288;
        u64 l11 = m289;
        u64 l12 = m290;
        u64 l13 = 0x0;
        u64 l14 = v36;
        u64 l15 = (u64)(u64)G_71013CB000;
        u64 l16 = t21;
        u64 l17 = (u64)((u64)self + 0x8C6C8);
        u64 l18 = (u64)(u64)(frame + 0x48);
        u64 l19 = (u64)(u64)G_71013C19FC;
        for (;;) {
            u32 v38 = (u32)At<u8>((void*)l14, 0x2A);
            u64 m931;
            u64 m919;
            u64 m920;
            u64 m922;
            u64 m923;
            u64 m924;
            u64 m926;
            u64 m932;
            u64 m933;
            u64 m935;
            f32 m915;
            u64 m930;
            f32 m916;
            f32 m917;
            f32 m918;
            if (v38 != 0) {
                m931 = l16;
                m919 = l8;
                m920 = l9;
                m922 = l10;
                m923 = l11;
                m924 = l12;
                m926 = l13;
                m932 = l17;
                m933 = l18;
                m935 = l19;
                m915 = 0.0f;
                m930 = 0x0;
                m916 = 0.0f;
                m917 = 0.0f;
                m918 = 0.0f;
            } else {
                u32 v39 = (u32)At<u8>((void*)l14, 0x28);
                u64 m309;
                u64 m305;
                u64 m310;
                u64 m306;
                f32 m303;
                f32 m304;
                f32 m301;
                f32 m302;
                u64 m308;
                if (v39 == 0) {
                    Floats4f r9 = Fn_71007687D0(self, a1, l14);
                    m309 = 0x0;
                    m305 = 0x14;
                    m310 = 0x0;
                    m306 = 0xFFFFFFFFFFFFFFFF;
                    m303 = r9.f2;
                    m304 = r9.f3;
                    m301 = r9.f0;
                    m302 = r9.f1;
                    m308 = 0x0;
                } else {
                    m309 = l12;
                    m305 = l8;
                    m310 = l13;
                    m306 = l9;
                    m303 = 0.0f;
                    m304 = 0.0f;
                    m301 = 0.0f;
                    m302 = 0.0f;
                    m308 = l11;
                }
                u64 v40 = At<u64>((void*)l14, 0x0);
                u32 v41 = At<u32>((void*)l14, 0x8);
                u64 v42 = At<u64>((void*)v40, 0x38);
                u64 m328;
                u64 m327;
                u64 m323;
                u64 m324;
                u32 m796;
                f32 m775;
                f32 m776;
                f32 m777;
                f32 m778;
                u64 m779;
                u64 m790;
                u64 m325;
                u64 m782;
                u32 m326;
                u64 m783;
                u64 m784;
                u64 m786;
                u64 m791;
                u64 m792;
                u64 m794;
                u64 m319;
                u64 m321;
                u64 m322;
                if (v42 == 0) {
                    u64 v43 = At<u64>((void*)v40, 0x30);
                    u64 m315;
                    u64 m317;
                    if (v43 == 0) {
                        goto tail20;
                    }
                    {
                        u64 m312;
                        u64 m314;
                        if (((v41 >> 31) & 1) != 0) {
                            m312 = m305;
                            m314 = m308;
                        } else {
                            u32 v44 = At<u32>((void*)v43, 0x38);
                            if (!((s32)v41 >= (s32)v44)) {
                                u64 v45 = At<u64>((void*)v43, 0x40);
                                u64 t22 = (u64)(v45 + (u64)(u64)(u32)v41 * (u64)(u64)(u32)0x58u);
                                m328 = t22;
                                m327 = 0x0;
                                m323 = 0x14;
                                m324 = 0xFFFFFFFFFFFFFFFF;
                                m325 = 0x58;
                                m326 = v44;
                                goto tail19;
                            }
                            m312 = 0x14;
                            m314 = (u64)v44;
                        }
                        m315 = m312;
                        m317 = m314;
                        goto tail21;
                    }
                    tail20:;
                    {
                        m315 = m305;
                        m317 = m308;
                    }
                    tail21:;
                    m319 = m315;
                    m321 = v43;
                    m322 = m317;
                } else {
                    u64 m318;
                    if (((v41 >> 31) & 1) != 0) {
                        m318 = m308;
                    } else {
                        u32 v46 = At<u32>((void*)v42, 0x28);
                        if (!((s32)v41 >= (s32)v46)) {
                            u64 v47 = At<u64>((void*)v42, 0x30);
                            u64 t23 = (u64)(v47 + (u64)(u64)(u32)v41 * (u64)(u64)(u32)0x78u);
                            m328 = 0x0;
                            m327 = t23;
                            m323 = m305;
                            m324 = m306;
                            m325 = v47;
                            m326 = 0x78;
                            goto tail19;
                        }
                        m318 = (u64)v46;
                    }
                    m319 = m305;
                    m321 = v42;
                    m322 = m318;
                }
                m796 = 0x0;
                m775 = m301;
                m776 = m302;
                m777 = m303;
                m778 = m304;
                m779 = m319;
                m790 = l16;
                m782 = m321;
                m783 = m322;
                m784 = m309;
                m786 = m310;
                m791 = l17;
                m792 = l18;
                m794 = l19;
                goto tail22;
                tail19:;
                {
                    u64 t24 = (u64)((m328 == 0x0ull) ? l19 : m328);
                    u64 t25 = (u64)((m327 == 0x0ull) ? t24 : m327);
                    u64 v48 = At<u64>((void*)t25, 0x0);
                    u32 m774;
                    f32 m754;
                    f32 m755;
                    f32 m756;
                    f32 m757;
                    u64 m758;
                    u64 m769;
                    u64 m761;
                    u64 m762;
                    u64 m763;
                    u64 m765;
                    u64 m770;
                    u64 m771;
                    u64 m772;
                    if (!(v48 == 0)) {
                        goto tail23;
                    }
                    {
                        u64 v49 = At<u64>((void*)t25, 0x8);
                        if (v49 != 0) {
                            goto tail23;
                        }
                        f32 v50 = At<f32>((void*)l14, 0xC);
                        u32 t26 = (u32)((v50 <= 0.0f) ? 1 : 0);
                        m774 = t26;
                        m754 = v50;
                        m755 = m302;
                        m756 = m303;
                        m757 = m304;
                        m758 = m323;
                        m769 = l16;
                        m761 = m325;
                        m762 = (u64)m326;
                        m763 = m309;
                        m765 = m310;
                        m770 = l17;
                        m771 = l18;
                        m772 = l19;
                        goto tail24;
                    }
                    tail23:;
                    {
                        u32 v51 = At<u32>((void*)l14, 0x14);
                        u32 v52 = At<u32>((void*)l15, 0x294);
                        u64 m660;
                        u64 m663;
                        f32 m646;
                        f32 m647;
                        u32 m753;
                        f32 m733;
                        f32 m734;
                        f32 m735;
                        f32 m736;
                        u64 m648;
                        u64 m737;
                        u64 m659;
                        u64 m748;
                        u64 m651;
                        u64 m740;
                        u64 m652;
                        u64 m741;
                        u64 m653;
                        u64 m742;
                        u64 m655;
                        u64 m744;
                        u64 m749;
                        u64 m661;
                        u64 m750;
                        u64 m662;
                        u64 m751;
                        if (v51 == v52) {
                            m660 = l17;
                            m663 = v40;
                            m646 = m303;
                            m647 = m304;
                            m648 = m323;
                            m659 = l16;
                            m651 = m325;
                            m652 = (u64)m326;
                            m653 = m309;
                            m655 = m310;
                            m661 = l18;
                            m662 = l19;
                            goto tail25;
                        }
                        {
                            u32 v53 = self->mUnk570;
                            At<u32>(frame, 0x30) = 0x0;
                            At<u8>(frame, 0x34) = 0x0;
                            u64 v54 = self->mUnk578;
                            u64 v55 = At<u64>(frame, 0x28);
                            At<u32>(frame, 0x38) = 0x0;
                            At<u64>((void*)l18, 0x0) = 0x0;
                            At<u64>((void*)l18, 0x8) = 0x0;
                            At<u64>(frame, 0x58) = v55;
                            u64 m361;
                            u64 m360;
                            u64 m362;
                            u64 m363;
                            u64 m365;
                            if ((s32)v53 < (s32)0x1u) {
                                m361 = v54;
                                m360 = v54;
                                m362 = (u64)v53;
                                m363 = m309;
                                m365 = m310;
                            } else {
                                u64 m352;
                                u64 m351;
                                u64 m353;
                                u64 m354;
                                u64 m356;
                                u64 l20 = v54;
                                u64 l21 = (u64)v53;
                                u64 l22 = m309;
                                for (;;) {
                                    u64 t27 = (u64)(l21 >> 1);
                                    u64 t28 = (u64)(l20 + t27 * m323);
                                    u32 v56 = At<u32>((void*)t28, 0x0);
                                    u64 m350;
                                    u64 m348;
                                    if (v56 < v51) {
                                        u64 t29 = (u64)(~t27);
                                        u64 t30 = (u64)(t28 + 0x14ull);
                                        u64 t31 = (u64)(l21 + t29);
                                        m350 = t31;
                                        m348 = t30;
                                        goto tail26;
                                    } else {
                                        if (v51 >= v56) {
                                            u64 m336;
                                            u64 m337;
                                            u64 m338;
                                            if (l21 < 0x2ull) {
                                                m336 = l20;
                                                m337 = t27;
                                                m338 = m310;
                                            } else {
                                                u64 m330;
                                                u64 m331;
                                                u64 m332;
                                                u64 l23 = l20;
                                                u64 l24 = t27;
                                                u64 l25 = m310;
                                                for (;;) {
                                                    u64 t32 = (u64)(l24 >> 1);
                                                    u64 t33 = (u64)(m324 ^ (l24 >> 1));
                                                    u64 t34 = (u64)(l24 + t33);
                                                    u64 t35 = (u64)(l23 + t32 * m323);
                                                    u32 v57 = At<u32>((void*)t35, 0x0);
                                                    u64 t36 = (u64)((v57 < v51) ? t34 : t32);
                                                    u64 t37 = (u64)((v57 < v51) ? (u64)((u64)t35 + 0x14) : l23);
                                                    if ((s64)t36 > (s64)0x0ull) {
                                                        u64 nl23 = t37;
                                                        u64 nl24 = t36;
                                                        u64 nl25 = t32;
                                                        l23 = nl23;
                                                        l24 = nl24;
                                                        l25 = nl25;
                                                        continue;
                                                    } else {
                                                        m330 = t37;
                                                        m331 = t36;
                                                        m332 = t32;
                                                        break;
                                                    }
                                                }
                                                m336 = m330;
                                                m337 = m331;
                                                m338 = m332;
                                            }
                                            u64 t38 = (u64)(l20 + l21 * m323);
                                            u64 t39 = (u64)(t28 + 0x14ull);
                                            u64 t40 = (u64)(t38 - t39);
                                            if ((s64)t40 >= (s64)0x1ull) {
                                                u64 t41 = (u64)(((unsigned __int128)(u64)t40 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                                                u64 t42 = (u64)(t41 >> 4);
                                                u64 m342;
                                                u64 m343;
                                                u64 m344;
                                                u32 m346;
                                                u64 l26 = t39;
                                                u64 l27 = t42;
                                                u64 l28 = 0xCCCCCCCCCCCCCCCD;
                                                for (;;) {
                                                    u64 t43 = (u64)(l27 >> 1);
                                                    u64 t44 = (u64)(m324 ^ (l27 >> 1));
                                                    u64 t45 = (u64)(l27 + t44);
                                                    u64 t46 = (u64)(l26 + t43 * m323);
                                                    u32 v58 = At<u32>((void*)t46, 0x0);
                                                    u64 t47 = (u64)((v51 < v58) ? t43 : t45);
                                                    u64 t48 = (u64)((v51 < v58) ? l26 : (u64)((u64)t46 + 0x14));
                                                    if ((s64)t47 <= (s64)0x0ull) {
                                                        m342 = t48;
                                                        m343 = t47;
                                                        m344 = t43;
                                                        m346 = v58;
                                                        break;
                                                    } else {
                                                        u64 nl26 = t48;
                                                        u64 nl27 = t47;
                                                        u64 nl28 = t43;
                                                        l26 = nl26;
                                                        l27 = nl27;
                                                        l28 = nl28;
                                                        continue;
                                                    }
                                                }
                                                m352 = m336;
                                                m351 = m342;
                                                m353 = m343;
                                                m354 = m344;
                                                m356 = (u64)m346;
                                                break;
                                            } else {
                                                m352 = m336;
                                                m351 = t39;
                                                m353 = t40;
                                                m354 = m337;
                                                m356 = m338;
                                                break;
                                            }
                                        } else {
                                            m350 = t27;
                                            m348 = l20;
                                            goto tail26;
                                        }
                                    }
                                    tail26:;
                                    {
                                        if ((s64)m350 > (s64)0x0ull) {
                                            u64 nl20 = m348;
                                            u64 nl21 = m350;
                                            u64 nl22 = m350;
                                            l20 = nl20;
                                            l21 = nl21;
                                            l22 = nl22;
                                            continue;
                                        } else {
                                            m352 = m348;
                                            m351 = m348;
                                            m353 = m350;
                                            m354 = m350;
                                            m356 = m310;
                                            break;
                                        }
                                    }
                                }
                                m361 = m352;
                                m360 = m351;
                                m362 = m353;
                                m363 = m354;
                                m365 = m356;
                            }
                            u64 m590;
                            f32 m576;
                            f32 m577;
                            f32 m629;
                            f32 m630;
                            f32 m631;
                            f32 m632;
                            u64 m633;
                            u64 m578;
                            u64 m640;
                            u64 m589;
                            u64 m636;
                            u64 m581;
                            u64 m637;
                            u64 m582;
                            u64 m638;
                            u64 m583;
                            u64 m639;
                            u64 m585;
                            u64 m641;
                            u64 m642;
                            u64 m591;
                            u64 m592;
                            if (m361 == m360) {
                                m590 = l17;
                                m576 = m303;
                                m577 = m304;
                                m578 = m323;
                                m589 = l16;
                                m581 = m361;
                                m582 = m362;
                                m583 = m363;
                                m585 = m365;
                                m591 = l18;
                                m592 = l19;
                                goto tail28;
                            }
                            {
                                u64 t49 = (u64)(m360 - m361);
                                if (m360 == m361) {
                                    m590 = l17;
                                    m576 = m303;
                                    m577 = m304;
                                    m578 = m323;
                                    m589 = l16;
                                    m581 = m361;
                                    m582 = m362;
                                    m583 = m363;
                                    m585 = m365;
                                    m591 = l18;
                                    m592 = l19;
                                    goto tail28;
                                }
                                u64 v59 = self->mUnk588;
                                u64 t50 = (u64)(m361 - v54);
                                u64 t51 = (u64)(t50 >> 2);
                                u64 t52 = (u64)(v59 + t51 * 0x3333333333333334ull);
                                u64 t53 = (u64)(t49 >> 2);
                                At<u64>(frame, 0x10) = l16;
                                At<u64>(frame, 0x18) = l18;
                                u64 t54 = (u64)(t52 + t53 * 0x3333333333333334ull);
                                u64 m473;
                                u64 m474;
                                u64 m477;
                                u64 m469;
                                u64 m472;
                                u64 m475;
                                u64 l29 = m323;
                                u64 l30 = 0x3333333333333334;
                                u64 l31 = m362;
                                u64 l32 = m363;
                                u64 l33 = m365;
                                u64 l34 = l17;
                                u64 l35 = t52;
                                for (;;) {
                                    u32 v60 = At<u32>((void*)l35, 0x0);
                                    u64 m458;
                                    u64 m461;
                                    u64 m462;
                                    u64 m463;
                                    u64 m464;
                                    u64 m466;
                                    if ((u32)(v60 + 0x1u) == 0) {
                                        m458 = l29;
                                        m461 = l30;
                                        m462 = l31;
                                        m463 = l32;
                                        m464 = l33;
                                        m466 = l34;
                                    } else {
                                        u64 v61 = At<u64>(frame, 0x20);
                                        u64 t55 = (u64)((u64)v60 & 0x1FFFFull);
                                        u64 t57 = (u64)&((Elem10*)((u8*)v61))[t55];
                                        u64 v62 = At<u64>((void*)t57, 0x0);
                                        u64 m448;
                                        u64 m451;
                                        u64 m452;
                                        u64 m453;
                                        u64 m454;
                                        u64 m455;
                                        if (v62 == 0) {
                                            m448 = l29;
                                            m451 = l30;
                                            m452 = l31;
                                            m453 = l32;
                                            m454 = l33;
                                            m455 = l34;
                                        } else {
                                            u32 v63 = At<u32>((void*)v62, 0x18);
                                            u64 m438;
                                            u64 m441;
                                            u64 m442;
                                            u64 m443;
                                            u64 m444;
                                            u64 m445;
                                            if (v63 != v60) {
                                                m438 = l29;
                                                m441 = l30;
                                                m442 = l31;
                                                m443 = l32;
                                                m444 = l33;
                                                m445 = l34;
                                            } else {
                                                u32 v64 = (u32)At<u8>((void*)v62, 0x1C);
                                                u32 t58 = (u32)(v64 & 0x6u);
                                                u64 m428;
                                                u64 m431;
                                                u64 m432;
                                                u64 m433;
                                                u64 m434;
                                                u64 m435;
                                                if (t58 != 0x2u) {
                                                    m428 = l29;
                                                    m431 = l30;
                                                    m432 = l31;
                                                    m433 = l32;
                                                    m434 = l33;
                                                    m435 = l34;
                                                } else {
                                                    u64 v65 = At<u64>((void*)v62, 0x0);
                                                    u64 v66 = At<u64>((void*)v65, 0x10);
                                                    u64 r10 = ((u64 (*)(u64, u64, u64, f32, f32))v66)(v62, JUNK_X(1), JUNK_X(2), JUNK_S(0), JUNK_S(1));
                                                    u64 m423;
                                                    u64 m425;
                                                    if ((u32)r10 != 0x229CEAEu) {
                                                        m423 = r10;
                                                        m425 = l34;
                                                    } else {
                                                        u32 v67 = (u32)At<u8>((void*)v62, 0x1C);
                                                        At<u64>(frame, 0x68) = v62;
                                                        u32 t59 = (u32)(v67 & 0xF8u);
                                                        u64 m418;
                                                        u64 m420;
                                                        if (t59 != 0xD8u) {
                                                            m418 = r10;
                                                            m420 = l34;
                                                        } else {
                                                            u32 v68 = (u32)At<u8>(frame, 0x34);
                                                            f32 m372;
                                                            f32 m373;
                                                            f32 m374;
                                                            f32 m375;
                                                            u64 m376;
                                                            if (v68 != 0) {
                                                                u64 v69 = At<u64>(frame, 0x18);
                                                                Floats4f r11 = Fn_710076AFC0(v69);
                                                                u64 xj11_0 = JUNK_X(0);
                                                                u64 v70 = At<u64>(frame, 0x50);
                                                                At<u64>(frame, 0x58) = v70;
                                                                m372 = r11.f0;
                                                                m373 = r11.f1;
                                                                m374 = r11.f2;
                                                                m375 = r11.f3;
                                                                m376 = xj11_0;
                                                            } else {
                                                                u32 v71 = At<u32>(frame, 0x30);
                                                                u64 m369;
                                                                if (v71 == 0x1u) {
                                                                    u64 r12 = Fn_710076B2B4((frame + 0x30));
                                                                    m369 = r12;
                                                                } else {
                                                                    m369 = r10;
                                                                }
                                                                m372 = 0.0f;
                                                                m373 = 0.0f;
                                                                m374 = 0.0f;
                                                                m375 = 0.0f;
                                                                m376 = m369;
                                                            }
                                                            u64 v72 = (u64)(s32)At<u32>(frame, 0x30);
                                                            u32 v73 = (u32)At<u8>(frame, 0x34);
                                                            u32 m409;
                                                            f32 m402;
                                                            f32 m403;
                                                            f32 m404;
                                                            f32 m405;
                                                            u64 m406;
                                                            u64 m408;
                                                            if ((u32)(u64)((u64)v72 + 0x1) < 0x2u) {
                                                                m409 = v73;
                                                                m402 = m372;
                                                                m403 = m373;
                                                                m404 = m374;
                                                                m405 = m375;
                                                                m406 = m376;
                                                                m408 = l34;
                                                            } else {
                                                                u32 m401;
                                                                f32 m394;
                                                                f32 m395;
                                                                f32 m396;
                                                                f32 m397;
                                                                u64 m398;
                                                                u64 m400;
                                                                if (v73 == 0) {
                                                                    u64 v74 = At<u64>(frame, 0x18);
                                                                    At<u64>(frame, 0x0) = l34;
                                                                    At<u8>(frame, 0x34) = 0x1;
                                                                    Floats4f r13 = Fn_710076B338(v74, (u8*)v72 + 0x1);
                                                                    u64 xj13_0 = JUNK_X(0);
                                                                    u64 v75 = (u64)(s32)At<u32>(frame, 0x38);
                                                                    f32 m386;
                                                                    f32 m387;
                                                                    f32 m388;
                                                                    f32 m389;
                                                                    u64 m390;
                                                                    if ((u32)v75 == 0) {
                                                                        m386 = r13.f0;
                                                                        m387 = r13.f1;
                                                                        m388 = r13.f2;
                                                                        m389 = r13.f3;
                                                                        m390 = xj13_0;
                                                                    } else {
                                                                        u64 v76 = At<u64>(frame, 0x28);
                                                                        u64 t60 = (u64)(v75 << 3);
                                                                        At<u64>(frame, 0x8) = t60;
                                                                        f32 m379;
                                                                        f32 m380;
                                                                        f32 m381;
                                                                        f32 m382;
                                                                        u64 m383;
                                                                        u64 l36 = v76;
                                                                        for (;;) {
                                                                            u64 v77 = At<u64>(frame, 0x18);
                                                                            Floats4f r14 = Fn_710076A9FC(v77, l36);
                                                                            u64 xj14_0 = JUNK_X(0);
                                                                            u64 v78 = At<u64>(frame, 0x8);
                                                                            u64 t61 = (u64)(v78 - 0x8ull);
                                                                            At<u64>(frame, 0x8) = t61;
                                                                            if (v78 != 0x8ull) {
                                                                                l36 = (u64)((u64)l36 + 0x8);
                                                                                continue;
                                                                            } else {
                                                                                m379 = r14.f0;
                                                                                m380 = r14.f1;
                                                                                m381 = r14.f2;
                                                                                m382 = r14.f3;
                                                                                m383 = xj14_0;
                                                                                break;
                                                                            }
                                                                        }
                                                                        m386 = m379;
                                                                        m387 = m380;
                                                                        m388 = m381;
                                                                        m389 = m382;
                                                                        m390 = m383;
                                                                    }
                                                                    u64 v79 = At<u64>(frame, 0x50);
                                                                    At<u64>(frame, 0x58) = v79;
                                                                    u32 v80 = (u32)At<u8>(frame, 0x34);
                                                                    u64 v81 = At<u64>(frame, 0x0);
                                                                    m401 = v80;
                                                                    m394 = m386;
                                                                    m395 = m387;
                                                                    m396 = m388;
                                                                    m397 = m389;
                                                                    m398 = m390;
                                                                    m400 = v81;
                                                                } else {
                                                                    m401 = v73;
                                                                    m394 = m372;
                                                                    m395 = m373;
                                                                    m396 = m374;
                                                                    m397 = m375;
                                                                    m398 = m376;
                                                                    m400 = l34;
                                                                }
                                                                m409 = m401;
                                                                m402 = m394;
                                                                m403 = m395;
                                                                m404 = m396;
                                                                m405 = m397;
                                                                m406 = m398;
                                                                m408 = m400;
                                                            }
                                                            u64 m414;
                                                            if (m409 != 0) {
                                                                u64 v82 = At<u64>(frame, 0x18);
                                                                u64 r15 = Fn_710076B108(v82, (frame + 0x68));
                                                                u64 v83 = At<u64>(frame, 0x50);
                                                                At<u64>(frame, 0x58) = v83;
                                                                m414 = r15;
                                                            } else {
                                                                u64 v84 = (u64)(s32)At<u32>(frame, 0x38);
                                                                u64 v85 = At<u64>(frame, 0x28);
                                                                u64 t62 = (u64)&((u64*)(v85))[v84];
                                                                At<u64>((void*)t62, 0x0) = v62;
                                                                u32 v86 = At<u32>(frame, 0x38);
                                                                u32 t63 = (u32)(v86 + 0x1u);
                                                                At<u32>(frame, 0x38) = t63;
                                                                m414 = m406;
                                                            }
                                                            u32 v87 = At<u32>(frame, 0x30);
                                                            u32 t64 = (u32)(v87 + 0x1u);
                                                            At<u32>(frame, 0x30) = t64;
                                                            m418 = m414;
                                                            m420 = m408;
                                                        }
                                                        m423 = m418;
                                                        m425 = m420;
                                                    }
                                                    m428 = m423;
                                                    m431 = 0x0;
                                                    m432 = 0x0;
                                                    m433 = 0x0;
                                                    m434 = 0x0;
                                                    m435 = m425;
                                                }
                                                m438 = m428;
                                                m441 = m431;
                                                m442 = m432;
                                                m443 = m433;
                                                m444 = m434;
                                                m445 = m435;
                                            }
                                            m448 = m438;
                                            m451 = m441;
                                            m452 = m442;
                                            m453 = m443;
                                            m454 = m444;
                                            m455 = m445;
                                        }
                                        m458 = m448;
                                        m461 = m451;
                                        m462 = m452;
                                        m463 = m453;
                                        m464 = m454;
                                        m466 = m455;
                                    }
                                    if ((u64)((u64)l35 + 0x4) != t54) {
                                        u64 nl29 = m458;
                                        u64 nl30 = m461;
                                        u64 nl31 = m462;
                                        u64 nl32 = m463;
                                        u64 nl33 = m464;
                                        u64 nl34 = m466;
                                        u64 nl35 = (u64)((u64)l35 + 0x4);
                                        l29 = nl29;
                                        l30 = nl30;
                                        l31 = nl31;
                                        l32 = nl32;
                                        l33 = nl33;
                                        l34 = nl34;
                                        l35 = nl35;
                                        continue;
                                    } else {
                                        m473 = m462;
                                        m474 = m463;
                                        m477 = m466;
                                        m469 = m458;
                                        m472 = m461;
                                        m475 = m464;
                                        break;
                                    }
                                }
                                u64 v88 = (u64)(s32)At<u32>(frame, 0x30);
                                u64 v89 = At<u64>(frame, 0x10);
                                u64 v90 = At<u64>(frame, 0x18);
                                if ((u32)v88 == 0) {
                                    m590 = m477;
                                    m576 = 0.0f;
                                    m577 = 0.0f;
                                    m578 = m469;
                                    m589 = v89;
                                    m581 = m472;
                                    m582 = m473;
                                    m583 = m474;
                                    m585 = m475;
                                    m591 = v90;
                                    m592 = (u64)(u64)G_71013C19FC;
                                    goto tail28;
                                }
                                u64 v91 = At<u64>(frame, 0x58);
                                u64 t65 = (u64)(v88 << 3);
                                f32 m562;
                                f32 m563;
                                f32 m564;
                                f32 m565;
                                u64 m566;
                                u64 m569;
                                u64 m570;
                                u64 m571;
                                u64 m572;
                                u64 l37 = m473;
                                u64 l38 = m474;
                                u64 l39 = v91;
                                u64 l40 = t65;
                                for (;;) {
                                    u64 v92 = At<u64>((void*)l39, 0x0);
                                    u32 v93 = At<u32>((void*)v92, 0xD0);
                                    u64 m560;
                                    u64 m561;
                                    u32 m559;
                                    if ((u32)(v93 + 0x1u) != 0) {
                                        u64 t66 = (u64)((u64)v93 & 0x7Full);
                                        u64 t67 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t66 * (u64)(u64)(u32)0x3B8u);
                                        u32 v94 = At<u32>((void*)t67, 0x8);
                                        if (v94 != v93) {
                                            m560 = (u64)v94;
                                            m561 = (u64)(u64)G_7101833118;
                                            m559 = v93;
                                            goto tail31;
                                        } else {
                                            u64 t68 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t66 * (u64)(u64)(u32)0x3B8u);
                                            u32 v95 = (u32)At<u16>((void*)t68, 0x62);
                                            if (((v95 >> 4) & 1) != 0) {
                                                m560 = (u64)(u64)G_7101833118;
                                                m561 = (u64)(u64)G_7101833118;
                                                m559 = 0x3B8;
                                                goto tail31;
                                            } else {
                                                u64 v96 = At<u64>(frame, 0x50);
                                                f32 m493;
                                                f32 m494;
                                                f32 m495;
                                                f32 m496;
                                                u64 m497;
                                                u64 m500;
                                                u64 m501;
                                                u64 m502;
                                                u64 m503;
                                                if (v96 != 0) {
                                                    u64 v97 = At<u64>(G_710182C348, 0x10);
                                                    u64 v98 = At<u64>(G_710182C348, 0);
                                                    u64 t69 = (u64)(v96 - v98);
                                                    u64 t70 = (u64)(t69 >> 17);
                                                    u64 t71 = (u64)(t70 & 0x7FFFFFFFFFF8ull);
                                                    u64 t72 = (u64)((u8*)v97) + t71;
                                                    u64 v99 = At<u64>((void*)t72, 0x0);
                                                    u64 v100 = At<u64>(G_710182C348, 0x20);
                                                    u64 t73 = (u64)((v99 == 0x0ull) ? v100 : v99);
                                                    f32 m480;
                                                    f32 m481;
                                                    f32 m482;
                                                    f32 m483;
                                                    u64 m484;
                                                    u64 m487;
                                                    u64 m488;
                                                    u64 m489;
                                                    u64 m490;
                                                    if (t73 == 0) {
                                                        m480 = 0.0f;
                                                        m481 = 0.0f;
                                                        m482 = 0.0f;
                                                        m483 = 0.0f;
                                                        m484 = t73;
                                                        m487 = 0x3B8;
                                                        m488 = (u64)(u64)G_7101833118;
                                                        m489 = (u64)(u64)G_7101833118;
                                                        m490 = m475;
                                                    } else {
                                                        u64 v101 = At<u64>((void*)t73, 0x0);
                                                        u64 v102 = At<u64>((void*)v101, 0x30);
                                                        Floats4f r16 = ((Floats4f (*)(u64, u64, u64, f32, f32))v102)(t73, v96, JUNK_X(2), JUNK_S(0), JUNK_S(1));
                                                        u64 xj16_0 = JUNK_X(0);
                                                        m480 = r16.f0;
                                                        m481 = r16.f1;
                                                        m482 = r16.f2;
                                                        m483 = r16.f3;
                                                        m484 = xj16_0;
                                                        m487 = 0x0;
                                                        m488 = 0x0;
                                                        m489 = 0x0;
                                                        m490 = 0x0;
                                                    }
                                                    m493 = m480;
                                                    m494 = m481;
                                                    m495 = m482;
                                                    m496 = m483;
                                                    m497 = m484;
                                                    m500 = m487;
                                                    m501 = m488;
                                                    m502 = m489;
                                                    m503 = m490;
                                                } else {
                                                    m493 = 0.0f;
                                                    m494 = 0.0f;
                                                    m495 = 0.0f;
                                                    m496 = 0.0f;
                                                    m497 = m469;
                                                    m500 = 0x3B8;
                                                    m501 = (u64)(u64)G_7101833118;
                                                    m502 = (u64)(u64)G_7101833118;
                                                    m503 = m475;
                                                }
                                                m562 = m493;
                                                m563 = m494;
                                                m564 = m495;
                                                m565 = m496;
                                                m566 = m497;
                                                m569 = m500;
                                                m570 = m501;
                                                m571 = m502;
                                                m572 = m503;
                                                break;
                                            }
                                        }
                                    } else {
                                        u32 v103 = (u32)At<u8>((void*)v92, 0xC8);
                                        if (v103 != 0) {
                                            u64 v104 = At<u64>((void*)v92, 0xB8);
                                            u64 t74 = __atomic_load_n((u64*)((u8*)v104 + 0x38), __ATOMIC_ACQUIRE);
                                            if (t74 == 0) {
                                                u64 v105 = At<u64>(frame, 0x50);
                                                f32 m519;
                                                f32 m520;
                                                f32 m521;
                                                f32 m522;
                                                u64 m523;
                                                u64 m526;
                                                u64 m527;
                                                u64 m528;
                                                u64 m529;
                                                if (v105 != 0) {
                                                    u64 v106 = At<u64>(G_710182C348, 0x10);
                                                    u64 v107 = At<u64>(G_710182C348, 0);
                                                    u64 t75 = (u64)(v105 - v107);
                                                    u64 t76 = (u64)(t75 >> 17);
                                                    u64 t77 = (u64)(t76 & 0x7FFFFFFFFFF8ull);
                                                    u64 t78 = (u64)((u8*)v106) + t77;
                                                    u64 v108 = At<u64>((void*)t78, 0x0);
                                                    u64 v109 = At<u64>(G_710182C348, 0x20);
                                                    u64 t79 = (u64)((v108 == 0x0ull) ? v109 : v108);
                                                    f32 m506;
                                                    f32 m507;
                                                    f32 m508;
                                                    f32 m509;
                                                    u64 m510;
                                                    u64 m513;
                                                    u64 m514;
                                                    u64 m515;
                                                    u64 m516;
                                                    if (t79 == 0) {
                                                        m506 = 0.0f;
                                                        m507 = 0.0f;
                                                        m508 = 0.0f;
                                                        m509 = 0.0f;
                                                        m510 = t79;
                                                        m513 = (u64)v103;
                                                        m514 = l37;
                                                        m515 = l38;
                                                        m516 = m475;
                                                    } else {
                                                        u64 v110 = At<u64>((void*)t79, 0x0);
                                                        u64 v111 = At<u64>((void*)v110, 0x30);
                                                        Floats4f r17 = ((Floats4f (*)(u64, u64, u64, f32, f32))v111)(t79, v105, JUNK_X(2), JUNK_S(0), JUNK_S(1));
                                                        u64 xj17_0 = JUNK_X(0);
                                                        m506 = r17.f0;
                                                        m507 = r17.f1;
                                                        m508 = r17.f2;
                                                        m509 = r17.f3;
                                                        m510 = xj17_0;
                                                        m513 = 0x0;
                                                        m514 = 0x0;
                                                        m515 = 0x0;
                                                        m516 = 0x0;
                                                    }
                                                    m519 = m506;
                                                    m520 = m507;
                                                    m521 = m508;
                                                    m522 = m509;
                                                    m523 = m510;
                                                    m526 = m513;
                                                    m527 = m514;
                                                    m528 = m515;
                                                    m529 = m516;
                                                } else {
                                                    m519 = 0.0f;
                                                    m520 = 0.0f;
                                                    m521 = 0.0f;
                                                    m522 = 0.0f;
                                                    m523 = m469;
                                                    m526 = (u64)v103;
                                                    m527 = l37;
                                                    m528 = l38;
                                                    m529 = m475;
                                                }
                                                m562 = m519;
                                                m563 = m520;
                                                m564 = m521;
                                                m565 = m522;
                                                m566 = m523;
                                                m569 = m526;
                                                m570 = m527;
                                                m571 = m528;
                                                m572 = m529;
                                                break;
                                            } else {
                                                u64 v112 = At<u64>((void*)t74, 0x0);
                                                if (v112 != 0) {
                                                    m560 = l37;
                                                    m561 = l38;
                                                    m559 = v103;
                                                    goto tail31;
                                                } else {
                                                    u64 v113 = At<u64>(frame, 0x50);
                                                    f32 m545;
                                                    f32 m546;
                                                    f32 m547;
                                                    f32 m548;
                                                    u64 m549;
                                                    u64 m552;
                                                    u64 m553;
                                                    u64 m554;
                                                    u64 m555;
                                                    if (v113 != 0) {
                                                        u64 v114 = At<u64>(G_710182C348, 0x10);
                                                        u64 v115 = At<u64>(G_710182C348, 0);
                                                        u64 t80 = (u64)(v113 - v115);
                                                        u64 t81 = (u64)(t80 >> 17);
                                                        u64 t82 = (u64)(t81 & 0x7FFFFFFFFFF8ull);
                                                        u64 t83 = (u64)((u8*)v114) + t82;
                                                        u64 v116 = At<u64>((void*)t83, 0x0);
                                                        u64 v117 = At<u64>(G_710182C348, 0x20);
                                                        u64 t84 = (u64)((v116 == 0x0ull) ? v117 : v116);
                                                        f32 m532;
                                                        f32 m533;
                                                        f32 m534;
                                                        f32 m535;
                                                        u64 m536;
                                                        u64 m539;
                                                        u64 m540;
                                                        u64 m541;
                                                        u64 m542;
                                                        if (t84 == 0) {
                                                            m532 = 0.0f;
                                                            m533 = 0.0f;
                                                            m534 = 0.0f;
                                                            m535 = 0.0f;
                                                            m536 = t84;
                                                            m539 = (u64)v103;
                                                            m540 = l37;
                                                            m541 = l38;
                                                            m542 = m475;
                                                        } else {
                                                            u64 v118 = At<u64>((void*)t84, 0x0);
                                                            u64 v119 = At<u64>((void*)v118, 0x30);
                                                            Floats4f r18 = ((Floats4f (*)(u64, u64, u64, f32, f32))v119)(t84, v113, JUNK_X(2), JUNK_S(0), JUNK_S(1));
                                                            u64 xj18_0 = JUNK_X(0);
                                                            m532 = r18.f0;
                                                            m533 = r18.f1;
                                                            m534 = r18.f2;
                                                            m535 = r18.f3;
                                                            m536 = xj18_0;
                                                            m539 = 0x0;
                                                            m540 = 0x0;
                                                            m541 = 0x0;
                                                            m542 = 0x0;
                                                        }
                                                        m545 = m532;
                                                        m546 = m533;
                                                        m547 = m534;
                                                        m548 = m535;
                                                        m549 = m536;
                                                        m552 = m539;
                                                        m553 = m540;
                                                        m554 = m541;
                                                        m555 = m542;
                                                    } else {
                                                        m545 = 0.0f;
                                                        m546 = 0.0f;
                                                        m547 = 0.0f;
                                                        m548 = 0.0f;
                                                        m549 = m469;
                                                        m552 = (u64)v103;
                                                        m553 = l37;
                                                        m554 = l38;
                                                        m555 = m475;
                                                    }
                                                    m562 = m545;
                                                    m563 = m546;
                                                    m564 = m547;
                                                    m565 = m548;
                                                    m566 = m549;
                                                    m569 = m552;
                                                    m570 = m553;
                                                    m571 = m554;
                                                    m572 = m555;
                                                    break;
                                                }
                                            }
                                        } else {
                                            m560 = l37;
                                            m561 = l38;
                                            m559 = v103;
                                            goto tail31;
                                        }
                                    }
                                    tail31:;
                                    {
                                        u64 t85 = (u64)(l40 - 0x8ull);
                                        if (l40 != 0x8ull) {
                                            u64 nl37 = m560;
                                            u64 nl38 = m561;
                                            u64 nl39 = (u64)((u64)l39 + 0x8);
                                            u64 nl40 = t85;
                                            l37 = nl37;
                                            l38 = nl38;
                                            l39 = nl39;
                                            l40 = nl40;
                                            continue;
                                        } else {
                                            m590 = m477;
                                            m576 = 0.0f;
                                            m577 = 0.0f;
                                            m578 = m469;
                                            m589 = v89;
                                            m581 = (u64)m559;
                                            m582 = m560;
                                            m583 = m561;
                                            m585 = m475;
                                            m591 = v90;
                                            m592 = (u64)(u64)G_71013C19FC;
                                            goto tail28;
                                        }
                                    }
                                }
                                m629 = m562;
                                m630 = m563;
                                m631 = m564;
                                m632 = m565;
                                m633 = m566;
                                m640 = v89;
                                m636 = m569;
                                m637 = m570;
                                m638 = m571;
                                m639 = m572;
                                m641 = m477;
                                m642 = v90;
                                goto tail35;
                            }
                            tail28:;
                            {
                                u64 v120 = At<u64>(frame, 0x50);
                                f32 m614;
                                f32 m615;
                                u64 m616;
                                u64 m619;
                                u64 m620;
                                u64 m621;
                                u64 m623;
                                if (v120 != 0) {
                                    u64 v121 = At<u64>(G_710182C348, 0x10);
                                    u64 v122 = At<u64>(G_710182C348, 0);
                                    u64 t86 = (u64)(v120 - v122);
                                    u64 t87 = (u64)(t86 >> 17);
                                    u64 t88 = (u64)(t87 & 0x7FFFFFFFFFF8ull);
                                    u64 t89 = (u64)((u8*)v121) + t88;
                                    u64 v123 = At<u64>((void*)t89, 0x0);
                                    u64 v124 = At<u64>(G_710182C348, 0x20);
                                    u64 t90 = (u64)((v123 == 0x0ull) ? v124 : v123);
                                    f32 m597;
                                    f32 m598;
                                    u64 m599;
                                    u64 m602;
                                    u64 m603;
                                    u64 m604;
                                    u64 m606;
                                    if (t90 == 0) {
                                        m597 = m576;
                                        m598 = m577;
                                        m599 = t90;
                                        m602 = m581;
                                        m603 = m582;
                                        m604 = m583;
                                        m606 = m585;
                                    } else {
                                        u64 v125 = At<u64>((void*)t90, 0x0);
                                        u64 v126 = At<u64>((void*)v125, 0x30);
                                        Floats4f r19 = ((Floats4f (*)(u64, u64, u64, f32, f32))v126)(t90, v120, JUNK_X(2), JUNK_S(0), JUNK_S(1));
                                        u64 xj19_0 = JUNK_X(0);
                                        m597 = r19.f2;
                                        m598 = r19.f3;
                                        m599 = xj19_0;
                                        m602 = 0x0;
                                        m603 = 0x0;
                                        m604 = 0x0;
                                        m606 = 0x0;
                                    }
                                    m614 = m597;
                                    m615 = m598;
                                    m616 = m599;
                                    m619 = m602;
                                    m620 = m603;
                                    m621 = m604;
                                    m623 = m606;
                                } else {
                                    m614 = m576;
                                    m615 = m577;
                                    m616 = m578;
                                    m619 = m581;
                                    m620 = m582;
                                    m621 = m583;
                                    m623 = m585;
                                }
                                u64 v127 = At<u64>((void*)l14, 0x0);
                                m660 = m590;
                                m663 = v127;
                                m646 = m614;
                                m647 = m615;
                                m648 = m616;
                                m659 = m589;
                                m651 = m619;
                                m652 = m620;
                                m653 = m621;
                                m655 = m623;
                                m661 = m591;
                                m662 = m592;
                                goto tail25;
                            }
                            tail35:;
                            m753 = 0x0;
                            m733 = m629;
                            m734 = m630;
                            m735 = m631;
                            m736 = m632;
                            m737 = m633;
                            m748 = m640;
                            m740 = m636;
                            m741 = m637;
                            m742 = m638;
                            m744 = m639;
                            m749 = m641;
                            m750 = m642;
                            m751 = (u64)(u64)G_71013C19FC;
                            goto tail36;
                        }
                        tail25:;
                        {
                            f32 v128 = At<f32>((void*)l14, 0x10);
                            f32 t91 = v128 + f0;
                            At<f32>((void*)l14, 0x10) = t91;
                            u64 v129 = At<u64>((void*)m660, 0x178);
                            f32 m699;
                            f32 m716;
                            f32 m717;
                            f32 m701;
                            f32 m718;
                            f32 m702;
                            f32 m719;
                            u64 m703;
                            u64 m720;
                            u64 m706;
                            u64 m723;
                            u64 m707;
                            u64 m724;
                            u64 m708;
                            u64 m725;
                            u64 m710;
                            u64 m727;
                            if (v129 != m663) {
                                if (!(m327 == 0)) {
                                    m699 = t91;
                                    m701 = m646;
                                    m702 = m647;
                                    m703 = m648;
                                    m706 = m651;
                                    m707 = m652;
                                    m708 = m653;
                                    m710 = m655;
                                    goto tail37;
                                }
                            } else {
                                if (!(m327 == 0)) {
                                    f32 v130 = At<f32>((void*)m327, 0x58);
                                    f32 m682;
                                    f32 m684;
                                    f32 m685;
                                    u64 m686;
                                    u64 m689;
                                    u64 m690;
                                    u64 m691;
                                    u64 m693;
                                    if (!(v130 > v37)) {
                                        m682 = t91;
                                        m684 = m646;
                                        m685 = m647;
                                        m686 = m648;
                                        m689 = m651;
                                        m690 = m652;
                                        m691 = m653;
                                        m693 = m655;
                                    } else {
                                        f32 m665;
                                        f32 m667;
                                        f32 m668;
                                        u64 m669;
                                        u64 m672;
                                        u64 m673;
                                        u64 m674;
                                        u64 m676;
                                        if (!(t91 > v37)) {
                                            m665 = t91;
                                            m667 = m646;
                                            m668 = m647;
                                            m669 = m648;
                                            m672 = m651;
                                            m673 = m652;
                                            m674 = m653;
                                            m676 = m655;
                                        } else {
                                            Floats4f r20 = Fn_71007690D8(self, a1, JUNK_X(2));
                                            u64 xj20_0 = JUNK_X(0);
                                            f32 v131 = At<f32>((void*)l14, 0x10);
                                            m665 = v131;
                                            m667 = r20.f2;
                                            m668 = r20.f3;
                                            m669 = xj20_0;
                                            m672 = 0x0;
                                            m673 = 0x0;
                                            m674 = 0x0;
                                            m676 = 0x0;
                                        }
                                        m682 = m665;
                                        m684 = m667;
                                        m685 = m668;
                                        m686 = m669;
                                        m689 = m672;
                                        m690 = m673;
                                        m691 = m674;
                                        m693 = m676;
                                    }
                                    m699 = m682;
                                    m701 = m684;
                                    m702 = m685;
                                    m703 = m686;
                                    m706 = m689;
                                    m707 = m690;
                                    m708 = m691;
                                    m710 = m693;
                                    goto tail37;
                                }
                            }
                            m716 = t91;
                            m717 = v37;
                            m718 = m646;
                            m719 = m647;
                            m720 = m648;
                            m723 = m651;
                            m724 = m652;
                            m725 = m653;
                            m727 = m655;
                            goto tail38;
                            tail37:;
                            {
                                f32 v132 = At<f32>((void*)m327, 0x58);
                                m716 = m699;
                                m717 = v132;
                                m718 = m701;
                                m719 = m702;
                                m720 = m703;
                                m723 = m706;
                                m724 = m707;
                                m725 = m708;
                                m727 = m710;
                            }
                            tail38:;
                            u32 t92 = (u32)((m716 >= m717) ? 1 : 0);
                            m753 = t92;
                            m733 = m716;
                            m734 = m717;
                            m735 = m718;
                            m736 = m719;
                            m737 = m720;
                            m748 = m659;
                            m740 = m723;
                            m741 = m724;
                            m742 = m725;
                            m744 = m727;
                            m749 = m660;
                            m750 = m661;
                            m751 = m662;
                        }
                        tail36:;
                        m774 = m753;
                        m754 = m733;
                        m755 = m734;
                        m756 = m735;
                        m757 = m736;
                        m758 = m737;
                        m769 = m748;
                        m761 = m740;
                        m762 = m741;
                        m763 = m742;
                        m765 = m744;
                        m770 = m749;
                        m771 = m750;
                        m772 = m751;
                    }
                    tail24:;
                    m796 = m774;
                    m775 = m754;
                    m776 = m755;
                    m777 = m756;
                    m778 = m757;
                    m779 = m758;
                    m790 = m769;
                    m782 = m761;
                    m783 = m762;
                    m784 = m763;
                    m786 = m765;
                    m791 = m770;
                    m792 = m771;
                    m794 = m772;
                }
                tail22:;
                u32 v133 = At<u32>((void*)l14, 0x8);
                f32 m845;
                f32 m846;
                f32 m847;
                f32 m848;
                u64 m852;
                u64 m853;
                u64 m854;
                u64 m856;
                if (((m796 >> 0) & 1) != 0) {
                    goto tail39;
                }
                {
                    if (((v133 >> 31) & 1) != 0) {
                        goto tail39;
                    }
                    m845 = m775;
                    m846 = m776;
                    m847 = m777;
                    m848 = m778;
                    m852 = m782;
                    m853 = m783;
                    m854 = m784;
                    m856 = m786;
                    goto tail40;
                }
                tail39:;
                {
                    u32 m812;
                    u64 m801;
                    f32 m797;
                    f32 m798;
                    f32 m799;
                    f32 m800;
                    if (m796 == 0) {
                        m812 = v133;
                        m801 = m779;
                        m797 = m775;
                        m798 = m776;
                        m799 = m777;
                        m800 = m778;
                    } else {
                        Floats4f r21 = Fn_7100768504(self, a1, l14);
                        u64 xj21_0 = JUNK_X(0);
                        u32 v134 = At<u32>((void*)l14, 0x8);
                        m812 = v134;
                        m801 = xj21_0;
                        m797 = r21.f0;
                        m798 = r21.f1;
                        m799 = r21.f2;
                        m800 = r21.f3;
                    }
                    u64 v135 = At<u64>((void*)l14, 0x0);
                    u64 v136 = At<u64>((void*)v135, 0x38);
                    void* m814;
                    u64 m815;
                    if (!(v136 == 0)) {
                        m814 = (u8*)v136 + 0x28;
                        goto tail41;
                    }
                    {
                        u64 v137 = At<u64>((void*)v135, 0x30);
                        if (!(v137 == 0)) {
                            m814 = (u8*)v137 + 0x38;
                            goto tail41;
                        }
                        m815 = v137;
                        goto tail42;
                    }
                    tail41:;
                    {
                        u32 v138 = At<u32>((void*)m814, 0x0);
                        m815 = (u64)v138;
                    }
                    tail42:;
                    u32 t93 = (u32)((u32)m815 - 0x1u);
                    f32 m839;
                    f32 m840;
                    f32 m841;
                    f32 m842;
                    if ((s32)m812 >= (s32)t93) {
                        Floats4f r22 = Fn_7100768B54(self, a1, l14);
                        m839 = r22.f0;
                        m840 = r22.f1;
                        m841 = r22.f2;
                        m842 = r22.f3;
                    } else {
                        f32 m816;
                        f32 m817;
                        f32 m818;
                        f32 m819;
                        f32 m833;
                        f32 m834;
                        f32 m835;
                        f32 m836;
                        if (v136 == 0) {
                            m816 = m797;
                            m817 = m798;
                            m818 = m799;
                            m819 = m800;
                            goto tail43;
                        }
                        {
                            u32 v139 = (u32)At<u8>((void*)l14, 0x29);
                            if (!(v139 != 0)) {
                                m816 = m797;
                                m817 = m798;
                                m818 = m799;
                                m819 = m800;
                                goto tail43;
                            }
                            u32 v140 = (u32)At<u8>((void*)v136, 0x62);
                            if (v140 == 0) {
                                m816 = m797;
                                m817 = m798;
                                m818 = m799;
                                m819 = m800;
                                goto tail43;
                            }
                            Pair2 p23 = Fn_71001F428C(m801, l14, JUNK_X(2));
                            u64 r23 = p23.x;
                            u64 y23 = p23.y;
                            At<u64>(frame, 0x30) = r23;
                            At<u64>(frame, 0x38) = y23;
                            u64 r24 = Fn_710076A9DC((frame + 0x30));
                            if ((((u32)r24 >> 0) & 1) != 0) {
                                m816 = 0.0f;
                                m817 = 0.0f;
                                m818 = 0.0f;
                                m819 = 0.0f;
                                goto tail43;
                            }
                            Fn_710076AC1C(self, a1, l14);
                            m833 = 0.0f;
                            m834 = 0.0f;
                            m835 = 0.0f;
                            m836 = 0.0f;
                            goto tail46;
                        }
                        tail43:;
                        {
                            Floats4f r26 = Fn_7100769BDC(self, a1, l14);
                            m833 = r26.f0;
                            m834 = r26.f1;
                            m835 = r26.f2;
                            m836 = r26.f3;
                        }
                        tail46:;
                        m839 = m833;
                        m840 = m834;
                        m841 = m835;
                        m842 = m836;
                    }
                    m845 = m839;
                    m846 = m840;
                    m847 = m841;
                    m848 = m842;
                    m852 = 0x0;
                    m853 = 0x0;
                    m854 = 0x0;
                    m856 = 0x0;
                }
                tail40:;
                u64 v141 = At<u64>((void*)l14, 0x0);
                u64 m904;
                u64 m905;
                u64 m906;
                u64 m908;
                u64 m912;
                f32 m899;
                f32 m900;
                if (v141 == 0) {
                    m904 = m852;
                    m905 = m853;
                    m906 = m854;
                    m908 = m856;
                    m912 = 0x0;
                    m899 = m847;
                    m900 = m848;
                } else {
                    u32 v142 = At<u32>((void*)l15, 0x294);
                    u32 v143 = At<u32>((void*)l14, 0x14);
                    u64 m886;
                    u64 m887;
                    u64 m888;
                    u64 m890;
                    u64 m894;
                    f32 m881;
                    f32 m882;
                    if (v143 == v142) {
                        m886 = m852;
                        m887 = m853;
                        m888 = m854;
                        m890 = m856;
                        m894 = (u64)((u64)l14 + 0x14);
                        m881 = m847;
                        m882 = m848;
                    } else {
                        u64 r27 = ((u64 (*)(void*, void*, u64))Fn_71003F6C3C)(self, a1, (u64)((u64)l14 + 0x14));
                        f32 m875;
                        f32 m876;
                        if (r27 == 0) {
                            goto tail47;
                        }
                        {
                            u32 v144 = (u32)At<u8>((void*)r27, 0x1C);
                            u32 t94 = (u32)(v144 & 0xF8u);
                            if (t94 != 0xD8u) {
                                goto tail47;
                            }
                            u64 v145 = At<u64>((void*)r27, 0x20);
                            u64 r28 = Fn_71001CBC40(a1, v145);
                            if ((((u32)r28 >> 0) & 1) == 0) {
                                goto tail47;
                            }
                            m875 = 0.0f;
                            m876 = 0.0f;
                            goto tail49;
                        }
                        tail47:;
                        {
                            u64 v146 = At<u64>((void*)l14, 0x0);
                            u64 v147 = At<u64>((void*)v146, 0x38);
                            f32 m869;
                            f32 m870;
                            if (v147 == 0) {
                                goto tail50;
                            }
                            {
                                u64 v148 = self->mUnk30;
                                u32 v149 = At<u32>((void*)v147, 0x40);
                                u32 v150 = At<u32>((void*)v148, 0x290);
                                if (!((u32)(v149 & v150) != 0)) {
                                    goto tail50;
                                }
                                Floats4f r29 = Fn_7100769BDC(self, a1, l14);
                                m869 = r29.f2;
                                m870 = r29.f3;
                                goto tail51;
                            }
                            tail50:;
                            {
                                Floats4f r30 = Fn_7100768240(self, a1, l14);
                                m869 = r30.f2;
                                m870 = r30.f3;
                            }
                            tail51:;
                            m875 = m869;
                            m876 = m870;
                        }
                        tail49:;
                        m886 = 0x0;
                        m887 = 0x0;
                        m888 = 0x0;
                        m890 = 0x0;
                        m894 = 0x0;
                        m881 = m875;
                        m882 = m876;
                    }
                    m904 = m886;
                    m905 = m887;
                    m906 = m888;
                    m908 = m890;
                    m912 = m894;
                    m899 = m881;
                    m900 = m882;
                }
                f32 v151 = At<f32>((void*)l14, 0xC);
                f32 t95 = v151 - f0;
                f32 t96 = 0.0f - t95;
                f32 t97 = (t96 >= 0.0f) ? 0.0f : t95;
                At<f32>((void*)l14, 0xC) = t97;
                m931 = m790;
                m919 = 0x14;
                m920 = 0xFFFFFFFFFFFFFFFF;
                m922 = m904;
                m923 = m905;
                m924 = m906;
                m926 = m908;
                m932 = m791;
                m933 = m792;
                m935 = m794;
                m915 = t97;
                m930 = m912;
                m916 = t96;
                m917 = m899;
                m918 = m900;
            }
            if ((u64)((u64)l14 + 0x30) == m931) {
                m955 = m932;
                m942 = m919;
                m938 = m915;
                m943 = m920;
                m953 = m930;
                m939 = m916;
                m940 = m917;
                m941 = m918;
                m946 = m923;
                break;
            } else {
                u64 nl8 = m919;
                u64 nl9 = m920;
                u64 nl10 = m922;
                u64 nl11 = m923;
                u64 nl12 = m924;
                u64 nl13 = m926;
                u64 nl14 = (u64)((u64)l14 + 0x30);
                u64 nl16 = m931;
                u64 nl17 = m932;
                u64 nl18 = m933;
                u64 nl19 = m935;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l11 = nl11;
                l12 = nl12;
                l13 = nl13;
                l14 = nl14;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            }
        }
        u64 v152 = At<u64>((void*)m955, 0x188);
        u32 v153 = At<u32>((void*)m955, 0x180);
        u64 t98 = (u64)(v152 + (u64)(s64)(s32)v153 * (u64)(s64)(s32)0x30u);
        u32 m1022;
        u64 m1018;
        u64 m1023;
        u64 m1007;
        u64 m1017;
        f32 m1002;
        f32 m1003;
        f32 m1004;
        f32 m1005;
        u64 m1010;
        u64 m1006;
        if (v153 == 0) {
            m1022 = v153;
            m1018 = v152;
            m1023 = t98;
            m1007 = m943;
            m1017 = m953;
            m1002 = m938;
            m1003 = m939;
            m1004 = m940;
            m1005 = m941;
            m1010 = m946;
            m1006 = m942;
        } else {
            u64 t99 = (u64)(s32)v153;
            u64 t100 = (u64)&((u16*)(t99))[t99];
            u64 t101 = (u64)(t100 << 4);
            u32 m1000;
            u64 m996;
            u64 m1001;
            u64 m985;
            u64 m995;
            f32 m980;
            f32 m981;
            f32 m982;
            f32 m983;
            u64 m988;
            u64 m984;
            u64 l41 = m942;
            u64 l42 = 0x0;
            for (;;) {
                u64 t102 = (u64)(v152 + l42);
                u32 v154 = (u32)At<u8>((void*)t102, 0x2A);
                if (v154 == 0) {
                    if (t101 == (u64)((u64)l42 + 0x30)) {
                        m1000 = v153;
                        m996 = v152;
                        m1001 = t98;
                        m985 = m943;
                        m995 = m953;
                        m980 = m938;
                        m981 = m939;
                        m982 = m940;
                        m983 = m941;
                        m988 = (u64)v154;
                        m984 = t102;
                        break;
                    } else {
                        u64 nl41 = t102;
                        u64 nl42 = (u64)((u64)l42 + 0x30);
                        l41 = nl41;
                        l42 = nl42;
                        continue;
                    }
                } else {
                    u64 t103 = (u64)(t101 - l42);
                    if (t101 == l42) {
                        m1000 = v153;
                        m996 = v152;
                        m1001 = t98;
                        m985 = m943;
                        m995 = m953;
                        m980 = m938;
                        m981 = m939;
                        m982 = m940;
                        m983 = m941;
                        m988 = t103;
                        m984 = t102;
                        break;
                    } else {
                        u64 t104 = (u64)(t101 - 0x30ull);
                        if (t104 != l42) {
                            u64 t105 = (u64)(t103 - 0x30ull);
                            u64 t106 = (u64)(t102 + 0x30ull);
                            u64 m974;
                            u64 m975;
                            f32 m970;
                            f32 m971;
                            f32 m972;
                            f32 m973;
                            u64 m976;
                            f32 l43 = m938;
                            u64 l44 = t102;
                            u64 l45 = t103;
                            u64 l46 = t106;
                            u64 l47 = t105;
                            for (;;) {
                                u32 v155 = (u32)At<u8>((void*)l46, 0x2A);
                                u64 m965;
                                u64 m967;
                                u64 m966;
                                f32 m961;
                                f32 m962;
                                f32 m963;
                                f32 m964;
                                if (v155 != 0) {
                                    m965 = l44;
                                    m967 = l45;
                                    m966 = 0x0;
                                    m961 = l43;
                                    m962 = 0.0f;
                                    m963 = 0.0f;
                                    m964 = 0.0f;
                                } else {
                                    Floats4f r31 = Fn_memcpy(l44, l46, 0x2B);
                                    u64 xj31_1 = JUNK_X(1);
                                    m965 = (u64)((u64)l44 + 0x30);
                                    m967 = 0x0;
                                    m966 = xj31_1;
                                    m961 = r31.f0;
                                    m962 = r31.f1;
                                    m963 = r31.f2;
                                    m964 = r31.f3;
                                }
                                u64 t107 = (u64)(l47 - 0x30ull);
                                if (l47 != 0x30ull) {
                                    u64 nl44 = m965;
                                    u64 nl45 = m967;
                                    u64 nl46 = (u64)((u64)l46 + 0x30);
                                    u64 nl47 = t107;
                                    l44 = nl44;
                                    l45 = nl45;
                                    l46 = nl46;
                                    l47 = nl47;
                                    continue;
                                } else {
                                    m974 = m965;
                                    m975 = m966;
                                    m970 = m961;
                                    m971 = m962;
                                    m972 = m963;
                                    m973 = m964;
                                    m976 = m967;
                                    break;
                                }
                            }
                            u64 v156 = At<u64>((void*)m955, 0x188);
                            u32 v157 = At<u32>((void*)m955, 0x180);
                            m1000 = v157;
                            m996 = v156;
                            m1001 = m974;
                            m985 = m975;
                            m995 = 0x0;
                            m980 = m970;
                            m981 = m971;
                            m982 = m972;
                            m983 = m973;
                            m988 = m976;
                            m984 = m974;
                            break;
                        } else {
                            m1000 = v153;
                            m996 = v152;
                            m1001 = t102;
                            m985 = m943;
                            m995 = m953;
                            m980 = m938;
                            m981 = m939;
                            m982 = m940;
                            m983 = m941;
                            m988 = t103;
                            m984 = t102;
                            break;
                        }
                    }
                }
            }
            m1022 = m1000;
            m1018 = m996;
            m1023 = m1001;
            m1007 = m985;
            m1017 = m995;
            m1002 = m980;
            m1003 = m981;
            m1004 = m982;
            m1005 = m983;
            m1010 = m988;
            m1006 = m984;
        }
        m1045 = a1;
        m1058 = m1022;
        m1046 = m1018;
        m1059 = m1023;
        m1049 = m955;
        m1034 = m1007;
        m1044 = m1017;
        m1024 = m1002;
        m1025 = m1003;
        m1027 = m1004;
        m1028 = m1005;
        m1029 = 0.0f;
        m1030 = 0.0f;
        m1031 = 0.0f;
        m1032 = 0.0f;
        m1037 = m1010;
        m1033 = m1006;
    } else {
        m1045 = a1;
        m1058 = m299;
        m1046 = v36;
        m1059 = v36;
        m1049 = (u64)((u64)self + 0x8C6C8);
        m1034 = m286;
        m1044 = m291;
        m1024 = m277;
        m1025 = m278;
        m1027 = m279;
        m1028 = m280;
        m1029 = m281;
        m1030 = m282;
        m1031 = m283;
        m1032 = m284;
        m1037 = m289;
        m1033 = m285;
    }
    u64 t108 = (u64)(m1046 + (u64)(s64)(s32)m1058 * (u64)(s64)(s32)0x30u);
    u32 m1060;
    if (m1059 != t108) {
        u64 t109 = (u64)(m1059 - m1046);
        u64 t110 = (u64)(t109 >> 4);
        u32 t111 = (u32)((u32)t110 * 0xAAAAAAABu);
        At<u32>((void*)m1049, 0x180) = t111;
        m1060 = t111;
    } else {
        m1060 = m1058;
    }
    u32 v158 = (u32)self->mUnk1C;
    u32 t112 = (u32)(v158 & 0xF8u);
    f32 m1256;
    u32 m1271;
    f32 m1248;
    f32 m1249;
    f32 m1250;
    f32 m1251;
    f32 m1252;
    f32 m1253;
    f32 m1254;
    f32 m1255;
    u64 m1261;
    u64 m1257;
    if (t112 != 0xD8u) {
        m1256 = 0.0f;
        m1271 = 0x0;
        m1248 = m1024;
        m1249 = m1025;
        m1250 = m1027;
        m1251 = m1028;
        m1252 = m1029;
        m1253 = m1030;
        m1254 = m1031;
        m1255 = m1032;
        m1261 = m1037;
        m1257 = m1033;
    } else {
        u32 v159 = At<u32>((void*)m1049, 0x1B0);
        f32 m1225;
        u32 m1240;
        f32 m1217;
        f32 m1218;
        f32 m1219;
        f32 m1220;
        f32 m1221;
        f32 m1222;
        f32 m1223;
        f32 m1224;
        u64 m1230;
        u64 m1226;
        if ((s32)m1060 >= (s32)v159) {
            m1225 = 0.0f;
            m1240 = 0x0;
            m1217 = m1024;
            m1218 = m1025;
            m1219 = m1027;
            m1220 = m1028;
            m1221 = m1029;
            m1222 = m1030;
            m1223 = m1031;
            m1224 = m1032;
            m1230 = m1037;
            m1226 = m1033;
        } else {
            u64 v160 = At<u64>((void*)m1045, 0x6F0268);
            u64 v161 = At<u64>((void*)v160, 0x20);
            f32 m1194;
            u32 m1209;
            f32 m1189;
            f32 m1163;
            f32 m1190;
            f32 m1164;
            f32 m1191;
            f32 m1165;
            f32 m1192;
            f32 m1166;
            f32 m1193;
            u64 m1171;
            u64 m1199;
            u64 m1167;
            u64 m1195;
            if (v161 == 0) {
                m1163 = m1029;
                m1164 = m1030;
                m1165 = m1031;
                m1166 = m1032;
                m1171 = m1037;
                m1167 = m1033;
                goto tail52;
            }
            {
                u32 v162 = (u32)At<u8>((void*)v161, 0x1C);
                u32 t113 = (u32)(v162 & 0xF8u);
                if (t113 != 0xD8u) {
                    m1163 = m1029;
                    m1164 = m1030;
                    m1165 = m1031;
                    m1166 = m1032;
                    m1171 = m1037;
                    m1167 = m1033;
                    goto tail52;
                }
                u64 v163 = At<u64>((void*)v161, 0xF0);
                u64 v164 = (u64)(s32)At<u32>((void*)v161, 0xE8);
                u64 m1065;
                u64 m1071;
                u64 m1066;
                u64 m1073;
                if ((u32)v164 == 0) {
                    m1065 = v163;
                    m1066 = m1037;
                    goto tail53;
                }
                {
                    u64 t114 = (u64)(v164 << 2);
                    u64 m1062;
                    u64 l48 = v163;
                    u64 l49 = t114;
                    for (;;) {
                        u32 v165 = At<u32>((void*)l48, 0x0);
                        if (v165 == 0xCDF88CA0u) {
                            m1065 = l48;
                            m1066 = l49;
                            goto tail53;
                        } else {
                            u64 t115 = (u64)(l49 - 0x4ull);
                            if (l49 != 0x4ull) {
                                u64 nl48 = (u64)((u64)l48 + 0x4);
                                u64 nl49 = t115;
                                l48 = nl48;
                                l49 = nl49;
                                continue;
                            } else {
                                m1062 = t115;
                                break;
                            }
                        }
                    }
                    m1071 = (u64)(u64)G_71013CE3C0;
                    m1073 = m1062;
                    goto tail54;
                }
                tail53:;
                {
                    u64 t116 = (u64)&((f32*)(v163))[v164];
                    u64 m1068;
                    if (m1065 == t116) {
                        m1068 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v166 = At<u64>((void*)v161, 0xB0);
                        u64 t117 = (u64)(m1065 - v163);
                        u64 t118 = (u64)(v166 + t117);
                        m1068 = t118;
                    }
                    m1071 = m1068;
                    m1073 = m1066;
                }
                tail54:;
                u32 v167 = At<u32>((void*)m1071, 0x0);
                u64 m1087;
                u64 m1097;
                f32 m1146;
                u32 m1160;
                f32 m1145;
                f32 m1082;
                f32 m1083;
                f32 m1084;
                f32 m1085;
                u64 m1151;
                u64 m1090;
                u64 m1147;
                u64 m1086;
                if ((u32)(v167 + 0x1u) == 0) {
                    m1087 = m1034;
                    m1097 = m1044;
                    m1082 = m1029;
                    m1083 = m1030;
                    m1084 = m1031;
                    m1085 = m1032;
                    m1090 = m1073;
                    m1086 = m1033;
                    goto tail55;
                }
                {
                    u64 t119 = (u64)((u64)v167 & 0x1FFFFull);
                    u64 t120 = (u64)((u64)(u64)m1045 + (t119 << 4));
                    u64 t121 = (u64)((u8*)t120) + 0x570160ull;
                    u64 v168 = At<u64>((void*)t121, 0x0);
                    if (v168 == 0) {
                        m1087 = m1034;
                        m1097 = m1044;
                        m1082 = m1029;
                        m1083 = m1030;
                        m1084 = m1031;
                        m1085 = m1032;
                        m1090 = m1073;
                        m1086 = m1033;
                        goto tail55;
                    }
                    u32 v169 = At<u32>((void*)v168, 0x18);
                    if (v169 != v167) {
                        m1087 = m1034;
                        m1097 = m1044;
                        m1082 = m1029;
                        m1083 = m1030;
                        m1084 = m1031;
                        m1085 = m1032;
                        m1090 = m1073;
                        m1086 = m1033;
                        goto tail55;
                    }
                    u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
                    u32 t122 = (u32)(v170 & 0x6u);
                    if (t122 != 0x2u) {
                        m1087 = m1034;
                        m1097 = m1044;
                        m1082 = m1029;
                        m1083 = m1030;
                        m1084 = m1031;
                        m1085 = m1032;
                        m1090 = m1073;
                        m1086 = m1033;
                        goto tail55;
                    }
                    u64 v171 = At<u64>((void*)v168, 0x0);
                    u64 v172 = At<u64>((void*)v171, 0x10);
                    Pair2 p32 = ((Pair2 (*)(u64, u64, u64, f32, f32))v172)(v168, m1034, m1044, JUNK_S(0), JUNK_S(1));
                    u64 r32 = p32.x;
                    u64 y32 = p32.y;
                    if ((u32)r32 != 0xCDF88CA0u) {
                        m1087 = y32;
                        m1097 = 0x0;
                        m1082 = 0.0f;
                        m1083 = 0.0f;
                        m1084 = 0.0f;
                        m1085 = 0.0f;
                        m1090 = 0x0;
                        m1086 = r32;
                        goto tail55;
                    }
                    u64 v173 = At<u64>((void*)v168, 0x0);
                    u64 v174 = At<u64>((void*)v173, 0x10);
                    Pair2 p33 = ((Pair2 (*)(u64))v174)(v168);
                    u64 r33 = p33.x;
                    u64 y33 = p33.y;
                    if ((u32)r33 != 0xCDF88CA0u) {
                        m1087 = y33;
                        m1097 = 0x0;
                        m1082 = 0.0f;
                        m1083 = 0.0f;
                        m1084 = 0.0f;
                        m1085 = 0.0f;
                        m1090 = 0x0;
                        m1086 = r33;
                        goto tail55;
                    }
                    u32 v175 = (u32)At<u8>((void*)v168, 0x1C);
                    u32 t123 = (u32)(v175 & 0xF8u);
                    if (!(t123 != 0xD8u)) {
                        u32 v176 = (u32)At<u8>((void*)v168, 0x384);
                        if (!(v176 != 0)) {
                            f32 v177 = At<f32>((void*)v168, 0xD0);
                            if (!(v177 > 0.0f)) {
                                u32 v178 = At<u32>((void*)v168, 0xA0);
                                if (!((s32)v178 > (s32)0x0u)) {
                                    u64 v179 = At<u64>((void*)m1045, 0x6F0298);
                                    u64 v180 = At<u64>((void*)v179, 0x8);
                                    u32 v181 = (u32)At<u8>((void*)v180, 0x134);
                                    if (v181 != 0) {
                                        goto tail61;
                                    } else {
                                        u64 v182 = At<u64>((void*)v180, 0x190);
                                        if (v182 != 0) {
                                            goto tail61;
                                        } else {
                                            goto tail62;
                                        }
                                        tail62:;
                                        {
                                            u32 v183 = (u32)At<u8>((void*)v168, 0x386);
                                            if (v183 == 0) {
                                                m1163 = 0.0f;
                                                m1164 = 0.0f;
                                                m1165 = 0.0f;
                                                m1166 = 0.0f;
                                                m1171 = 0x0;
                                                m1167 = r33;
                                                goto tail52;
                                            } else {
                                                m1087 = y33;
                                                m1097 = 0x0;
                                                m1082 = 0.0f;
                                                m1083 = 0.0f;
                                                m1084 = 0.0f;
                                                m1085 = 0.0f;
                                                m1090 = 0x0;
                                                m1086 = r33;
                                                goto tail55;
                                            }
                                        }
                                    }
                                    tail61:;
                                    {
                                        u64 v184 = At<u64>((void*)v180, 0x1D0);
                                        u32 v185 = (u32)At<u8>((void*)v184, 0x134);
                                        if (v185 != 0) {
                                            m1163 = 0.0f;
                                            m1164 = 0.0f;
                                            m1165 = 0.0f;
                                            m1166 = 0.0f;
                                            m1171 = 0x0;
                                            m1167 = r33;
                                            goto tail52;
                                        } else {
                                            u64 v186 = At<u64>((void*)v184, 0x190);
                                            if (v186 == 0) {
                                                goto tail65;
                                            } else {
                                                u32 v187 = (u32)At<u8>((void*)v186, 0x1F8);
                                                if (v187 != 0) {
                                                    m1163 = 0.0f;
                                                    m1164 = 0.0f;
                                                    m1165 = 0.0f;
                                                    m1166 = 0.0f;
                                                    m1171 = 0x0;
                                                    m1167 = r33;
                                                    goto tail52;
                                                } else {
                                                    goto tail65;
                                                }
                                            }
                                            tail65:;
                                            {
                                                u32 v188 = (u32)At<u8>((void*)v168, 0x386);
                                                if (v188 == 0) {
                                                    m1163 = 0.0f;
                                                    m1164 = 0.0f;
                                                    m1165 = 0.0f;
                                                    m1166 = 0.0f;
                                                    m1171 = 0x0;
                                                    m1167 = r33;
                                                    goto tail52;
                                                } else {
                                                    m1087 = y33;
                                                    m1097 = 0x0;
                                                    m1082 = 0.0f;
                                                    m1083 = 0.0f;
                                                    m1084 = 0.0f;
                                                    m1085 = 0.0f;
                                                    m1090 = 0x0;
                                                    m1086 = r33;
                                                    goto tail55;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    m1146 = 0.0f;
                    m1160 = 0x0;
                    m1145 = 0.0f;
                    m1151 = 0x0;
                    m1147 = r33;
                    goto tail67;
                }
                tail55:;
                {
                    u64 v189 = At<u64>((void*)v161, 0xF0);
                    u64 v190 = (u64)(s32)At<u32>((void*)v161, 0xE8);
                    u64 m1110;
                    u64 m1116;
                    u64 m1111;
                    u64 m1118;
                    if ((u32)v190 == 0) {
                        m1110 = v189;
                        m1111 = m1090;
                        goto tail68;
                    }
                    {
                        u64 t124 = (u64)(v190 << 2);
                        u64 m1107;
                        u64 l50 = v189;
                        u64 l51 = t124;
                        for (;;) {
                            u32 v191 = At<u32>((void*)l50, 0x0);
                            if (v191 == 0x4F1C9890u) {
                                m1110 = l50;
                                m1111 = l51;
                                goto tail68;
                            } else {
                                u64 t125 = (u64)(l51 - 0x4ull);
                                if (l51 != 0x4ull) {
                                    u64 nl50 = (u64)((u64)l50 + 0x4);
                                    u64 nl51 = t125;
                                    l50 = nl50;
                                    l51 = nl51;
                                    continue;
                                } else {
                                    m1107 = t125;
                                    break;
                                }
                            }
                        }
                        m1116 = (u64)(u64)G_71013CE3C0;
                        m1118 = m1107;
                        goto tail69;
                    }
                    tail68:;
                    {
                        u64 t126 = (u64)&((f32*)(v189))[v190];
                        u64 m1113;
                        if (m1110 == t126) {
                            m1113 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v192 = At<u64>((void*)v161, 0xB0);
                            u64 t127 = (u64)(m1110 - v189);
                            u64 t128 = (u64)(v192 + t127);
                            m1113 = t128;
                        }
                        m1116 = m1113;
                        m1118 = m1111;
                    }
                    tail69:;
                    u32 v193 = At<u32>((void*)m1116, 0x0);
                    if ((u32)(v193 + 0x1u) == 0) {
                        m1163 = m1082;
                        m1164 = m1083;
                        m1165 = m1084;
                        m1166 = m1085;
                        m1171 = m1118;
                        m1167 = m1086;
                        goto tail52;
                    }
                    u64 t129 = (u64)((u64)v193 & 0x1FFFFull);
                    u64 t131 = (u64)&((Elem10*)((u8*)m1045 + 0x570160))[t129];
                    u64 v194 = At<u64>((void*)t131, 0x0);
                    if (v194 == 0) {
                        m1163 = m1082;
                        m1164 = m1083;
                        m1165 = m1084;
                        m1166 = m1085;
                        m1171 = m1118;
                        m1167 = m1086;
                        goto tail52;
                    }
                    u32 v195 = At<u32>((void*)v194, 0x18);
                    if (v195 != v193) {
                        m1163 = m1082;
                        m1164 = m1083;
                        m1165 = m1084;
                        m1166 = m1085;
                        m1171 = m1118;
                        m1167 = m1086;
                        goto tail52;
                    }
                    u32 v196 = (u32)At<u8>((void*)v194, 0x1C);
                    u32 t132 = (u32)(v196 & 0x6u);
                    if (t132 != 0x2u) {
                        m1163 = m1082;
                        m1164 = m1083;
                        m1165 = m1084;
                        m1166 = m1085;
                        m1171 = m1118;
                        m1167 = m1086;
                        goto tail52;
                    }
                    u64 v197 = At<u64>((void*)v194, 0x0);
                    u64 v198 = At<u64>((void*)v197, 0x10);
                    u64 r34 = ((u64 (*)(u64, u64, u64, f32, f32))v198)(v194, m1087, m1097, JUNK_S(0), JUNK_S(1));
                    if ((u32)r34 != 0x4F1C9890u) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = 0x0;
                        m1167 = r34;
                        goto tail52;
                    }
                    u64 v199 = At<u64>((void*)v194, 0x0);
                    u64 v200 = At<u64>((void*)v199, 0x10);
                    u64 r35 = ((u64 (*)(u64))v200)(v194);
                    if ((u32)r35 != 0x4F1C9890u) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = 0x0;
                        m1167 = r35;
                        goto tail52;
                    }
                    u32 v201 = At<u32>((void*)v194, 0xEC);
                    void* m1130;
                    u64 m1122;
                    u64 m1127;
                    if ((u32)(v201 + 0x1u) == 0) {
                        m1122 = r35;
                        goto tail70;
                    }
                    {
                        u64 t133 = (u64)((u64)v201 & 0x1FFFFull);
                        u64 t135 = (u64)&((Elem10*)((u8*)m1045 + 0x570160))[t133];
                        u64 v202 = At<u64>((void*)t135, 0x0);
                        if (v202 == 0) {
                            m1122 = r35;
                            goto tail70;
                        }
                        u32 v203 = At<u32>((void*)v202, 0x18);
                        if (v203 != v201) {
                            m1122 = r35;
                            goto tail70;
                        }
                        u32 v204 = (u32)At<u8>((void*)v202, 0x1C);
                        u32 t136 = (u32)(v204 & 0x6u);
                        if (t136 != 0x2u) {
                            m1122 = r35;
                            goto tail70;
                        }
                        u64 v205 = At<u64>((void*)v202, 0x0);
                        u64 v206 = At<u64>((void*)v205, 0x10);
                        u64 r36 = ((u64 (*)(u64))v206)(v202);
                        if ((u32)r36 != 0xCEA32A41u) {
                            m1122 = r36;
                            goto tail70;
                        }
                        u64 v207 = At<u64>((void*)v202, 0x30);
                        m1130 = (u8*)v207 + 0x20;
                        m1127 = r36;
                        goto tail73;
                    }
                    tail70:;
                    {
                        m1130 = G_71013CB294;
                        m1127 = m1122;
                    }
                    tail73:;
                    u32 v208 = At<u32>((void*)m1130, 0x0);
                    if (!(v208 != 0x1344B4AAu)) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = 0x0;
                        m1167 = m1127;
                        goto tail52;
                    }
                    u64 v209 = self->mUnk30;
                    u64 v210 = At<u64>((void*)v209, 0xC0);
                    u64 v211 = (u64)(s32)At<u32>((void*)v209, 0x20);
                    u64 t137 = (u64)&((f32*)(v210))[v211];
                    u64 m1138;
                    if ((s32)(u32)v211 < (s32)0x1u) {
                        m1138 = v210;
                    } else {
                        u64 t138 = (u64)(v211 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m1132;
                        u64 l52 = v210;
                        u64 l53 = t138;
                        u64 l54 = 0x0;
                        for (;;) {
                            u64 t139 = (u64)(l53 >> 1);
                            u64 t140 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l53 >> 1));
                            u64 t141 = (u64)(l53 + t140);
                            u64 t142 = (u64)&((f32*)(l52))[t139];
                            u32 v212 = At<u32>((void*)t142, 0x0);
                            u64 t143 = (u64)((v212 < v208) ? t141 : t139);
                            u64 t144 = (u64)((v212 < v208) ? (u64)((u64)t142 + 0x4) : l52);
                            if ((s64)t143 > (s64)0x0ull) {
                                u64 nl52 = t144;
                                u64 nl53 = t143;
                                u64 nl54 = t139;
                                l52 = nl52;
                                l53 = nl53;
                                l54 = nl54;
                                continue;
                            } else {
                                m1132 = t144;
                                break;
                            }
                        }
                        m1138 = m1132;
                    }
                    if (t137 == m1138) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = t137;
                        m1167 = m1127;
                        goto tail52;
                    }
                    u32 v213 = At<u32>((void*)m1138, 0x0);
                    if (v213 > v208) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = (u64)v213;
                        m1167 = m1127;
                        goto tail52;
                    }
                    u64 v214 = At<u64>((void*)v209, 0x108);
                    if (v214 == 0) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = (u64)v213;
                        m1167 = m1127;
                        goto tail52;
                    }
                    u64 t145 = (u64)(m1138 - v210);
                    u64 t146 = (u64)((s64)t145 >> 2);
                    u64 t147 = (u64)((u8*)v214) + t146;
                    u32 v215 = (u32)At<u8>((void*)t147, 0x0);
                    if (v215 == 0) {
                        m1163 = 0.0f;
                        m1164 = 0.0f;
                        m1165 = 0.0f;
                        m1166 = 0.0f;
                        m1171 = (u64)v213;
                        m1167 = m1127;
                        goto tail52;
                    }
                    f32 v216 = At<f32>((void*)m1049, 0x1B4);
                    f32 t148 = v216 + f0;
                    f32 v217 = At<f32>(G_71013BEA00, 0);
                    u32 t149 = (u32)((t148 >= v217) ? 1 : 0);
                    m1146 = t148;
                    m1160 = t149;
                    m1145 = v217;
                    m1151 = (u64)v213;
                    m1147 = m1127;
                }
                tail67:;
                m1194 = m1146;
                m1209 = m1160;
                m1189 = m1145;
                m1190 = 0.0f;
                m1191 = 0.0f;
                m1192 = 0.0f;
                m1193 = 0.0f;
                m1199 = m1151;
                m1195 = m1147;
                goto tail74;
            }
            tail52:;
            {
                m1194 = 0.0f;
                m1209 = 0x0;
                m1189 = 0.0f;
                m1190 = m1163;
                m1191 = m1164;
                m1192 = m1165;
                m1193 = m1166;
                m1199 = m1171;
                m1195 = m1167;
            }
            tail74:;
            m1225 = m1194;
            m1240 = m1209;
            m1217 = m1189;
            m1218 = 0.0f;
            m1219 = 0.0f;
            m1220 = 0.0f;
            m1221 = m1190;
            m1222 = m1191;
            m1223 = m1192;
            m1224 = m1193;
            m1230 = m1199;
            m1226 = m1195;
        }
        m1256 = m1225;
        m1271 = m1240;
        m1248 = m1217;
        m1249 = m1218;
        m1250 = m1219;
        m1251 = m1220;
        m1252 = m1221;
        m1253 = m1222;
        m1254 = m1223;
        m1255 = m1224;
        m1261 = m1230;
        m1257 = m1226;
    }
    u32 v218 = (u32)At<u8>((void*)m1049, 0x1B8);
    At<f32>((void*)m1049, 0x1B4) = m1256;
    u64 m1291;
    u64 m1287;
    if (v218 != m1271) {
        u64 t150 = (u64)((m1271 != 0x0u) ? 0x3ACB4D9Aull : 0xB64C7B61ull);
        u64 r37 = Fn_CEntityComponent_SendState(self, t150, m1045);
        At<u8>((void*)m1049, 0x1B8) = (u8)m1271;
        m1291 = 0x0;
        m1287 = r37;
    } else {
        m1291 = m1261;
        m1287 = m1257;
    }
    u32 v219 = At<u32>((void*)m1049, 0x0);
    u64 m1330;
    u64 m1328;
    if (v219 != 0) {
        u64 v220 = At<u64>((void*)m1049, 0x8);
        u64 m1319;
        u64 l55 = m1291;
        u64 l56 = m1049;
        u64 l57 = v220;
        for (;;) {
            u64 v221 = At<u64>((void*)l57, 0x0);
            f32 v222 = At<f32>((void*)v221, 0x28);
            f32 t151 = v222 - f0;
            f32 t152 = 0.0f - t151;
            f32 t153 = (t152 >= 0.0f) ? 0.0f : t151;
            At<f32>((void*)v221, 0x28) = t153;
            u32 v223 = At<u32>((void*)l56, 0x0);
            u32 m1314;
            u64 m1313;
            u64 m1311;
            if (t153 <= 0.0f) {
                u64 v224 = At<u64>((void*)l56, 0x8);
                u64 t154 = (u64)(s32)v223;
                u64 t155 = (u64)&((u64*)(v224))[t154];
                u32 m1308;
                if (l57 == t155) {
                    m1308 = v223;
                } else {
                    u32 m1306;
                    if ((u64)((u64)l57 + 0x8) == t155) {
                        m1306 = v223;
                    } else {
                        u32 t156 = (u32)(v223 - 0x1u);
                        u64 t157 = (u64)&((u64*)(v224))[(u64)(s32)t156];
                        u64 v225 = At<u64>((void*)t157, 0x0);
                        At<u64>((void*)l57, 0x0) = v225;
                        u32 v226 = At<u32>((void*)l56, 0x0);
                        m1306 = v226;
                    }
                    u32 t158 = (u32)(m1306 - 0x1u);
                    At<u32>((void*)l56, 0x0) = t158;
                    m1308 = t158;
                }
                m1314 = m1308;
                m1313 = l57;
                m1311 = t155;
            } else {
                m1314 = v223;
                m1313 = (u64)((u64)l57 + 0x8);
                m1311 = l55;
            }
            u64 v227 = At<u64>((void*)l56, 0x8);
            u64 t159 = (u64)&((u64*)(v227))[(u64)(s32)m1314];
            if (m1313 == t159) {
                m1319 = m1311;
                break;
            } else {
                u64 nl55 = m1311;
                u64 nl57 = m1313;
                l55 = nl55;
                l57 = nl57;
                continue;
            }
        }
        m1330 = l56;
        m1328 = m1319;
    } else {
        m1330 = m1049;
        m1328 = m1291;
    }
    u32 v228 = At<u32>((void*)m1330, 0x58);
    u64 m1355;
    if (v228 != 0) {
        u64 v229 = At<u64>((void*)m1330, 0x60);
        u64 l58 = m1328;
        u64 l59 = m1330;
        u64 l60 = v229;
        for (;;) {
            f32 v230 = At<f32>((void*)l60, 0x8);
            f32 t160 = v230 - f0;
            At<f32>((void*)l60, 0x8) = t160;
            u32 v231 = At<u32>((void*)l59, 0x58);
            u32 m1338;
            u64 m1342;
            u64 m1340;
            if (t160 <= 0.0f) {
                u64 v232 = At<u64>((void*)l59, 0x60);
                u64 t161 = (u64)(s32)v231;
                u64 t162 = (u64)&((Stride<16>*)(v232))[t161];
                u32 m1335;
                if (l60 == t162) {
                    m1335 = v231;
                } else {
                    u32 m1333;
                    if ((u64)((u64)l60 + 0x10) == t162) {
                        m1333 = v231;
                    } else {
                        u32 t163 = (u32)(v231 - 0x1u);
                        u64 t164 = (u64)&((Stride<16>*)(v232))[(u64)(s32)t163];
                        u64 v233 = At<u64>((void*)t164, 0x0);
                        u32 v234 = At<u32>((void*)t164, 0x8);
                        At<u32>((void*)l60, 0x8) = v234;
                        At<u64>((void*)l60, 0x0) = v233;
                        u32 v235 = At<u32>((void*)l59, 0x58);
                        m1333 = v235;
                    }
                    u32 t165 = (u32)(m1333 - 0x1u);
                    At<u32>((void*)l59, 0x58) = t165;
                    m1335 = t165;
                }
                m1338 = m1335;
                m1342 = l60;
                m1340 = t162;
            } else {
                m1338 = v231;
                m1342 = (u64)((u64)l60 + 0x10);
                m1340 = l58;
            }
            u64 v236 = At<u64>((void*)l59, 0x60);
            u64 t166 = (u64)&((Stride<16>*)(v236))[(u64)(s32)m1338];
            if (m1342 == t166) {
                break;
            } else {
                u64 nl58 = m1340;
                u64 nl60 = m1342;
                l58 = nl58;
                l60 = nl60;
                continue;
            }
        }
        m1355 = l59;
    } else {
        m1355 = m1330;
    }
    f32 v237 = At<f32>((void*)m1355, 0x1AC);
    f32 t167 = v237 - f0;
    At<f32>((void*)m1355, 0x1AC) = t167;
    u64 m1592;
    if (t167 <= 0.0f) {
        At<u32>((void*)m1355, 0x1AC) = 0x3F800000;
        u64 v238 = At<u64>((void*)m1045, 0x6F0268);
        u64 v239 = At<u64>((void*)v238, 0x20);
        u64 m1562;
        u64 m1548;
        if (v239 == 0) {
            goto tail75;
        }
        {
            u64 v240 = (u64)(s32)self->mUnk580;
            if ((u32)v240 == 0) {
                goto tail75;
            }
            u64 v241 = self->mUnk588;
            u64 v242 = At<u64>((void*)v239, 0x38);
            u64 t168 = (u64)&((f32*)(v241))[v240];
            f32 v243 = At<f32>((void*)v242, 0x3C);
            f32 v244 = At<f32>((void*)v242, 0x40);
            f32 v245 = At<f32>((void*)v242, 0x44);
            f32 v246 = At<f32>(G_71013BE960, 0);
            u64 m1525;
            u64 m1517;
            f32 l61 = t167;
            f32 l62 = 3.4028234663852886e+38f;
            u64 l63 = m1287;
            u64 l64 = t168;
            u64 l65 = 0xFFFFFFFF;
            u64 l66 = v241;
            for (;;) {
                u32 v247 = At<u32>((void*)l66, 0x0);
                u64 m1499;
                f32 m1480;
                u64 m1492;
                u64 m1500;
                if ((u32)(v247 + 0x1u) == 0) {
                    m1499 = l64;
                    m1480 = l62;
                    m1492 = l63;
                    m1500 = l65;
                    goto tail76;
                } else {
                    u64 t169 = (u64)((u64)v247 & 0x1FFFFull);
                    u64 t171 = (u64)&((Elem10*)((u8*)m1045 + 0x570160))[t169];
                    u64 v248 = At<u64>((void*)t171, 0x0);
                    if (v248 == 0) {
                        m1499 = l64;
                        m1480 = l62;
                        m1492 = l63;
                        m1500 = l65;
                        goto tail76;
                    } else {
                        u32 v249 = At<u32>((void*)v248, 0x18);
                        if (v249 != v247) {
                            m1499 = l64;
                            m1480 = l62;
                            m1492 = l63;
                            m1500 = l65;
                            goto tail76;
                        } else {
                            u32 v250 = (u32)At<u8>((void*)v248, 0x1C);
                            u32 t172 = (u32)(v250 & 0x6u);
                            if (t172 != 0x2u) {
                                m1499 = l64;
                                m1480 = l62;
                                m1492 = l63;
                                m1500 = l65;
                                goto tail76;
                            } else {
                                u64 v251 = At<u64>((void*)v248, 0x20);
                                if (v251 == 0) {
                                    m1499 = l64;
                                    m1480 = l62;
                                    m1492 = l63;
                                    m1500 = l65;
                                    goto tail76;
                                } else {
                                    u64 r38 = Fn_71001AAD50((frame + 0x30), m1045, v251);
                                    u64 v252 = At<u64>((void*)m1045, 0x6F0298);
                                    u32 v253 = At<u32>((void*)v252, 0x18);
                                    f32 m1385;
                                    f32 m1386;
                                    f32 m1387;
                                    f32 m1388;
                                    if (v253 == 0) {
                                        m1385 = 0.0f;
                                        m1386 = 0.0f;
                                        m1387 = 0.0f;
                                        m1388 = 0.0f;
                                        goto tail79;
                                    } else {
                                        f32 v254 = At<f32>(frame, 0x30);
                                        f32 v255 = At<f32>(frame, 0x34);
                                        f32 v256 = At<f32>(frame, 0x38);
                                        f32 v257 = At<f32>(frame, 0x3C);
                                        f32 v258 = At<f32>(frame, 0x40);
                                        f32 v259 = At<f32>(frame, 0x44);
                                        u32 v260 = (u32)At<u8>((void*)v252, 0xE0);
                                        u64 m1372;
                                        f32 m1370;
                                        f32 m1371;
                                        u64 l67 = 0x0;
                                        u64 l68 = (u64)((u64)v252 + 0x28);
                                        u64 l69 = (u64)v260;
                                        u64 l70 = 0x0;
                                        for (;;) {
                                            f32 m1363;
                                            f32 m1364;
                                            if ((((u32)l69 >> 0) & 1) == 0) {
                                                m1363 = 0.0f;
                                                m1364 = 0.0f;
                                                goto tail80;
                                            } else {
                                                f32 v261 = At<f32>((void*)l68, -0xC);
                                                f32 v262 = At<f32>((void*)l68, -0x8);
                                                f32 v263 = At<f32>((void*)l68, -0x4);
                                                f32 t173 = (v261 >= 0.0f) ? v254 : v257;
                                                f32 t174 = (v262 >= 0.0f) ? v255 : v258;
                                                f32 t175 = v262 * t174;
                                                f32 t176 = __builtin_elementwise_fma(v261, t173, t175);
                                                f32 t177 = (v263 >= 0.0f) ? v256 : v259;
                                                f32 v264 = At<f32>((void*)l68, 0x0);
                                                f32 t178 = __builtin_elementwise_fma(v263, t177, t176);
                                                if (t178 >= v264) {
                                                    m1372 = l67;
                                                    m1370 = t178;
                                                    m1371 = v264;
                                                    break;
                                                } else {
                                                    m1363 = t178;
                                                    m1364 = v264;
                                                    goto tail80;
                                                }
                                            }
                                            tail80:;
                                            {
                                                u32 t179 = (u32)((u32)l69 >> 1);
                                                u32 t180 = (u32)(((u64)((u64)l70 + 0x1) >= (u64)v253) ? 1 : 0);
                                                if ((u64)v253 != (u64)((u64)l70 + 0x1)) {
                                                    u64 nl67 = (u64)t180;
                                                    u64 nl68 = (u64)((u64)l68 + 0x10);
                                                    u64 nl69 = (u64)t179;
                                                    u64 nl70 = (u64)((u64)l70 + 0x1);
                                                    l67 = nl67;
                                                    l68 = nl68;
                                                    l69 = nl69;
                                                    l70 = nl70;
                                                    continue;
                                                } else {
                                                    m1372 = (u64)t180;
                                                    m1370 = m1363;
                                                    m1371 = m1364;
                                                    break;
                                                }
                                            }
                                        }
                                        if ((((u32)m1372 >> 0) & 1) != 0) {
                                            m1385 = v258;
                                            m1386 = v259;
                                            m1387 = m1370;
                                            m1388 = m1371;
                                            goto tail79;
                                        } else {
                                            m1499 = l64;
                                            m1480 = l62;
                                            m1492 = r38;
                                            m1500 = l65;
                                            goto tail76;
                                        }
                                    }
                                    tail79:;
                                    {
                                        u64 v265 = At<u64>((void*)v251, 0xF0);
                                        At<u64>(frame, 0x28) = l64;
                                        u64 v266 = (u64)(s32)At<u32>((void*)v251, 0xE8);
                                        u64 m1395;
                                        u64 m1403;
                                        if ((u32)v266 == 0) {
                                            m1395 = v265;
                                            goto tail83;
                                        }
                                        {
                                            u64 t181 = (u64)(v266 << 2);
                                            u64 l71 = v265;
                                            u64 l72 = t181;
                                            for (;;) {
                                                u32 v267 = At<u32>((void*)l71, 0x0);
                                                if (v267 == 0x8177CD9Fu) {
                                                    m1395 = l71;
                                                    goto tail83;
                                                } else {
                                                    u64 t182 = (u64)(l72 - 0x4ull);
                                                    if (l72 != 0x4ull) {
                                                        u64 nl71 = (u64)((u64)l71 + 0x4);
                                                        u64 nl72 = t182;
                                                        l71 = nl71;
                                                        l72 = nl72;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m1403 = (u64)(u64)G_71013CE3C0;
                                            goto tail84;
                                        }
                                        tail83:;
                                        {
                                            u64 t183 = (u64)&((f32*)(v265))[v266];
                                            u64 m1398;
                                            if (m1395 == t183) {
                                                m1398 = (u64)(u64)G_71013CE3C0;
                                            } else {
                                                u64 v268 = At<u64>((void*)v251, 0xB0);
                                                u64 t184 = (u64)(m1395 - v265);
                                                u64 t185 = (u64)(v268 + t184);
                                                m1398 = t185;
                                            }
                                            m1403 = m1398;
                                        }
                                        tail84:;
                                        u32 v269 = At<u32>((void*)m1403, 0x0);
                                        u64 m1469;
                                        u64 m1475;
                                        if ((u32)(v269 + 0x1u) == 0) {
                                            m1469 = r38;
                                            m1475 = l65;
                                            goto tail85;
                                        } else {
                                            u64 t186 = (u64)((u64)v269 & 0x1FFFFull);
                                            u64 t188 = (u64)&((Elem10*)((u8*)m1045 + 0x570160))[t186];
                                            u64 v270 = At<u64>((void*)t188, 0x0);
                                            if (v270 == 0) {
                                                m1469 = r38;
                                                m1475 = l65;
                                                goto tail85;
                                            } else {
                                                u32 v271 = At<u32>((void*)v270, 0x18);
                                                if (v271 != v269) {
                                                    m1469 = r38;
                                                    m1475 = l65;
                                                    goto tail85;
                                                } else {
                                                    u32 v272 = (u32)At<u8>((void*)v270, 0x1C);
                                                    u32 t189 = (u32)(v272 & 0x6u);
                                                    if (t189 != 0x2u) {
                                                        m1469 = r38;
                                                        m1475 = l65;
                                                        goto tail85;
                                                    } else {
                                                        u64 v273 = At<u64>((void*)v270, 0x0);
                                                        u64 v274 = At<u64>((void*)v273, 0x10);
                                                        u64 r39 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v274)(v270, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1385, m1386, m1387, m1388);
                                                        if ((u32)r39 != 0x8177CD9Fu) {
                                                            m1469 = r39;
                                                            m1475 = l65;
                                                            goto tail85;
                                                        } else {
                                                            u64 v275 = At<u64>((void*)v270, 0x0);
                                                            At<u32>(frame, 0x20) = (u32)l65;
                                                            u64 v276 = At<u64>((void*)v275, 0x10);
                                                            u64 r40 = ((u64 (*)(u64))v276)(v270);
                                                            if ((u32)r40 != 0x8177CD9Fu) {
                                                                u32 v277 = At<u32>(frame, 0x20);
                                                                m1469 = r40;
                                                                m1475 = (u64)v277;
                                                                goto tail85;
                                                            } else {
                                                                u64 v278 = At<u64>((void*)m1045, 0x6F0268);
                                                                u64 v279 = At<u64>((void*)v278, 0x20);
                                                                u64 m1422;
                                                                if (v279 == 0) {
                                                                    m1422 = r40;
                                                                    goto tail87;
                                                                } else {
                                                                    u64 v280 = At<u64>((void*)v279, 0xF0);
                                                                    u64 v281 = (u64)(s32)At<u32>((void*)v279, 0xE8);
                                                                    u64 m1407;
                                                                    u64 m1416;
                                                                    if ((u32)v281 == 0) {
                                                                        m1407 = v280;
                                                                        goto tail88;
                                                                    }
                                                                    {
                                                                        u64 t190 = (u64)(v281 << 2);
                                                                        u64 l73 = v280;
                                                                        u64 l74 = t190;
                                                                        for (;;) {
                                                                            u32 v282 = At<u32>((void*)l73, 0x0);
                                                                            if (v282 == 0x4F1C9890u) {
                                                                                m1407 = l73;
                                                                                goto tail88;
                                                                            } else {
                                                                                u64 t191 = (u64)(l74 - 0x4ull);
                                                                                if (l74 != 0x4ull) {
                                                                                    u64 nl73 = (u64)((u64)l73 + 0x4);
                                                                                    u64 nl74 = t191;
                                                                                    l73 = nl73;
                                                                                    l74 = nl74;
                                                                                    continue;
                                                                                } else {
                                                                                    break;
                                                                                }
                                                                            }
                                                                        }
                                                                        m1416 = (u64)(u64)G_71013CE3C0;
                                                                        goto tail89;
                                                                    }
                                                                    tail88:;
                                                                    {
                                                                        u64 t192 = (u64)&((f32*)(v280))[v281];
                                                                        u64 m1410;
                                                                        if (m1407 == t192) {
                                                                            m1410 = (u64)(u64)G_71013CE3C0;
                                                                        } else {
                                                                            u64 v283 = At<u64>((void*)v279, 0xB0);
                                                                            u64 t193 = (u64)(m1407 - v280);
                                                                            u64 t194 = (u64)(v283 + t193);
                                                                            m1410 = t194;
                                                                        }
                                                                        m1416 = m1410;
                                                                    }
                                                                    tail89:;
                                                                    u32 v284 = At<u32>((void*)m1416, 0x0);
                                                                    if ((u32)(v284 + 0x1u) == 0) {
                                                                        m1422 = r40;
                                                                        goto tail87;
                                                                    } else {
                                                                        u64 t195 = (u64)((u64)v284 & 0x1FFFFull);
                                                                        u64 t197 = (u64)&((Elem10*)((u8*)m1045 + 0x570160))[t195];
                                                                        u64 v285 = At<u64>((void*)t197, 0x0);
                                                                        if (v285 == 0) {
                                                                            m1422 = r40;
                                                                            goto tail87;
                                                                        } else {
                                                                            u32 v286 = At<u32>((void*)v285, 0x18);
                                                                            if (v286 != v284) {
                                                                                m1422 = r40;
                                                                                goto tail87;
                                                                            } else {
                                                                                u32 v287 = (u32)At<u8>((void*)v285, 0x1C);
                                                                                u32 t198 = (u32)(v287 & 0x6u);
                                                                                if (t198 != 0x2u) {
                                                                                    m1422 = r40;
                                                                                    goto tail87;
                                                                                } else {
                                                                                    u64 v288 = At<u64>((void*)v285, 0x0);
                                                                                    u64 v289 = At<u64>((void*)v288, 0x10);
                                                                                    u64 r41 = ((u64 (*)(u64))v289)(v285);
                                                                                    if ((u32)r41 != 0x4F1C9890u) {
                                                                                        m1422 = r41;
                                                                                        goto tail87;
                                                                                    } else {
                                                                                        u64 v290 = At<u64>((void*)v285, 0x0);
                                                                                        u64 v291 = At<u64>((void*)v290, 0x10);
                                                                                        u64 r42 = ((u64 (*)(u64))v291)(v285);
                                                                                        if ((u32)r42 != 0x4F1C9890u) {
                                                                                            m1422 = r42;
                                                                                            goto tail87;
                                                                                        } else {
                                                                                            u32 v292 = At<u32>((void*)v285, 0xEC);
                                                                                            u32 v293 = At<u32>((void*)v270, 0x50);
                                                                                            if (v292 == v293) {
                                                                                                u32 v294 = At<u32>((void*)v251, 0x18);
                                                                                                m1525 = (u64)v294;
                                                                                                m1517 = r42;
                                                                                                break;
                                                                                            } else {
                                                                                                m1422 = r42;
                                                                                                goto tail87;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                tail87:;
                                                                {
                                                                    u64 v295 = At<u64>((void*)v251, 0x38);
                                                                    f32 v296 = At<f32>((void*)v295, 0x3C);
                                                                    f32 t199 = v296 - v243;
                                                                    u32 t200 = __builtin_bit_cast(u32, t199);
                                                                    v4f m1445;
                                                                    u64 m1450;
                                                                    u32 m1451;
                                                                    if ((u32)(0x7F800000u & (u32)~t200) == 0) {
                                                                        u32 v297 = At<u32>(frame, 0x20);
                                                                        u64 v298 = At<u64>(frame, 0x28);
                                                                        m1445 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                        m1450 = v298;
                                                                        m1451 = v297;
                                                                    } else {
                                                                        f32 v299 = At<f32>((void*)v295, 0x40);
                                                                        f32 t201 = v299 - v244;
                                                                        u32 v300 = At<u32>(frame, 0x20);
                                                                        u64 v301 = At<u64>(frame, 0x28);
                                                                        u32 t202 = __builtin_bit_cast(u32, t201);
                                                                        v4f m1439;
                                                                        if ((u32)(0x7F800000u & (u32)~t202) == 0) {
                                                                            m1439 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                        } else {
                                                                            f32 v302 = At<f32>((void*)v295, 0x44);
                                                                            f32 t203 = v302 - v245;
                                                                            u32 t204 = __builtin_bit_cast(u32, t203);
                                                                            v4f m1434;
                                                                            if ((u32)(0x7F800000u & (u32)~t204) == 0) {
                                                                                m1434 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                            } else {
                                                                                f32 t205 = t201 * t201;
                                                                                f32 t206 = __builtin_elementwise_fma(t199, t199, t205);
                                                                                f32 t207 = __builtin_elementwise_fma(t203, t203, t206);
                                                                                v4f m1431;
                                                                                if (!(t207 >= v246)) {
                                                                                    m1431 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                                                                                } else {
                                                                                    v4f t208 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t201, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t199, vdupq_n_f32(0), 0), 1);
                                                                                    v4f t209 = vcombine_f32(vmul_f32(vget_low_f32(t208), vget_low_f32(t208)), vdup_n_f32(0));
                                                                                    f64 t210 = __builtin_bit_cast(f64, (u64)t204);
                                                                                    v4f t211 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t210, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                                                                    v4f t212 = vcombine_f32(vget_low_f32(vaddq_f32(t211, t209)), vdup_n_f32(0));
                                                                                    v4f t213 = vcombine_f32(vpadd_f32(vget_low_f32(t212), vget_low_f32(t212)), vdup_n_f32(0));
                                                                                    v4f t214 = vcombine_f32(vrsqrte_f32(vget_low_f32(t213)), vdup_n_f32(0));
                                                                                    v4f t215 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t214)), vdup_n_f32(0));
                                                                                    v4f t216 = vcombine_f32(vrsqrts_f32(vget_low_f32(t213), vget_low_f32(t215)), vdup_n_f32(0));
                                                                                    v4f t217 = vcombine_f32(vmul_f32(vget_low_f32(t214), vget_low_f32(t216)), vdup_n_f32(0));
                                                                                    v4f t218 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t217)), vdup_n_f32(0));
                                                                                    v4f t219 = vcombine_f32(vrsqrts_f32(vget_low_f32(t213), vget_low_f32(t218)), vdup_n_f32(0));
                                                                                    v4f t220 = vcombine_f32(vmul_f32(vget_low_f32(t217), vget_low_f32(t219)), vdup_n_f32(0));
                                                                                    v4f t221 = vcombine_f32(vmul_f32(vget_low_f32(t213), vget_low_f32(t220)), vdup_n_f32(0));
                                                                                    m1431 = t221;
                                                                                }
                                                                                m1434 = m1431;
                                                                            }
                                                                            m1439 = m1434;
                                                                        }
                                                                        m1445 = m1439;
                                                                        m1450 = v301;
                                                                        m1451 = v300;
                                                                    }
                                                                    f32 m1454;
                                                                    u32 m1455;
                                                                    if (!(vgetq_lane_f32(m1445, 0) < l62)) {
                                                                        m1454 = l62;
                                                                        m1455 = m1451;
                                                                    } else {
                                                                        u32 v303 = At<u32>((void*)v251, 0x18);
                                                                        m1454 = vgetq_lane_f32(m1445, 0);
                                                                        m1455 = v303;
                                                                    }
                                                                    m1499 = m1450;
                                                                    m1480 = m1454;
                                                                    m1492 = m1422;
                                                                    m1500 = (u64)m1455;
                                                                    goto tail76;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail85:;
                                        {
                                            u64 v304 = At<u64>(frame, 0x28);
                                            m1499 = v304;
                                            m1480 = l62;
                                            m1492 = m1469;
                                            m1500 = m1475;
                                            goto tail76;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                tail76:;
                {
                    if ((u64)((u64)l66 + 0x4) != m1499) {
                        f32 nl62 = m1480;
                        u64 nl63 = m1492;
                        u64 nl64 = m1499;
                        u64 nl65 = m1500;
                        u64 nl66 = (u64)((u64)l66 + 0x4);
                        l62 = nl62;
                        l63 = nl63;
                        l64 = nl64;
                        l65 = nl65;
                        l66 = nl66;
                        continue;
                    } else {
                        m1525 = m1500;
                        m1517 = m1492;
                        break;
                    }
                }
            }
            m1562 = m1525;
            m1548 = m1517;
            goto tail99;
        }
        tail75:;
        {
            m1562 = 0xFFFFFFFF;
            m1548 = m1287;
        }
        tail99:;
        u32 v305 = self->mUnk404;
        if (!((u32)m1562 == v305)) {
            self->mUnk404 = (u32)m1562;
        }
        m1592 = m1548;
    } else {
        m1592 = m1287;
    }
    (void)m1592;
}
