// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3A28[] __asm__("g_71017B3A28");
void Fn_71008A6DEC(u64) __asm__("Fn_71008A6DEC");

struct Obj616E0 {
    u64 mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x2];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

void Fn_71000616E0(Obj616E0* self, f32 f0) __asm__("Fn_71000616E0");

// 0x71000616E0
void Fn_71000616E0(Obj616E0* self, f32 f0) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)self->mUnk08;
    u32 t0 = (u32)(v0 + 0x1u);
    u64 v1 = self->mUnk00;
    self->mUnk08 = (u16)t0;
    u32 v2 = (u32)At<u8>((void*)v1, 0x0);
    if (!(v2 == 0)) {
        u32 v3 = At<u32>((void*)v1, 0x8);
        u32 v4 = self->mUnk0C;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x58) = 0xFFFFFFFF00000000;
        At<u64>(frame, 0x60) = 0x0;
        At<u64>(frame, 0x68) = 0x0;
        u64 t1 = (u64)(v1 + (u64)v3);
        At<void*>(frame, 0x38) = self;
        At<u64>(frame, 0x40) = t1;
        u32 m1;
        u32 m4;
        u32 m0;
        u32 m3;
        u64 m5;
        if (v4 == 0) {
            m1 = 0x0;
            m0 = 0x0;
            goto tail0;
        }
        {
            u64 t2 = (u64)((u64)v4 >> 3);
            u32 t3 = (u32)(v4 & 0x3Fu);
            u32 t4 = (u32)((u32)t2 & 0x1FFFFFF8u);
            At<u32>(frame, 0x54) = t4;
            if ((u32)(v4 & 0x3Fu) == 0) {
                m1 = t3;
                m0 = t4;
                goto tail0;
            }
            u64 t5 = (u64)(t2 & 0x1FFFFFF8ull);
            u32 t6 = (u32)(t4 + 0x8u);
            u64 t7 = (u64)((u8*)t1) + t5;
            u64 v5 = At<u64>((void*)t7, 0x0);
            At<u32>(frame, 0x54) = t6;
            u32 t8 = (u32)(0x40u - t3);
            u64 t9 = (u64)(v5 >> ((u64)v4 & 63));
            m4 = t8;
            m3 = t6;
            m5 = t9;
            goto tail1;
        }
        tail0:;
        {
            m4 = m1;
            m3 = m0;
            m5 = 0x0;
        }
        tail1:;
        u32 v6 = (u32)At<u8>((void*)v1, 0x6);
        u32 t10 = (u32)(v6 - m4);
        u64 m10;
        u32 m11;
        u32 m8;
        u64 m12;
        u32 m7;
        if (v6 > m4) {
            u64 t11 = (u64)((u8*)t1) + (u64)(u32)m3;
            u64 v7 = At<u64>((void*)t11, 0x0);
            u32 t12 = (u32)(m3 + 0x8u);
            At<u32>(frame, 0x54) = t12;
            u64 t13 = (u64)(v7 << ((u64)m4 & 63));
            u32 t14 = (u32)(m4 + 0x40u);
            u64 t15 = (u64)(t13 | m5);
            m10 = v7;
            m11 = t10;
            m8 = t14;
            m12 = t15;
            m7 = t12;
        } else {
            m10 = m5;
            m11 = v6;
            m8 = m4;
            m12 = m5;
            m7 = m3;
        }
        u64 t16 = (u64)(m10 >> ((u64)m11 & 63));
        At<u64>(frame, 0x48) = t16;
        u64 t17 = (u64)(0xFFFFFFFFFFFFFFFFull << ((u64)v6 & 63));
        u32 t18 = (u32)(m8 - v6);
        At<u32>(frame, 0x50) = t18;
        u32 t19 = (u32)((u32)m12 & ~ (u32)t17);
        u32 m257;
        u32 m258;
        u64 m264;
        if (t19 == 0) {
            m257 = m7;
            m258 = t18;
            m264 = (u64)(u64)self;
        } else {
            u32 t20 = (u32)(t19 + (v2 << 1));
            u32 v8 = (u32)At<u16>((void*)v1, 0x2);
            u64 t21 = (u64)((u64)((s64)(u64)((u64)t20 << 32) >> 32) << 1);
            u64 t22 = (u64)(t21 + 0xFull);
            u64 t23 = (u64)(t22 & 0xFFFFFFFFFFFFFFF0ull);
            u8* vla0 = (u8*)__builtin_alloca(t23);
            f32 m206;
            if (v8 == (u32)(u16)t0) {
                u32 v9 = (u32)At<u8>((void*)v1, 0x0);
                if (!((u64)v9 == 0)) {
                    u64 l0 = 0x0;
                    u64 l1 = (u64)(u64)vla0;
                    for (;;) {
                        u64 t24 = (u64)(l0 * 0x6ull);
                        u64 t25 = (u64)((u8*)v1 + 0x18) + t24;
                        u32 v10 = (u32)At<u16>((void*)t25, 0x0);
                        u64 m20;
                        if (((v10 >> 13) & 1) == 0) {
                            m20 = l1;
                        } else {
                            u64 t26 = (u64)((u64)v10 & 0x3FFull);
                            u64 m14;
                            if ((u32)t26 == 0) {
                                m14 = l1;
                            } else {
                                At<u16>((void*)l1, 0x0) = (u16)(u32)l0;
                                At<u16>((void*)l1, 0x2) = (u16)(u32)t26;
                                u64 l2 = 0x0;
                                u64 l3 = 0x0;
                                for (;;) {
                                    u32 t27 = (u32)((u32)l2 - (u32)l3);
                                    u64 t28 = (u64)((u8*)l1 + 0x4) + (l2 << 1);
                                    At<u16>((void*)t28, 0x0) = (u16)t27;
                                    if ((u32)t26 != (u32)(u64)((u64)l2 + 0x1)) {
                                        u64 nl2 = (u64)((u64)l2 + 0x1);
                                        u64 nl3 = (u64)(u32)l2;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u64 t29 = (u64)(l1 + (t26 << 1));
                                u64 t30 = (u64)(t29 + 0x4ull);
                                m14 = t30;
                            }
                            m20 = m14;
                        }
                        if ((u64)((u64)l0 + 0x1) != (u64)v9) {
                            u64 nl0 = (u64)((u64)l0 + 0x1);
                            u64 nl1 = m20;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m206 = f0;
            } else {
                u64 m47;
                u32 m43;
                u32 m46;
                u64 m48;
                if ((s32)t18 <= (s32)0x3u) {
                    u64 t31 = (u64)((u8*)t1) + (u64)(u32)m7;
                    u64 v11 = At<u64>((void*)t31, 0x0);
                    u32 t32 = (u32)(m7 + 0x8u);
                    u32 t33 = (u32)(0x4u - t18);
                    At<u32>(frame, 0x54) = t32;
                    u64 t34 = (u64)(v11 << ((u64)t18 & 63));
                    u32 t35 = (u32)(t18 + 0x40u);
                    u64 t36 = (u64)(t34 | t16);
                    m47 = v11;
                    m43 = t33;
                    m46 = t35;
                    m48 = t36;
                } else {
                    m47 = t16;
                    m43 = 0x4;
                    m46 = t18;
                    m48 = t16;
                }
                u64 t37 = (u64)(m47 >> ((u64)m43 & 63));
                u32 v12 = self->mUnk18;
                At<u64>(frame, 0x48) = t37;
                u32 t38 = (u32)(m46 - 0x4u);
                At<u32>(frame, 0x50) = t38;
                u32 v13 = (u32)At<u8>((void*)v1, 0x0);
                f32 m176;
                if ((u64)v13 == 0) {
                    m176 = f0;
                } else {
                    u64 t39 = (u64)(m48 & 0xFull);
                    u64 t40 = (u64)(0xFFFFFFFFFFFFFFFFull << (t39 & 63));
                    u64 t41 = (u64)((u64)(u64)self + (u64)v12);
                    u32 t42 = (u32)((u32)m48 & 0xFu);
                    u64 t43 = (u64)(~t40);
                    f32 m154;
                    f32 l4 = 1.0f;
                    u64 l6 = 0x0;
                    u64 l7 = (u64)t42;
                    u64 l8 = (u64)(u64)(frame + 0x40);
                    u64 l9 = (u64)(u64)vla0;
                    u64 l10 = 0x6;
                    u64 l11 = t41;
                    u64 l12 = (u64)((u64)v1 + 0x18);
                    for (;;) {
                        u64 t44 = (u64)(l6 * l10);
                        u64 t45 = (u64)((u8*)l12) + t44;
                        u32 v14 = (u32)At<u16>((void*)t45, 0x0);
                        u32 t46 = (u32)(v14 & 0x3FFu);
                        u64 m138;
                        f32 m132;
                        u64 m139;
                        u64 m140;
                        u64 m141;
                        u64 m142;
                        u64 m147;
                        u64 m153;
                        if ((u32)(v14 & 0x3FFu) == 0) {
                            m138 = l6;
                            m132 = l4;
                            m139 = l7;
                            m140 = l8;
                            m141 = l9;
                            m142 = l10;
                            m147 = l11;
                            m153 = l12;
                        } else {
                            u64 m121;
                            u64 m119;
                            u64 m116;
                            f32 m110;
                            u64 m117;
                            u64 m118;
                            u64 m120;
                            f32 l13 = l4;
                            u64 l14 = 0x0;
                            u64 l15 = 0x0;
                            u64 l16 = l6;
                            u64 l17 = l7;
                            u64 l18 = l8;
                            u64 l19 = l9;
                            u64 l20 = l10;
                            u64 l21 = 0x0;
                            u64 l22 = (u64)t46;
                            u64 l23 = (u64)((u64)l9 + 0x4);
                            u64 l24 = l11;
                            u64 l25 = l12;
                            for (;;) {
                                u32 v15 = (u32)At<u16>((void*)l24, 0x2);
                                u32 v16 = (u32)self->mUnk08;
                                u64 m94;
                                u64 m102;
                                f32 m90;
                                u64 m95;
                                u64 m96;
                                u64 m97;
                                u64 m98;
                                u64 m99;
                                u64 m100;
                                u64 m101;
                                u64 m103;
                                if (v15 != v16) {
                                    m94 = l14;
                                    m102 = l22;
                                    m90 = l13;
                                    m95 = l15;
                                    m96 = l16;
                                    m97 = l17;
                                    m98 = l18;
                                    m99 = l19;
                                    m100 = l20;
                                    m101 = l21;
                                    m103 = l23;
                                } else {
                                    At<u16>((void*)l24, 0x0) = (u16)v15;
                                    u32 v17 = At<u32>(frame, 0x50);
                                    u64 v18 = At<u64>(frame, 0x48);
                                    u64 m89;
                                    u64 m85;
                                    u32 m88;
                                    u32 m86;
                                    u64 m77;
                                    u64 m74;
                                    u64 m75;
                                    u64 m81;
                                    f32 m70;
                                    u64 m83;
                                    u64 m82;
                                    u64 m76;
                                    u64 m78;
                                    u64 m79;
                                    u64 m80;
                                    if ((s32)v17 >= (s32)(u32)l17) {
                                        m89 = v18;
                                        m85 = v18;
                                        m88 = (u32)l17;
                                        m86 = v17;
                                        m77 = l17;
                                        m74 = l14;
                                        m75 = l15;
                                        m81 = l21;
                                        m70 = l13;
                                        m83 = l23;
                                        m82 = l22;
                                        m76 = l16;
                                        m78 = l18;
                                        m79 = l19;
                                        m80 = l20;
                                    } else {
                                        u32 v19 = At<u32>(frame, 0x54);
                                        u32 t47 = (u32)(v19 + 0x8u);
                                        u32 v20 = At<u32>(frame, 0x5C);
                                        u32 m68;
                                        u64 m57;
                                        u32 m66;
                                        u32 m67;
                                        u64 m65;
                                        u64 m54;
                                        u64 m55;
                                        u64 m61;
                                        f32 m50;
                                        u64 m63;
                                        u64 m62;
                                        u64 m56;
                                        u64 m58;
                                        u64 m59;
                                        u64 m60;
                                        if (t47 > v20) {
                                            At<u32>(frame, 0x2C) = (u32)l14;
                                            At<u64>(frame, 0x88) = l18;
                                            At<u64>(frame, 0x30) = l23;
                                            At<u64>(frame, 0x8) = l16;
                                            At<u32>(frame, 0x10) = (u32)l17;
                                            At<u32>(frame, 0x14) = (u32)l22;
                                            At<u32>(frame, 0x0) = (u32)l15;
                                            At<u32>(frame, 0x4) = (u32)l21;
                                            At<u64>(frame, 0x18) = l19;
                                            At<u64>(frame, 0x20) = v18;
                                            Fn_71008A6DEC(l18);
                                            u32 v21 = At<u32>(frame, 0x50);
                                            u32 v22 = At<u32>(frame, 0x54);
                                            u64 v23 = At<u64>(frame, 0x18);
                                            u64 v24 = At<u64>(frame, 0x20);
                                            u32 v25 = At<u32>(frame, 0x0);
                                            u32 v26 = At<u32>(frame, 0x4);
                                            u64 v27 = At<u64>(frame, 0x30);
                                            u32 t48 = (u32)(v22 + 0x8u);
                                            u32 v28 = At<u32>(frame, 0x2C);
                                            u32 v29 = At<u32>(frame, 0x10);
                                            u32 v30 = At<u32>(frame, 0x14);
                                            u64 v31 = At<u64>(frame, 0x8);
                                            u64 v32 = At<u64>(frame, 0x88);
                                            m68 = v22;
                                            m57 = (u64)v29;
                                            m66 = v21;
                                            m67 = t48;
                                            m65 = v24;
                                            m54 = (u64)v28;
                                            m55 = (u64)v25;
                                            m61 = (u64)v26;
                                            m50 = 1.0f;
                                            m63 = v27;
                                            m62 = (u64)v30;
                                            m56 = v31;
                                            m58 = v32;
                                            m59 = v23;
                                            m60 = 0x6;
                                        } else {
                                            m68 = v19;
                                            m57 = l17;
                                            m66 = v17;
                                            m67 = t47;
                                            m65 = v18;
                                            m54 = l14;
                                            m55 = l15;
                                            m61 = l21;
                                            m50 = l13;
                                            m63 = l23;
                                            m62 = l22;
                                            m56 = l16;
                                            m58 = l18;
                                            m59 = l19;
                                            m60 = l20;
                                        }
                                        u64 v33 = At<u64>(frame, 0x40);
                                        u64 t49 = (u64)((u8*)v33) + (u64)(u32)m68;
                                        u64 v34 = At<u64>((void*)t49, 0x0);
                                        u32 t50 = (u32)((u32)m57 - m66);
                                        At<u32>(frame, 0x54) = m67;
                                        u64 t51 = (u64)(v34 << ((u64)m66 & 63));
                                        u32 t52 = (u32)(m66 + 0x40u);
                                        u64 t53 = (u64)(t51 | m65);
                                        m89 = t53;
                                        m85 = v34;
                                        m88 = t50;
                                        m86 = t52;
                                        m77 = m57;
                                        m74 = m54;
                                        m75 = m55;
                                        m81 = m61;
                                        m70 = m50;
                                        m83 = m63;
                                        m82 = m62;
                                        m76 = m56;
                                        m78 = m58;
                                        m79 = m59;
                                        m80 = m60;
                                    }
                                    u32 t54 = (u32)((u32)m89 & (u32)t43);
                                    u64 t55 = (u64)(m85 >> ((u64)m88 & 63));
                                    At<u64>(frame, 0x48) = t55;
                                    f32 t56 = (f32)(u32)t54;
                                    u32 t57 = (u32)(m86 - (u32)m77);
                                    At<u32>(frame, 0x50) = t57;
                                    u32 v35 = (u32)At<u16>((void*)l24, 0x2);
                                    u32 t58 = (u32)((u32)m74 - (u32)m75);
                                    u32 t59 = (u32)((u32)m81 + 0x1u);
                                    u32 t60 = (u32)(v35 + t54);
                                    At<u16>((void*)l24, 0x2) = (u16)t60;
                                    f32 t61 = m70 / t56;
                                    At<f32>((void*)l24, 0x4) = t61;
                                    At<u16>((void*)m83, 0x0) = (u16)t58;
                                    m94 = m74;
                                    m102 = m82;
                                    m90 = m70;
                                    m95 = (u64)(u32)m74;
                                    m96 = m76;
                                    m97 = m77;
                                    m98 = m78;
                                    m99 = m79;
                                    m100 = m80;
                                    m101 = (u64)t59;
                                    m103 = (u64)((u64)m83 + 0x2);
                                }
                                u32 t62 = (u32)((u32)m94 + 0x1u);
                                if ((u32)m102 == t62) {
                                    m121 = m101;
                                    m119 = m99;
                                    m116 = m96;
                                    m110 = m90;
                                    m117 = m97;
                                    m118 = m98;
                                    m120 = m100;
                                    break;
                                } else {
                                    f32 nl13 = m90;
                                    u64 nl14 = (u64)t62;
                                    u64 nl15 = m95;
                                    u64 nl16 = m96;
                                    u64 nl17 = m97;
                                    u64 nl18 = m98;
                                    u64 nl19 = m99;
                                    u64 nl20 = m100;
                                    u64 nl21 = m101;
                                    u64 nl22 = m102;
                                    u64 nl23 = m103;
                                    u64 nl24 = (u64)((u64)l24 + 0x8);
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
                                    l23 = nl23;
                                    l24 = nl24;
                                    continue;
                                }
                            }
                            u64 m130;
                            if ((u32)m121 == 0) {
                                m130 = m119;
                            } else {
                                At<u16>((void*)m119, 0x2) = (u16)(u32)m121;
                                u32 t63 = (u32)((u32)m121 + 0x2u);
                                At<u16>((void*)m119, 0x0) = (u16)(u32)m116;
                                u64 t64 = (u64)&((u16*)(m119))[(u64)(u32)t63];
                                m130 = t64;
                            }
                            m138 = m116;
                            m132 = m110;
                            m139 = m117;
                            m140 = m118;
                            m141 = m130;
                            m142 = m120;
                            m147 = (u64)((u64)l24 + 0x8);
                            m153 = l25;
                        }
                        if ((u64)((u64)m138 + 0x1) != (u64)v13) {
                            f32 nl4 = m132;
                            u64 nl6 = (u64)((u64)m138 + 0x1);
                            u64 nl7 = m139;
                            u64 nl8 = m140;
                            u64 nl9 = m141;
                            u64 nl10 = m142;
                            u64 nl11 = m147;
                            u64 nl12 = m153;
                            l4 = nl4;
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            l9 = nl9;
                            l10 = nl10;
                            l11 = nl11;
                            l12 = nl12;
                            continue;
                        } else {
                            m154 = m132;
                            break;
                        }
                    }
                    m176 = m154;
                }
                m206 = m176;
            }
            u64 v36 = self->mUnk00;
            f32 l26 = m206;
            u64 l28 = (u64)(u64)vla0;
            u64 l29 = 0x0;
            for (;;) {
                u32 v37 = (u32)At<u16>((void*)l28, 0x0);
                u32 v38 = (u32)At<u16>((void*)l28, 0x2);
                u64 t65 = (u64)((u64)((u64)v36 + 0x18) + (u64)(u64)(u32)v37 * (u64)(u64)(u32)0x6u);
                u64 t66 = (u64)(l28 + ((u64)(u32)v38 << 1));
                u32 t67 = (u32)((u32)l29 + v38);
                u32 v39 = self->mUnk1C;
                u64 t68 = (u64)(t66 + 0x4ull);
                u32 v40 = (u32)At<u16>((void*)t65, 0x4);
                u32 v41 = (u32)At<u16>((void*)t65, 0x0);
                u64 t69 = (u64)((u64)(u64)self + (u64)v39);
                u64 t70 = (u64)(((u64)v41 >> 10) & 0x7);
                u64 t71 = (u64)(t69 + (u64)v40);
                u64 t72 = (u64)(G_71017B3A28) + (t70 << 3);
                u64 v42 = At<u64>((void*)t72, 0x0);
                f32 r1 = ((f32 (*)(void*, u64, void*, u64, u64, u64, u64, u64, f32, f32))v42)((frame + 0x38), t71, (u8*)l28 + 0x2, JUNK_X(3), JUNK_X(4), JUNK_X(5), JUNK_X(6), JUNK_X(7), l26, JUNK_S(1));
                u64 xj1_0 = JUNK_X(0);
                if (t67 != t19) {
                    f32 nl26 = r1;
                    u64 nl28 = t68;
                    u64 nl29 = (u64)t67;
                    l26 = nl26;
                    l28 = nl28;
                    l29 = nl29;
                    continue;
                } else {
                    break;
                }
            }
            u32 v43 = At<u32>(frame, 0x50);
            u32 v44 = At<u32>(frame, 0x54);
            u64 v45 = At<u64>(frame, 0x38);
            m257 = v44;
            m258 = v43;
            m264 = v45;
        }
        u32 t73 = (u32)(m257 << 3);
        u32 t74 = (u32)(t73 - m258);
        At<u32>((void*)m264, 0xC) = t74;
        u64 v46 = At<u64>(frame, 0x68);
        if (v46 != 0) {
            HeapFreeSel((void*)v46);  // inline HeapFreeSel
        }
    }
}
