// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
Pair2 Fn_71001A2BF8(void*, void*, u64, u64) __asm__("Fn_71001A2BF8");
Pair2 Fn_71001C6F2C(void*, u64) __asm__("Fn_71001C6F2C");
Pair2 Fn_ReservePacked12HeapArray(void*, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj1A2194 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1C];
    f32 mUnk44;  // 0x44
    u8 mPad48[0x4];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    f32 mUnk64;  // 0x64
    u8 mPad68[0x28];
    u32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
    u8 mPad95[0x3];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x88];
    u32 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u8 mPad148[0x8];
    u64 mUnk150;  // 0x150
};

u32 Init1A2194(Obj1A2194* self, u64 a1, u32 a2, u32 a3, f32 f0);

// 0x71001A2194
u32 Init1A2194(Obj1A2194* self, u64 a1, u32 a2, u32 a3, f32 f0) {
    alignas(8) u8 loc8[0x1C];
    alignas(4) u8 loc24[0x6C];
    u64 v0 = self->mUnk150;
    At<f32>((void*)v0, 0x0) = f0;
    u64 v1 = self->mUnk150;
    At<u8>((void*)v1, 0x10) = 0x0;
    u64 v2 = self->mUnk20;
    u32 m1;
    if (!(v2 != 0)) {
        goto tail0;
    }
    {
        u32 v3 = At<u32>((void*)v2, 0x0);
        if (!(v3 != 0)) {
            goto tail0;
        }
        m1 = v3;
        goto tail1;
    }
    tail0:;
    {
        u32 v4 = self->mUnk00;
        m1 = v4;
    }
    tail1:;
    u32 t0 = (u32)(((s32)m1 > (s32)0x4u) ? m1 : 0x4u);
    u32 v5 = (u32)self->mUnk94;
    if (!(v5 == 0)) {
        goto tail2;
    }
    {
        if (!(t0 < 0xDu)) {
            self->mUnk94 = 0x1;
            Pair2 p0 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, (u64)t0);
            u64 y0 = p0.y;
            u64 v6 = (u64)(s32)self->mUnk98;
            if (!((u32)v6 == 0)) {
                u64 t1 = (u64)(v6 + (v6 << 1));
                u64 t2 = (u64)(t1 << 2);
                u64 l0 = (u64)(u64)(u8*)self + 0x9C;
                u64 l1 = t2;
                for (;;) {
                    Pair2 p1 = Fn_71001C6F2C((u8*)self + 0x130, l0);
                    u64 y1 = p1.y;
                    u64 t3 = (u64)(l1 - 0xCull);
                    if (l1 != 0xCull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0xC;
                        u64 nl1 = t3;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 v7 = self->mUnk138;
            self->mUnk140 = v7;
            u32 v8 = (u32)self->mUnk94;
            if (!(v8 == 0)) {
                goto tail2;
            }
        }
        goto tail3;
    }
    tail2:;
    {
        u32 v9 = self->mUnk134;
        u64 m101;
        if (v9 < t0) {
            u64 t4 = (u64)((u64)t0 + ((u64)t0 << 1));
            u64 t5 = (u64)(t4 << 2);
            u64 r2 = Fn__ZnamPKcPv(t5, G_71013B3A56, 0x0);
            u64 v10 = self->mUnk138;
            u64 v11 = (u64)(s32)self->mUnk130;
            u64 m63;
            if ((u32)v11 != 0) {
                u64 t6 = (u64)&((u16*)(v11))[v11];
                u64 t7 = (u64)(t6 << 2);
                u64 l2 = v10;
                u64 l3 = t7;
                u64 l4 = r2;
                for (;;) {
                    u64 v12 = At<u64>((void*)l2, 0x0);
                    u64 t8 = (u64)(l3 - 0xCull);
                    u32 v13 = At<u32>((void*)l2, 0x8);
                    At<u32>((void*)l4, 0x8) = v13;
                    At<u64>((void*)l4, 0x0) = v12;
                    if (l3 != 0xCull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0xC;
                        u64 nl3 = t8;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0xC;
                        l2 = nl2;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v14 = self->mUnk138;
                m63 = v14;
            } else {
                m63 = v10;
            }
            if (m63 != 0) {
                HeapFree((void*)m63);
            }
            self->mUnk138 = r2;
            self->mUnk134 = t0;
            m101 = r2;
        } else {
            u64 v21 = self->mUnk138;
            m101 = v21;
        }
        self->mUnk140 = m101;
    }
    tail3:;
    u32 t14 = (u32)(((u32)((u32)a2 & 0x6u) != 0) ? 1 : 0);
    u32 t15 = (u32)(t14 & (u32)a3);
    u64 m448;
    if (t15 == 0x1u) {
        u64 l7 = 0x28;
        u64 l8 = 0x0;
        u64 l9 = 0x0;
        u64 l10 = 0xC;
        for (;;) {
            u64 v22 = self->mUnk20;
            u64 m134;
            u32 m132;
            u64 m133;
            if (v22 != 0) {
                u32 v23 = At<u32>((void*)v22, 0x0);
                if (v23 == 0) {
                    u32 v24 = self->mUnk00;
                    if ((s32)(u32)l9 >= (s32)v24) {
                        break;
                    } else {
                        u64 v25 = self->mUnk08;
                        m134 = v25;
                        m132 = v24;
                        m133 = 0xC;
                        goto tail4;
                    }
                } else {
                    if ((s32)(u32)l9 >= (s32)v23) {
                        break;
                    } else {
                        u64 v26 = At<u64>((void*)v22, 0x200);
                        m134 = v26;
                        m132 = v23;
                        m133 = l10;
                        goto tail4;
                    }
                }
            } else {
                u32 v27 = self->mUnk00;
                if ((s32)(u32)l9 >= (s32)v27) {
                    break;
                } else {
                    u64 v28 = self->mUnk08;
                    m134 = v28;
                    m132 = v27;
                    m133 = l10;
                    goto tail4;
                }
            }
            tail4:;
            {
                u64 t16 = (u64)(m134 + (u64)(s64)(s32)(u32)l9 * (u64)(s64)(s32)(u32)l7);
                u32 t17 = (u32)((u32)l9 + 0x1u);
                u32 t18 = (u32)(m132 == 0 ? 0 : ((s32)t17 == (u32)1 << 31 && (s32)m132 == -1) ? (s32)t17 : (s32)t17 / (s32)m132);
                u32 t19 = (u32)(t17 - t18 * m132);
                u32 v29 = (u32)self->mUnk94;
                self->mUnk90 = 0x0;
                self->mUnk98 = 0x0;
                self->mUnk130 = 0x0;
                u32 m226;
                u64 m231;
                u64 m233;
                u64 m232;
                u64 m227;
                u64 m235;
                if (v29 == 0) {
                    u64 v30 = At<u64>((void*)t16, 0x0);
                    At<u64>(loc8, 0x10) = t16;
                    u32 v31 = At<u32>((void*)t16, 0x8);
                    At<u32>(loc8, 0x8) = t19;
                    At<u64>(loc8, 0x0) = m134;
                    self->mUnkA4 = v31;
                    At<u64>(self, 0x9C) = v30;
                    self->mUnk98 = 0x1;
                    self->mUnk90 = 0x1;
                    goto tail7;
                }
                {
                    u32 v32 = self->mUnk134;
                    u32 m141;
                    u64 m143;
                    if ((s32)v32 <= (s32)0x0u) {
                        u32 t20 = (u32)(v32 << 1);
                        At<u64>(loc8, 0x10) = t16;
                        u32 t21 = (u32)((v32 == 0x0u) ? 0x4u : t20);
                        u64 t22 = (u64)(s32)t21;
                        Fn_ReservePacked12HeapArray((u8*)self + 0x130, t22);
                        u64 v33 = At<u64>(loc8, 0x10);
                        u32 v34 = self->mUnk130;
                        m141 = v34;
                        m143 = v33;
                    } else {
                        m141 = 0x0;
                        m143 = t16;
                    }
                    u64 v35 = self->mUnk138;
                    u32 t23 = (u32)(m141 + 0x1u);
                    self->mUnk130 = t23;
                    u32 v36 = At<u32>((void*)m143, 0x8);
                    u64 t24 = (u64)(v35 + (u64)(s64)(s32)m141 * (u64)(s64)(s32)(u32)m133);
                    u64 v37 = At<u64>((void*)m143, 0x0);
                    At<u32>((void*)t24, 0x8) = v36;
                    At<u64>((void*)t24, 0x0) = v37;
                    u64 v38 = (u64)(s32)self->mUnk90;
                    u64 v39 = self->mUnk138;
                    u32 v40 = (u32)self->mUnk94;
                    u32 t25 = (u32)((u32)v38 + 0x1u);
                    self->mUnk140 = v39;
                    self->mUnk90 = t25;
                    u64 m174;
                    u32 m166;
                    u64 m172;
                    u64 m167;
                    u32 m194;
                    u64 m171;
                    u64 m199;
                    u64 m173;
                    u64 m201;
                    u64 m200;
                    u64 m195;
                    u64 m203;
                    if (v40 == 0) {
                        At<u32>(loc8, 0x8) = t19;
                        At<u64>(loc8, 0x0) = m134;
                        At<u64>(loc8, 0x10) = m143;
                        if ((u32)(u64)(u64)(u8*)v38 + 0x2 < 0xDu) {
                            goto tail7;
                        } else {
                            self->mUnk94 = 0x1;
                            Fn_ReservePacked12HeapArray((u8*)self + 0x130, (u64)(u64)(u8*)v38 + 0x2);
                            u64 v41 = (u64)(s32)self->mUnk98;
                            if (!((u32)v41 == 0)) {
                                u64 t26 = (u64)(v41 + (v41 << 1));
                                u64 t27 = (u64)(t26 << 2);
                                u64 l11 = (u64)(u64)(u8*)self + 0x9C;
                                u64 l12 = t27;
                                for (;;) {
                                    Fn_71001C6F2C((u8*)self + 0x130, l11);
                                    u64 t28 = (u64)(l12 - 0xCull);
                                    if (l12 != 0xCull) {
                                        u64 nl11 = (u64)(u64)(u8*)l11 + 0xC;
                                        u64 nl12 = t28;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u64 v42 = self->mUnk138;
                            self->mUnk140 = v42;
                            u32 v43 = (u32)self->mUnk94;
                            if (v43 != 0) {
                                u64 v44 = At<u64>(loc8, 0x10);
                                u64 v45 = At<u64>(loc8, 0x0);
                                u32 v46 = At<u32>(loc8, 0x8);
                                m174 = v44;
                                m166 = v46;
                                m172 = 0xC;
                                m167 = v42;
                                m171 = (u64)(u32)l7;
                                m173 = v45;
                                goto tail8;
                            } else {
                                goto tail7;
                            }
                        }
                    } else {
                        m174 = m143;
                        m166 = t19;
                        m172 = m133;
                        m167 = v39;
                        m171 = l7;
                        m173 = m134;
                        goto tail8;
                    }
                    tail8:;
                    {
                        u32 v47 = self->mUnk130;
                        u32 v48 = self->mUnk134;
                        u32 m183;
                        u64 m182;
                        u64 m187;
                        u32 m181;
                        if ((s32)v47 >= (s32)v48) {
                            u32 t29 = (u32)(v48 << 1);
                            At<u64>(loc8, 0x10) = m174;
                            u32 t30 = (u32)((v48 == 0x0u) ? 0x4u : t29);
                            u64 t31 = (u64)(s32)t30;
                            Fn_ReservePacked12HeapArray((u8*)self + 0x130, t31);
                            u64 v49 = At<u64>(loc8, 0x10);
                            u32 v50 = self->mUnk130;
                            u64 v51 = self->mUnk138;
                            m183 = v50;
                            m182 = v51;
                            m187 = v49;
                            m181 = m166;
                        } else {
                            m183 = v47;
                            m182 = m167;
                            m187 = m174;
                            m181 = m166;
                        }
                        u32 t32 = (u32)(m183 + 0x1u);
                        u64 t33 = (u64)(m182 + (u64)(s64)(s32)m183 * (u64)(s64)(s32)(u32)m172);
                        self->mUnk130 = t32;
                        u64 v52 = At<u64>((void*)m187, 0x0);
                        u32 v53 = At<u32>((void*)m187, 0x8);
                        At<u32>((void*)t33, 0x8) = v53;
                        At<u64>((void*)t33, 0x0) = v52;
                        u64 v54 = self->mUnk138;
                        self->mUnk140 = v54;
                        m194 = m181;
                        m199 = m171;
                        m201 = m173;
                        m200 = m172;
                        m195 = v54;
                        m203 = m187;
                    }
                    m226 = m194;
                    m231 = m199;
                    m233 = m201;
                    m232 = m200;
                    m227 = m195;
                    m235 = m203;
                    goto tail11;
                }
                tail7:;
                {
                    u64 v55 = At<u64>(loc8, 0x0);
                    u64 v56 = (u64)(s32)self->mUnk98;
                    u64 t34 = (u64)((u64)(u64)((u8*)self + 0x98) + (u64)(s64)(s32)(u32)v56 * (u64)(s64)(s32)0xCu);
                    u64 v57 = At<u64>(loc8, 0x10);
                    u32 v58 = At<u32>((void*)v57, 0x8);
                    u64 v59 = At<u64>((void*)v57, 0x0);
                    At<u32>((void*)t34, 0xC) = v58;
                    At<u64>((void*)t34, 0x4) = v59;
                    u32 v60 = self->mUnk98;
                    u64 v61 = self->mUnk140;
                    u32 t35 = (u32)(v60 + 0x1u);
                    self->mUnk98 = t35;
                    u32 v62 = At<u32>(loc8, 0x8);
                    m226 = v62;
                    m231 = (u64)(u32)l7;
                    m233 = v55;
                    m232 = 0xC;
                    m227 = v61;
                    m235 = v57;
                }
                tail11:;
                f32 v63 = self->mUnk64;
                u64 t36 = (u64)(m233 + (u64)(s64)(s32)m226 * (u64)(s64)(s32)(u32)m231);
                f32 v64 = self->mUnk44;
                f32 t37 = v63 + v64;
                u64 v65 = (u64)(s32)self->mUnk90;
                u32 t38 = (u32)((u32)v65 + 0x1u);
                u64 t39 = (u64)(m227 + (u64)(s64)(s32)(u32)v65 * (u64)(s64)(s32)(u32)m232);
                self->mUnk90 = t38;
                At<f32>((void*)t39, 0x4) = t37;
                u32 v66 = (u32)self->mUnk94;
                u64 m300;
                u64 m301;
                u64 m297;
                u64 m329;
                u64 m323;
                u64 m333;
                u64 m332;
                u64 m296;
                u64 m328;
                if (!(v66 == 0)) {
                    m300 = m235;
                    m301 = t36;
                    m297 = m232;
                    m296 = m231;
                    goto tail12;
                }
                {
                    u64 v67 = (u64)(s32)self->mUnk90;
                    u64 m268;
                    u64 m265;
                    u64 m281;
                    u64 m275;
                    u64 m284;
                    u64 m267;
                    u64 m283;
                    u64 m264;
                    u64 m280;
                    if ((u32)(u64)(u64)(u8*)v67 + 0x1 >= 0xDu) {
                        At<u64>(loc8, 0x8) = t36;
                        At<u64>(loc8, 0x10) = m235;
                        self->mUnk94 = 0x1;
                        Fn_ReservePacked12HeapArray((u8*)self + 0x130, (u64)(u64)(u8*)v67 + 0x1);
                        u64 v68 = (u64)(s32)self->mUnk98;
                        if (!((u32)v68 == 0)) {
                            u64 t40 = (u64)(v68 + (v68 << 1));
                            u64 t41 = (u64)(t40 << 2);
                            u64 l13 = (u64)(u64)(u8*)self + 0x9C;
                            u64 l14 = t41;
                            for (;;) {
                                Fn_71001C6F2C((u8*)self + 0x130, l13);
                                u64 t42 = (u64)(l14 - 0xCull);
                                if (l14 != 0xCull) {
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0xC;
                                    u64 nl14 = t42;
                                    l13 = nl13;
                                    l14 = nl14;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v69 = self->mUnk138;
                        u32 v70 = (u32)self->mUnk94;
                        self->mUnk140 = v69;
                        u64 v71 = At<u64>(loc8, 0x8);
                        u64 v72 = At<u64>(loc8, 0x10);
                        if (v70 == 0) {
                            m268 = v71;
                            m265 = 0xC;
                            m267 = v72;
                            m264 = (u64)(u32)m231;
                            goto tail13;
                        } else {
                            m300 = v72;
                            m301 = v71;
                            m297 = 0xC;
                            m296 = (u64)(u32)m231;
                            goto tail12;
                        }
                    } else {
                        m268 = t36;
                        m265 = m232;
                        m267 = m235;
                        m264 = m231;
                        goto tail13;
                    }
                    tail13:;
                    {
                        u64 v73 = (u64)(s32)self->mUnk98;
                        u64 t43 = (u64)((u64)(u64)((u8*)self + 0x9C) + (u64)(s64)(s32)(u32)v73 * (u64)(s64)(s32)0xCu);
                        u32 v74 = At<u32>((void*)m268, 0x8);
                        u64 v75 = At<u64>((void*)m268, 0x0);
                        At<u32>((void*)t43, 0x8) = v74;
                        At<u64>((void*)t43, 0x0) = v75;
                        u32 v76 = self->mUnk98;
                        u32 t44 = (u32)(v76 + 0x1u);
                        self->mUnk98 = t44;
                        u64 v77 = self->mUnk140;
                        m281 = m265;
                        m275 = v77;
                        m284 = m268;
                        m283 = m267;
                        m280 = m264;
                    }
                    m329 = m281;
                    m323 = m275;
                    m333 = m284;
                    m332 = m283;
                    m328 = m280;
                    goto tail15;
                }
                tail12:;
                {
                    u32 v78 = self->mUnk130;
                    u32 v79 = self->mUnk134;
                    u32 m308;
                    u64 m316;
                    u64 m315;
                    if ((s32)v78 >= (s32)v79) {
                        u32 t45 = (u32)(v79 << 1);
                        u32 t46 = (u32)((v79 == 0x0u) ? 0x4u : t45);
                        u64 t47 = (u64)(s32)t46;
                        Fn_ReservePacked12HeapArray((u8*)self + 0x130, t47);
                        u32 v80 = self->mUnk130;
                        m308 = v80;
                        m316 = m301;
                        m315 = m300;
                    } else {
                        m308 = v78;
                        m316 = m301;
                        m315 = m300;
                    }
                    u64 v81 = self->mUnk138;
                    u32 t48 = (u32)(m308 + 0x1u);
                    self->mUnk130 = t48;
                    u32 v82 = At<u32>((void*)m316, 0x8);
                    u64 t49 = (u64)(v81 + (u64)(s64)(s32)m308 * (u64)(s64)(s32)(u32)m297);
                    u64 v83 = At<u64>((void*)m316, 0x0);
                    At<u32>((void*)t49, 0x8) = v82;
                    At<u64>((void*)t49, 0x0) = v83;
                    u64 v84 = self->mUnk138;
                    self->mUnk140 = v84;
                    m329 = m297;
                    m323 = v84;
                    m333 = m316;
                    m332 = m315;
                    m328 = m296;
                }
                tail15:;
                f32 v85 = self->mUnk64;
                f32 v86 = self->mUnk44;
                f32 t50 = v85 + v86;
                u64 v87 = (u64)(s32)self->mUnk90;
                u64 t51 = (u64)(m323 + (u64)(s64)(s32)(u32)v87 * (u64)(s64)(s32)(u32)m329);
                u32 t52 = (u32)((u32)v87 + 0x1u);
                self->mUnk90 = t52;
                At<f32>((void*)t51, 0x4) = t50;
                u32 v88 = (u32)self->mUnk94;
                u64 m397;
                u64 m398;
                u64 m394;
                u64 m429;
                u64 m393;
                u64 m425;
                u64 m426;
                if (!(v88 == 0)) {
                    m397 = m332;
                    m398 = m333;
                    m394 = m329;
                    m393 = m328;
                    goto tail16;
                }
                {
                    u64 v89 = (u64)(s32)self->mUnk90;
                    u64 m365;
                    u64 m364;
                    u64 m380;
                    u64 m361;
                    u64 m377;
                    u64 m362;
                    u64 m378;
                    if ((u32)(u64)(u64)(u8*)v89 + 0x1 >= 0xDu) {
                        At<u64>(loc8, 0x8) = m333;
                        At<u64>(loc8, 0x10) = m332;
                        self->mUnk94 = 0x1;
                        Fn_ReservePacked12HeapArray((u8*)self + 0x130, (u64)(u64)(u8*)v89 + 0x1);
                        u64 v90 = (u64)(s32)self->mUnk98;
                        if (!((u32)v90 == 0)) {
                            u64 t53 = (u64)(v90 + (v90 << 1));
                            u64 t54 = (u64)(t53 << 2);
                            u64 l15 = (u64)(u64)(u8*)self + 0x9C;
                            u64 l16 = t54;
                            for (;;) {
                                Fn_71001C6F2C((u8*)self + 0x130, l15);
                                u64 t55 = (u64)(l16 - 0xCull);
                                if (l16 != 0xCull) {
                                    u64 nl15 = (u64)(u64)(u8*)l15 + 0xC;
                                    u64 nl16 = t55;
                                    l15 = nl15;
                                    l16 = nl16;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v91 = self->mUnk138;
                        u32 v92 = (u32)self->mUnk94;
                        self->mUnk140 = v91;
                        u64 v93 = At<u64>(loc8, 0x8);
                        u64 v94 = At<u64>(loc8, 0x10);
                        if (v92 == 0) {
                            m365 = v93;
                            m364 = v94;
                            m361 = (u64)(u32)m328;
                            m362 = 0xC;
                            goto tail17;
                        } else {
                            m397 = v94;
                            m398 = v93;
                            m394 = 0xC;
                            m393 = (u64)(u32)m328;
                            goto tail16;
                        }
                    } else {
                        m365 = m333;
                        m364 = m332;
                        m361 = m328;
                        m362 = m329;
                        goto tail17;
                    }
                    tail17:;
                    {
                        u64 v95 = (u64)(s32)self->mUnk98;
                        u64 t56 = (u64)((u64)(u64)((u8*)self + 0x9C) + (u64)(s64)(s32)(u32)v95 * (u64)(s64)(s32)0xCu);
                        u64 v96 = At<u64>((void*)m365, 0x0);
                        u32 v97 = At<u32>((void*)m365, 0x8);
                        At<u32>((void*)t56, 0x8) = v97;
                        At<u64>((void*)t56, 0x0) = v96;
                        u32 v98 = self->mUnk98;
                        u32 t57 = (u32)(v98 + 0x1u);
                        self->mUnk98 = t57;
                        m380 = m364;
                        m377 = m361;
                        m378 = m362;
                    }
                    m429 = m380;
                    m425 = m377;
                    m426 = m378;
                    goto tail19;
                }
                tail16:;
                {
                    u32 v99 = self->mUnk130;
                    u32 v100 = self->mUnk134;
                    u32 m405;
                    u64 m413;
                    u64 m412;
                    if ((s32)v99 >= (s32)v100) {
                        u32 t58 = (u32)(v100 << 1);
                        u32 t59 = (u32)((v100 == 0x0u) ? 0x4u : t58);
                        u64 t60 = (u64)(s32)t59;
                        Fn_ReservePacked12HeapArray((u8*)self + 0x130, t60);
                        u32 v101 = self->mUnk130;
                        m405 = v101;
                        m413 = m398;
                        m412 = m397;
                    } else {
                        m405 = v99;
                        m413 = m398;
                        m412 = m397;
                    }
                    u64 v102 = self->mUnk138;
                    u32 t61 = (u32)(m405 + 0x1u);
                    self->mUnk130 = t61;
                    u64 t62 = (u64)(v102 + (u64)(s64)(s32)m405 * (u64)(s64)(s32)(u32)m394);
                    u64 v103 = At<u64>((void*)m413, 0x0);
                    u32 v104 = At<u32>((void*)m413, 0x8);
                    At<u32>((void*)t62, 0x8) = v104;
                    At<u64>((void*)t62, 0x0) = v103;
                    u64 v105 = self->mUnk138;
                    self->mUnk140 = v105;
                    m429 = m412;
                    m425 = m393;
                    m426 = m394;
                }
                tail19:;
                u32 v106 = self->mUnk90;
                u32 t63 = (u32)(v106 + 0x1u);
                self->mUnk90 = t63;
                Pair2 p14 = Fn_71001A2BF8(self, (u8*)m429 + 0xC, a1, 0x1);
                u64 r14 = p14.x;
                u64 y14 = p14.y;
                u32 t64 = (u32)((u32)l8 | (u32)r14);
                u64 nl7 = m425;
                u64 nl8 = (u64)t64;
                u64 nl9 = (u64)t17;
                u64 nl10 = m426;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            }
        }
        m448 = l8;
    } else {
        m448 = 0x0;
    }
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnk130 = 0x0;
    u64 l19 = 0x0;
    u64 l20 = (u64)(u64)(u8*)self + 0x9C;
    u64 l21 = 0x0;
    u64 l22 = 0x28;
    u64 l23 = 0xC;
    for (;;) {
        u64 v107 = self->mUnk20;
        if (v107 != 0) {
            u64 v108 = (u64)(s32)At<u32>((void*)v107, 0x0);
            if ((u32)v108 == 0) {
                goto tail20;
            } else {
                if ((s64)l21 >= (s64)v108) {
                    break;
                } else {
                    goto tail21;
                }
            }
            tail21:;
            {
                u64 v109 = At<u64>((void*)v107, 0x200);
                u64 t65 = (u64)(v109 + l21 * l22);
                u32 v110 = (u32)self->mUnk94;
                u64 m511;
                u64 m507;
                u64 m512;
                u64 m538;
                u64 m539;
                if (!(v110 == 0)) {
                    m511 = l22;
                    m507 = t65;
                    m512 = l23;
                    goto tail23;
                }
                {
                    u32 t66 = (u32)((u32)l19 + 0x1u);
                    u64 t67 = (u64)(s32)t66;
                    u64 m481;
                    u64 m485;
                    u64 m498;
                    u64 m486;
                    u64 m499;
                    if ((u32)t67 >= 0xDu) {
                        At<u64>(loc8, 0x10) = t65;
                        self->mUnk94 = 0x1;
                        Pair2 p15 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, t67);
                        u64 y15 = p15.y;
                        u64 v111 = (u64)(s32)self->mUnk98;
                        if (!((u32)v111 == 0)) {
                            u64 t68 = (u64)(v111 + (v111 << 1));
                            u64 t69 = (u64)(t68 << 2);
                            u64 l24 = l20;
                            u64 l25 = t69;
                            for (;;) {
                                Pair2 p16 = Fn_71001C6F2C((u8*)self + 0x130, l24);
                                u64 y16 = p16.y;
                                u64 t70 = (u64)(l25 - 0xCull);
                                if (l25 != 0xCull) {
                                    u64 nl24 = (u64)(u64)(u8*)l24 + 0xC;
                                    u64 nl25 = t70;
                                    l24 = nl24;
                                    l25 = nl25;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v112 = self->mUnk138;
                        u32 v113 = (u32)self->mUnk94;
                        self->mUnk140 = v112;
                        u64 v114 = At<u64>(loc8, 0x10);
                        if (v113 == 0) {
                            m481 = v114;
                            m485 = 0x28;
                            m486 = 0xC;
                            goto tail24;
                        } else {
                            m511 = 0x28;
                            m507 = v114;
                            m512 = 0xC;
                            goto tail23;
                        }
                    } else {
                        m481 = t65;
                        m485 = l22;
                        m486 = l23;
                        goto tail24;
                    }
                    tail24:;
                    {
                        u64 v115 = (u64)(s32)self->mUnk98;
                        u64 t71 = (u64)(l20 + (u64)(s64)(s32)(u32)v115 * (u64)(s64)(s32)0xCu);
                        u64 v116 = At<u64>((void*)m481, 0x0);
                        u32 v117 = At<u32>((void*)m481, 0x8);
                        At<u32>((void*)t71, 0x8) = v117;
                        At<u64>((void*)t71, 0x0) = v116;
                        u32 v118 = self->mUnk98;
                        u32 t72 = (u32)(v118 + 0x1u);
                        self->mUnk98 = t72;
                        m498 = m485;
                        m499 = m486;
                    }
                    m538 = m498;
                    m539 = m499;
                    goto tail26;
                }
                tail23:;
                {
                    u32 v119 = self->mUnk130;
                    u32 v120 = self->mUnk134;
                    u32 m519;
                    u64 m525;
                    u64 m520;
                    u64 m524;
                    if ((s32)v119 >= (s32)v120) {
                        u32 t73 = (u32)(v120 << 1);
                        u32 t74 = (u32)((v120 == 0x0u) ? 0x4u : t73);
                        u64 t75 = (u64)(s32)t74;
                        Pair2 p17 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, t75);
                        u64 y17 = p17.y;
                        u32 v121 = self->mUnk130;
                        m519 = v121;
                        m525 = 0xC;
                        m520 = m507;
                        m524 = m511;
                    } else {
                        m519 = v119;
                        m525 = m512;
                        m520 = m507;
                        m524 = m511;
                    }
                    u64 v122 = self->mUnk138;
                    u32 t76 = (u32)(m519 + 0x1u);
                    self->mUnk130 = t76;
                    u64 t77 = (u64)(v122 + (u64)(s64)(s32)m519 * (u64)(s64)(s32)(u32)m525);
                    u64 v123 = At<u64>((void*)m520, 0x0);
                    u32 v124 = At<u32>((void*)m520, 0x8);
                    At<u32>((void*)t77, 0x8) = v124;
                    At<u64>((void*)t77, 0x0) = v123;
                    u64 v125 = self->mUnk138;
                    self->mUnk140 = v125;
                    m538 = m524;
                    m539 = m525;
                }
                tail26:;
                u32 v126 = self->mUnk90;
                u32 t78 = (u32)(v126 + 0x1u);
                self->mUnk90 = t78;
                u64 nl19 = (u64)t78;
                u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                u64 nl22 = m538;
                u64 nl23 = m539;
                l19 = nl19;
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                continue;
            }
        } else {
            goto tail20;
        }
        tail20:;
        {
            u64 v127 = (u64)(s32)self->mUnk00;
            if ((s64)l21 >= (s64)v127) {
                break;
            } else {
                u64 v128 = self->mUnk08;
                u64 t79 = (u64)(v128 + l21 * l22);
                u32 v129 = (u32)self->mUnk94;
                u64 m594;
                u64 m590;
                u64 m595;
                u64 m621;
                u64 m622;
                if (!(v129 == 0)) {
                    m594 = l22;
                    m590 = t79;
                    m595 = l23;
                    goto tail28;
                }
                {
                    u32 t80 = (u32)((u32)l19 + 0x1u);
                    u64 t81 = (u64)(s32)t80;
                    u64 m564;
                    u64 m568;
                    u64 m581;
                    u64 m569;
                    u64 m582;
                    if ((u32)t81 >= 0xDu) {
                        At<u64>(loc8, 0x10) = t79;
                        self->mUnk94 = 0x1;
                        Pair2 p18 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, t81);
                        u64 y18 = p18.y;
                        u64 v130 = (u64)(s32)self->mUnk98;
                        if (!((u32)v130 == 0)) {
                            u64 t82 = (u64)(v130 + (v130 << 1));
                            u64 t83 = (u64)(t82 << 2);
                            u64 l26 = l20;
                            u64 l27 = t83;
                            for (;;) {
                                Pair2 p19 = Fn_71001C6F2C((u8*)self + 0x130, l26);
                                u64 y19 = p19.y;
                                u64 t84 = (u64)(l27 - 0xCull);
                                if (l27 != 0xCull) {
                                    u64 nl26 = (u64)(u64)(u8*)l26 + 0xC;
                                    u64 nl27 = t84;
                                    l26 = nl26;
                                    l27 = nl27;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v131 = self->mUnk138;
                        u32 v132 = (u32)self->mUnk94;
                        self->mUnk140 = v131;
                        u64 v133 = At<u64>(loc8, 0x10);
                        if (v132 == 0) {
                            m564 = v133;
                            m568 = 0x28;
                            m569 = 0xC;
                            goto tail29;
                        } else {
                            m594 = 0x28;
                            m590 = v133;
                            m595 = 0xC;
                            goto tail28;
                        }
                    } else {
                        m564 = t79;
                        m568 = l22;
                        m569 = l23;
                        goto tail29;
                    }
                    tail29:;
                    {
                        u64 v134 = (u64)(s32)self->mUnk98;
                        u64 t85 = (u64)(l20 + (u64)(s64)(s32)(u32)v134 * (u64)(s64)(s32)0xCu);
                        u64 v135 = At<u64>((void*)m564, 0x0);
                        u32 v136 = At<u32>((void*)m564, 0x8);
                        At<u32>((void*)t85, 0x8) = v136;
                        At<u64>((void*)t85, 0x0) = v135;
                        u32 v137 = self->mUnk98;
                        u32 t86 = (u32)(v137 + 0x1u);
                        self->mUnk98 = t86;
                        m581 = m568;
                        m582 = m569;
                    }
                    m621 = m581;
                    m622 = m582;
                    goto tail31;
                }
                tail28:;
                {
                    u32 v138 = self->mUnk130;
                    u32 v139 = self->mUnk134;
                    u32 m602;
                    u64 m608;
                    u64 m603;
                    u64 m607;
                    if ((s32)v138 >= (s32)v139) {
                        u32 t87 = (u32)(v139 << 1);
                        u32 t88 = (u32)((v139 == 0x0u) ? 0x4u : t87);
                        u64 t89 = (u64)(s32)t88;
                        Pair2 p20 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, t89);
                        u64 y20 = p20.y;
                        u32 v140 = self->mUnk130;
                        m602 = v140;
                        m608 = 0xC;
                        m603 = m590;
                        m607 = m594;
                    } else {
                        m602 = v138;
                        m608 = m595;
                        m603 = m590;
                        m607 = m594;
                    }
                    u64 v141 = self->mUnk138;
                    u32 t90 = (u32)(m602 + 0x1u);
                    self->mUnk130 = t90;
                    u64 t91 = (u64)(v141 + (u64)(s64)(s32)m602 * (u64)(s64)(s32)(u32)m608);
                    u64 v142 = At<u64>((void*)m603, 0x0);
                    u32 v143 = At<u32>((void*)m603, 0x8);
                    At<u32>((void*)t91, 0x8) = v143;
                    At<u64>((void*)t91, 0x0) = v142;
                    u64 v144 = self->mUnk138;
                    self->mUnk140 = v144;
                    m621 = m607;
                    m622 = m608;
                }
                tail31:;
                u32 v145 = self->mUnk90;
                u32 t92 = (u32)(v145 + 0x1u);
                self->mUnk90 = t92;
                u64 nl19 = (u64)t92;
                u64 nl21 = (u64)(u64)(u8*)l21 + 0x1;
                u64 nl22 = m621;
                u64 nl23 = m622;
                l19 = nl19;
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                continue;
            }
        }
    }
    Pair2 p21 = Fn_71001A2BF8(self, (u8*)self + 0x4C, a1, 0x0);
    u64 r21 = p21.x;
    u64 y21 = p21.y;
    u32 t93 = (u32)((u32)m448 | (u32)r21);
    u32 m753;
    if (t15 != 0) {
        u64 v146 = self->mUnk20;
        self->mUnk90 = 0x0;
        self->mUnk98 = 0x0;
        self->mUnk130 = 0x0;
        u32 m626;
        if (!(v146 != 0)) {
            goto tail32;
        }
        {
            u32 v147 = At<u32>((void*)v146, 0x0);
            if (!(v147 != 0)) {
                goto tail32;
            }
            m626 = v147;
            goto tail33;
        }
        tail32:;
        {
            u32 v148 = self->mUnk00;
            m626 = v148;
        }
        tail33:;
        if (!((s32)m626 < (s32)0x1u)) {
            u64 l29 = l20;
            u64 l30 = (u64)m626;
            u64 l31 = 0xC;
            for (;;) {
                u64 v149 = self->mUnk20;
                u64 m628;
                if (!(v149 != 0)) {
                    goto tail34;
                }
                {
                    u32 v150 = At<u32>((void*)v149, 0x0);
                    if (v150 == 0) {
                        goto tail34;
                    }
                    u64 v151 = At<u64>((void*)v149, 0x200);
                    u64 t94 = (u64)((u64)(u64)((u8*)l30 - 0x1) & 0xFFFFFFFFull);
                    u64 t95 = (u64)(v151 + (u64)(u64)(u32)(u32)t94 * (u64)(u64)(u32)0x28u);
                    m628 = t95;
                    goto tail35;
                }
                tail34:;
                {
                    u64 v152 = self->mUnk08;
                    u64 t96 = (u64)((u64)(u64)((u8*)l30 - 0x1) & 0xFFFFFFFFull);
                    u64 t97 = (u64)(v152 + (u64)(u64)(u32)(u32)t96 * (u64)(u64)(u32)0x28u);
                    m628 = t97;
                }
                tail35:;
                u32 v153 = (u32)self->mUnk94;
                u64 m684;
                u64 m679;
                u64 m685;
                u64 m711;
                u64 m712;
                u64 m705;
                if (!(v153 == 0)) {
                    m684 = (u64)(u64)(u8*)l30 - 0x1;
                    m679 = m628;
                    m685 = l31;
                    goto tail36;
                }
                {
                    u64 v154 = (u64)(s32)self->mUnk90;
                    u64 m653;
                    u64 m658;
                    u64 m671;
                    u64 m659;
                    u64 m672;
                    u64 m666;
                    if ((u32)(u64)(u64)(u8*)v154 + 0x1 >= 0xDu) {
                        At<void*>(loc8, 0x8) = (u8*)l30 - 0x1;
                        At<u64>(loc8, 0x10) = m628;
                        self->mUnk94 = 0x1;
                        Pair2 p22 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, (u64)(u64)(u8*)v154 + 0x1);
                        u64 y22 = p22.y;
                        u64 v155 = (u64)(s32)self->mUnk98;
                        if (!((u32)v155 == 0)) {
                            u64 t98 = (u64)(v155 + (v155 << 1));
                            u64 t99 = (u64)(t98 << 2);
                            u64 l32 = l29;
                            u64 l33 = t99;
                            for (;;) {
                                Pair2 p23 = Fn_71001C6F2C((u8*)self + 0x130, l32);
                                u64 y23 = p23.y;
                                u64 t100 = (u64)(l33 - 0xCull);
                                if (l33 != 0xCull) {
                                    u64 nl32 = (u64)(u64)(u8*)l32 + 0xC;
                                    u64 nl33 = t100;
                                    l32 = nl32;
                                    l33 = nl33;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        u64 v156 = self->mUnk138;
                        u32 v157 = (u32)self->mUnk94;
                        self->mUnk140 = v156;
                        u64 v158 = At<u64>(loc8, 0x8);
                        u64 v159 = At<u64>(loc8, 0x10);
                        if (v157 == 0) {
                            m653 = v159;
                            m658 = v158;
                            m659 = 0xC;
                            goto tail37;
                        } else {
                            m684 = v158;
                            m679 = v159;
                            m685 = 0xC;
                            goto tail36;
                        }
                    } else {
                        m653 = m628;
                        m658 = (u64)(u64)(u8*)l30 - 0x1;
                        m659 = l31;
                        goto tail37;
                    }
                    tail37:;
                    {
                        u64 v160 = (u64)(s32)self->mUnk98;
                        u64 t101 = (u64)(l29 + (u64)(s64)(s32)(u32)v160 * (u64)(s64)(s32)0xCu);
                        u64 v161 = At<u64>((void*)m653, 0x0);
                        u32 v162 = At<u32>((void*)m653, 0x8);
                        At<u32>((void*)t101, 0x8) = v162;
                        At<u64>((void*)t101, 0x0) = v161;
                        u32 v163 = self->mUnk98;
                        u32 t102 = (u32)(v163 + 0x1u);
                        self->mUnk98 = t102;
                        u64 v164 = self->mUnk140;
                        m671 = m658;
                        m672 = m659;
                        m666 = v164;
                    }
                    m711 = m671;
                    m712 = m672;
                    m705 = m666;
                    goto tail39;
                }
                tail36:;
                {
                    u32 v165 = self->mUnk130;
                    u32 v166 = self->mUnk134;
                    u32 m693;
                    u64 m698;
                    u64 m692;
                    u64 m697;
                    if ((s32)v165 >= (s32)v166) {
                        u32 t103 = (u32)(v166 << 1);
                        u32 t104 = (u32)((v166 == 0x0u) ? 0x4u : t103);
                        u64 t105 = (u64)(s32)t104;
                        Pair2 p24 = Fn_ReservePacked12HeapArray((u8*)self + 0x130, t105);
                        u64 y24 = p24.y;
                        u32 v167 = self->mUnk130;
                        m693 = v167;
                        m698 = 0xC;
                        m692 = m679;
                        m697 = m684;
                    } else {
                        m693 = v165;
                        m698 = m685;
                        m692 = m679;
                        m697 = m684;
                    }
                    u64 v168 = self->mUnk138;
                    u32 t106 = (u32)(m693 + 0x1u);
                    self->mUnk130 = t106;
                    u64 t107 = (u64)(v168 + (u64)(s64)(s32)m693 * (u64)(s64)(s32)(u32)m698);
                    u64 v169 = At<u64>((void*)m692, 0x0);
                    u32 v170 = At<u32>((void*)m692, 0x8);
                    At<u32>((void*)t107, 0x8) = v170;
                    At<u64>((void*)t107, 0x0) = v169;
                    u64 v171 = self->mUnk138;
                    self->mUnk140 = v171;
                    m711 = m697;
                    m712 = m698;
                    m705 = v171;
                }
                tail39:;
                f32 v172 = self->mUnk64;
                f32 v173 = self->mUnk44;
                f32 t108 = v172 + v173;
                u64 v174 = (u64)(s32)self->mUnk90;
                u64 t109 = (u64)(m705 + (u64)(s64)(s32)(u32)v174 * (u64)(s64)(s32)(u32)m712);
                u32 t110 = (u32)((u32)v174 + 0x1u);
                self->mUnk90 = t110;
                At<f32>((void*)t109, 0x4) = t108;
                if ((s64)l30 > (s64)0x1ull) {
                    u64 nl30 = m711;
                    u64 nl31 = m712;
                    l30 = nl30;
                    l31 = nl31;
                    continue;
                } else {
                    break;
                }
            }
        }
        f32 v175 = self->mUnk4C;
        f32 v176 = self->mUnk50;
        f32 v177 = self->mUnk54;
        f32 t111 = -(v176);
        f32 t112 = -(v175);
        At<f32>(loc24, 0x0) = t112;
        At<f32>(loc24, 0x4) = t111;
        f32 t113 = -(v177);
        At<f32>(loc24, 0x8) = t113;
        u64 r25 = ((u64 (*)(void*, void*, u64, u64))Fn_71001A2BF8)(self, (loc24 + 0x0), a1, 0x0);
        u32 t114 = (u32)(t93 | (u32)r25);
        m753 = t114;
    } else {
        m753 = t93;
    }
    u32 t115 = (u32)(m753 & 0x1u);
    return t115;
}
