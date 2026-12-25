// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE360[] __asm__("g_71013BE360");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFB90[] __asm__("g_71013BFB90");
extern u8 G_71013C2784[] __asm__("g_71013C2784");
extern u8 G_71013C2884[] __asm__("g_71013C2884");
extern u8 G_71013C28D0[] __asm__("g_71013C28D0");
extern u8 G_71013C2A0C[] __asm__("g_71013C2A0C");
extern u8 G_7101823588[] __asm__("g_7101823588") __attribute__((aligned(8)));
extern u8 G_7101823590[] __asm__("g_7101823590") __attribute__((aligned(8)));
extern u8 G_7101823598[] __asm__("g_7101823598") __attribute__((aligned(8)));
extern u8 G_71018235A8[] __asm__("g_71018235A8") __attribute__((aligned(8)));
extern u8 G_71018235B0[] __asm__("g_71018235B0") __attribute__((aligned(8)));
extern u8 G_71018235C0[] __asm__("g_71018235C0") __attribute__((aligned(8)));
extern u8 G_71018235D0[] __asm__("g_71018235D0") __attribute__((aligned(8)));
extern u8 G_71018235D8[] __asm__("g_71018235D8") __attribute__((aligned(8)));
extern u8 G_71018235E0[] __asm__("g_71018235E0") __attribute__((aligned(8)));
extern u8 G_71018235E8[] __asm__("g_71018235E8") __attribute__((aligned(8)));
extern u8 G_71018235F0[] __asm__("g_71018235F0") __attribute__((aligned(8)));
extern u8 G_71018235F8[] __asm__("g_71018235F8") __attribute__((aligned(8)));
extern u8 G_7101823608[] __asm__("g_7101823608") __attribute__((aligned(8)));
extern u8 G_7101823610[] __asm__("g_7101823610") __attribute__((aligned(8)));
extern u8 G_7101823618[] __asm__("g_7101823618") __attribute__((aligned(8)));
extern u8 G_7101823620[] __asm__("g_7101823620") __attribute__((aligned(8)));
extern u8 G_7101823630[] __asm__("g_7101823630") __attribute__((aligned(8)));
extern u8 G_7101823638[] __asm__("g_7101823638") __attribute__((aligned(8)));
extern u8 G_7101823640[] __asm__("g_7101823640") __attribute__((aligned(8)));
extern u8 G_7101823648[] __asm__("g_7101823648") __attribute__((aligned(8)));
extern u8 G_7101823650[] __asm__("g_7101823650") __attribute__((aligned(8)));
extern u8 G_7101823658[] __asm__("g_7101823658") __attribute__((aligned(8)));
extern u8 G_71018236D0[] __asm__("g_71018236D0") __attribute__((aligned(8)));
extern u8 G_71018237A0[] __asm__("g_71018237A0") __attribute__((aligned(8)));
extern u8 G_71018237A8[] __asm__("g_71018237A8") __attribute__((aligned(8)));
extern u8 G_71018237B0[] __asm__("g_71018237B0") __attribute__((aligned(8)));
extern u8 G_71018237B8[] __asm__("g_71018237B8") __attribute__((aligned(8)));
extern u8 G_71018237C0[] __asm__("g_71018237C0") __attribute__((aligned(8)));
extern u8 G_71018237C8[] __asm__("g_71018237C8") __attribute__((aligned(8)));
extern u8 G_71018237D0[] __asm__("g_71018237D0") __attribute__((aligned(8)));
extern u8 G_71018237D8[] __asm__("g_71018237D8") __attribute__((aligned(8)));
extern u8 G_71018237E8[] __asm__("g_71018237E8") __attribute__((aligned(8)));
extern u8 G_71018237F0[] __asm__("g_71018237F0") __attribute__((aligned(8)));
u64 Fn_710001F770(void*, u64, u64, u64, u64) __asm__("Fn_710001F770");
u64 Fn_7100020BC0(void*, u64, u64, u64) __asm__("Fn_7100020BC0");
u64 Fn_LevelOf015BD0(u64) __asm__("_Z13LevelOf015BD0i");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct ObjE1630 {
    u8 mPad0[0x6F0];
    u64 mUnk6F0;  // 0x6F0
    u8 mPad6F8[0x110];
    u64 mUnk808;  // 0x808
    u8 mPad810[0x168];
    u64 mUnk978;  // 0x978
    u8 mPad980[0x144];
    u16 mUnkAC4;  // 0xAC4
};

u64 Fn_71000E1630(ObjE1630* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71000E1630");

// 0x71000E1630
u64 Fn_71000E1630(ObjE1630* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x200];
    u64 v0 = self->mUnk808;
    At<u32>(frame, 0x70) = (u32)a2;
    At<u32>(frame, 0x74) = (u32)a4;
    At<u32>(frame, 0x6C) = (u32)a3;
    At<u64>(frame, 0x60) = a1;
    u64 m668;
    if (v0 == 0) {
        m668 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk6F0;
        u64 m661;
        if (v1 == 0) {
            m661 = (u64)(u64)self;
        } else {
            u64 v2 = self->mUnk978;
            At<void*>(frame, 0x198) = self;
            u32 v3 = (u32)self->mUnkAC4;
            At<void*>(frame, 0x78) = (u8*)v2 + 0x28;
            u64 m291;
            u64 m290;
            u64 m288;
            u64 m287;
            if (v3 == 0) {
                m291 = (u64)(u64)self;
                m290 = (u64)((u64)v2 + 0x28);
                m288 = a1;
                m287 = (u64)(u64)self;
            } else {
                f32 v4 = At<f32>(G_71013BEEAC, 0);
                u64 m281;
                u64 m280;
                u64 m277;
                u64 m276;
                f32 l0 = f0;
                f32 l1 = f1;
                f32 l2 = f2;
                f32 l3 = f3;
                f32 l4 = f4;
                f32 l5 = f5;
                f32 l6 = f6;
                f32 l7 = f7;
                u64 l8 = (u64)(u64)self;
                u64 l9 = a1;
                u64 l10 = (u64)(u64)G_71013C2784;
                u64 l11 = a2;
                u64 l12 = (u64)v3;
                u64 l13 = (u64)((u64)v2 + 0x28);
                u64 l14 = (u64)(u64)self;
                u64 l15 = a3;
                u64 l16 = a4;
                u64 l17 = a5;
                u64 l18 = a6;
                u64 l19 = a7;
                for (;;) {
                    u32 t0 = (u32)(-(u32)l12);
                    u32 t1 = (u32)((u32)l12 & t0);
                    u64 m261;
                    u32 m260;
                    f32 m257;
                    f32 m258;
                    f32 m259;
                    u64 m266;
                    u64 m267;
                    u64 m268;
                    u64 m269;
                    u64 m270;
                    u64 m251;
                    u64 m252;
                    u64 m253;
                    u64 m254;
                    u64 m255;
                    if ((s32)t1 > (s32)0x1FFu) {
                        u64 m115;
                        u32 m116;
                        u64 m112;
                        u64 m121;
                        u64 m113;
                        u64 m122;
                        u64 m114;
                        u64 m123;
                        u64 m124;
                        u64 m104;
                        u64 m105;
                        u64 m106;
                        if ((s32)t1 <= (s32)0x7FFu) {
                            if (t1 != 0x200u) {
                                if (!(t1 != 0x400u)) {
                                    u32 v5 = (u32)At<u8>((void*)l14, 0xB65);
                                    u64 m18;
                                    u64 m19;
                                    if (v5 == 0) {
                                        m18 = l8;
                                        m19 = l9;
                                    } else {
                                        u64 v6 = At<u64>(frame, 0x198);
                                        u32 v7 = (u32)At<u8>((void*)v6, 0xB64);
                                        u32 t2 = (u32)(v7 & 0x1u);
                                        u32 t3 = (u32)((v7 >> 1) & 0x1);
                                        u32 t4 = (u32)((v7 >> 2) & 0x1);
                                        u32 t5 = (u32)((v7 >> 3) & 0x1);
                                        u64 m10;
                                        u64 m11;
                                        f32 l20 = l0;
                                        f32 l21 = l1;
                                        f32 l22 = l2;
                                        f32 l23 = l3;
                                        f32 l24 = l4;
                                        f32 l25 = l5;
                                        f32 l26 = l6;
                                        f32 l27 = l7;
                                        u64 l28 = l8;
                                        u64 l29 = l9;
                                        u64 l30 = 0x0;
                                        u64 l31 = l11;
                                        u64 l32 = (u64)v5;
                                        u64 l33 = l15;
                                        u64 l34 = l16;
                                        u64 l35 = l17;
                                        u64 l36 = l18;
                                        u64 l37 = l19;
                                        for (;;) {
                                            u64 m4;
                                            u64 m5;
                                            if ((((u32)l32 >> 0) & 1) == 0) {
                                                m4 = l28;
                                                m5 = l29;
                                            } else {
                                                u64 v8 = At<u64>(G_71018235C0, 0);
                                                u64 v9 = At<u64>((void*)v8, 0x0);
                                                Pair2 p0 = ((Pair2 (*)(void*, u64, u64, u64, u64, u64))v9)((u8*)v6 + 0xC9C, (u64)(u32)l30, (u64)t2, (u64)t3, (u64)t4, (u64)t5);
                                                u64 r0 = p0.x;
                                                u64 y0 = p0.y;
                                                m4 = r0;
                                                m5 = y0;
                                            }
                                            u32 t6 = (u32)((u32)l32 >> 1);
                                            u32 t7 = (u32)((u32)l30 + 0x1u);
                                            if ((u32)l32 > 0x1u) {
                                                u64 nl28 = m4;
                                                u64 nl29 = m5;
                                                u64 nl30 = (u64)t7;
                                                u64 nl32 = (u64)t6;
                                                l28 = nl28;
                                                l29 = nl29;
                                                l30 = nl30;
                                                l32 = nl32;
                                                continue;
                                            } else {
                                                m10 = m4;
                                                m11 = m5;
                                                break;
                                            }
                                        }
                                        m18 = m10;
                                        m19 = m11;
                                    }
                                    u64 v10 = At<u64>(frame, 0x198);
                                    u64 v11 = At<u64>(frame, 0x78);
                                    u32 v12 = (u32)At<u16>((void*)v10, 0xCB8);
                                    u32 t8 = (u32)(v12 | 0x10u);
                                    m115 = v10;
                                    m116 = t8;
                                    m112 = m18;
                                    m113 = m19;
                                    m114 = v11;
                                    goto tail1;
                                }
                            } else {
                                u64 v13 = (u64)(s32)At<u32>((void*)l14, 0xB68);
                                u64 m22;
                                void* m23;
                                if (!((u32)v13 != 0)) {
                                    m22 = 0x1;
                                    m23 = (G_71013C2A0C + 0x20);
                                    goto tail2;
                                }
                                {
                                    if (!((s32)(u32)v13 > (s32)0x10u)) {
                                        m22 = v13;
                                        m23 = (u8*)l14 + 0xB6C;
                                        goto tail2;
                                    }
                                    goto tail3;
                                }
                                tail2:;
                                {
                                    u64 v14 = (u64)(s32)At<u32>((void*)l14, 0xE80);
                                    if (m22 != v14) {
                                        goto tail4;
                                    }
                                    {
                                        u64 l38 = 0x1;
                                        u64 l39 = 0x0;
                                        for (;;) {
                                            u64 t9 = (u64)((u64)((u64)l14 + 0xE84) + (l39 << 4));
                                            u32 v15 = At<u32>((void*)t9, 0x0);
                                            u32 v16 = At<u32>((void*)t9, 0x4);
                                            u64 t10 = (u64)((u64)(u64)m23 + (l39 << 4));
                                            u32 v17 = At<u32>((void*)t10, 0x0);
                                            u32 v18 = At<u32>((void*)t10, 0x4);
                                            if ((v15 == v17) ? v16 != v18 : 1) {
                                                goto tail4;
                                            } else {
                                                u32 v19 = At<u32>((void*)t9, 0x8);
                                                u32 v20 = At<u32>((void*)t10, 0x8);
                                                if (v19 != v20) {
                                                    goto tail4;
                                                } else {
                                                    u32 v21 = At<u32>((void*)t9, 0xC);
                                                    u32 v22 = At<u32>((void*)t10, 0xC);
                                                    if (v21 != v22) {
                                                        goto tail4;
                                                    } else {
                                                        u32 t11 = (u32)((u32)l38 + 0x1u);
                                                        if (m22 > (u64)(u32)(u32)l38) {
                                                            u64 nl38 = (u64)t11;
                                                            u64 nl39 = (u64)(u32)l38;
                                                            l38 = nl38;
                                                            l39 = nl39;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        goto tail5;
                                    }
                                    tail4:;
                                    {
                                        u32 v23 = (u32)At<u16>((void*)l14, 0xCB8);
                                        At<u32>((void*)l14, 0xD7C) = (u32)m22;
                                        At<u32>((void*)l14, 0xE80) = 0x0;
                                        u32 t12 = (u32)(v23 | 0x800u);
                                        At<u16>((void*)l14, 0xCB8) = (u16)t12;
                                        u64 l40 = 0x1;
                                        u64 l41 = 0x0;
                                        for (;;) {
                                            u64 t13 = (u64)((u64)(u64)m23 + (l41 << 4));
                                            u32 v24 = At<u32>((void*)t13, 0x0);
                                            u32 v25 = At<u32>((void*)t13, 0x4);
                                            u32 v26 = At<u32>((void*)t13, 0x8);
                                            u32 v27 = At<u32>((void*)t13, 0xC);
                                            u64 t14 = (u64)((u64)((u64)l14 + 0xD80) + (l41 << 4));
                                            At<u32>((void*)t14, 0x0) = v24;
                                            At<u32>((void*)t14, 0x4) = v25;
                                            u32 t15 = (u32)(v26 - v24);
                                            u32 t16 = (u32)(v27 - v25);
                                            u64 v28 = (u64)(s32)At<u32>((void*)l14, 0xE80);
                                            At<u32>((void*)t14, 0x8) = t15;
                                            At<u32>((void*)t14, 0xC) = t16;
                                            u64 v29 = At<u64>((void*)t13, 0x0);
                                            u64 v30 = At<u64>((void*)t13, 0x8);
                                            u64 t17 = (u64)((u64)((u64)l14 + 0xE84) + (v28 << 4));
                                            At<u64>((void*)t17, 0x0) = v29;
                                            At<u64>((void*)t17, 0x8) = v30;
                                            u32 t18 = (u32)((u32)l40 + 0x1u);
                                            u32 v31 = At<u32>((void*)l14, 0xE80);
                                            u32 t19 = (u32)(v31 + 0x1u);
                                            At<u32>((void*)l14, 0xE80) = t19;
                                            if (m22 > (u64)(u32)(u32)l40) {
                                                u64 nl40 = (u64)t18;
                                                u64 nl41 = (u64)(u32)l40;
                                                l40 = nl40;
                                                l41 = nl41;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    tail5:;
                                }
                                tail3:;
                            }
                            m104 = l8;
                            m105 = l9;
                            m106 = l14;
                        } else {
                            u64 m96;
                            u64 m97;
                            u64 m98;
                            if ((s32)t1 >= (s32)(0x2u << 12)) {
                                u64 m72;
                                u64 m73;
                                u64 m74;
                                if (t1 != (0x4u << 12)) {
                                    if (!(t1 != (0x2u << 12))) {
                                        u64 v34 = At<u64>(G_71018235E0, 0);
                                        u32 v35 = (u32)At<u8>((void*)l14, 0xAFB);
                                        u64 v36 = At<u64>((void*)v34, 0x0);
                                        Pair2 p1 = ((Pair2 (*)(void*, u64))v36)((u8*)l14 + 0xCA0, (u64)v35);
                                        u64 r1 = p1.x;
                                        u64 y1 = p1.y;
                                        u32 v37 = (u32)At<u16>((void*)l14, 0xCB8);
                                        u32 t21 = (u32)(v37 | 0x20u);
                                        m115 = l14;
                                        m116 = t21;
                                        m112 = r1;
                                        m113 = y1;
                                        m114 = l13;
                                        goto tail1;
                                    }
                                    if (!(t1 != (0x8u << 12))) {
                                        f32 v32 = At<f32>((void*)l14, 0xBD4);
                                        At<f32>((void*)l14, 0xF88) = v32;
                                        u32 v33 = (u32)At<u16>((void*)l14, 0xCB8);
                                        u32 t20 = (u32)(v33 | 0x2000u);
                                        m115 = l14;
                                        m116 = t20;
                                        m112 = l8;
                                        m113 = l9;
                                        m114 = l13;
                                        goto tail1;
                                    }
                                    m72 = l8;
                                    m73 = l9;
                                    m74 = l14;
                                } else {
                                    u32 v38 = At<u32>((void*)l14, 0xBC8);
                                    u32 v39 = (u32)At<u8>((void*)l14, 0xCBA);
                                    u32 t22 = (u32)(v39 & 0x1u);
                                    u32 t23 = (u32)((v38 == 0x0u) ? 1 : 0);
                                    u32 m46;
                                    if (t23 != t22) {
                                        u32 t24 = (u32)(v39 & 0xFEu);  // cold
                                        u32 t25 = (u32)((v38 == 0x0u) ? 1 : 0);  // cold
                                        u32 t26 = (u32)(t24 | t25);  // cold
                                        u32 v40 = (u32)At<u16>((void*)l14, 0xCB8);  // cold
                                        At<u8>((void*)l14, 0xCBA) = (u8)t26;  // cold
                                        u32 t27 = (u32)(v40 | 0x80u);  // cold
                                        At<u16>((void*)l14, 0xCB8) = (u16)t27;  // cold
                                        m46 = t26;  // cold
                                    } else {
                                        m46 = v39;
                                    }
                                    u32 v41 = At<u32>((void*)l14, 0xBCC);
                                    u32 t28 = (u32)(m46 & 0x2u);
                                    u32 t29 = (u32)((v41 != 0x0u) ? 1 : 0);
                                    u64 m67;
                                    u64 m65;
                                    u64 m66;
                                    if (t29 != (t28 >> 1)) {
                                        u32 t30 = (u32)(m46 & 0xFFFFFFFDu);  // warm 1
                                        u32 t31 = (u32)((v41 != 0x0u) ? 1 : 0);  // warm 1
                                        u32 t32 = (u32)(t30 | (t31 << 1));  // warm 1
                                        At<u8>((void*)l14, 0xCBA) = (u8)t32;  // warm 1
                                        u32 v42 = (u32)At<u16>((void*)l14, 0xCB8);  // warm 1
                                        u32 t33 = (u32)(v42 | 0x20u);  // warm 1
                                        At<u16>((void*)l14, 0xCB8) = (u16)t33;  // warm 1
                                        u64 v43 = At<u64>(G_71018235E8, 0);  // warm 1
                                        u64 v44 = At<u64>((void*)v43, 0x0);  // warm 1
                                        ((void (*)(void*, u64))v44)((u8*)l14 + 0xCA0, (u64)t31);  // warm 1
                                        u64 v45 = At<u64>(G_71018235F0, 0);  // warm 1
                                        u64 v46 = At<u64>((void*)v45, 0x0);  // warm 1
                                        Pair2 p3 = ((Pair2 (*)(void*, u64))v46)((u8*)l14 + 0xCA0, 0x0);  // warm 1
                                        u64 r3 = p3.x;  // warm 1
                                        u64 y3 = p3.y;  // warm 1
                                        u32 v47 = At<u32>((void*)l14, 0xBCC);  // warm 1
                                        u64 m60;  // warm 1
                                        u64 m58;  // warm 1
                                        u64 m59;  // warm 1
                                        if (v47 == 0x1u) {  // warm 1
                                            u64 v48 = At<u64>(G_71018235D0, 0);  // warm 1
                                            u64 v49 = At<u64>((void*)v48, 0x0);  // warm 1
                                            ((void (*)(void*, u64))v49)((u8*)l14 + 0xCA0, 0x1);  // warm 1
                                            u64 v50 = At<u64>(G_71018235F8, 0);  // warm 1
                                            u64 v51 = At<u64>((void*)v50, 0x0);  // warm 1
                                            ((void (*)(void*, u32, u64, void*))v51)((u8*)l14 + 0xCA0, 0x0, 0x4, G_71013C2A0C);  // warm 1
                                            u64 v52 = At<u64>(G_71018235D8, 0);  // warm 1
                                            u64 v53 = At<u64>((void*)v52, 0x0);  // warm 1
                                            Pair2 p6 = ((Pair2 (*)(void*, u64))v53)((u8*)l14 + 0xCA0, 0x4);  // warm 1
                                            u64 r6 = p6.x;  // warm 1
                                            u64 y6 = p6.y;  // warm 1
                                            u64 v54 = At<u64>(frame, 0x198);  // warm 1
                                            m60 = v54;  // warm 1
                                            m58 = r6;  // warm 1
                                            m59 = y6;  // warm 1
                                        } else {
                                            u64 v55 = At<u64>(frame, 0x198);  // warm 2
                                            u64 m52;  // warm 2
                                            u64 m53;  // warm 2
                                            if (v47 != 0) {  // warm 2
                                                m52 = r3;  // warm 2
                                                m53 = y3;  // warm 2
                                            } else {
                                                u64 v56 = At<u64>(G_71018235D8, 0);  // warm 3
                                                u64 v57 = At<u64>((void*)v56, 0x0);  // warm 3
                                                ((void (*)(void*, u64))v57)((u8*)l14 + 0xCA0, 0x0);  // warm 3
                                                u64 v58 = At<u64>(G_71018235D0, 0);  // warm 3
                                                u64 v59 = At<u64>((void*)v58, 0x0);  // warm 3
                                                Pair2 p8 = ((Pair2 (*)(void*, u32))v59)((u8*)l14 + 0xCA0, 0x0);  // warm 3
                                                u64 r8 = p8.x;  // warm 3
                                                u64 y8 = p8.y;  // warm 3
                                                m52 = r8;  // warm 3
                                                m53 = y8;  // warm 3
                                            }
                                            m60 = v55;  // warm 4
                                            m58 = m52;  // warm 4
                                            m59 = m53;  // warm 4
                                        }
                                        m67 = m60;  // warm 5
                                        m65 = m58;  // warm 5
                                        m66 = m59;  // warm 5
                                    } else {
                                        m67 = l14;
                                        m65 = l8;
                                        m66 = l9;
                                    }
                                    u32 v60 = At<u32>((void*)m67, 0xBD0);
                                    u32 v61 = At<u32>((void*)m67, 0xF84);
                                    if (!(v61 == v60)) {
                                        At<u32>((void*)m67, 0xF84) = v60;
                                        u32 v62 = (u32)At<u16>((void*)m67, 0xCB8);
                                        u32 t34 = (u32)(v62 | 0x1000u);
                                        m115 = m67;
                                        m116 = t34;
                                        m112 = m65;
                                        m113 = m66;
                                        m114 = l13;
                                        goto tail1;
                                    }
                                    m72 = m65;
                                    m73 = m66;
                                    m74 = m67;
                                }
                                m96 = m72;
                                m97 = m73;
                                m98 = m74;
                            } else {
                                if (!(t1 != 0x800u)) {
                                    u32 v72 = (u32)At<u8>((void*)l14, 0xAFA);
                                    At<u8>((void*)l14, 0xCBB) = (u8)v72;
                                    u32 v73 = (u32)At<u8>((void*)l14, 0xAF8);
                                    u32 v74 = (u32)At<u8>((void*)l14, 0xAF9);
                                    At<u8>((void*)l14, 0xCBC) = (u8)v74;
                                    At<u8>((void*)l14, 0xCBD) = (u8)v73;
                                    u32 v75 = (u32)At<u16>((void*)l14, 0xCB8);
                                    u32 t45 = (u32)(v75 | 0x400u);
                                    m115 = l14;
                                    m116 = t45;
                                    m112 = l8;
                                    m113 = l9;
                                    m114 = l13;
                                    goto tail1;
                                }
                                if (!(t1 != (0x1u << 12))) {
                                    f32 v63 = At<f32>((void*)l14, 0xAD8);
                                    At<f32>((void*)l14, 0xD5C) = v63;
                                    f32 t35 = __builtin_fabsf(v63);
                                    f32 v64 = At<f32>((void*)l14, 0xADC);
                                    f32 v65 = At<f32>((void*)l14, 0xAE0);
                                    u32 v66 = (u32)At<u16>((void*)l14, 0xCB8);
                                    u32 t36 = (u32)(v66 | 0x200u);
                                    At<f32>((void*)l14, 0xD58) = v64;
                                    At<f32>((void*)l14, 0xD60) = v65;
                                    At<u16>((void*)l14, 0xCB8) = (u16)t36;
                                    f32 m84;
                                    if (!(t35 < v4)) {
                                        m84 = v64;
                                        goto tail9;
                                    }
                                    {
                                        f32 t37 = __builtin_fabsf(v64);
                                        f32 m76;
                                        if (!(t37 < v4)) {
                                            m84 = t37;
                                            goto tail9;
                                        }
                                        {
                                            f32 t38 = __builtin_fabsf(v65);
                                            u32 v67 = (u32)At<u8>((void*)l14, 0xCBA);
                                            u32 t39 = (u32)(v67 & 0x4u);
                                            u32 t40 = (u32)((!(t38 < v4)) ? 1 : 0);
                                            if (!(t40 == (t39 >> 2))) {
                                                u32 t41 = (u32)(v67 & 0xFFFFFFFBu);
                                                u32 t42 = (u32)((!(t38 < v4)) ? 1 : 0);
                                                u32 t43 = (u32)(t41 | (t42 << 2));
                                                At<u8>((void*)l14, 0xCBA) = (u8)t43;
                                                if (!(t38 < v4)) {
                                                    m76 = t38;
                                                    goto tail10;
                                                }
                                                u64 v68 = At<u64>(G_7101823620, 0);
                                                m261 = v68;
                                                m260 = 0x0;
                                                m257 = t38;
                                                m258 = t37;
                                                m259 = t35;
                                                goto tail0;
                                            }
                                            goto tail11;
                                        }
                                        tail10:;
                                        {
                                            u64 v69 = At<u64>(G_7101823620, 0);
                                            m261 = v69;
                                            m260 = 0x7;
                                            m257 = m76;
                                            m258 = t37;
                                            m259 = t35;
                                            goto tail0;
                                        }
                                        tail11:;
                                        goto tail12;
                                    }
                                    tail9:;
                                    {
                                        u32 v70 = (u32)At<u8>((void*)l14, 0xCBA);
                                        if (!(((v70 >> 2) & 1) != 0)) {
                                            u32 t44 = (u32)(v70 | 0x4u);
                                            At<u8>((void*)l14, 0xCBA) = (u8)t44;
                                            u64 v71 = At<u64>(G_7101823620, 0);
                                            m261 = v71;
                                            m260 = 0x7;
                                            m257 = v65;
                                            m258 = m84;
                                            m259 = t35;
                                            goto tail0;
                                        }
                                    }
                                    tail12:;
                                }
                                m96 = l8;
                                m97 = l9;
                                m98 = l14;
                            }
                            m104 = m96;
                            m105 = m97;
                            m106 = m98;
                        }
                        m121 = m104;
                        m122 = m105;
                        m123 = l13;
                        m124 = m106;
                        goto tail13;
                        tail1:;
                        {
                            At<u16>((void*)m115, 0xCB8) = (u16)m116;
                            m121 = m112;
                            m122 = m113;
                            m123 = m114;
                            m124 = m115;
                        }
                        tail13:;
                        m251 = m121;
                        m252 = m122;
                        m253 = l10;
                        m254 = m123;
                        m255 = m124;
                    } else {
                        u32 t46 = (u32)(t1 - 0x1u);
                        u64 m241;
                        u64 m242;
                        u64 m243;
                        u64 m244;
                        u64 m245;
                        if (t46 > 0x3Fu) {
                            if (t1 == 0x100u) {
                                u32 v76 = At<u32>((void*)l14, 0xBC4);
                                At<u32>((void*)l14, 0xD78) = v76;
                            } else {
                                if (!(t1 != 0x80u)) {
                                    f32 v77 = At<f32>((void*)l14, 0xBC0);
                                    At<f32>((void*)l14, 0xD74) = v77;
                                }
                            }
                            m241 = l8;
                            m242 = l9;
                            m243 = l10;
                            m244 = l13;
                            m245 = l14;
                        } else {
                            u64 m231;
                            u64 m232;
                            u64 m233;
                            u64 m234;
                            u64 m235;
                            switch (t46) {
                            case 2:
                            case 4:
                            case 5:
                            case 6:
                            case 8:
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                            case 13:
                            case 14:
                            case 16:
                            case 17:
                            case 18:
                            case 19:
                            case 20:
                            case 21:
                            case 22:
                            case 23:
                            case 24:
                            case 25:
                            case 26:
                            case 27:
                            case 28:
                            case 29:
                            case 30:
                            case 32:
                            case 33:
                            case 34:
                            case 35:
                            case 36:
                            case 37:
                            case 38:
                            case 39:
                            case 40:
                            case 41:
                            case 42:
                            case 43:
                            case 44:
                            case 45:
                            case 46:
                            case 47:
                            case 48:
                            case 49:
                            case 50:
                            case 51:
                            case 52:
                            case 53:
                            case 54:
                            case 55:
                            case 56:
                            case 57:
                            case 58:
                            case 59:
                            case 60:
                            case 61:
                            case 62:
                                {
                                    m231 = l8;
                                    m232 = l9;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = l14;
                                }
                                break;
                            case 7:
                                {
                                    u32 v78 = At<u32>((void*)l14, 0xC78);
                                    u32 v79 = At<u32>((void*)l14, 0xACC);
                                    u32 v80 = At<u32>((void*)l14, 0xAD0);
                                    u32 m129;
                                    u64 m135;
                                    u64 m136;
                                    u64 m137;
                                    if (v78 != v79) {
                                        u32 v81 = At<u32>((void*)l14, 0xAD4);
                                        m129 = v81;
                                        goto tail14;
                                    }
                                    {
                                        u32 v82 = At<u32>((void*)l14, 0xC7C);
                                        u32 v83 = At<u32>((void*)l14, 0xAD4);
                                        if (v82 != v80) {
                                            m129 = v83;
                                            goto tail14;
                                        }
                                        u32 v84 = At<u32>((void*)l14, 0xC80);
                                        if (!(v84 == v83)) {
                                            m129 = v83;
                                            goto tail14;
                                        }
                                        m135 = l8;
                                        m136 = l9;
                                        m137 = l14;
                                        goto tail16;
                                    }
                                    tail14:;
                                    {
                                        u32 v85 = At<u32>((void*)l14, 0xAD4);
                                        u64 v86 = At<u64>((void*)l14, 0xACC);
                                        u32 t47 = (u32)((v79 == 0x1u) ? v80 : 0x0u + 1);
                                        At<u32>((void*)l14, 0xC80) = v85;
                                        At<u64>((void*)l14, 0xC78) = v86;
                                        u32 t48 = (u32)((v79 == 0x1u) ? 1 : 0);
                                        u32 t49 = (u32)((m129 != 0x1u) ? t48 : 0x0u + 1);
                                        u32 t50 = (u32)((m129 == 0x1u) ? 1 : 0);
                                        u64 v87 = At<u64>(G_7101823630, 0);
                                        u64 v88 = At<u64>((void*)v87, 0x0);
                                        ((void (*)(void*, u64))v88)((u8*)l14 + 0xC70, (u64)t49);
                                        u64 v89 = At<u64>(G_7101823638, 0);
                                        u64 v90 = At<u64>((void*)v89, 0x0);
                                        ((void (*)(void*, u64))v90)((u8*)l14 + 0xC70, (u64)t50);
                                        u32 m130;
                                        if (t47 > 0x7u) {
                                            m130 = 0x4;
                                        } else {
                                            u64 t51 = (u64)(G_71013BFB90) + ((u64)(s32)t47 << 2);
                                            u32 v91 = At<u32>((void*)t51, 0x0);
                                            m130 = v91;
                                        }
                                        u64 v92 = At<u64>(G_7101823640, 0);
                                        u64 v93 = At<u64>((void*)v92, 0x0);
                                        Pair2 p11 = ((Pair2 (*)(void*, u64))v93)((u8*)l14 + 0xC70, (u64)m130);
                                        u64 r11 = p11.x;
                                        u64 y11 = p11.y;
                                        u64 v94 = At<u64>(frame, 0x198);
                                        u32 v95 = (u32)At<u16>((void*)v94, 0xCB8);
                                        u32 t52 = (u32)(v95 | 0x4u);
                                        At<u16>((void*)v94, 0xCB8) = (u16)t52;
                                        m135 = r11;
                                        m136 = y11;
                                        m137 = v94;
                                    }
                                    tail16:;
                                    m231 = m135;
                                    m232 = m136;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = m137;
                                }
                                break;
                            case 0:
                                {
                                    u32 v96 = At<u32>((void*)l14, 0xAFC);
                                    u64 m210;
                                    u64 m211;
                                    u64 m212;
                                    u64 m213;
                                    u64 m214;
                                    if (v96 == 0) {
                                        m210 = l8;
                                        m211 = l9;
                                        m212 = l10;
                                        m213 = l13;
                                        m214 = l14;
                                    } else {
                                        At<void*>(frame, 0x58) = (u8*)l14 + 0xBF0;
                                        u64 m200;
                                        u64 m201;
                                        u64 m203;
                                        u64 m204;
                                        u64 m205;
                                        f32 l42 = l0;
                                        f32 l43 = l1;
                                        f32 l44 = l2;
                                        f32 l45 = l3;
                                        f32 l46 = l4;
                                        f32 l47 = l5;
                                        f32 l48 = l6;
                                        f32 l49 = l7;
                                        u64 l50 = l8;
                                        u64 l51 = l9;
                                        u64 l52 = l10;
                                        u64 l53 = l11;
                                        u64 l54 = l13;
                                        u64 l55 = l14;
                                        u64 l56 = 0x0;
                                        u64 l57 = l15;
                                        u64 l58 = l16;
                                        u64 l59 = l17;
                                        u64 l60 = l18;
                                        u64 l61 = l19;
                                        u64 l62 = 0x1;
                                        for (;;) {
                                            u32 t53 = (u32)(0x1u << ((u32)l56 & 31));
                                            u32 m191;
                                            u64 m189;
                                            u64 m190;
                                            u64 m192;
                                            u64 m193;
                                            u64 m194;
                                            if ((u32)(t53 & v96) == 0) {
                                                m191 = (u32)l62;
                                                m189 = l50;
                                                m190 = l51;
                                                m192 = l52;
                                                m193 = l54;
                                                m194 = l55;
                                            } else {
                                                u64 m140;
                                                if ((u32)(v96 + 0x1u) != 0) {
                                                    m140 = l56;  // warm 6
                                                } else {
                                                    m140 = 0x0;
                                                }
                                                u64 t54 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                u32 v97 = At<u32>((void*)t54, 0x0);
                                                u64 t55 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                u32 v98 = At<u32>((void*)t55, 0x0);
                                                u32 m180;
                                                u64 m178;
                                                u64 m179;
                                                u64 m181;
                                                u64 m182;
                                                u64 m183;
                                                if (v97 != v98) {
                                                    goto tail17;
                                                }
                                                {
                                                    u64 t56 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v99 = At<u32>((void*)t56, 0x4);
                                                    u64 t57 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v100 = At<u32>((void*)t57, 0x4);
                                                    if (v99 != v100) {
                                                        goto tail17;
                                                    }
                                                    u64 t58 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v101 = At<u32>((void*)t58, 0x8);
                                                    u64 t59 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v102 = At<u32>((void*)t59, 0x8);
                                                    if (v101 != v102) {
                                                        goto tail17;
                                                    }
                                                    u64 t60 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v103 = At<u32>((void*)t60, 0xC);
                                                    u64 t61 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v104 = At<u32>((void*)t61, 0xC);
                                                    if (v103 != v104) {
                                                        goto tail17;
                                                    }
                                                    u64 t62 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v105 = At<u32>((void*)t62, 0x10);
                                                    u64 t63 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v106 = At<u32>((void*)t63, 0x10);
                                                    if (v105 != v106) {
                                                        goto tail17;
                                                    }
                                                    u64 t64 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v107 = At<u32>((void*)t64, 0x14);
                                                    u64 t65 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v108 = At<u32>((void*)t65, 0x14);
                                                    if (v107 != v108) {
                                                        goto tail17;
                                                    }
                                                    u64 t66 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v109 = At<u32>((void*)t66, 0x18);
                                                    u64 t67 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v110 = At<u32>((void*)t67, 0x18);
                                                    if (v109 != v110) {
                                                        goto tail17;
                                                    }
                                                    u64 t68 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    f32 v111 = At<f32>((void*)t68, 0x1C);
                                                    u64 t69 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    f32 v112 = At<f32>((void*)t69, 0x1C);
                                                    if (!(v111 == v112)) {
                                                        goto tail17;
                                                    }
                                                    u64 t70 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    f32 v113 = At<f32>((void*)t70, 0x20);
                                                    u64 t71 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    f32 v114 = At<f32>((void*)t71, 0x20);
                                                    if (!(v113 == v114)) {
                                                        goto tail17;
                                                    }
                                                    u64 t72 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    f32 v115 = At<f32>((void*)t72, 0x24);
                                                    u64 t73 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    f32 v116 = At<f32>((void*)t73, 0x24);
                                                    if (!(v115 == v116)) {
                                                        goto tail17;
                                                    }
                                                    u64 t74 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    f32 v117 = At<f32>((void*)t74, 0x28);
                                                    u64 t75 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    f32 v118 = At<f32>((void*)t75, 0x28);
                                                    if (!(v117 == v118)) {
                                                        goto tail17;
                                                    }
                                                    u64 t76 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v119 = At<u32>((void*)t76, 0x2C);
                                                    u64 t77 = (u64)((u64)((u64)l14 + 0xC04) + l56 * 0x30ull);
                                                    u32 v120 = At<u32>((void*)t77, 0x2C);
                                                    if (v119 != v120) {
                                                        goto tail17;
                                                    }
                                                    m180 = (u32)l62;
                                                    m178 = t55;
                                                    m179 = t54;
                                                    m181 = l52;
                                                    m182 = l54;
                                                    m183 = l55;
                                                    goto tail28;
                                                }
                                                tail17:;
                                                {
                                                    u32 v121 = (u32)At<u16>((void*)l55, 0xCB8);
                                                    At<u32>(frame, 0x54) = (u32)l62;
                                                    u32 t78 = (u32)(v121 | 0x1u);
                                                    At<u16>((void*)l55, 0xCB8) = (u16)t78;
                                                    u32 v122 = At<u32>((void*)l55, 0xC64);
                                                    u32 t79 = (u32)(v122 | t53);
                                                    At<u32>((void*)l55, 0xC64) = t79;
                                                    Fn_memcpy(t55, t54, 0x30);
                                                    u64 t80 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v123 = At<u32>((void*)t80, 0x4);
                                                    At<void*>(frame, 0x10) = (u8*)t80 + 0x4;
                                                    u32 t81 = (u32)(v123 - 0x1u);
                                                    u32 m145;
                                                    if (t81 > 0x3u) {
                                                        m145 = 0x1;
                                                    } else {
                                                        u64 t82 = (u64)(G_71013BE360) + ((u64)(s32)t81 << 2);
                                                        u32 v124 = At<u32>((void*)t82, 0x0);
                                                        m145 = v124;
                                                    }
                                                    u64 t83 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    At<u32>(frame, 0x44) = m145;
                                                    u64 v125 = (u64)(s32)At<u32>((void*)t83, 0x8);
                                                    At<void*>(frame, 0x48) = (u8*)t83 + 0x8;
                                                    u32 m147;
                                                    if ((u32)v125 > 0x12u) {
                                                        m147 = 0x2;
                                                    } else {
                                                        u64 t84 = (u64)(G_71013C2884) + (v125 << 2);
                                                        u32 v126 = At<u32>((void*)t84, 0x0);
                                                        m147 = v126;
                                                    }
                                                    u64 t85 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    At<u32>(frame, 0x40) = m147;
                                                    u64 v127 = (u64)(s32)At<u32>((void*)t85, 0xC);
                                                    At<void*>(frame, 0x20) = (u8*)t85 + 0xC;
                                                    u32 m149;
                                                    if ((u32)v127 > 0x12u) {
                                                        m149 = 0x2;
                                                    } else {
                                                        u64 t86 = (u64)(G_71013C2884) + (v127 << 2);
                                                        u32 v128 = At<u32>((void*)t86, 0x0);
                                                        m149 = v128;
                                                    }
                                                    u64 t87 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    At<u32>(frame, 0x3C) = m149;
                                                    u32 v129 = At<u32>((void*)t87, 0x10);
                                                    At<void*>(frame, 0x8) = (u8*)t87 + 0x10;
                                                    u32 t88 = (u32)(v129 - 0x1u);
                                                    u32 m151;
                                                    if (t88 > 0x3u) {
                                                        m151 = 0x1;
                                                    } else {
                                                        u64 t89 = (u64)(G_71013BE360) + ((u64)(s32)t88 << 2);
                                                        u32 v130 = At<u32>((void*)t89, 0x0);
                                                        m151 = v130;
                                                    }
                                                    u64 t90 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    At<u32>(frame, 0x38) = m151;
                                                    u64 v131 = (u64)(s32)At<u32>((void*)t90, 0x14);
                                                    At<void*>(frame, 0x28) = (u8*)t90 + 0x14;
                                                    u32 m153;
                                                    if ((u32)v131 > 0x12u) {
                                                        m153 = 0x2;
                                                    } else {
                                                        u64 t91 = (u64)(G_71013C2884) + (v131 << 2);
                                                        u32 v132 = At<u32>((void*)t91, 0x0);
                                                        m153 = v132;
                                                    }
                                                    u64 t92 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    At<u32>(frame, 0x34) = m153;
                                                    u64 v133 = (u64)(s32)At<u32>((void*)t92, 0x18);
                                                    At<void*>(frame, 0x18) = (u8*)t92 + 0x18;
                                                    u32 m155;
                                                    if ((u32)v133 > 0x12u) {
                                                        m155 = 0x2;
                                                    } else {
                                                        u64 t93 = (u64)(G_71013C2884) + (v133 << 2);
                                                        u32 v134 = At<u32>((void*)t93, 0x0);
                                                        m155 = v134;
                                                    }
                                                    At<u32>(frame, 0x30) = m155;
                                                    u64 v135 = At<u64>(frame, 0x58);
                                                    u64 v136 = At<u64>(frame, 0x198);
                                                    u64 t94 = (u64)(v135 + (l56 << 3));
                                                    u64 v137 = At<u64>(G_7101823588, 0);
                                                    u64 v138 = At<u64>((void*)v137, 0x0);
                                                    ((void (*)(u64, u64))v138)(t94, (u64)(u32)l56);
                                                    u64 v139 = At<u64>(G_7101823598, 0);
                                                    u32 v140 = At<u32>(frame, 0x44);
                                                    u32 v141 = At<u32>(frame, 0x38);
                                                    u64 v142 = At<u64>((void*)v139, 0x0);
                                                    ((void (*)(u64, u64, u64))v142)(t94, (u64)v140, (u64)v141);
                                                    u64 v143 = At<u64>(G_7101823590, 0);
                                                    u32 v144 = At<u32>(frame, 0x3C);
                                                    u32 v145 = At<u32>(frame, 0x40);
                                                    u32 v146 = At<u32>(frame, 0x30);
                                                    u32 v147 = At<u32>(frame, 0x34);
                                                    u64 v148 = At<u64>((void*)v143, 0x0);
                                                    ((void (*)(u64, u64, u64, u64, u64))v148)(t94, (u64)v145, (u64)v144, (u64)v147, (u64)v146);
                                                    u64 t95 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    f32 v149 = At<f32>((void*)v136, 0xCC4);
                                                    f32 v150 = At<f32>((void*)t95, 0x1C);
                                                    f32 m157;
                                                    f32 m159;
                                                    f32 m158;
                                                    f32 m160;
                                                    if (!(v150 == v149)) {
                                                        m157 = v150;  // warm 7
                                                        m158 = v149;  // warm 7
                                                        goto tail29;  // warm 7
                                                    }
                                                    {
                                                        u64 t96 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                        f32 v151 = At<f32>((void*)v136, 0xCC8);
                                                        f32 v152 = At<f32>((void*)t96, 0x20);
                                                        if (!(v152 == v151)) {
                                                            m157 = v152;  // warm 8
                                                            m158 = v151;  // warm 8
                                                            goto tail29;  // warm 8
                                                        }
                                                        u64 t97 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                        f32 v153 = At<f32>((void*)v136, 0xCCC);
                                                        f32 v154 = At<f32>((void*)t97, 0x24);
                                                        if (!(v154 == v153)) {
                                                            m157 = v154;  // warm 9
                                                            m158 = v153;  // warm 9
                                                            goto tail29;  // warm 9
                                                        }
                                                        u64 t98 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                        f32 v155 = At<f32>((void*)v136, 0xCD0);
                                                        f32 v156 = At<f32>((void*)t98, 0x28);
                                                        if (!(v156 == v155)) {
                                                            m157 = v156;  // warm 10
                                                            m158 = v155;  // warm 10
                                                            goto tail29;  // warm 10
                                                        }
                                                        m159 = v156;
                                                        m160 = v155;
                                                        goto tail32;
                                                    }
                                                    tail29:;
                                                    {
                                                        u64 v157 = At<u64>((void*)t95, 0x1C);
                                                        u64 v158 = At<u64>((void*)t95, 0x24);
                                                        At<u64>((void*)v136, 0xCC4) = v157;
                                                        At<u64>((void*)v136, 0xCCC) = v158;
                                                        u32 v159 = (u32)At<u16>((void*)v136, 0xCB8);
                                                        u32 t99 = (u32)(v159 | 0x40u);
                                                        At<u16>((void*)v136, 0xCB8) = (u16)t99;
                                                        m159 = m157;
                                                        m160 = m158;
                                                    }
                                                    tail32:;
                                                    u64 v160 = At<u64>(frame, 0x48);
                                                    u64 v161 = At<u64>(frame, 0x78);
                                                    u32 v162 = At<u32>((void*)v160, 0x0);
                                                    bool m170;
                                                    if (v162 != 0x1u) {
                                                        m170 = 0x0;
                                                    } else {
                                                        u64 v163 = At<u64>(frame, 0x28);
                                                        u32 v164 = At<u32>((void*)v163, 0x0);
                                                        bool m168;
                                                        if (v164 != 0x1u) {
                                                            m168 = 0x0;
                                                        } else {
                                                            u64 v165 = At<u64>(frame, 0x20);
                                                            u32 v166 = At<u32>((void*)v165, 0x0);
                                                            bool m166;
                                                            if (v166 != 0) {
                                                                m166 = 0x0;
                                                            } else {
                                                                u64 v167 = At<u64>(frame, 0x18);
                                                                u32 v168 = At<u32>((void*)v167, 0x0);
                                                                bool m164;
                                                                if (v168 != 0) {
                                                                    m164 = 0x0;
                                                                } else {
                                                                    u64 v169 = At<u64>(frame, 0x10);
                                                                    u32 v170 = At<u32>((void*)v169, 0x0);
                                                                    bool m163;
                                                                    if (v170 == 0) {
                                                                        u64 v171 = At<u64>(frame, 0x8);
                                                                        u32 v172 = At<u32>((void*)v171, 0x0);
                                                                        bool t100 = (v172 == 0x0u);
                                                                        m163 = t100;
                                                                    } else {
                                                                        m163 = 0x0;
                                                                    }
                                                                    m164 = m163;
                                                                }
                                                                m166 = m164;
                                                            }
                                                            m168 = m166;
                                                        }
                                                        m170 = m168;
                                                    }
                                                    u32 t101 = !m170;
                                                    u64 v173 = At<u64>(G_71018235A8, 0);
                                                    u64 v174 = At<u64>((void*)v173, 0x0);
                                                    ((void (*)(void*, u64, u64, f32, f32))v174)((u8*)v136 + 0xC68, (u64)(u32)l56, (u64)t101, m159, m160);
                                                    u64 t102 = (u64)((u64)((u64)l14 + 0xB04) + m140 * 0x30ull);
                                                    u32 v175 = At<u32>((void*)t102, 0x2C);
                                                    u32 m173;
                                                    if ((u32)(v175 + 0x1u) != 0) {
                                                        u64 r17 = Fn_LevelOf015BD0((u64)v175);  // warm 11
                                                        m173 = (u32)r17;  // warm 11
                                                    } else {
                                                        m173 = 0x3;
                                                    }
                                                    u64 v176 = At<u64>(G_71018235B0, 0);
                                                    u64 v177 = At<u64>((void*)v176, 0x0);
                                                    Pair2 p18 = ((Pair2 (*)(void*, u64))v177)((u8*)v136 + 0xC68, (u64)m173);
                                                    u64 r18 = p18.x;
                                                    u64 y18 = p18.y;
                                                    u32 v178 = (u32)At<u16>((void*)v136, 0xCB8);
                                                    u32 v179 = At<u32>(frame, 0x54);
                                                    u32 t103 = (u32)(v178 | 0x2u);
                                                    At<u16>((void*)v136, 0xCB8) = (u16)t103;
                                                    m180 = v179;
                                                    m178 = r18;
                                                    m179 = y18;
                                                    m181 = (u64)(u64)G_71013C2784;
                                                    m182 = v161;
                                                    m183 = v136;
                                                }
                                                tail28:;
                                                m191 = m180;
                                                m189 = m178;
                                                m190 = m179;
                                                m192 = m181;
                                                m193 = m182;
                                                m194 = m183;
                                            }
                                            if (((m191 >> 0) & 1) != 0) {
                                                u64 nl50 = m189;
                                                u64 nl51 = m190;
                                                u64 nl52 = m192;
                                                u64 nl54 = m193;
                                                u64 nl55 = m194;
                                                u64 nl56 = 0x1;
                                                u64 nl62 = 0x0;
                                                l50 = nl50;
                                                l51 = nl51;
                                                l52 = nl52;
                                                l54 = nl54;
                                                l55 = nl55;
                                                l56 = nl56;
                                                l62 = nl62;
                                                continue;
                                            } else {
                                                m200 = m189;
                                                m201 = m190;
                                                m203 = m192;
                                                m204 = m193;
                                                m205 = m194;
                                                break;
                                            }
                                        }
                                        m210 = m200;
                                        m211 = m201;
                                        m212 = m203;
                                        m213 = m204;
                                        m214 = m205;
                                    }
                                    m231 = m210;
                                    m232 = m211;
                                    m233 = m212;
                                    m234 = m213;
                                    m235 = m214;
                                }
                                break;
                            case 1:
                                {
                                    u32 v180 = (u32)At<u8>((void*)l14, 0xAC8);
                                    u32 v181 = (u32)At<u8>((void*)l14, 0xCBE);
                                    if (!(v181 == v180)) {
                                        At<u8>((void*)l14, 0xCBE) = (u8)v180;
                                        u32 t104 = (u32)((v180 == 0x1u) ? 1 : 0);
                                        u32 t105 = (u32)((v180 == 0x2u) ? v180 : t104);
                                        u64 v182 = At<u64>(G_7101823608, 0);
                                        m261 = v182;
                                        m260 = t105;
                                        m257 = l0;
                                        m258 = l1;
                                        m259 = l2;
                                        goto tail0;
                                    }
                                    m231 = l8;
                                    m232 = l9;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = l14;
                                }
                                break;
                            case 3:
                                {
                                    u32 v183 = (u32)At<u8>((void*)l14, 0xAC9);
                                    u32 v184 = (u32)At<u8>((void*)l14, 0xCBF);
                                    if (!(v184 == v183)) {
                                        At<u8>((void*)l14, 0xCBF) = (u8)v183;
                                        u64 v185 = At<u64>(G_7101823610, 0);
                                        u32 t106 = (u32)((v183 != 0x1u) ? 1 : 0);
                                        m261 = v185;
                                        m260 = t106;
                                        m257 = l0;
                                        m258 = l1;
                                        m259 = l2;
                                        goto tail0;
                                    }
                                    m231 = l8;
                                    m232 = l9;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = l14;
                                }
                                break;
                            case 63:
                                {
                                    u64 v186 = At<u64>((void*)l14, 0xBB0);
                                    u64 v187 = At<u64>((void*)l14, 0xBB8);
                                    At<u64>((void*)l14, 0xD64) = v186;
                                    At<u64>((void*)l14, 0xD6C) = v187;
                                    m231 = l8;
                                    m232 = l9;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = l14;
                                }
                                break;
                            case 15:
                                {
                                    u32 v188 = At<u32>((void*)l14, 0xC84);
                                    u32 v189 = At<u32>((void*)l14, 0xAE4);
                                    u32 v190 = At<u32>((void*)l14, 0xAE8);
                                    u64 m223;
                                    u64 m224;
                                    u64 m225;
                                    if (v188 != v189) {
                                        goto tail33;
                                    }
                                    {
                                        u32 v191 = At<u32>((void*)l14, 0xC88);
                                        if (v191 != v190) {
                                            goto tail33;
                                        }
                                        u32 v192 = At<u32>((void*)l14, 0xC8C);
                                        u32 v193 = At<u32>((void*)l14, 0xAEC);
                                        if (v192 != v193) {
                                            goto tail33;
                                        }
                                        u32 v194 = At<u32>((void*)l14, 0xC90);
                                        u32 v195 = At<u32>((void*)l14, 0xAF0);
                                        if (v194 != v195) {
                                            goto tail33;
                                        }
                                        u32 v196 = At<u32>((void*)l14, 0xC94);
                                        u32 v197 = At<u32>((void*)l14, 0xAF4);
                                        if (!(v196 == v197)) {
                                            goto tail33;
                                        }
                                        m223 = l8;
                                        m224 = l9;
                                        m225 = l14;
                                        goto tail37;
                                    }
                                    tail33:;
                                    {
                                        u64 t107 = (u64)(s32)v190;
                                        u64 v198 = At<u64>((void*)l14, 0xAE4);
                                        u64 v199 = At<u64>((void*)l14, 0xAEC);
                                        u32 v200 = At<u32>((void*)l14, 0xAF4);
                                        At<u32>((void*)l14, 0xC94) = v200;
                                        At<u64>((void*)l14, 0xC84) = v198;
                                        At<u64>((void*)l14, 0xC8C) = v199;
                                        u32 m218;
                                        if ((u32)t107 > 0x7u) {
                                            m218 = 0x4;
                                        } else {
                                            u64 t108 = (u64)(G_71013BFB90) + (t107 << 2);
                                            u32 v201 = At<u32>((void*)t108, 0x0);
                                            m218 = v201;
                                        }
                                        u32 v202 = At<u32>((void*)l14, 0xAF4);
                                        u32 t109 = (u32)(v202 - 0x1u);
                                        u32 t110 = (u32)((t109 >= 0x7u) ? 0x1u : v202 + 1);
                                        u32 v203 = At<u32>((void*)l14, 0xAF0);
                                        u32 t111 = (u32)(v203 - 0x1u);
                                        u32 t112 = (u32)((t111 >= 0x7u) ? 0x1u : v203 + 1);
                                        u64 v204 = At<u64>(frame, 0x198);
                                        u32 v205 = At<u32>((void*)v204, 0xAEC);
                                        u32 t113 = (u32)(v205 - 0x1u);
                                        u32 t114 = (u32)((t113 >= 0x7u) ? 0x1u : v205 + 1);
                                        u64 v206 = At<u64>(G_7101823648, 0);
                                        u32 t115 = (u32)((v189 == 0x1u) ? 1 : 0);
                                        u64 v207 = At<u64>((void*)v206, 0x0);
                                        ((void (*)(void*, u64))v207)((u8*)l14 + 0xC70, (u64)t115);
                                        u64 v208 = At<u64>(G_7101823650, 0);
                                        u64 v209 = At<u64>((void*)v208, 0x0);
                                        ((void (*)(void*, u64, u64))v209)((u8*)l14 + 0xC70, 0x3, (u64)m218);
                                        u64 v210 = At<u64>(G_7101823658, 0);
                                        u64 v211 = At<u64>(frame, 0x198);
                                        u64 v212 = At<u64>((void*)v210, 0x0);
                                        Pair2 p21 = ((Pair2 (*)(void*, u64, u64, u64, u64))v212)((u8*)l14 + 0xC70, 0x3, (u64)t110, (u64)t112, (u64)t114);
                                        u64 r21 = p21.x;
                                        u64 y21 = p21.y;
                                        u32 v213 = (u32)At<u16>((void*)v211, 0xCB8);
                                        u32 t116 = (u32)(v213 | 0x4u);
                                        At<u16>((void*)v211, 0xCB8) = (u16)t116;
                                        m223 = r21;
                                        m224 = y21;
                                        m225 = v211;
                                    }
                                    tail37:;
                                    m231 = m223;
                                    m232 = m224;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = m225;
                                }
                                break;
                            case 31:
                                {
                                    u32 v214 = At<u32>((void*)l14, 0xBAC);
                                    u32 v215 = At<u32>((void*)l14, 0xCC0);
                                    if (!(v215 == v214)) {
                                        u32 t117 = (u32)((v214 != 0x0u) ? 0x1u + 1 : 0x1u);
                                        u64 v216 = At<u64>(G_7101823618, 0);
                                        m261 = v216;
                                        m260 = t117;
                                        m257 = l0;
                                        m258 = l1;
                                        m259 = l2;
                                        goto tail0;
                                    }
                                    m231 = l8;
                                    m232 = l9;
                                    m233 = l10;
                                    m234 = l13;
                                    m235 = l14;
                                }
                                break;
                            }
                            m241 = m231;
                            m242 = m232;
                            m243 = m233;
                            m244 = m234;
                            m245 = m235;
                        }
                        m251 = m241;
                        m252 = m242;
                        m253 = m243;
                        m254 = m244;
                        m255 = m245;
                    }
                    m266 = m251;
                    m267 = m252;
                    m268 = m253;
                    m269 = m254;
                    m270 = m255;
                    goto tail38;
                    tail0:;
                    {
                        u64 v217 = At<u64>((void*)m261, 0x0);
                        Pair2 p22 = ((Pair2 (*)(void*, u64, f32, f32, f32))v217)((u8*)l14 + 0xC98, (u64)m260, m257, m258, m259);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        u32 v218 = (u32)At<u16>((void*)l14, 0xCB8);
                        u32 t118 = (u32)(v218 | 0x8u);
                        At<u16>((void*)l14, 0xCB8) = (u16)t118;
                        m266 = r22;
                        m267 = y22;
                        m268 = l10;
                        m269 = l13;
                        m270 = l14;
                    }
                    tail38:;
                    u32 t119 = (u32)((u32)l12 - 0x1u);
                    u32 t120 = (u32)(t119 & (u32)l12);
                    if ((u32)(t119 & (u32)l12) == 0) {
                        m281 = m270;
                        m280 = m269;
                        m277 = m267;
                        m276 = m266;
                        break;
                    } else {
                        u64 nl8 = m266;
                        u64 nl9 = m267;
                        u64 nl10 = m268;
                        u64 nl12 = (u64)t120;
                        u64 nl13 = m269;
                        u64 nl14 = m270;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        l12 = nl12;
                        l13 = nl13;
                        l14 = nl14;
                        continue;
                    }
                }
                m291 = m281;
                m290 = m280;
                m288 = m277;
                m287 = m276;
            }
            u32 v219 = (u32)At<u16>((void*)m291, 0xCB8);
            At<u32>((void*)m291, 0xAC4) = 0x0;
            u64 m435;
            if (v219 != 0) {
                u32 m347;
                u64 m346;
                u64 m345;
                u32 m326;
                u64 m325;
                u64 m324;
                if (((v219 >> 0) & 1) != 0) {
                    u32 v220 = At<u32>((void*)m291, 0xC64);
                    u64 v221 = At<u64>(G_71018236D0, 0);
                    u32 m299;
                    u64 m298;
                    u64 m297;
                    if (((v220 >> 0) & 1) == 0) {
                        m299 = v220;
                        m298 = m288;
                        m297 = m287;
                    } else {
                        u64 v222 = At<u64>((void*)v221, 0x0);
                        Pair2 p23 = ((Pair2 (*)(u64, void*, f32, f32, f32))v222)(m290, (u8*)m291 + 0xBF0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u64 r23 = p23.x;
                        u64 y23 = p23.y;
                        u32 v223 = At<u32>((void*)m291, 0xC64);
                        m299 = v223;
                        m298 = y23;
                        m297 = r23;
                    }
                    u64 m305;
                    u64 m304;
                    if (((m299 >> 1) & 1) == 0) {
                        m305 = m298;
                        m304 = m297;
                    } else {
                        u64 v224 = At<u64>((void*)v221, 0x0);
                        Pair2 p24 = ((Pair2 (*)(u64, void*, f32, f32, f32))v224)(m290, (u8*)m291 + 0xBF8, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u64 r24 = p24.x;
                        u64 y24 = p24.y;
                        m305 = y24;
                        m304 = r24;
                    }
                    u32 v225 = (u32)At<u16>((void*)m291, 0xCB8);
                    At<u32>((void*)m291, 0xC64) = 0x0;
                    u32 m312;
                    u64 m311;
                    u64 m310;
                    if (!(((v225 >> 1) & 1) == 0)) {
                        goto tail39;
                    }
                    {
                        if (!(((v225 >> 2) & 1) == 0)) {
                            goto tail40;
                        }
                        m312 = v225;
                        m311 = m305;
                        m310 = m304;
                        goto tail41;
                    }
                    tail40:;
                    {
                        u64 v226 = At<u64>(G_71018236D0, 0x28);
                        u64 v227 = At<u64>((void*)v226, 0x0);
                        Pair2 p25 = ((Pair2 (*)(u64, void*, f32, f32, f32))v227)(m290, (u8*)m291 + 0xC70, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u64 r25 = p25.x;
                        u64 y25 = p25.y;
                        u32 v228 = (u32)At<u16>((void*)m291, 0xCB8);
                        m312 = v228;
                        m311 = y25;
                        m310 = r25;
                    }
                    tail41:;
                    m326 = m312;
                    m325 = m311;
                    m324 = m310;
                } else {
                    u32 m319;
                    u64 m318;
                    u64 m317;
                    if (((v219 >> 1) & 1) != 0) {
                        goto tail39;
                    }
                    {
                        if (!(((v219 >> 2) & 1) == 0)) {
                            goto tail42;
                        }
                        m319 = v219;
                        m318 = m288;
                        m317 = m287;
                        goto tail43;
                    }
                    tail42:;
                    {
                        u64 v229 = At<u64>(G_71018236D0, 0x28);
                        u64 v230 = At<u64>((void*)v229, 0x0);
                        Pair2 p26 = ((Pair2 (*)(u64, void*, f32, f32, f32))v230)(m290, (u8*)m291 + 0xC70, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                        u64 r26 = p26.x;
                        u64 y26 = p26.y;
                        u32 v231 = (u32)At<u16>((void*)m291, 0xCB8);
                        m319 = v231;
                        m318 = y26;
                        m317 = r26;
                    }
                    tail43:;
                    m326 = m319;
                    m325 = m318;
                    m324 = m317;
                }
                m347 = m326;
                m346 = m325;
                m345 = m324;
                goto tail44;
                tail39:;
                {
                    u64 v232 = At<u64>(G_71018236D0, 0x10);
                    u64 v233 = At<u64>((void*)v232, 0x0);
                    Pair2 p27 = ((Pair2 (*)(u64, void*, f32, f32, f32))v233)(m290, (u8*)m291 + 0xC68, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r27 = p27.x;
                    u64 y27 = p27.y;
                    u32 v234 = (u32)At<u16>((void*)m291, 0xCB8);
                    u32 m340;
                    u64 m339;
                    u64 m338;
                    if (((v234 >> 2) & 1) == 0) {
                        m340 = v234;
                        m339 = y27;
                        m338 = r27;
                    } else {
                        u64 v235 = At<u64>(G_71018236D0, 0x28);
                        u64 v236 = At<u64>((void*)v235, 0x0);
                        Pair2 p28 = ((Pair2 (*)(u64, void*))v236)(m290, (u8*)m291 + 0xC70);
                        u64 r28 = p28.x;
                        u64 y28 = p28.y;
                        u32 v237 = (u32)At<u16>((void*)m291, 0xCB8);
                        m340 = v237;
                        m339 = y28;
                        m338 = r28;
                    }
                    m347 = m340;
                    m346 = m339;
                    m345 = m338;
                }
                tail44:;
                u32 m368;
                u64 m367;
                u64 m366;
                u32 m354;
                u64 m353;
                u64 m352;
                if (((m347 >> 10) & 1) != 0) {
                    u32 v238 = (u32)At<u8>((void*)m291, 0xCBC);
                    u64 v239 = At<u64>(G_71018237B0, 0);
                    u64 v240 = At<u64>((void*)v239, 0x0);
                    ((void (*)(u64, u64, u64, f32, f32, f32))v240)(m290, 0x3, (u64)v238, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u32 v241 = (u32)At<u8>((void*)m291, 0xCBB);
                    u64 v242 = At<u64>(G_71018237B8, 0);
                    u64 v243 = At<u64>((void*)v242, 0x0);
                    ((void (*)(u64, u64, u64))v243)(m290, 0x3, (u64)v241);
                    u32 v244 = (u32)At<u8>((void*)m291, 0xCBD);
                    u64 v245 = At<u64>(G_71018237C0, 0);
                    u64 v246 = At<u64>((void*)v245, 0x0);
                    Pair2 p31 = ((Pair2 (*)(u64, u64, u64))v246)(m290, 0x3, (u64)v244);
                    u64 r31 = p31.x;
                    u64 y31 = p31.y;
                    u32 v247 = (u32)At<u16>((void*)m291, 0xCB8);
                    if (!(((v247 >> 3) & 1) == 0)) {
                        goto tail45;
                    }
                    m354 = v247;
                    m353 = y31;
                    m352 = r31;
                } else {
                    if (!(((m347 >> 3) & 1) == 0)) {
                        goto tail45;
                    }
                    m354 = m347;
                    m353 = m346;
                    m352 = m345;
                }
                m368 = m354;
                m367 = m353;
                m366 = m352;
                goto tail46;
                tail45:;
                {
                    u64 v248 = At<u64>(G_71018236D0, 0x20);
                    u64 v249 = At<u64>((void*)v248, 0x0);
                    Pair2 p32 = ((Pair2 (*)(u64, void*, f32, f32, f32))v249)(m290, (u8*)m291 + 0xC98, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r32 = p32.x;
                    u64 y32 = p32.y;
                    u32 v250 = (u32)At<u16>((void*)m291, 0xCB8);
                    m368 = v250;
                    m367 = y32;
                    m366 = r32;
                }
                tail46:;
                u32 m375;
                u64 m374;
                u64 m373;
                if (((m368 >> 5) & 1) != 0) {
                    u64 v251 = At<u64>(G_71018236D0, 0x18);
                    u64 v252 = At<u64>((void*)v251, 0x0);
                    Pair2 p33 = ((Pair2 (*)(u64, void*, f32, f32, f32))v252)(m290, (u8*)m291 + 0xCA0, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r33 = p33.x;
                    u64 y33 = p33.y;
                    u32 v253 = (u32)At<u16>((void*)m291, 0xCB8);
                    m375 = v253;
                    m374 = y33;
                    m373 = r33;
                } else {
                    m375 = m368;
                    m374 = m367;
                    m373 = m366;
                }
                u32 m382;
                u64 m381;
                u64 m380;
                if (((m375 >> 4) & 1) != 0) {
                    u64 v254 = At<u64>(G_71018236D0, 0x8);
                    u64 v255 = At<u64>((void*)v254, 0x0);
                    Pair2 p34 = ((Pair2 (*)(u64, void*, f32, f32, f32))v255)(m290, (u8*)m291 + 0xC9C, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r34 = p34.x;
                    u64 y34 = p34.y;
                    u32 v256 = (u32)At<u16>((void*)m291, 0xCB8);
                    m382 = v256;
                    m381 = y34;
                    m380 = r34;
                } else {
                    m382 = m375;
                    m381 = m374;
                    m380 = m373;
                }
                u32 m389;
                u64 m388;
                u64 m387;
                if (((m382 >> 6) & 1) != 0) {
                    u64 v257 = At<u64>(G_71018237C8, 0);
                    u64 v258 = At<u64>((void*)v257, 0x0);
                    Pair2 p35 = ((Pair2 (*)(u64, void*, f32, f32, f32))v258)(m290, (u8*)m291 + 0xCC4, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r35 = p35.x;
                    u64 y35 = p35.y;
                    u32 v259 = (u32)At<u16>((void*)m291, 0xCB8);
                    m389 = v259;
                    m388 = y35;
                    m387 = r35;
                } else {
                    m389 = m382;
                    m388 = m381;
                    m387 = m380;
                }
                u32 m396;
                u64 m395;
                u64 m394;
                if (((m389 >> 7) & 1) != 0) {
                    u32 v260 = (u32)At<u8>((void*)m291, 0xCBA);
                    u32 t121 = (u32)(v260 & 0x1u);
                    u64 v261 = At<u64>(G_71018237E8, 0);
                    u64 v262 = At<u64>((void*)v261, 0x0);
                    Pair2 p36 = ((Pair2 (*)(u64, u64, f32, f32, f32))v262)(m290, (u64)t121, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r36 = p36.x;
                    u64 y36 = p36.y;
                    u32 v263 = (u32)At<u16>((void*)m291, 0xCB8);
                    m396 = v263;
                    m395 = y36;
                    m394 = r36;
                } else {
                    m396 = m389;
                    m395 = m388;
                    m394 = m387;
                }
                u32 m403;
                u64 m402;
                u64 m401;
                if (((m396 >> 8) & 1) != 0) {
                    u32 v264 = At<u32>((void*)m291, 0xCD4);
                    u64 v265 = At<u64>(G_71018237A8, 0);
                    u64 v266 = At<u64>((void*)v265, 0x0);
                    Pair2 p37 = ((Pair2 (*)(u64, u64, u64, void*, f32, f32, f32))v266)(m290, 0x0, (u64)v264, (u8*)m291 + 0xCD8, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r37 = p37.x;
                    u64 y37 = p37.y;
                    u32 v267 = (u32)At<u16>((void*)m291, 0xCB8);
                    m403 = v267;
                    m402 = y37;
                    m401 = r37;
                } else {
                    m403 = m396;
                    m402 = m395;
                    m401 = m394;
                }
                u32 m410;
                u64 m409;
                u64 m408;
                if (((m403 >> 9) & 1) != 0) {
                    f32 v268 = At<f32>((void*)m291, 0xD58);
                    f32 v269 = At<f32>((void*)m291, 0xD5C);
                    f32 v270 = At<f32>((void*)m291, 0xD60);
                    u64 v271 = At<u64>(G_71018237D8, 0);
                    u64 v272 = At<u64>((void*)v271, 0x0);
                    Pair2 p38 = ((Pair2 (*)(u64, u64, f32, f32, f32))v272)(m290, m402, v268, v269, v270);
                    u64 r38 = p38.x;
                    u64 y38 = p38.y;
                    u32 v273 = (u32)At<u16>((void*)m291, 0xCB8);
                    m410 = v273;
                    m409 = y38;
                    m408 = r38;
                } else {
                    m410 = m403;
                    m409 = m402;
                    m408 = m401;
                }
                u32 m417;
                u64 m416;
                u64 m415;
                if (((m410 >> 11) & 1) != 0) {
                    u32 v274 = At<u32>((void*)m291, 0xD7C);
                    u64 v275 = At<u64>(G_71018237A0, 0);
                    u64 v276 = At<u64>((void*)v275, 0x0);
                    Pair2 p39 = ((Pair2 (*)(u64, u64, u64, void*, f32, f32, f32))v276)(m290, 0x0, (u64)v274, (u8*)m291 + 0xD80, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r39 = p39.x;
                    u64 y39 = p39.y;
                    u32 v277 = (u32)At<u16>((void*)m291, 0xCB8);
                    m417 = v277;
                    m416 = y39;
                    m415 = r39;
                } else {
                    m417 = m410;
                    m416 = m409;
                    m415 = m408;
                }
                u32 m424;
                u64 m423;
                u64 m422;
                if (((m417 >> 12) & 1) != 0) {
                    u32 v278 = At<u32>((void*)m291, 0xF84);
                    u64 v279 = At<u64>(G_71018237F0, 0);
                    u32 t122 = (u32)((v278 == 0x1u) ? 1 : 0);
                    u64 v280 = At<u64>((void*)v279, 0x0);
                    Pair2 p40 = ((Pair2 (*)(u64, u64, f32, f32, f32))v280)(m290, (u64)t122, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 r40 = p40.x;
                    u64 y40 = p40.y;
                    u32 v281 = (u32)At<u16>((void*)m291, 0xCB8);
                    m424 = v281;
                    m423 = y40;
                    m422 = r40;
                } else {
                    m424 = m417;
                    m423 = m416;
                    m422 = m415;
                }
                u64 m429;
                if (((m424 >> 13) & 1) != 0) {
                    f32 v282 = At<f32>((void*)m291, 0xF88);
                    u64 v283 = At<u64>(G_71018237D0, 0);
                    u64 v284 = At<u64>((void*)v283, 0x0);
                    u64 r41 = ((u64 (*)(u64, u64, f32, f32, f32))v284)(m290, m423, v282, JUNK_S(1), JUNK_S(2));
                    m429 = r41;
                } else {
                    m429 = m422;
                }
                At<u16>((void*)m291, 0xCB8) = 0x0;
                m435 = m429;
            } else {
                m435 = m287;
            }
            u64 v285 = At<u64>((void*)m291, 0x630);
            u64 v286 = At<u64>((void*)m291, 0x698);
            u64 v287 = At<u64>((void*)v285, 0x3010);
            u64 v288 = At<u64>((void*)m291, 0x640);
            u64 m597;
            if (v288 == 0) {
                goto tail47;
            }
            {
                u64 m506;
                u32 m505;
                u64 m504;
                u64 m501;
                u64 m537;
                if (v286 == 0) {
                    goto tail47;
                }
                {
                    u64 v289 = At<u64>((void*)m291, 0x6F0);
                    u32 v290 = At<u32>((void*)m291, 0x64C);
                    u32 v291 = At<u32>((void*)m291, 0x6A4);
                    u32 v292 = At<u32>((void*)v289, 0x18);
                    u64 r42 = Fn_7100020BC0((u8*)m291 + 0xFB0, v287, (u64)v290, (u64)v291);
                    u64 r43 = Fn_710001F770((u8*)m291 + 0xFB0, m291, v287, (u64)v292, (u64)(u32)r42);
                    u64 m493;
                    if (r43 == 0) {
                        m493 = r43;
                    } else {
                        u32 v293 = At<u32>((void*)r43, 0x70);
                        At<u32>(frame, 0x80) = v293;
                        if (!((s32)v293 < (s32)0x1u)) {
                            u64 l63 = (u64)(u64)(frame + 0x90);
                            u64 l64 = 0x0;
                            for (;;) {
                                u64 v294 = At<u64>((void*)r43, 0x78);
                                u64 v295 = At<u64>((void*)r43, 0x60);
                                u64 t123 = (u64)((u8*)v294) + l64;
                                u32 v296 = (u32)At<u8>((void*)t123, 0x0);
                                u64 t124 = (u64)((u8*)v295) + l64;
                                u32 v297 = (u32)At<u8>((void*)t124, 0x0);
                                void* m438;
                                u64 m437;
                                if (v297 == 0) {
                                    m438 = (u8*)m291 + 0x658;  // warm 12
                                    m437 = 0x0;  // warm 12
                                } else {
                                    u64 t125 = (u64)((u8*)m291 + 0x840) + ((u64)v296 << 2);
                                    u32 v298 = At<u32>((void*)t125, 0x0);
                                    m438 = (u8*)m291 + 0x6B0;
                                    m437 = (u64)v298;
                                }
                                u64 t126 = (u64)((u64)(u64)m438 + ((u64)v296 << 4));
                                u64 v299 = At<u64>((void*)t126, 0x0);
                                u64 v300 = At<u64>((void*)t126, 0x8);
                                u64 t127 = (u64)(v299 + m437);
                                u64 t128 = (u64)(v300 - m437);
                                At<u64>((void*)l63, -0x8) = t127;
                                At<u64>((void*)l63, 0x0) = t128;
                                if ((u64)v293 != (u64)((u64)l64 + 0x1)) {
                                    u64 nl63 = (u64)((u64)l63 + 0x10);
                                    u64 nl64 = (u64)((u64)l64 + 0x1);
                                    l63 = nl63;
                                    l64 = nl64;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v301 = At<u32>((void*)m291, 0x700);
                        u64 t129 = (u64)(s32)v293;
                        u64 m479;
                        if (v293 != v301) {
                            goto tail49;
                        }
                        {
                            u64 m447;
                            if (v293 == 0) {
                                m506 = t129;
                                m505 = v293;
                                m504 = r43;
                                m501 = r43;
                                goto tail48;
                            }
                            {
                                u64 t130 = (u64)(t129 << 4);
                                u64 l65 = (u64)(u64)(frame + 0x88);
                                u64 l66 = (u64)((u64)m291 + 0x708);
                                u64 l67 = t130;
                                for (;;) {
                                    u64 v302 = At<u64>((void*)l65, 0x0);
                                    u64 v303 = At<u64>((void*)l65, 0x8);
                                    u64 v304 = At<u64>((void*)l66, 0x0);
                                    u64 v305 = At<u64>((void*)l66, 0x8);
                                    if ((v302 == v304) ? v303 != v305 : 1) {
                                        m447 = l65;
                                        goto tail50;
                                    } else {
                                        u64 t131 = (u64)(l67 - 0x10ull);
                                        if (l67 != 0x10ull) {
                                            u64 nl65 = (u64)((u64)l65 + 0x10);
                                            u64 nl66 = (u64)((u64)l66 + 0x10);
                                            u64 nl67 = t131;
                                            l65 = nl65;
                                            l66 = nl66;
                                            l67 = nl67;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                goto tail51;
                            }
                            tail50:;
                            {
                                u64 t132 = (u64)((u64)(u64)((frame + 0x88)) + (t129 << 4));
                                if (!(m447 == t132)) {
                                    goto tail49;
                                }
                            }
                            tail51:;
                            m479 = r43;
                            goto tail52;
                        }
                        tail49:;
                        {
                            if (!((u64)((u64)m291 + 0x700) == (u64)(u64)((frame + 0x80)))) {
                                if (!(v293 == 0)) {
                                    u64 t133 = (u64)(t129 << 4);
                                    Fn_memcpy((u64)((u64)m291 + 0x708), (u64)(u64)(frame + 0x88), t133);
                                }
                                At<u32>((void*)m291, 0x700) = v293;
                            }
                            u64 v306 = At<u64>(G_71018236D0, 0x48);
                            u64 v307 = At<u64>((void*)v306, 0x0);
                            u64 r45 = ((u64 (*)(u64, u64, u64, void*))v307)(m290, 0x0, (u64)v293, (frame + 0x88));
                            m479 = r45;
                        }
                        tail52:;
                        u64 v308 = At<u64>((void*)m291, 0x848);
                        u64 m487;
                        if (v308 == r43) {
                            m487 = m479;
                        } else {
                            u32 v309 = At<u32>((void*)r43, 0x28);
                            u64 v310 = At<u64>((void*)r43, 0x30);
                            u64 v311 = At<u64>(G_71018236D0, 0x30);
                            u64 v312 = At<u64>((void*)v311, 0x0);
                            ((void (*)(u64, u64, u64))v312)(m290, (u64)v309, v310);
                            u32 v313 = At<u32>((void*)r43, 0x40);
                            u64 v314 = At<u64>((void*)r43, 0x48);
                            u64 v315 = At<u64>(G_71018236D0, 0x38);
                            u64 v316 = At<u64>((void*)v315, 0x0);
                            u64 r47 = ((u64 (*)(u64, u64, u64))v316)(m290, (u64)v313, v314);
                            At<u64>((void*)m291, 0x848) = r43;
                            m487 = r47;
                        }
                        m493 = m487;
                    }
                    m537 = m493;
                    goto tail53;
                }
                tail48:;
                {
                    u64 t134 = (u64)((u64)(u64)((frame + 0x88)) + (m506 << 4));
                    u64 m523;
                    if ((u64)(u64)((frame + 0x88)) == t134) {
                        m523 = m501;
                    } else {
                        if (!((u64)((u64)m291 + 0x700) == (u64)(u64)((frame + 0x80)))) {
                            if (!(m505 == 0)) {
                                u64 t135 = (u64)(m506 << 4);
                                Fn_memcpy((u64)((u64)m291 + 0x708), (u64)(u64)(frame + 0x88), t135);
                            }
                            At<u32>((void*)m291, 0x700) = m505;
                        }
                        u64 v317 = At<u64>(G_71018236D0, 0x48);
                        u64 v318 = At<u64>((void*)v317, 0x0);
                        u64 r49 = ((u64 (*)(u64, u64, u64, void*))v318)(m290, 0x0, (u64)m505, (frame + 0x88));
                        m523 = r49;
                    }
                    u64 v319 = At<u64>((void*)m291, 0x848);
                    u64 m531;
                    if (v319 == m504) {
                        m531 = m523;
                    } else {
                        u32 v320 = At<u32>((void*)m504, 0x28);
                        u64 v321 = At<u64>((void*)m504, 0x30);
                        u64 v322 = At<u64>(G_71018236D0, 0x30);
                        u64 v323 = At<u64>((void*)v322, 0x0);
                        ((void (*)(u64, u64, u64))v323)(m290, (u64)v320, v321);
                        u32 v324 = At<u32>((void*)m504, 0x40);
                        u64 v325 = At<u64>((void*)m504, 0x48);
                        u64 v326 = At<u64>(G_71018236D0, 0x38);
                        u64 v327 = At<u64>((void*)v326, 0x0);
                        u64 r51 = ((u64 (*)(u64, u64, u64))v327)(m290, (u64)v324, v325);
                        At<u64>((void*)m291, 0x848) = m504;
                        m531 = r51;
                    }
                    m537 = m531;
                }
                tail53:;
                m597 = m537;
                goto tail54;
            }
            tail47:;
            {
                u64 t136 = (u64)(v288 | v286);
                u64 m590;
                if (t136 == 0) {
                    m590 = m435;
                } else {
                    u64 v328 = At<u64>((void*)m291, 0x6F0);
                    u64 t137 = (u64)((v288 == 0x0ull) ? (u64)((u64)m291 + 0x698) : (u64)((u64)m291 + 0x640));
                    u32 v329 = At<u32>((void*)t137, 0xC);
                    u32 v330 = At<u32>((void*)v328, 0x18);
                    u64 r52 = Fn_710001F770((u8*)m291 + 0xFB0, m291, v287, (u64)v330, (u64)v329);
                    u64 m582;
                    if (r52 == 0) {
                        m582 = r52;
                    } else {
                        u32 v331 = At<u32>((void*)r52, 0x70);
                        At<u32>(frame, 0x80) = v331;
                        if (!((s32)v331 < (s32)0x1u)) {
                            u64 t138 = (u64)(t137 + 0x18ull);
                            u64 l68 = (u64)(u64)(frame + 0x88);
                            u64 l69 = 0x0;
                            for (;;) {
                                u64 v332 = At<u64>((void*)r52, 0x78);
                                u64 t139 = (u64)((u8*)v332) + l69;
                                u32 v333 = (u32)At<u8>((void*)t139, 0x0);
                                u64 t140 = (u64)(t138 + ((u64)v333 << 4));
                                u64 v334 = At<u64>((void*)t140, 0x0);
                                u64 v335 = At<u64>((void*)t140, 0x8);
                                At<u64>((void*)l68, 0x0) = v334;
                                At<u64>((void*)l68, 0x8) = v335;
                                if ((u64)v331 != (u64)((u64)l69 + 0x1)) {
                                    u64 nl68 = (u64)((u64)l68 + 0x10);
                                    u64 nl69 = (u64)((u64)l69 + 0x1);
                                    l68 = nl68;
                                    l69 = nl69;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u32 v336 = At<u32>((void*)m291, 0x700);
                        u64 t141 = (u64)(s32)v331;
                        u64 m568;
                        if (v331 != v336) {
                            goto tail55;
                        }
                        {
                            u64 m548;
                            if (v331 == 0) {
                                m548 = (u64)(u64)(frame + 0x88);
                                goto tail56;
                            }
                            {
                                u64 t142 = (u64)(t141 << 4);
                                u64 l70 = (u64)(u64)(frame + 0x88);
                                u64 l71 = (u64)((u64)m291 + 0x708);
                                u64 l72 = t142;
                                for (;;) {
                                    u64 v337 = At<u64>((void*)l70, 0x0);
                                    u64 v338 = At<u64>((void*)l70, 0x8);
                                    u64 v339 = At<u64>((void*)l71, 0x0);
                                    u64 v340 = At<u64>((void*)l71, 0x8);
                                    if ((v337 == v339) ? v338 != v340 : 1) {
                                        m548 = l70;
                                        goto tail56;
                                    } else {
                                        u64 t143 = (u64)(l72 - 0x10ull);
                                        if (l72 != 0x10ull) {
                                            u64 nl70 = (u64)((u64)l70 + 0x10);
                                            u64 nl71 = (u64)((u64)l71 + 0x10);
                                            u64 nl72 = t143;
                                            l70 = nl70;
                                            l71 = nl71;
                                            l72 = nl72;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                goto tail57;
                            }
                            tail56:;
                            {
                                u64 t144 = (u64)((u64)(u64)((frame + 0x88)) + (t141 << 4));
                                if (!(m548 == t144)) {
                                    goto tail55;
                                }
                            }
                            tail57:;
                            m568 = r52;
                            goto tail58;
                        }
                        tail55:;
                        {
                            if (!((u64)((u64)m291 + 0x700) == (u64)(u64)((frame + 0x80)))) {
                                if (!(v331 == 0)) {
                                    u64 t145 = (u64)(t141 << 4);
                                    Fn_memcpy((u64)((u64)m291 + 0x708), (u64)(u64)(frame + 0x88), t145);
                                }
                                At<u32>((void*)m291, 0x700) = v331;
                            }
                            u64 v341 = At<u64>(G_71018236D0, 0x48);
                            u64 v342 = At<u64>((void*)v341, 0x0);
                            u64 r54 = ((u64 (*)(u64, u64, u64, void*))v342)(m290, 0x0, (u64)v331, (frame + 0x88));
                            m568 = r54;
                        }
                        tail58:;
                        u64 v343 = At<u64>((void*)m291, 0x848);
                        u64 m576;
                        if (v343 == r52) {
                            m576 = m568;
                        } else {
                            u32 v344 = At<u32>((void*)r52, 0x28);
                            u64 v345 = At<u64>((void*)r52, 0x30);
                            u64 v346 = At<u64>(G_71018236D0, 0x30);
                            u64 v347 = At<u64>((void*)v346, 0x0);
                            ((void (*)(u64, u64, u64))v347)(m290, (u64)v344, v345);
                            u32 v348 = At<u32>((void*)r52, 0x40);
                            u64 v349 = At<u64>((void*)r52, 0x48);
                            u64 v350 = At<u64>(G_71018236D0, 0x38);
                            u64 v351 = At<u64>((void*)v350, 0x0);
                            u64 r56 = ((u64 (*)(u64, u64, u64))v351)(m290, (u64)v348, v349);
                            At<u64>((void*)m291, 0x848) = r52;
                            m576 = r56;
                        }
                        m582 = m576;
                    }
                    m590 = m582;
                }
                m597 = m590;
            }
            tail54:;
            u64 v352 = At<u64>((void*)m291, 0x6F0);
            u64 v353 = At<u64>((void*)m291, 0x978);
            u64 v354 = At<u64>((void*)v352, 0xB0);
            u32 v355 = At<u32>((void*)v352, 0x38);
            u64 v356 = At<u64>((void*)m291, 0x9A8);
            u64 t146 = (u64)(v354 + (u64)v355);
            u32 v357 = (u32)At<u8>((void*)t146, 0x0);
            u64 m630;
            u64 m624;
            void* m627;
            u32 m629;
            if (v357 != 0) {
                u64 v358 = At<u64>(G_71018236D0, 0x70);
                u64 m604;
                u64 l73 = m597;
                u64 l74 = (u64)((u64)t146 + 0x1);
                u64 l75 = m290;
                u64 l76 = (u64)v357;
                for (;;) {
                    u32 v359 = (u32)At<u8>((void*)l74, 0x0);
                    u32 v360 = (u32)At<u8>((void*)l74, 0x1);
                    u64 t147 = (u64)((u64)v359 >> 4);
                    u32 t148 = (u32)(v359 & 0xFu);
                    u64 v361 = At<u64>((void*)v356, 0x18);
                    u32 t149 = (u32)((v360 < 0x8u) ? v360 : 0x8u);
                    u64 t150 = (u64)((u8*)v356 + 0x8) + t147;
                    u32 v362 = (u32)At<u8>((void*)t150, 0x0);
                    u64 t151 = (u64)(v361 + ((u64)v362 << 3));
                    u64 v363 = At<u64>(G_71018236D0, 0x68);
                    u64 v364 = At<u64>((void*)v363, 0x0);
                    ((void (*)(void*, u64, u64, u64, u64, f32, f32, f32))v364)((u8*)v353 + 0x28, (u64)t148, 0x0, (u64)v360, t151, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                    u64 t152 = (u64)((u8*)v356 + 0x8) + t147;
                    u32 v365 = (u32)At<u8>((void*)t152, 0x0);
                    u64 v366 = At<u64>((void*)v356, 0x20);
                    u64 t153 = (u64)(v366 + ((u64)v365 << 3));
                    u64 v367 = At<u64>((void*)v358, 0x0);
                    u64 r58 = ((u64 (*)(void*, u64, u64, u64, u64))v367)((u8*)v353 + 0x28, (u64)t148, 0x0, (u64)t149, t153);
                    u32 t154 = (u32)((u32)l76 - 0x1u);
                    if ((u32)l76 != 0x1u) {
                        u64 nl73 = r58;
                        u64 nl74 = (u64)((u64)l74 + 0x2);
                        u64 nl75 = t147;
                        u64 nl76 = (u64)t154;
                        l73 = nl73;
                        l74 = nl74;
                        l75 = nl75;
                        l76 = nl76;
                        continue;
                    } else {
                        m604 = r58;
                        break;
                    }
                }
                u64 v368 = At<u64>((void*)v352, 0xB0);
                u32 v369 = (u32)At<u8>((void*)l74, 0x2);
                if (v369 != 0) {
                    m630 = v368;
                    m624 = m604;
                    m627 = (u8*)l74 + 0x2;
                    m629 = v369;
                    goto tail59;
                }
            } else {
                u32 v370 = (u32)At<u8>((void*)t146, 0x1);
                if (!(v370 == 0)) {
                    m630 = v354;
                    m624 = m597;
                    m627 = (u8*)t146 + 0x1;
                    m629 = v370;
                    goto tail59;
                }
            }
            goto tail60;
            tail59:;
            {
                At<void*>(frame, 0x58) = (u8*)m630 + 0x4;
                u64 l77 = m624;
                u64 l78 = (u64)(u64)m627;
                u64 l79 = 0x0;
                for (;;) {
                    u32 v371 = (u32)At<u8>((void*)l78, 0x1);
                    u64 t155 = (u64)((u64)v371 >> 1);
                    u64 t156 = (u64)(t155 & 0x78ull);
                    u64 t157 = (u64)(v352 + t156);
                    u32 v372 = At<u32>((void*)t157, 0x6C);
                    u64 m638;
                    if (v372 == 0) {
                        m638 = l77;
                    } else {
                        u32 t158 = (u32)(v371 & 0xFu);
                        u32 v373 = At<u32>((void*)t157, 0x68);
                        u64 v374 = At<u64>(frame, 0x58);
                        u64 t159 = (u64)(v374 + (u64)v373);
                        u64 m635;
                        u64 l80 = l77;
                        u64 l81 = t159;
                        u64 l82 = 0x0;
                        for (;;) {
                            u32 v375 = At<u32>((void*)l81, -0x4);
                            u32 v376 = At<u32>((void*)l81, 0x0);
                            u64 v377 = At<u64>((void*)v356, 0x30);
                            u64 v378 = At<u64>((void*)v356, 0x38);
                            u64 t160 = (u64)((u8*)v377) + ((u64)v376 << 3);
                            u64 v379 = At<u64>((void*)t160, 0x0);
                            u64 t161 = (u64)((u8*)v378) + ((u64)v376 << 2);
                            u32 v380 = At<u32>((void*)t161, 0x0);
                            u64 v381 = At<u64>(G_71018236D0, 0x50);
                            u64 v382 = At<u64>((void*)v381, 0x0);
                            u64 r59 = ((u64 (*)(void*, u64, u64, u64, u64, f32, f32, f32))v382)((u8*)v353 + 0x28, (u64)t158, (u64)v375, v379, (u64)v380, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                            u32 v383 = At<u32>((void*)t157, 0x6C);
                            if ((u64)((u64)l82 + 0x1) < (u64)v383) {
                                u64 nl80 = r59;
                                u64 nl81 = (u64)((u64)l81 + 0x8);
                                u64 nl82 = (u64)((u64)l82 + 0x1);
                                l80 = nl80;
                                l81 = nl81;
                                l82 = nl82;
                                continue;
                            } else {
                                m635 = r59;
                                break;
                            }
                        }
                        m638 = m635;
                    }
                    u32 t162 = (u32)((u32)l79 + 0x1u);
                    if (t162 != m629) {
                        u64 nl77 = m638;
                        u64 nl78 = (u64)((u64)l78 + 0x1);
                        u64 nl79 = (u64)t162;
                        l77 = nl77;
                        l78 = nl78;
                        l79 = nl79;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            tail60:;
            u64 v384 = At<u64>(frame, 0x60);
            u32 t163 = (u32)((u32)v384 & 0xFFu);
            u32 m648;
            if (t163 > 0x8u) {
                m648 = 0x4;
            } else {
                u64 t164 = (u64)(s8)(u32)v384;
                u64 t165 = (u64)(G_71013C28D0) + (t164 << 2);
                u32 v385 = At<u32>((void*)t165, 0x0);
                m648 = v385;
            }
            u64 v386 = At<u64>(frame, 0x198);
            u32 v387 = At<u32>(frame, 0x6C);
            u32 v388 = At<u32>(frame, 0x70);
            u32 v389 = At<u32>(frame, 0x74);
            u64 v390 = At<u64>(frame, 0x78);
            u32 v391 = At<u32>((void*)v386, 0x820);
            u32 t166 = (u32)((v391 < 0x2u) ? v391 : 0x2u);
            u64 v392 = At<u64>((void*)v386, 0x818);
            u32 t167 = (u32)(v387 << (v391 & 31));
            u64 t168 = (u64)(v392 + (u64)t167);
            u64 m655;
            if (v388 != 0) {
                u64 v393 = At<u64>(G_71018236D0, 0x98);  // warm 13
                u64 v394 = At<u64>((void*)v393, 0x0);  // warm 13
                u64 r60 = ((u64 (*)(u64, u64, u64, u64, u64, u64, f32, f32, f32))v394)(v390, (u64)m648, (u64)t166, (u64)v389, t168, (u64)v388, JUNK_S(0), JUNK_S(1), JUNK_S(2));  // warm 13
                m655 = r60;  // warm 13
            } else {
                u64 v395 = At<u64>(G_71018236D0, 0x90);
                u64 v396 = At<u64>((void*)v395, 0x0);
                u64 r61 = ((u64 (*)(u64, u64, u64, u64, u64, u64, f32, f32, f32))v396)(v390, (u64)m648, (u64)t166, (u64)v389, t168, (u64)v388, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                m655 = r61;
            }
            m661 = m655;
        }
        m668 = m661;
    }
    return m668;
}

