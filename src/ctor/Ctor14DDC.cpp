// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE360[] __asm__("g_71013BE360");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFB90[] __asm__("g_71013BFB90");
extern u8 G_71013C290C[] __asm__("g_71013C290C");
extern u8 G_71013C2A0C[] __asm__("g_71013C2A0C");
extern u8 G_71013C2A2C[] __asm__("g_71013C2A2C");
extern u8 G_71013C2A3C[] __asm__("g_71013C2A3C");
extern u8 G_7101823588[] __asm__("g_7101823588") __attribute__((aligned(8)));
extern u8 G_7101823590[] __asm__("g_7101823590") __attribute__((aligned(8)));
extern u8 G_7101823598[] __asm__("g_7101823598") __attribute__((aligned(8)));
extern u8 G_71018235A8[] __asm__("g_71018235A8") __attribute__((aligned(8)));
extern u8 G_71018235B0[] __asm__("g_71018235B0") __attribute__((aligned(8)));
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
u64 Fn_LevelOf015BD0(u64) __asm__("_Z13LevelOf015BD0i");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj14DDC {
    u8 mPad0[0x118];
    u8 mUnk118;  // 0x118
    u8 mUnk119;  // 0x119
    u8 mPad11A[0xA];
    u32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
    u8 mPad134[0x10];
    u32 mUnk144;  // 0x144
    u8 mUnk148;  // 0x148
    u8 mUnk149;  // 0x149
    u8 mUnk14A;  // 0x14A
    u8 mUnk14B;  // 0x14B
    u32 mUnk14C;  // 0x14C
    u8 mPad150[0x64];
    u8 mUnk1B4;  // 0x1B4
    u8 mUnk1B5;  // 0x1B5
    u8 mPad1B6[0x2];
    u32 mUnk1B8;  // 0x1B8
    u8 mPad1BC[0x40];
    u32 mUnk1FC;  // 0x1FC
    u64 mUnk200;  // 0x200
    u64 mUnk208;  // 0x208
    f32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u32 mUnk218;  // 0x218
    u32 mUnk21C;  // 0x21C
    u32 mUnk220;  // 0x220
    f32 mUnk224;  // 0x224
    u8 mPad228[0x8C];
    u32 mUnk2B4;  // 0x2B4
    u8 mPad2B8[0x18];
    u32 mUnk2D0;  // 0x2D0
    u8 mPad2D4[0x10];
    u32 mUnk2E4;  // 0x2E4
    u8 mPad2E8[0x20];
    u16 mUnk308;  // 0x308
    u8 mUnk30A;  // 0x30A
    u8 mUnk30B;  // 0x30B
    u8 mUnk30C;  // 0x30C
    u8 mUnk30D;  // 0x30D
    u8 mUnk30E;  // 0x30E
    u8 mUnk30F;  // 0x30F
    u32 mUnk310;  // 0x310
    u8 mPad314[0x94];
    f32 mUnk3A8;  // 0x3A8
    f32 mUnk3AC;  // 0x3AC
    f32 mUnk3B0;  // 0x3B0
    u8 mPad3B4[0x10];
    f32 mUnk3C4;  // 0x3C4
    u32 mUnk3C8;  // 0x3C8
    u32 mUnk3CC;  // 0x3CC
    u8 mPad3D0[0x100];
    u32 mUnk4D0;  // 0x4D0
    u8 mPad4D4[0x100];
    u32 mUnk5D4;  // 0x5D4
    f32 mUnk5D8;  // 0x5D8
};

u64 Fn_7100014DDC(Obj14DDC* self, f32 f0) __asm__("Fn_7100014DDC");

// 0x7100014DDC
u64 Fn_7100014DDC(Obj14DDC* self, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)At<u16>(self, 0x114);
    u64 m468;
    if (v0 == 0) {
        m468 = (u64)(u64)self;
    } else {
        f32 v1 = At<f32>(G_71013BEEAC, 0);
        u64 m438;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)G_71013C2A3C;
        u64 l3 = 0x0;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        u64 l6 = (u64)(u64)G_71013C290C;
        u64 l7 = (u64)v0;
        for (;;) {
            u32 t0 = (u32)(-(u32)l7);
            u32 t1 = (u32)((u32)l7 & t0);
            u64 m408;
            u32 m406;
            f32 m403;
            f32 m404;
            f32 m405;
            u64 m414;
            u64 m426;
            u64 m427;
            u64 m428;
            u64 m429;
            u64 m431;
            u64 m383;
            u64 m395;
            u64 m396;
            u64 m397;
            u64 m398;
            u64 m400;
            if ((s32)t1 > (s32)0x1FFu) {
                u32 m180;
                u64 m169;
                u64 m186;
                u64 m174;
                u64 m198;
                u64 m175;
                u64 m199;
                u64 m176;
                u64 m200;
                u64 m177;
                u64 m201;
                u64 m179;
                u64 m203;
                u64 m151;
                if ((s32)t1 <= (s32)0x7FFu) {
                    if (t1 != 0x200u) {
                        if (!(t1 != 0x400u)) {
                            u32 v2 = (u32)self->mUnk1B5;
                            u64 m18;
                            u64 m22;
                            u64 m23;
                            u64 m24;
                            if (v2 == 0) {
                                m18 = l1;
                                m22 = l3;
                                m23 = l4;
                                m24 = l5;
                            } else {
                                u32 v3 = (u32)self->mUnk1B4;
                                u32 t2 = (u32)(v3 & 0x1u);
                                u32 t3 = (u32)((v3 >> 1) & 0x1);
                                u32 t4 = (u32)((v3 >> 2) & 0x1);
                                u32 t5 = (u32)((v3 >> 3) & 0x1);
                                u64 m10;
                                f32 l8 = l0;
                                u64 l9 = l1;
                                u64 l10 = 0x0;
                                u64 l11 = (u64)v2;
                                for (;;) {
                                    u64 m4;
                                    if ((((u32)l11 >> 0) & 1) == 0) {
                                        m4 = l9;
                                    } else {
                                        u64 v4 = At<u64>(G_71018235B0, 0x10);
                                        u64 v5 = At<u64>((void*)v4, 0x0);
                                        u64 r0 = ((u64 (*)(void*, u64, u64, u64, u64, u64))v5)((u8*)self + 0x2EC, (u64)(u32)l10, (u64)t2, (u64)t3, (u64)t4, (u64)t5);
                                        m4 = r0;
                                    }
                                    u32 t6 = (u32)((u32)l11 >> 1);
                                    u32 t7 = (u32)((u32)l10 + 0x1u);
                                    if ((u32)l11 > 0x1u) {
                                        u64 nl9 = m4;
                                        u64 nl10 = (u64)t7;
                                        u64 nl11 = (u64)t6;
                                        l9 = nl9;
                                        l10 = nl10;
                                        l11 = nl11;
                                        continue;
                                    } else {
                                        m10 = m4;
                                        break;
                                    }
                                }
                                m18 = m10;
                                m22 = (u64)t3;
                                m23 = (u64)t4;
                                m24 = (u64)t5;
                            }
                            u32 v6 = (u32)self->mUnk308;
                            u32 t8 = (u32)(v6 | 0x10u);
                            m180 = t8;
                            m169 = m18;
                            m174 = (u64)(u64)G_71013C2A3C;
                            m175 = m22;
                            m176 = m23;
                            m177 = m24;
                            m179 = (u64)(u64)G_71013C290C;
                            goto tail1;
                        }
                    } else {
                        u64 v7 = (u64)(s32)self->mUnk1B8;
                        u64 m28;
                        void* m29;
                        if (!((u32)v7 != 0)) {
                            m28 = 0x1;
                            m29 = G_71013C2A2C;
                            goto tail2;
                        }
                        {
                            if (!((s32)(u32)v7 > (s32)0x10u)) {
                                m28 = v7;
                                m29 = (u8*)self + 0x1BC;
                                goto tail2;
                            }
                            goto tail3;
                        }
                        tail2:;
                        {
                            u64 v8 = (u64)(s32)self->mUnk4D0;
                            if (m28 != v8) {
                                goto tail4;
                            }
                            {
                                u64 l12 = 0x1;
                                u64 l13 = 0x0;
                                for (;;) {
                                    u64 t9 = (u64)((u64)((u64)self + 0x4D4) + (l13 << 4));
                                    u32 v9 = At<u32>((void*)t9, 0x0);
                                    u32 v10 = At<u32>((void*)t9, 0x4);
                                    u64 t10 = (u64)((u64)(u64)m29 + (l13 << 4));
                                    u32 v11 = At<u32>((void*)t10, 0x0);
                                    u32 v12 = At<u32>((void*)t10, 0x4);
                                    if ((v9 == v11) ? v10 != v12 : 1) {
                                        goto tail4;
                                    } else {
                                        u32 v13 = At<u32>((void*)t9, 0x8);
                                        u32 v14 = At<u32>((void*)t10, 0x8);
                                        if (v13 != v14) {
                                            goto tail4;
                                        } else {
                                            u32 v15 = At<u32>((void*)t9, 0xC);
                                            u32 v16 = At<u32>((void*)t10, 0xC);
                                            if (v15 != v16) {
                                                goto tail4;
                                            } else {
                                                u32 t11 = (u32)((u32)l12 + 0x1u);
                                                if (m28 > (u64)(u32)(u32)l12) {
                                                    u64 nl12 = (u64)t11;
                                                    u64 nl13 = (u64)(u32)l12;
                                                    l12 = nl12;
                                                    l13 = nl13;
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
                                u32 v17 = (u32)self->mUnk308;
                                self->mUnk3CC = (u32)m28;
                                self->mUnk4D0 = 0x0;
                                u32 t12 = (u32)(v17 | 0x800u);
                                self->mUnk308 = (u16)t12;
                                u64 l14 = 0x1;
                                u64 l15 = 0x0;
                                for (;;) {
                                    u64 t13 = (u64)((u64)(u64)m29 + (l15 << 4));
                                    u32 v18 = At<u32>((void*)t13, 0x0);
                                    u32 v19 = At<u32>((void*)t13, 0x4);
                                    u32 v20 = At<u32>((void*)t13, 0x8);
                                    u32 v21 = At<u32>((void*)t13, 0xC);
                                    u64 t14 = (u64)((u64)((u64)self + 0x3D0) + (l15 << 4));
                                    At<u32>((void*)t14, 0x0) = v18;
                                    At<u32>((void*)t14, 0x4) = v19;
                                    u32 t15 = (u32)(v20 - v18);
                                    u32 t16 = (u32)(v21 - v19);
                                    u64 v22 = (u64)(s32)self->mUnk4D0;
                                    At<u32>((void*)t14, 0x8) = t15;
                                    At<u32>((void*)t14, 0xC) = t16;
                                    u64 v23 = At<u64>((void*)t13, 0x0);
                                    u64 v24 = At<u64>((void*)t13, 0x8);
                                    u64 t17 = (u64)((u64)((u64)self + 0x4D4) + (v22 << 4));
                                    At<u64>((void*)t17, 0x0) = v23;
                                    At<u64>((void*)t17, 0x8) = v24;
                                    u32 t18 = (u32)((u32)l14 + 0x1u);
                                    u32 v25 = self->mUnk4D0;
                                    u32 t19 = (u32)(v25 + 0x1u);
                                    self->mUnk4D0 = t19;
                                    if (m28 > (u64)(u32)(u32)l14) {
                                        u64 nl14 = (u64)t18;
                                        u64 nl15 = (u64)(u32)l14;
                                        l14 = nl14;
                                        l15 = nl15;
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
                    m151 = l1;
                } else {
                    u64 m140;
                    if ((s32)t1 >= (s32)(0x2u << 12)) {
                        u64 m109;
                        if (t1 != (0x4u << 12)) {
                            if (!(t1 != (0x2u << 12))) {
                                u64 v28 = At<u64>(G_71018235E0, 0);
                                u32 v29 = (u32)self->mUnk14B;
                                u64 v30 = At<u64>((void*)v28, 0x0);
                                u64 r1 = ((u64 (*)(void*, u64))v30)((u8*)self + 0x2F0, (u64)v29);
                                u32 v31 = (u32)self->mUnk308;
                                u32 t21 = (u32)(v31 | 0x20u);
                                m180 = t21;
                                m169 = r1;
                                m174 = l2;
                                m175 = l3;
                                m176 = l4;
                                m177 = l5;
                                m179 = l6;
                                goto tail1;
                            }
                            if (!(t1 != (0x8u << 12))) {
                                f32 v26 = self->mUnk224;
                                self->mUnk5D8 = v26;
                                u32 v27 = (u32)self->mUnk308;
                                u32 t20 = (u32)(v27 | 0x2000u);
                                m180 = t20;
                                m169 = l1;
                                m174 = l2;
                                m175 = l3;
                                m176 = l4;
                                m177 = l5;
                                m179 = l6;
                                goto tail1;
                            }
                            m109 = l1;
                        } else {
                            u32 v32 = self->mUnk218;
                            u32 v33 = (u32)self->mUnk30A;
                            u32 t22 = (u32)(v33 & 0x1u);
                            u32 t23 = (u32)((v32 == 0x0u) ? 1 : 0);
                            u32 m79;
                            if (t23 != t22) {
                                u32 t24 = (u32)(v33 & 0xFEu);  // warm 1
                                u32 t25 = (u32)((v32 == 0x0u) ? 1 : 0);  // warm 1
                                u32 t26 = (u32)(t24 | t25);  // warm 1
                                u32 v34 = (u32)self->mUnk308;  // warm 1
                                self->mUnk30A = (u8)t26;  // warm 1
                                u32 t27 = (u32)(v34 | 0x80u);  // warm 1
                                self->mUnk308 = (u16)t27;  // warm 1
                                m79 = t26;  // warm 1
                            } else {
                                m79 = v33;
                            }
                            u32 v35 = self->mUnk21C;
                            u32 t28 = (u32)(m79 & 0x2u);
                            u32 t29 = (u32)((v35 != 0x0u) ? 1 : 0);
                            u64 m98;
                            if (t29 != (t28 >> 1)) {
                                u32 t30 = (u32)(m79 & 0xFFFFFFFDu);  // cold
                                u32 t31 = (u32)((v35 != 0x0u) ? 1 : 0);  // cold
                                u32 t32 = (u32)(t30 | (t31 << 1));  // cold
                                self->mUnk30A = (u8)t32;  // cold
                                u32 v36 = (u32)self->mUnk308;  // cold
                                u32 t33 = (u32)(v36 | 0x20u);  // cold
                                self->mUnk308 = (u16)t33;  // cold
                                u64 v37 = At<u64>(G_71018235E8, 0);  // cold
                                u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                                ((void (*)(void*, u64))v38)((u8*)self + 0x2F0, (u64)t31);  // cold
                                u64 v39 = At<u64>(G_71018235F0, 0);  // cold
                                u64 v40 = At<u64>((void*)v39, 0x0);  // cold
                                u64 r3 = ((u64 (*)(void*, u32))v40)((u8*)self + 0x2F0, 0x0);  // cold
                                u32 v41 = self->mUnk21C;  // cold
                                u64 m86;  // cold
                                u32 m85;  // cold
                                u64 m91;  // cold
                                if (v41 == 0x1u) {  // cold
                                    u64 v42 = At<u64>(G_71018235D0, 0);  // cold
                                    u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                                    ((void (*)(void*, u64))v43)((u8*)self + 0x2F0, 0x1);  // cold
                                    u64 v44 = At<u64>(G_71018235F8, 0);  // cold
                                    u64 v45 = At<u64>((void*)v44, 0x0);  // cold
                                    ((void (*)(void*, u64, u64, void*))v45)((u8*)self + 0x2F0, 0x0, 0x4, G_71013C2A0C);  // cold
                                    u64 v46 = At<u64>(G_71018235D8, 0);  // cold
                                    m86 = v46;  // cold
                                    m85 = 0x4;  // cold
                                    goto tail6;  // cold
                                }
                                {
                                    if (!(v41 != 0)) {  // cold
                                        u64 v47 = At<u64>(G_71018235D8, 0);  // cold
                                        u64 v48 = At<u64>((void*)v47, 0x0);  // cold
                                        ((void (*)(void*, u32))v48)((u8*)self + 0x2F0, 0x0);  // cold
                                        u64 v49 = At<u64>(G_71018235D0, 0);  // cold
                                        m86 = v49;  // cold
                                        m85 = 0x0;  // cold
                                        goto tail6;  // cold
                                    }
                                    m91 = r3;  // cold
                                    goto tail7;  // cold
                                }
                                tail6:;
                                {
                                    u64 v50 = At<u64>((void*)m86, 0x0);  // cold
                                    u64 r7 = ((u64 (*)(void*, u64))v50)((u8*)self + 0x2F0, (u64)m85);  // cold
                                    m91 = r7;  // cold
                                }
                                tail7:;
                                m98 = m91;  // cold
                            } else {
                                m98 = l1;
                            }
                            u32 v51 = self->mUnk220;
                            u32 v52 = self->mUnk5D4;
                            if (!(v52 == v51)) {
                                self->mUnk5D4 = v51;
                                u32 v53 = (u32)self->mUnk308;
                                u32 t34 = (u32)(v53 | 0x1000u);
                                m180 = t34;
                                m169 = m98;
                                m174 = l2;
                                m175 = l3;
                                m176 = l4;
                                m177 = l5;
                                m179 = l6;
                                goto tail1;
                            }
                            m109 = m98;
                        }
                        m140 = m109;
                    } else {
                        if (!(t1 != 0x800u)) {
                            u32 v63 = (u32)self->mUnk14A;
                            self->mUnk30B = (u8)v63;
                            u32 v64 = (u32)self->mUnk148;
                            u32 v65 = (u32)self->mUnk149;
                            self->mUnk30C = (u8)v65;
                            self->mUnk30D = (u8)v64;
                            u32 v66 = (u32)self->mUnk308;
                            u32 t45 = (u32)(v66 | 0x400u);
                            m180 = t45;
                            m169 = l1;
                            m174 = l2;
                            m175 = l3;
                            m176 = l4;
                            m177 = l5;
                            m179 = l6;
                            goto tail1;
                        }
                        if (!(t1 != (0x1u << 12))) {
                            f32 v54 = self->mUnk128;
                            self->mUnk3AC = v54;
                            f32 t35 = __builtin_fabsf(v54);
                            f32 v55 = self->mUnk12C;
                            f32 v56 = self->mUnk130;
                            u32 v57 = (u32)self->mUnk308;
                            u32 t36 = (u32)(v57 | 0x200u);
                            self->mUnk3A8 = v55;
                            self->mUnk3B0 = v56;
                            self->mUnk308 = (u16)t36;
                            f32 m124;
                            if (!(t35 < v1)) {
                                m124 = v55;
                                goto tail8;
                            }
                            {
                                f32 t37 = __builtin_fabsf(v55);
                                f32 m116;
                                if (!(t37 < v1)) {
                                    m124 = t37;
                                    goto tail8;
                                }
                                {
                                    f32 t38 = __builtin_fabsf(v56);
                                    u32 v58 = (u32)self->mUnk30A;
                                    u32 t39 = (u32)(v58 & 0x4u);
                                    u32 t40 = (u32)((!(t38 < v1)) ? 1 : 0);
                                    if (!(t40 == (t39 >> 2))) {
                                        u32 t41 = (u32)(v58 & 0xFFFFFFFBu);
                                        u32 t42 = (u32)((!(t38 < v1)) ? 1 : 0);
                                        u32 t43 = (u32)(t41 | (t42 << 2));
                                        self->mUnk30A = (u8)t43;
                                        if (!(t38 < v1)) {
                                            m116 = t38;
                                            goto tail9;
                                        }
                                        u64 v59 = At<u64>(G_7101823620, 0);
                                        m408 = v59;
                                        m406 = 0x0;
                                        m403 = t38;
                                        m404 = t37;
                                        m405 = t35;
                                        goto tail0;
                                    }
                                    goto tail10;
                                }
                                tail9:;
                                {
                                    u64 v60 = At<u64>(G_7101823620, 0);
                                    m408 = v60;
                                    m406 = 0x7;
                                    m403 = m116;
                                    m404 = t37;
                                    m405 = t35;
                                    goto tail0;
                                }
                                tail10:;
                                goto tail11;
                            }
                            tail8:;
                            {
                                u32 v61 = (u32)self->mUnk30A;
                                if (!(((v61 >> 2) & 1) != 0)) {
                                    u32 t44 = (u32)(v61 | 0x4u);
                                    self->mUnk30A = (u8)t44;
                                    u64 v62 = At<u64>(G_7101823620, 0);
                                    m408 = v62;
                                    m406 = 0x7;
                                    m403 = v56;
                                    m404 = m124;
                                    m405 = t35;
                                    goto tail0;
                                }
                            }
                            tail11:;
                        }
                        m140 = l1;
                    }
                    m151 = m140;
                }
                m186 = m151;
                m198 = l2;
                m199 = l3;
                m200 = l4;
                m201 = l5;
                m203 = l6;
                goto tail12;
                tail1:;
                {
                    self->mUnk308 = (u16)m180;
                    m186 = m169;
                    m198 = m174;
                    m199 = m175;
                    m200 = m176;
                    m201 = m177;
                    m203 = m179;
                }
                tail12:;
                m383 = m186;
                m395 = m198;
                m396 = m199;
                m397 = m200;
                m398 = m201;
                m400 = m203;
            } else {
                u32 t46 = (u32)(t1 - 0x1u);
                u64 m366;
                u64 m371;
                u64 m372;
                u64 m373;
                u64 m374;
                u64 m376;
                if (t46 > 0x3Fu) {
                    if (t1 == 0x100u) {
                        u32 v67 = self->mUnk214;
                        self->mUnk3C8 = v67;
                    } else {
                        if (!(t1 != 0x80u)) {
                            f32 v68 = self->mUnk210;
                            self->mUnk3C4 = v68;
                        }
                    }
                    m366 = l1;
                    m371 = l2;
                    m372 = l3;
                    m373 = l4;
                    m374 = l5;
                    m376 = l6;
                } else {
                    u64 m349;
                    u64 m354;
                    u64 m355;
                    u64 m356;
                    u64 m357;
                    u64 m359;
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
                            m349 = l1;
                            m354 = l2;
                            m355 = l3;
                            m356 = l4;
                            m357 = l5;
                            m359 = l6;
                        }
                        break;
                    case 7:
                        {
                            u32 v69 = At<u32>(self, 0x2C8);
                            u32 v70 = At<u32>(self, 0x11C);
                            u32 v71 = At<u32>(self, 0x120);
                            u32 m224;
                            u64 m232;
                            u64 m237;
                            u64 m238;
                            if (v69 != v70) {
                                u32 v72 = self->mUnk124;
                                m224 = v72;
                                goto tail13;
                            }
                            {
                                u32 v73 = At<u32>(self, 0x2CC);
                                u32 v74 = self->mUnk124;
                                u64 m215;
                                u64 m220;
                                u64 m221;
                                if (v73 != v71) {
                                    m224 = v74;
                                    goto tail13;
                                }
                                {
                                    u32 v75 = self->mUnk2D0;
                                    if (!(v75 == v74)) {
                                        goto tail14;
                                    }
                                    m215 = l1;
                                    m220 = l3;
                                    m221 = l4;
                                    goto tail15;
                                }
                                tail14:;
                                {
                                    u32 v76 = self->mUnk124;
                                    u64 v77 = At<u64>(self, 0x11C);
                                    u32 t47 = (u32)((v70 == 0x1u) ? 1 : 0);
                                    u32 t48 = (u32)((v70 == 0x1u) ? v73 : 0x0u + 1);
                                    self->mUnk2D0 = v76;
                                    At<u64>(self, 0x2C8) = v77;
                                    u32 t49 = (u32)((v74 != 0x1u) ? t47 : 0x0u + 1);
                                    u32 t50 = (u32)((v74 == 0x1u) ? 1 : 0);
                                    u64 v78 = At<u64>(G_7101823630, 0);
                                    u64 v79 = At<u64>((void*)v78, 0x0);
                                    ((void (*)(void*, u64))v79)((u8*)self + 0x2C0, (u64)t49);
                                    u64 v80 = At<u64>(G_7101823638, 0);
                                    u64 v81 = At<u64>((void*)v80, 0x0);
                                    ((void (*)(void*, u64))v81)((u8*)self + 0x2C0, (u64)t50);
                                    u32 m209;
                                    if (t48 > 0x7u) {
                                        m209 = 0x4;
                                    } else {
                                        u64 t51 = (u64)(G_71013BFB90) + ((u64)(s32)t48 << 2);
                                        u32 v82 = At<u32>((void*)t51, 0x0);
                                        m209 = v82;
                                    }
                                    u64 v83 = At<u64>(G_7101823640, 0);
                                    u64 v84 = At<u64>((void*)v83, 0x0);
                                    u64 r10 = ((u64 (*)(void*, u64))v84)((u8*)self + 0x2C0, (u64)m209);
                                    u32 v85 = (u32)self->mUnk308;
                                    u32 t52 = (u32)(v85 | 0x4u);
                                    self->mUnk308 = (u16)t52;
                                    m215 = r10;
                                    m220 = (u64)t48;
                                    m221 = l2;
                                }
                                tail15:;
                                m232 = m215;
                                m237 = m220;
                                m238 = m221;
                                goto tail16;
                            }
                            tail13:;
                            {
                                u32 v86 = self->mUnk124;
                                u64 v87 = At<u64>(self, 0x11C);
                                u32 t53 = (u32)((v70 == 0x1u) ? 1 : 0);
                                u32 t54 = (u32)((v70 == 0x1u) ? v71 : 0x0u + 1);
                                self->mUnk2D0 = v86;
                                At<u64>(self, 0x2C8) = v87;
                                u32 t55 = (u32)((m224 != 0x1u) ? t53 : 0x0u + 1);
                                u32 t56 = (u32)((m224 == 0x1u) ? 1 : 0);
                                u64 v88 = At<u64>(G_7101823630, 0);
                                u64 v89 = At<u64>((void*)v88, 0x0);
                                ((void (*)(void*, u64))v89)((u8*)self + 0x2C0, (u64)t55);
                                u64 v90 = At<u64>(G_7101823638, 0);
                                u64 v91 = At<u64>((void*)v90, 0x0);
                                ((void (*)(void*, u64))v91)((u8*)self + 0x2C0, (u64)t56);
                                u32 m226;
                                if (t54 > 0x7u) {
                                    m226 = 0x4;
                                } else {
                                    u64 t57 = (u64)(G_71013BFB90) + ((u64)(s32)t54 << 2);
                                    u32 v92 = At<u32>((void*)t57, 0x0);
                                    m226 = v92;
                                }
                                u64 v93 = At<u64>(G_7101823640, 0);
                                u64 v94 = At<u64>((void*)v93, 0x0);
                                u64 r13 = ((u64 (*)(void*, u64))v94)((u8*)self + 0x2C0, (u64)m226);
                                u32 v95 = (u32)self->mUnk308;
                                u32 t58 = (u32)(v95 | 0x4u);
                                self->mUnk308 = (u16)t58;
                                m232 = r13;
                                m237 = (u64)t54;
                                m238 = l2;
                            }
                            tail16:;
                            m349 = m232;
                            m354 = l2;
                            m355 = m237;
                            m356 = m238;
                            m357 = l5;
                            m359 = l6;
                        }
                        break;
                    case 0:
                        {
                            u32 v96 = self->mUnk14C;
                            u64 m314;
                            u64 m319;
                            u64 m320;
                            u64 m321;
                            u64 m323;
                            if (v96 == 0) {
                                m314 = l1;
                                m319 = l2;
                                m320 = l4;
                                m321 = l5;
                                m323 = l6;
                            } else {
                                At<void*>(frame, 0x58) = (u8*)self + 0x240;
                                u64 m302;
                                u64 m306;
                                u64 m308;
                                f32 l16 = l0;
                                u64 l17 = l1;
                                u64 l18 = 0x0;
                                u64 l19 = l2;
                                u64 l20 = l6;
                                u64 l21 = 0x1;
                                for (;;) {
                                    u32 t59 = (u32)(0x1u << ((u32)l18 & 31));
                                    u32 m292;
                                    u64 m289;
                                    u64 m293;
                                    u64 m295;
                                    if ((u32)(t59 & v96) == 0) {
                                        m292 = (u32)l21;
                                        m289 = l17;
                                        m293 = l19;
                                        m295 = l20;
                                    } else {
                                        u64 m241;
                                        if ((u32)(v96 + 0x1u) != 0) {
                                            m241 = l18;  // cold
                                        } else {
                                            m241 = 0x0;
                                        }
                                        u64 t60 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                        u32 v97 = At<u32>((void*)t60, 0x0);
                                        u64 t61 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                        u32 v98 = At<u32>((void*)t61, 0x0);
                                        u32 m280;
                                        u64 m277;
                                        u64 m281;
                                        u64 m282;
                                        if (v97 != v98) {
                                            goto tail17;
                                        }
                                        {
                                            u64 t62 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v99 = At<u32>((void*)t62, 0x4);
                                            u64 t63 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v100 = At<u32>((void*)t63, 0x4);
                                            if (v99 != v100) {
                                                goto tail17;
                                            }
                                            u64 t64 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v101 = At<u32>((void*)t64, 0x8);
                                            u64 t65 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v102 = At<u32>((void*)t65, 0x8);
                                            if (v101 != v102) {
                                                goto tail17;
                                            }
                                            u64 t66 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v103 = At<u32>((void*)t66, 0xC);
                                            u64 t67 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v104 = At<u32>((void*)t67, 0xC);
                                            if (v103 != v104) {
                                                goto tail17;
                                            }
                                            u64 t68 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v105 = At<u32>((void*)t68, 0x10);
                                            u64 t69 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v106 = At<u32>((void*)t69, 0x10);
                                            if (v105 != v106) {
                                                goto tail17;
                                            }
                                            u64 t70 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v107 = At<u32>((void*)t70, 0x14);
                                            u64 t71 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v108 = At<u32>((void*)t71, 0x14);
                                            if (v107 != v108) {
                                                goto tail17;
                                            }
                                            u64 t72 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v109 = At<u32>((void*)t72, 0x18);
                                            u64 t73 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v110 = At<u32>((void*)t73, 0x18);
                                            if (v109 != v110) {
                                                goto tail17;
                                            }
                                            u64 t74 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            f32 v111 = At<f32>((void*)t74, 0x1C);
                                            u64 t75 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            f32 v112 = At<f32>((void*)t75, 0x1C);
                                            if (!(v111 == v112)) {
                                                goto tail17;
                                            }
                                            u64 t76 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            f32 v113 = At<f32>((void*)t76, 0x20);
                                            u64 t77 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            f32 v114 = At<f32>((void*)t77, 0x20);
                                            if (!(v113 == v114)) {
                                                goto tail17;
                                            }
                                            u64 t78 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            f32 v115 = At<f32>((void*)t78, 0x24);
                                            u64 t79 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            f32 v116 = At<f32>((void*)t79, 0x24);
                                            if (!(v115 == v116)) {
                                                goto tail17;
                                            }
                                            u64 t80 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            f32 v117 = At<f32>((void*)t80, 0x28);
                                            u64 t81 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            f32 v118 = At<f32>((void*)t81, 0x28);
                                            if (!(v117 == v118)) {
                                                goto tail17;
                                            }
                                            u64 t82 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v119 = At<u32>((void*)t82, 0x2C);
                                            u64 t83 = (u64)((u64)((u64)self + 0x254) + l18 * 0x30ull);
                                            u32 v120 = At<u32>((void*)t83, 0x2C);
                                            if (v119 != v120) {
                                                goto tail17;
                                            }
                                            m280 = (u32)l21;
                                            m277 = t61;
                                            m281 = l19;
                                            m282 = l20;
                                            goto tail28;
                                        }
                                        tail17:;
                                        {
                                            u32 v121 = (u32)self->mUnk308;
                                            At<u32>(frame, 0x4C) = (u32)l21;
                                            u32 t84 = (u32)(v121 | 0x1u);
                                            self->mUnk308 = (u16)t84;
                                            u32 v122 = self->mUnk2B4;
                                            u32 t85 = (u32)(v122 | t59);
                                            self->mUnk2B4 = t85;
                                            Fn_memcpy(t61, t60, 0x30);
                                            u64 t86 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v123 = At<u32>((void*)t86, 0x4);
                                            At<void*>(frame, 0x8) = (u8*)t86 + 0x4;
                                            u32 t87 = (u32)(v123 - 0x1u);
                                            u32 m246;
                                            if (t87 > 0x3u) {
                                                m246 = 0x1;
                                            } else {
                                                u64 t88 = (u64)(G_71013BE360) + ((u64)(s32)t87 << 2);
                                                u32 v124 = At<u32>((void*)t88, 0x0);
                                                m246 = v124;
                                            }
                                            u64 t89 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            At<u32>(frame, 0x3C) = m246;
                                            u64 v125 = (u64)(s32)At<u32>((void*)t89, 0x8);
                                            u32 m248;
                                            if ((u32)v125 > 0x12u) {
                                                m248 = 0x2;
                                            } else {
                                                u64 t90 = (u64)((u8*)l19) + (v125 << 2);
                                                u32 v126 = At<u32>((void*)t90, 0x0);
                                                m248 = v126;
                                            }
                                            u64 t91 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            At<u32>(frame, 0x38) = m248;
                                            u64 v127 = (u64)(s32)At<u32>((void*)t91, 0xC);
                                            u32 m249;
                                            if ((u32)v127 > 0x12u) {
                                                m249 = 0x2;
                                            } else {
                                                u64 t92 = (u64)((u8*)l19) + (v127 << 2);
                                                u32 v128 = At<u32>((void*)t92, 0x0);
                                                m249 = v128;
                                            }
                                            u64 t93 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            At<u32>(frame, 0x34) = m249;
                                            At<void*>(frame, 0x40) = (u8*)t89 + 0x8;
                                            u32 v129 = At<u32>((void*)t93, 0x10);
                                            u32 t94 = (u32)(v129 - 0x1u);
                                            u32 m250;
                                            if (t94 > 0x3u) {
                                                m250 = 0x1;
                                            } else {
                                                u64 t95 = (u64)(G_71013BE360) + ((u64)(s32)t94 << 2);
                                                u32 v130 = At<u32>((void*)t95, 0x0);
                                                m250 = v130;
                                            }
                                            u64 t96 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            At<u32>(frame, 0x30) = m250;
                                            u64 v131 = (u64)(s32)At<u32>((void*)t96, 0x14);
                                            u32 m252;
                                            if ((u32)v131 > 0x12u) {
                                                m252 = 0x2;
                                            } else {
                                                u64 t97 = (u64)((u8*)l19) + (v131 << 2);
                                                u32 v132 = At<u32>((void*)t97, 0x0);
                                                m252 = v132;
                                            }
                                            u64 t98 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            At<u32>(frame, 0x2C) = m252;
                                            At<void*>(frame, 0x0) = (u8*)t93 + 0x10;
                                            u64 v133 = (u64)(s32)At<u32>((void*)t98, 0x18);
                                            At<void*>(frame, 0x10) = (u8*)t98 + 0x18;
                                            At<void*>(frame, 0x18) = (u8*)t91 + 0xC;
                                            At<void*>(frame, 0x20) = (u8*)t96 + 0x14;
                                            u32 m253;
                                            if ((u32)v133 > 0x12u) {
                                                m253 = 0x2;
                                            } else {
                                                u64 t99 = (u64)((u8*)l19) + (v133 << 2);
                                                u32 v134 = At<u32>((void*)t99, 0x0);
                                                m253 = v134;
                                            }
                                            At<u32>(frame, 0x28) = m253;
                                            u64 v135 = At<u64>(frame, 0x58);
                                            u64 t100 = (u64)(v135 + (l18 << 3));
                                            u64 v136 = At<u64>(G_7101823588, 0);
                                            u64 v137 = At<u64>((void*)v136, 0x0);
                                            ((void (*)(u64, u64))v137)(t100, (u64)(u32)l18);
                                            u64 v138 = At<u64>(G_7101823598, 0);
                                            u32 v139 = At<u32>(frame, 0x3C);
                                            u32 v140 = At<u32>(frame, 0x30);
                                            u64 v141 = At<u64>((void*)v138, 0x0);
                                            ((void (*)(u64, u64, u64))v141)(t100, (u64)v139, (u64)v140);
                                            u64 v142 = At<u64>(G_7101823590, 0);
                                            u32 v143 = At<u32>(frame, 0x34);
                                            u32 v144 = At<u32>(frame, 0x38);
                                            u64 v145 = At<u64>((void*)v142, 0x0);
                                            u32 v146 = At<u32>(frame, 0x28);
                                            u32 v147 = At<u32>(frame, 0x2C);
                                            ((void (*)(u64, u64, u64, u64, u64))v145)(t100, (u64)v144, (u64)v143, (u64)v147, (u64)v146);
                                            u64 t101 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            f32 v148 = At<f32>(self, 0x314);
                                            f32 v149 = At<f32>((void*)t101, 0x1C);
                                            f32 m254;
                                            f32 m257;
                                            f32 m255;
                                            f32 m258;
                                            if (!(v149 == v148)) {
                                                m254 = v149;  // cold
                                                m255 = v148;  // cold
                                                goto tail29;  // cold
                                            }
                                            {
                                                u64 t102 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                                f32 v150 = At<f32>(self, 0x318);
                                                f32 v151 = At<f32>((void*)t102, 0x20);
                                                if (!(v151 == v150)) {
                                                    m254 = v151;  // cold
                                                    m255 = v150;  // cold
                                                    goto tail29;  // cold
                                                }
                                                u64 t103 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                                f32 v152 = At<f32>(self, 0x31C);
                                                f32 v153 = At<f32>((void*)t103, 0x24);
                                                if (!(v153 == v152)) {
                                                    m254 = v153;  // cold
                                                    m255 = v152;  // cold
                                                    goto tail29;  // cold
                                                }
                                                u64 t104 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                                f32 v154 = At<f32>(self, 0x320);
                                                f32 v155 = At<f32>((void*)t104, 0x28);
                                                if (!(v155 == v154)) {
                                                    m254 = v155;  // cold
                                                    m255 = v154;  // cold
                                                    goto tail29;  // cold
                                                }
                                                m257 = v155;
                                                m258 = v154;
                                                goto tail32;
                                            }
                                            tail29:;
                                            {
                                                u64 v156 = At<u64>((void*)t101, 0x1C);
                                                u64 v157 = At<u64>((void*)t101, 0x24);
                                                At<u64>(self, 0x314) = v156;
                                                At<u64>(self, 0x31C) = v157;
                                                u32 v158 = (u32)self->mUnk308;
                                                u32 t105 = (u32)(v158 | 0x40u);
                                                self->mUnk308 = (u16)t105;
                                                m257 = m254;
                                                m258 = m255;
                                            }
                                            tail32:;
                                            u64 v159 = At<u64>(frame, 0x40);
                                            u32 v160 = At<u32>((void*)v159, 0x0);
                                            bool m268;
                                            if (v160 != 0x1u) {
                                                m268 = 0x0;
                                            } else {
                                                u64 v161 = At<u64>(frame, 0x20);
                                                u32 v162 = At<u32>((void*)v161, 0x0);
                                                bool m266;
                                                if (v162 != 0x1u) {
                                                    m266 = 0x0;
                                                } else {
                                                    u64 v163 = At<u64>(frame, 0x18);
                                                    u32 v164 = At<u32>((void*)v163, 0x0);
                                                    bool m264;
                                                    if (v164 != 0) {
                                                        m264 = 0x0;
                                                    } else {
                                                        u64 v165 = At<u64>(frame, 0x10);
                                                        u32 v166 = At<u32>((void*)v165, 0x0);
                                                        bool m262;
                                                        if (v166 != 0) {
                                                            m262 = 0x0;
                                                        } else {
                                                            u64 v167 = At<u64>(frame, 0x8);
                                                            u32 v168 = At<u32>((void*)v167, 0x0);
                                                            bool m261;
                                                            if (v168 == 0) {
                                                                u64 v169 = At<u64>(frame, 0x0);
                                                                u32 v170 = At<u32>((void*)v169, 0x0);
                                                                bool t106 = (v170 == 0x0u);
                                                                m261 = t106;
                                                            } else {
                                                                m261 = 0x0;
                                                            }
                                                            m262 = m261;
                                                        }
                                                        m264 = m262;
                                                    }
                                                    m266 = m264;
                                                }
                                                m268 = m266;
                                            }
                                            u32 t107 = !m268;
                                            u64 v171 = At<u64>(G_71018235A8, 0);
                                            u64 v172 = At<u64>((void*)v171, 0x0);
                                            ((void (*)(void*, u64, u64, f32, f32))v172)((u8*)self + 0x2B8, (u64)(u32)l18, (u64)t107, m257, m258);
                                            u64 t108 = (u64)((u64)((u64)self + 0x154) + m241 * 0x30ull);
                                            u32 v173 = At<u32>((void*)t108, 0x2C);
                                            u32 m271;
                                            if ((u32)(v173 + 0x1u) != 0) {
                                                u64 r19 = Fn_LevelOf015BD0((u64)v173);  // cold
                                                m271 = (u32)r19;  // cold
                                            } else {
                                                m271 = 0x3;
                                            }
                                            u64 v174 = At<u64>(G_71018235B0, 0);
                                            u64 v175 = At<u64>((void*)v174, 0x0);
                                            u64 r20 = ((u64 (*)(void*, u64))v175)((u8*)self + 0x2B8, (u64)m271);
                                            u32 v176 = (u32)self->mUnk308;
                                            u32 v177 = At<u32>(frame, 0x4C);
                                            u32 t109 = (u32)(v176 | 0x2u);
                                            self->mUnk308 = (u16)t109;
                                            m280 = v177;
                                            m277 = r20;
                                            m281 = (u64)(u64)G_71013C2A3C;
                                            m282 = (u64)(u64)G_71013C290C;
                                        }
                                        tail28:;
                                        m292 = m280;
                                        m289 = m277;
                                        m293 = m281;
                                        m295 = m282;
                                    }
                                    if (((m292 >> 0) & 1) != 0) {
                                        u64 nl17 = m289;
                                        u64 nl18 = 0x1;
                                        u64 nl19 = m293;
                                        u64 nl20 = m295;
                                        u64 nl21 = 0x0;
                                        l17 = nl17;
                                        l18 = nl18;
                                        l19 = nl19;
                                        l20 = nl20;
                                        l21 = nl21;
                                        continue;
                                    } else {
                                        m302 = m289;
                                        m306 = m293;
                                        m308 = m295;
                                        break;
                                    }
                                }
                                m314 = m302;
                                m319 = m306;
                                m320 = (u64)((u64)self + 0x254);
                                m321 = (u64)((u64)self + 0x154);
                                m323 = m308;
                            }
                            m349 = m314;
                            m354 = m319;
                            m355 = (u64)v96;
                            m356 = m320;
                            m357 = m321;
                            m359 = m323;
                        }
                        break;
                    case 1:
                        {
                            u32 v178 = (u32)self->mUnk118;
                            u32 v179 = (u32)self->mUnk30E;
                            if (!(v179 == v178)) {
                                self->mUnk30E = (u8)v178;
                                u32 t110 = (u32)((v178 == 0x1u) ? 1 : 0);
                                u32 t111 = (u32)((v178 == 0x2u) ? v178 : t110);
                                u64 v180 = At<u64>(G_7101823608, 0);
                                m408 = v180;
                                m406 = t111;
                                m403 = l0;
                                m404 = 0.0f;
                                m405 = 0.0f;
                                goto tail0;
                            }
                            m349 = l1;
                            m354 = l2;
                            m355 = l3;
                            m356 = l4;
                            m357 = l5;
                            m359 = l6;
                        }
                        break;
                    case 3:
                        {
                            u32 v181 = (u32)self->mUnk119;
                            u32 v182 = (u32)self->mUnk30F;
                            if (!(v182 == v181)) {
                                self->mUnk30F = (u8)v181;
                                u64 v183 = At<u64>(G_7101823610, 0);
                                u32 t112 = (u32)((v181 != 0x1u) ? 1 : 0);
                                m408 = v183;
                                m406 = t112;
                                m403 = l0;
                                m404 = 0.0f;
                                m405 = 0.0f;
                                goto tail0;
                            }
                            m349 = l1;
                            m354 = l2;
                            m355 = l3;
                            m356 = l4;
                            m357 = l5;
                            m359 = l6;
                        }
                        break;
                    case 63:
                        {
                            u64 v184 = self->mUnk200;
                            u64 v185 = self->mUnk208;
                            At<u64>(self, 0x3B4) = v184;
                            At<u64>(self, 0x3BC) = v185;
                            m349 = l1;
                            m354 = l2;
                            m355 = l3;
                            m356 = l4;
                            m357 = l5;
                            m359 = l6;
                        }
                        break;
                    case 15:
                        {
                            u32 v186 = At<u32>(self, 0x2D4);
                            u32 v187 = At<u32>(self, 0x134);
                            u32 v188 = At<u32>(self, 0x138);
                            u64 m334;
                            u64 m339;
                            u64 m340;
                            u64 m341;
                            if (v186 != v187) {
                                goto tail33;
                            }
                            {
                                u32 v189 = At<u32>(self, 0x2D8);
                                if (v189 != v188) {
                                    goto tail33;
                                }
                                u32 v190 = At<u32>(self, 0x2DC);
                                u32 v191 = At<u32>(self, 0x13C);
                                if (v190 != v191) {
                                    goto tail33;
                                }
                                u32 v192 = At<u32>(self, 0x2E0);
                                u32 v193 = At<u32>(self, 0x140);
                                if (v192 != v193) {
                                    goto tail33;
                                }
                                u32 v194 = self->mUnk2E4;
                                u32 v195 = self->mUnk144;
                                if (!(v194 == v195)) {
                                    goto tail33;
                                }
                                m334 = l1;
                                m339 = l3;
                                m340 = l4;
                                m341 = l5;
                                goto tail37;
                            }
                            tail33:;
                            {
                                u64 t113 = (u64)(s32)v188;
                                u64 v196 = At<u64>(self, 0x134);
                                u64 v197 = At<u64>(self, 0x13C);
                                u32 v198 = self->mUnk144;
                                self->mUnk2E4 = v198;
                                At<u64>(self, 0x2D4) = v196;
                                At<u64>(self, 0x2DC) = v197;
                                u32 m329;
                                if ((u32)t113 > 0x7u) {
                                    m329 = 0x4;
                                } else {
                                    u64 t114 = (u64)(G_71013BFB90) + (t113 << 2);
                                    u32 v199 = At<u32>((void*)t114, 0x0);
                                    m329 = v199;
                                }
                                u32 v200 = self->mUnk144;
                                u32 t115 = (u32)(v200 - 0x1u);
                                u32 t116 = (u32)((t115 >= 0x7u) ? 0x1u : v200 + 1);
                                u32 v201 = At<u32>(self, 0x140);
                                u32 t117 = (u32)(v201 - 0x1u);
                                u32 t118 = (u32)((t117 >= 0x7u) ? 0x1u : v201 + 1);
                                u32 v202 = At<u32>(self, 0x13C);
                                u32 t119 = (u32)(v202 - 0x1u);
                                u32 t120 = (u32)((t119 >= 0x7u) ? 0x1u : v202 + 1);
                                u64 v203 = At<u64>(G_7101823648, 0);
                                u32 t121 = (u32)((v187 == 0x1u) ? 1 : 0);
                                u64 v204 = At<u64>((void*)v203, 0x0);
                                ((void (*)(void*, u64))v204)((u8*)self + 0x2C0, (u64)t121);
                                u64 v205 = At<u64>(G_7101823650, 0);
                                u64 v206 = At<u64>((void*)v205, 0x0);
                                ((void (*)(void*, u64, u64))v206)((u8*)self + 0x2C0, 0x3, (u64)m329);
                                u64 v207 = At<u64>(G_7101823658, 0);
                                u64 v208 = At<u64>((void*)v207, 0x0);
                                u64 r23 = ((u64 (*)(void*, u64, u64, u64, u64))v208)((u8*)self + 0x2C0, 0x3, (u64)t116, (u64)t118, (u64)t120);
                                u32 v209 = (u32)self->mUnk308;
                                u32 t122 = (u32)(v209 | 0x4u);
                                self->mUnk308 = (u16)t122;
                                m334 = r23;
                                m339 = (u64)t116;
                                m340 = (u64)t118;
                                m341 = (u64)t120;
                            }
                            tail37:;
                            m349 = m334;
                            m354 = l2;
                            m355 = m339;
                            m356 = m340;
                            m357 = m341;
                            m359 = l6;
                        }
                        break;
                    case 31:
                        {
                            u32 v210 = self->mUnk1FC;
                            u32 v211 = self->mUnk310;
                            if (!(v211 == v210)) {
                                u32 t123 = (u32)((v210 != 0x0u) ? 0x1u + 1 : 0x1u);
                                u64 v212 = At<u64>(G_7101823618, 0);
                                m408 = v212;
                                m406 = t123;
                                m403 = l0;
                                m404 = 0.0f;
                                m405 = 0.0f;
                                goto tail0;
                            }
                            m349 = l1;
                            m354 = l2;
                            m355 = l3;
                            m356 = l4;
                            m357 = l5;
                            m359 = l6;
                        }
                        break;
                    }
                    m366 = m349;
                    m371 = m354;
                    m372 = m355;
                    m373 = m356;
                    m374 = m357;
                    m376 = m359;
                }
                m383 = m366;
                m395 = m371;
                m396 = m372;
                m397 = m373;
                m398 = m374;
                m400 = m376;
            }
            m414 = m383;
            m426 = m395;
            m427 = m396;
            m428 = m397;
            m429 = m398;
            m431 = m400;
            goto tail38;
            tail0:;
            {
                u64 v213 = At<u64>((void*)m408, 0x0);
                u64 r24 = ((u64 (*)(void*, u64, f32, f32, f32))v213)((u8*)self + 0x2E8, (u64)m406, m403, m404, m405);
                u32 v214 = (u32)self->mUnk308;
                u32 t124 = (u32)(v214 | 0x8u);
                self->mUnk308 = (u16)t124;
                m414 = r24;
                m426 = l2;
                m427 = l3;
                m428 = l4;
                m429 = l5;
                m431 = l6;
            }
            tail38:;
            u32 t125 = (u32)((u32)l7 - 0x1u);
            u32 t126 = (u32)(t125 & (u32)l7);
            if ((u32)(t125 & (u32)l7) == 0) {
                m438 = m414;
                break;
            } else {
                u64 nl1 = m414;
                u64 nl2 = m426;
                u64 nl3 = m427;
                u64 nl4 = m428;
                u64 nl5 = m429;
                u64 nl6 = m431;
                u64 nl7 = (u64)t126;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            }
        }
        m468 = m438;
    }
    At<u32>(self, 0x114) = 0x0;
    return m468;
}
