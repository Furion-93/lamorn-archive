// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE478 __asm__("g_71013BE478");
extern const f32 G_71013BE5A4 __asm__("g_71013BE5A4");
extern const f32 G_71013BE69C __asm__("g_71013BE69C");
extern const f32 G_71013BE6AC __asm__("g_71013BE6AC");
extern const f32 G_71013BE6E4 __asm__("g_71013BE6E4");
extern const f32 G_71013BE6F0 __asm__("g_71013BE6F0");
extern const f32 G_71013BEB2C __asm__("g_71013BEB2C");
extern const f32 G_71013BEC34 __asm__("g_71013BEC34");
extern const f32 G_71013BED30 __asm__("g_71013BED30");
extern const f32 G_71013BEE04 __asm__("g_71013BEE04");
extern const f32 G_71013BEE10 __asm__("g_71013BEE10");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f32 G_71013BEF78 __asm__("g_71013BEF78");
Pair2 Fn_7100DC30DC(void*, u64) __asm__("Fn_7100DC30DC");
Pair2 Fn_CachedAssetRef_HasData(u64) __asm__("_ZN14CachedAssetRef7HasDataEv");
Pair2 Fn_Init169740(u64, u64) __asm__("_Z10Init169740P9Obj169740m");
Pair2 Fn_Init16C588(u64, u64) __asm__("_Z10Init16C588P9Obj16C588m");
Pair2 Fn_ReserveScratchVectorSet(void*, u32) __asm__("_Z23ReserveScratchVectorSetP16ScratchVectorSetj");
Pair2 Fn_ReserveScratchWordsDC3000(void*, u64) __asm__("_Z25ReserveScratchWordsDC3000P13ScratchVectorImEm");
f32 Fn_atanf(f32) __asm__("atanf");
f32 Fn_tanf(f32) __asm__("tanf");

struct Obj161D48 {
    u8 mData[1];
};

void Init161D48(Obj161D48* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5);

// 0x7100161D48
void Init161D48(Obj161D48* self, u8* a1, u64 a2, u8* a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0xE0];
    u64 v0 = At<u64>(a1, 0xB0);
    At<u64>(frame, 0x30) = a4;
    u32 v1 = At<u32>((void*)v0, 0x0);
    Fn_ReserveScratchVectorSet(self, (u64)v1);
    u32 v2 = At<u32>((void*)v0, 0x0);
    Fn_ReserveScratchVectorSet((u8*)self + 0xB0, (u64)v2);
    u32 v3 = At<u32>((void*)v0, 0x0);
    Pair2 p2 = Fn_ReserveScratchVectorSet((u8*)self + 0x160, (u64)v3);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v4 = At<u32>((void*)v0, 0x0);
    u64 m536;
    if ((s32)v4 < (s32)0x1u) {
        m536 = r2;
    } else {
        f32 v5 = At<f32>(a3, 0x24);
        At<void*>(frame, 0x38) = (u8*)a3 + 0x7C;
        f32 v6 = At<f32>(a3, 0x34);
        f32 v7 = G_71013BEEAC;
        f32 v8 = G_71013BE6F0;
        f32 v9 = G_71013BEE10;
        At<f32>(frame, 0x2C) = v9;
        f32 v10 = G_71013BED30;
        f32 v11 = At<f32>(a3, 0x44);
        At<f32>(frame, 0x28) = v10;
        f32 v12 = G_71013BEE04;
        At<f32>(frame, 0x14) = v12;
        f32 v13 = G_71013BEC34;
        At<f32>(frame, 0x10) = v13;
        f32 v14 = G_71013BE478;
        At<f32>(frame, 0xC) = v14;
        f32 v15 = G_71013BEB2C;
        At<f32>(frame, 0x8) = v15;
        f32 v16 = G_71013BE5A4;
        At<f32>(frame, 0x24) = v16;
        f32 v17 = G_71013BE69C;
        At<f32>(frame, 0x20) = v17;
        f32 v18 = G_71013BE6E4;
        At<f32>(frame, 0x1C) = v18;
        f32 v19 = G_71013BEF78;
        At<f32>(frame, 0x18) = v19;
        u64 m504;
        f32 l0 = v19;
        u64 l1 = y2;
        u64 l2 = 0x0;
        for (;;) {
            u64 v20 = At<u64>((void*)v0, 0x8);
            u64 t0 = (u64)(l2 << 4);
            u64 t1 = (u64)((u8*)v20) + t0;
            u64 v21 = At<u64>((void*)t1, 0x0);
            u64 m481;
            u64 m480;
            if ((u32)((u32)a5 & 0xFFu) == 0) {
                goto tail0;
            }
            {
                u32 v22 = (u32)At<u16>((void*)v21, 0x30);
                u32 t2 = (u32)((u32)a5 & 0xFFu);
                u32 t3 = (u32)((t2 != 0x1u) ? 1 : 0);
                u32 t4 = (u32)(v22 & 0x1u);
                if (!(t3 == t4)) {
                    goto tail0;
                }
                m481 = l1;
                m480 = 0x0;
                goto tail1;
            }
            tail0:;
            {
                u32 v23 = (u32)At<u16>((void*)v21, 0x32);
                u64 m24;
                u64 m23;
                u64 m22;
                if (((v23 >> 2) & 1) != 0) {
                    m24 = (u64)(u64)(u8*)self + 0x160;
                    m23 = l1;
                    m22 = 0x0;
                } else {
                    u64 v24 = At<u64>((void*)v21, 0x110);
                    u64 m16;
                    u64 m7;
                    u64 m15;
                    u64 m6;
                    u64 m14;
                    if (!(v24 != 0)) {
                        m7 = l1;
                        m6 = 0x0;
                        goto tail2;
                    }
                    {
                        Pair2 p3 = Fn_CachedAssetRef_HasData(v24);
                        u64 r3 = p3.x;
                        u64 y3 = p3.y;
                        if ((((u32)r3 >> 0) & 1) == 0) {
                            m7 = y3;
                            m6 = r3;
                            goto tail2;
                        }
                        u64 v25 = At<u64>((void*)v24, 0x10);
                        m16 = v25;
                        m15 = y3;
                        m14 = r3;
                        goto tail3;
                    }
                    tail2:;
                    {
                        m16 = 0x0;
                        m15 = m7;
                        m14 = m6;
                    }
                    tail3:;
                    u64 t5 = (u64)((m16 == 0x0ull) ? (u64)(u64)self : (u64)(u64)((u8*)self + 0xB0));
                    m24 = t5;
                    m23 = m15;
                    m22 = m14;
                }
                u32 v26 = (u32)(s8)At<u8>((void*)v21, 0x38);
                u32 t6 = (u32)(v26 & 0xFFu);
                u64 m458;
                u64 m457;
                if (v26 == 0x1u) {
                    f32 v27 = At<f32>((void*)v21, 0x4C);
                    f32 t7 = __builtin_fabsf(v27);
                    u64 m150;
                    u64 m149;
                    if (!(t7 < v7)) {
                        goto tail4;
                    }
                    {
                        f32 v28 = At<f32>((void*)v21, 0x50);
                        f32 t8 = __builtin_fabsf(v28);
                        if (!(t8 < v7)) {
                            goto tail4;
                        }
                        f32 v29 = At<f32>((void*)v21, 0x54);
                        f32 t9 = __builtin_fabsf(v29);
                        if (!(t9 < v7)) {
                            goto tail4;
                        }
                        f32 v30 = At<f32>((void*)v21, 0x58);
                        f32 t10 = v30 + -1.0f;
                        f32 t11 = __builtin_fabsf(t10);
                        if (!(t11 < v7)) {
                            goto tail4;
                        }
                        m150 = m23;
                        m149 = m22;
                        goto tail7;
                    }
                    tail4:;
                    {
                        u32 t12 = (u32)(t6 | 0x2u);
                        u64 m135;
                        u64 m134;
                        if (t12 == 0x2u) {
                            goto tail8;
                        }
                        {
                            u32 v31 = (u32)At<u8>((void*)v21, 0x78);
                            if (v31 == 0) {
                                goto tail8;
                            }
                            f32 v32 = At<f32>((void*)v21, 0x80);
                            f32 t13 = __builtin_fabsf(v32);
                            if (!(t13 < v7)) {
                                goto tail8;
                            }
                            m135 = m23;
                            m134 = m22;
                            goto tail10;
                        }
                        tail8:;
                        {
                            f32 v33 = At<f32>((void*)v21, 0xD8);
                            u32 v34 = At<u32>(a3, 0x6C);
                            u64 m120;
                            u64 m119;
                            if (v34 == 0) {
                                goto tail11;
                            }
                            {
                                f32 v35 = At<f32>((void*)v21, 0xCC);
                                f32 v36 = At<f32>((void*)v21, 0xD0);
                                f32 v37 = At<f32>((void*)v21, 0xD4);
                                u32 v38 = (u32)At<u8>(a3, 0x134);
                                u64 v39 = At<u64>(frame, 0x38);
                                bool m36;
                                bool l3 = 0x0;
                                u64 l4 = v39;
                                u64 l5 = 0x0;
                                for (;;) {
                                    u32 t14 = (u32)(v38 >> ((u32)l5 & 31));
                                    if (((t14 >> 0) & 1) == 0) {
                                        goto tail12;
                                    } else {
                                        f32 v40 = At<f32>((void*)l4, -0xC);
                                        f32 v41 = At<f32>((void*)l4, -0x8);
                                        f32 t15 = v36 * v41;
                                        f32 v42 = At<f32>((void*)l4, -0x4);
                                        f32 t16 = __builtin_elementwise_fma(v40, v35, t15);
                                        f32 t17 = __builtin_elementwise_fma(v42, v37, t16);
                                        f32 v43 = At<f32>((void*)l4, 0x0);
                                        f32 t18 = t17 - v43;
                                        f32 t19 = t18 - v33;
                                        if (t19 > 0.0f) {
                                            m36 = l3;
                                            break;
                                        } else {
                                            goto tail12;
                                        }
                                    }
                                    tail12:;
                                    {
                                        bool t20 = ((u64)(u64)((u8*)l5 + 0x1) >= (u64)v34);
                                        if ((u64)v34 != (u64)(u64)((u8*)l5 + 0x1)) {
                                            bool nl3 = t20;
                                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x1;
                                            l3 = nl3;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            m36 = t20;
                                            break;
                                        }
                                    }
                                }
                                if (!(!m36)) {
                                    goto tail11;
                                }
                                m120 = m23;
                                m119 = m22;
                                goto tail14;
                            }
                            tail11:;
                            {
                                u64 v44 = At<u64>(frame, 0x30);
                                u64 v45 = At<u64>((void*)v44, 0x0);
                                u64 v46 = At<u64>((void*)v44, 0x8);
                                u64 m57;
                                u64 m90;
                                u64 m89;
                                if (v46 == 0) {
                                    m57 = v45;
                                    goto tail15;
                                }
                                {
                                    u32 v47 = At<u32>((void*)v21, 0x28);
                                    u64 t21 = (u64)(v46 + (v46 << 1));
                                    u64 t22 = (u64)(t21 << 3);
                                    u64 m56;
                                    u64 m55;
                                    u64 l6 = v45;
                                    u64 l7 = t22;
                                    for (;;) {
                                        u32 v48 = At<u32>((void*)l6, 0x0);
                                        if (v48 == v47) {
                                            m57 = l6;
                                            goto tail15;
                                        } else {
                                            u64 t23 = (u64)(l7 - 0x18ull);
                                            if (l7 != 0x18ull) {
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x18;
                                                u64 nl7 = t23;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                Pair2 p4 = Fn_Init16C588(m24, v21);
                                                u64 r4 = p4.x;
                                                u64 y4 = p4.y;
                                                m56 = y4;
                                                m55 = r4;
                                                break;
                                            }
                                        }
                                    }
                                    m90 = m56;
                                    m89 = m55;
                                    goto tail16;
                                }
                                tail15:;
                                {
                                    u64 t24 = (u64)(v45 + v46 * 0x18ull);
                                    u64 m75;
                                    u64 m74;
                                    if (m57 == t24) {
                                        goto tail17;
                                    }
                                    {
                                        u32 v49 = (u32)At<u8>((void*)m57, 0x4);
                                        if (v49 != 0) {
                                            goto tail17;
                                        }
                                        f32 v50 = At<f32>(a3, 0x64);
                                        f32 t25 = v50 + 1.0f;
                                        f32 v51 = At<f32>((void*)v21, 0xD4);
                                        f32 t26 = v51 - v11;
                                        f32 t27 = __builtin_elementwise_fma(v33, v8, t25);
                                        f32 t28 = t27 * t27;
                                        f32 v52 = At<f32>((void*)v21, 0xCC);
                                        f32 v53 = At<f32>((void*)v21, 0xD0);
                                        f32 t29 = v52 - v5;
                                        f32 t30 = v53 - v6;
                                        f32 t31 = t30 * t30;
                                        f32 t32 = __builtin_elementwise_fma(t29, t29, t31);
                                        f32 t33 = __builtin_elementwise_fma(t26, t26, t32);
                                        if (!(!(t33 <= t28))) {
                                            goto tail17;
                                        }
                                        m75 = m23;
                                        m74 = m22;
                                        goto tail19;
                                    }
                                    tail17:;
                                    {
                                        Pair2 p5 = Fn_Init16C588(m24, v21);
                                        u64 r5 = p5.x;
                                        u64 y5 = p5.y;
                                        m75 = y5;
                                        m74 = r5;
                                    }
                                    tail19:;
                                    m90 = m75;
                                    m89 = m74;
                                }
                                tail16:;
                                u32 v54 = At<u32>((void*)m24, 0x98);
                                u32 v55 = At<u32>((void*)m24, 0x9C);
                                u32 m110;
                                u64 m105;
                                u64 m104;
                                if ((s32)v54 >= (s32)v55) {
                                    u32 t34 = (u32)(v55 << 1);
                                    u32 t35 = (u32)((v55 == 0x0u) ? 0x4u : t34);
                                    u64 t36 = (u64)(s32)t35;
                                    Pair2 p6 = Fn_7100DC30DC((u8*)m24 + 0x90, t36);
                                    u64 r6 = p6.x;
                                    u64 y6 = p6.y;
                                    u32 v56 = At<u32>((void*)m24, 0x98);
                                    m110 = v56;
                                    m105 = y6;
                                    m104 = r6;
                                } else {
                                    m110 = v54;
                                    m105 = m90;
                                    m104 = m89;
                                }
                                u32 t37 = (u32)(m110 + 0x1u);
                                At<u32>((void*)m24, 0x98) = t37;
                                u64 v57 = At<u64>((void*)m24, 0xA0);
                                u64 t38 = (u64)((u8*)v57) + ((u64)(s32)m110 << 2);
                                At<u32>((void*)t38, 0x0) = (u32)l2;
                                m120 = m105;
                                m119 = m104;
                            }
                            tail14:;
                            m135 = m120;
                            m134 = m119;
                        }
                        tail10:;
                        m150 = m135;
                        m149 = m134;
                    }
                    tail7:;
                    m458 = m150;
                    m457 = m149;
                } else {
                    u64 m416;
                    u64 m436;
                    u64 m415;
                    u64 m435;
                    if (v26 == 0x2u) {
                        f32 v58 = At<f32>((void*)v21, 0x4C);
                        f32 t39 = __builtin_fabsf(v58);
                        if (!(t39 < v7)) {
                            goto tail21;
                        }
                        {
                            f32 v59 = At<f32>((void*)v21, 0x50);
                            f32 t40 = __builtin_fabsf(v59);
                            if (!(t40 < v7)) {
                                goto tail21;
                            }
                            f32 v60 = At<f32>((void*)v21, 0x54);
                            f32 t41 = __builtin_fabsf(v60);
                            if (!(t41 < v7)) {
                                goto tail21;
                            }
                            f32 v61 = At<f32>((void*)v21, 0x58);
                            f32 t42 = v61 + -1.0f;
                            f32 t43 = __builtin_fabsf(t42);
                            if (!(t43 < v7)) {
                                goto tail21;
                            }
                            goto tail24;
                        }
                        tail21:;
                        {
                            u32 t44 = (u32)(t6 | 0x2u);
                            if (t44 == 0x2u) {
                                goto tail25;
                            }
                            {
                                u32 v62 = (u32)At<u8>((void*)v21, 0x78);
                                if (v62 == 0) {
                                    goto tail25;
                                }
                                f32 v63 = At<f32>((void*)v21, 0x80);
                                f32 t45 = __builtin_fabsf(v63);
                                if (!(t45 < v7)) {
                                    goto tail25;
                                }
                                goto tail27;
                            }
                            tail25:;
                            {
                                u32 v64 = At<u32>((void*)m24, 0x20);
                                u32 v65 = At<u32>((void*)m24, 0x24);
                                u32 m166;
                                u64 m165;
                                u64 m164;
                                if ((s32)v64 >= (s32)v65) {
                                    u32 t46 = (u32)(v65 << 1);
                                    u32 t47 = (u32)((v65 == 0x0u) ? 0x4u : t46);
                                    u64 t48 = (u64)(s32)t47;
                                    Pair2 p7 = Fn_ReserveScratchWordsDC3000((u8*)m24 + 0x18, t48);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    u32 v66 = At<u32>((void*)m24, 0x20);
                                    m166 = v66;
                                    m165 = y7;
                                    m164 = r7;
                                } else {
                                    m166 = v64;
                                    m165 = m23;
                                    m164 = m22;
                                }
                                u64 v67 = At<u64>((void*)m24, 0x28);
                                u32 t49 = (u32)(m166 + 0x1u);
                                At<u32>((void*)m24, 0x20) = t49;
                                u64 t50 = (u64)((u8*)v67) + ((u64)(s32)m166 << 3);
                                At<u64>((void*)t50, 0x0) = v21;
                                u32 v68 = At<u32>((void*)m24, 0x80);
                                u32 v69 = At<u32>((void*)m24, 0x84);
                                u32 m175;
                                u64 m173;
                                u64 m172;
                                if ((s32)v68 >= (s32)v69) {
                                    u32 t51 = (u32)(v69 << 1);
                                    u32 t52 = (u32)((v69 == 0x0u) ? 0x4u : t51);
                                    u64 t53 = (u64)(s32)t52;
                                    Pair2 p8 = Fn_ReserveScratchWordsDC3000((u8*)m24 + 0x78, t53);
                                    u64 r8 = p8.x;
                                    u64 y8 = p8.y;
                                    u32 v70 = At<u32>((void*)m24, 0x80);
                                    m175 = v70;
                                    m173 = y8;
                                    m172 = r8;
                                } else {
                                    m175 = v68;
                                    m173 = m165;
                                    m172 = m164;
                                }
                                u64 v71 = At<u64>((void*)m24, 0x88);
                                u32 t54 = (u32)(m175 + 0x1u);
                                At<u32>((void*)m24, 0x80) = t54;
                                u64 t55 = (u64)((u8*)v71) + ((u64)(s32)m175 << 3);
                                At<u64>((void*)t55, 0x0) = v21;
                                m416 = m173;
                                m415 = m172;
                                goto tail20;
                            }
                            tail27:;
                        }
                        tail24:;
                    } else {
                        if (!(v26 != 0x3u)) {
                            f32 v72 = At<f32>((void*)v21, 0x4C);
                            f32 t56 = __builtin_fabsf(v72);
                            if (!(t56 < v7)) {
                                goto tail28;
                            }
                            {
                                f32 v73 = At<f32>((void*)v21, 0x50);
                                f32 t57 = __builtin_fabsf(v73);
                                if (!(t57 < v7)) {
                                    goto tail28;
                                }
                                f32 v74 = At<f32>((void*)v21, 0x54);
                                f32 t58 = __builtin_fabsf(v74);
                                if (!(t58 < v7)) {
                                    goto tail28;
                                }
                                f32 v75 = At<f32>((void*)v21, 0x58);
                                f32 t59 = v75 + -1.0f;
                                f32 t60 = __builtin_fabsf(t59);
                                if (!(t60 < v7)) {
                                    goto tail28;
                                }
                                goto tail31;
                            }
                            tail28:;
                            {
                                u32 t61 = (u32)(t6 | 0x2u);
                                if (t61 == 0x2u) {
                                    goto tail32;
                                }
                                {
                                    u32 v76 = (u32)At<u8>((void*)v21, 0x78);
                                    if (v76 == 0) {
                                        goto tail32;
                                    }
                                    f32 v77 = At<f32>((void*)v21, 0x80);
                                    f32 t62 = __builtin_fabsf(v77);
                                    if (!(t62 < v7)) {
                                        goto tail32;
                                    }
                                    goto tail34;
                                }
                                tail32:;
                                {
                                    u32 v78 = At<u32>(a3, 0x6C);
                                    if (v78 == 0) {
                                        goto tail35;
                                    }
                                    {
                                        f32 v79 = At<f32>((void*)v21, 0xB4);
                                        f32 v80 = At<f32>((void*)v21, 0xB8);
                                        f32 v81 = At<f32>((void*)v21, 0xBC);
                                        f32 v82 = At<f32>((void*)v21, 0xC0);
                                        f32 v83 = At<f32>((void*)v21, 0xC4);
                                        f32 v84 = At<f32>((void*)v21, 0xC8);
                                        u64 v85 = At<u64>(frame, 0x38);
                                        u32 v86 = (u32)At<u8>(a3, 0x134);
                                        bool m198;
                                        bool l8 = 0x0;
                                        u64 l9 = v85;
                                        u64 l10 = (u64)v86;
                                        u64 l11 = 0x0;
                                        for (;;) {
                                            if ((((u32)l10 >> 0) & 1) == 0) {
                                                goto tail36;
                                            } else {
                                                f32 v87 = At<f32>((void*)l9, -0xC);
                                                f32 v88 = At<f32>((void*)l9, -0x8);
                                                f32 v89 = At<f32>((void*)l9, -0x4);
                                                f32 t63 = (v87 >= 0.0f) ? v79 : v82;
                                                f32 t64 = (v88 >= 0.0f) ? v80 : v83;
                                                f32 t65 = v88 * t64;
                                                f32 t66 = __builtin_elementwise_fma(v87, t63, t65);
                                                f32 t67 = (v89 >= 0.0f) ? v81 : v84;
                                                f32 v90 = At<f32>((void*)l9, 0x0);
                                                f32 t68 = __builtin_elementwise_fma(v89, t67, t66);
                                                if (t68 >= v90) {
                                                    m198 = l8;
                                                    break;
                                                } else {
                                                    goto tail36;
                                                }
                                            }
                                            tail36:;
                                            {
                                                u32 t69 = (u32)((u32)l10 >> 1);
                                                bool t70 = ((u64)(u64)((u8*)l11 + 0x1) >= (u64)v78);
                                                if ((u64)v78 != (u64)(u64)((u8*)l11 + 0x1)) {
                                                    bool nl8 = t70;
                                                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x10;
                                                    u64 nl10 = (u64)t69;
                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x1;
                                                    l8 = nl8;
                                                    l9 = nl9;
                                                    l10 = nl10;
                                                    l11 = nl11;
                                                    continue;
                                                } else {
                                                    m198 = t70;
                                                    break;
                                                }
                                            }
                                        }
                                        if (!(!m198)) {
                                            goto tail35;
                                        }
                                        goto tail38;
                                    }
                                    tail35:;
                                    {
                                        u64 v91 = At<u64>(frame, 0x30);
                                        u64 v92 = At<u64>((void*)v91, 0x0);
                                        u64 v93 = At<u64>((void*)v91, 0x8);
                                        u64 m225;
                                        u64 m293;
                                        u64 m292;
                                        if (v93 == 0) {
                                            m225 = v92;
                                            goto tail39;
                                        }
                                        {
                                            u32 v94 = At<u32>((void*)v21, 0x28);
                                            u64 t71 = (u64)(v93 + (v93 << 1));
                                            u64 t72 = (u64)(t71 << 3);
                                            u64 m224;
                                            u64 m223;
                                            u64 l12 = v92;
                                            u64 l13 = t72;
                                            for (;;) {
                                                u32 v95 = At<u32>((void*)l12, 0x0);
                                                if (v95 == v94) {
                                                    m225 = l12;
                                                    goto tail39;
                                                } else {
                                                    u64 t73 = (u64)(l13 - 0x18ull);
                                                    if (l13 != 0x18ull) {
                                                        u64 nl12 = (u64)(u64)(u8*)l12 + 0x18;
                                                        u64 nl13 = t73;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        continue;
                                                    } else {
                                                        Pair2 p9 = Fn_Init169740(m24, v21);
                                                        u64 r9 = p9.x;
                                                        u64 y9 = p9.y;
                                                        m224 = y9;
                                                        m223 = r9;
                                                        break;
                                                    }
                                                }
                                            }
                                            m293 = m224;
                                            m292 = m223;
                                            goto tail40;
                                        }
                                        tail39:;
                                        {
                                            u64 t74 = (u64)(v92 + v93 * 0x18ull);
                                            u64 m276;
                                            u64 m275;
                                            if (m225 == t74) {
                                                goto tail41;
                                            }
                                            {
                                                u32 v96 = (u32)At<u8>((void*)m225, 0x4);
                                                if (!(v96 == 0)) {
                                                    goto tail41;
                                                }
                                                f32 v97 = At<f32>((void*)v21, 0xA8);
                                                f32 v98 = At<f32>(a3, 0x64);
                                                f32 r10 = Fn_tanf(v97);
                                                f32 v99 = At<f32>(frame, 0x2C);
                                                f32 t75 = r10 * v99;
                                                f32 r11 = Fn_atanf(t75);
                                                f32 v100 = At<f32>(frame, 0x28);
                                                f32 t76 = __builtin_fabsf(r11);
                                                f32 m229;
                                                if (t76 <= v100) {
                                                    m229 = r11;
                                                } else {
                                                    f32 v101 = At<f32>(frame, 0x10);
                                                    f32 v102 = At<f32>(frame, 0x14);
                                                    f32 t77 = r11 * v102;
                                                    f32 t78 = __builtin_bit_cast(f32, (u32)(t77 != t77 ? 0 : t77 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t77 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t77));
                                                    f32 t79 = (f32)__builtin_bit_cast(s32, t78);
                                                    f32 t80 = __builtin_elementwise_fma(t79, v101, r11);
                                                    f32 t81 = t80 + v101;
                                                    f32 v103 = At<f32>(frame, 0x8);
                                                    f32 v104 = At<f32>(frame, 0xC);
                                                    f32 t82 = t80 + v104;
                                                    f32 t83 = t80 + v103;
                                                    f32 t84 = v103 - t80;
                                                    f32 t85 = (t84 >= 0.0f) ? t82 : t80;
                                                    f32 t86 = (t83 >= 0.0f) ? t81 : t85;
                                                    m229 = t86;
                                                }
                                                f32 t87 = v98 + 1.0f;
                                                f32 v105 = At<f32>((void*)v21, 0x6C);
                                                f32 v106 = At<f32>((void*)v21, 0x70);
                                                f32 v107 = At<f32>((void*)v21, 0x64);
                                                f32 v108 = At<f32>((void*)v21, 0x68);
                                                f32 t88 = m229 * m229;
                                                f32 v109 = At<f32>((void*)v21, 0x5C);
                                                f32 v110 = At<f32>((void*)v21, 0x60);
                                                f32 t89 = t87 * v105;
                                                f32 t90 = t87 * v106;
                                                f32 t91 = t87 * v108;
                                                f32 t92 = v110 - t89;
                                                f32 t93 = v107 - t90;
                                                f32 v111 = At<f32>(frame, 0x20);
                                                f32 v112 = At<f32>(frame, 0x24);
                                                f32 t94 = v109 - t91;
                                                f32 t95 = t88 * t88;
                                                f32 t96 = __builtin_elementwise_fma(t88, v112, 1.0f);
                                                f32 t97 = v5 - t94;
                                                f32 t98 = v6 - t92;
                                                f32 t99 = v11 - t93;
                                                f32 t100 = __builtin_elementwise_fma(t95, v111, t96);
                                                f32 t101 = t88 * t95;
                                                f32 v113 = At<f32>(frame, 0x1C);
                                                f32 t102 = __builtin_elementwise_fma(t101, v113, t100);
                                                f32 t103 = t88 * t101;
                                                f32 v114 = At<f32>(frame, 0x18);
                                                f32 t104 = __builtin_elementwise_fma(t103, v114, t102);
                                                f32 t105 = t98 * v105;
                                                f32 t106 = __builtin_elementwise_fma(v108, t97, t105);
                                                f32 t107 = v105 * v105;
                                                f32 t108 = __builtin_elementwise_fma(v106, t99, t106);
                                                f32 t109 = t104 * t104;
                                                f32 t110 = t108 * t108;
                                                f32 t111 = -(t108 * t108);
                                                f32 t112 = (t108 >= 0.0f) ? t110 : t111;
                                                f32 t113 = -(t104 * t104);
                                                f32 t114 = (t104 >= 0.0f) ? t109 : t113;
                                                f32 t115 = __builtin_elementwise_fma(v108, v108, t107);
                                                f32 t116 = t98 * t98;
                                                f32 t117 = __builtin_elementwise_fma(v106, v106, t115);
                                                f32 t118 = t117 * t114;
                                                f32 t119 = __builtin_elementwise_fma(t97, t97, t116);
                                                f32 t120 = __builtin_elementwise_fma(t99, t99, t119);
                                                f32 t121 = t120 * t118;
                                                if (!(!(t112 > t121))) {
                                                    u32 v115 = (u32)At<u8>((void*)v21, 0x78);
                                                    f32 v116 = At<f32>((void*)v21, 0x80);
                                                    f32 v117 = G_71013BE6AC;
                                                    f32 t122 = (v115 == 0x0u) ? v117 : v116;
                                                    f32 t123 = t87 + t122;
                                                    f32 t124 = t87 + t123;
                                                    if (t108 < t124) {
                                                        goto tail41;
                                                    }
                                                }
                                                m276 = 0x0;
                                                m275 = 0x0;
                                                goto tail43;
                                            }
                                            tail41:;
                                            {
                                                Pair2 p12 = Fn_Init169740(m24, v21);
                                                u64 r12 = p12.x;
                                                u64 y12 = p12.y;
                                                m276 = y12;
                                                m275 = r12;
                                            }
                                            tail43:;
                                            m293 = m276;
                                            m292 = m275;
                                        }
                                        tail40:;
                                        u32 v118 = At<u32>((void*)m24, 0x98);
                                        u32 v119 = At<u32>((void*)m24, 0x9C);
                                        u32 m310;
                                        u64 m309;
                                        u64 m308;
                                        if ((s32)v118 >= (s32)v119) {
                                            u32 t125 = (u32)(v119 << 1);
                                            u32 t126 = (u32)((v119 == 0x0u) ? 0x4u : t125);
                                            u64 t127 = (u64)(s32)t126;
                                            Pair2 p13 = Fn_7100DC30DC((u8*)m24 + 0x90, t127);
                                            u64 r13 = p13.x;
                                            u64 y13 = p13.y;
                                            u32 v120 = At<u32>((void*)m24, 0x98);
                                            m310 = v120;
                                            m309 = y13;
                                            m308 = r13;
                                        } else {
                                            m310 = v118;
                                            m309 = m293;
                                            m308 = m292;
                                        }
                                        u64 v121 = At<u64>((void*)m24, 0xA0);
                                        u32 t128 = (u32)(m310 + 0x1u);
                                        At<u32>((void*)m24, 0x98) = t128;
                                        u64 t129 = (u64)((u8*)v121) + ((u64)(s32)m310 << 2);
                                        At<u32>((void*)t129, 0x0) = (u32)l2;
                                        m416 = m309;
                                        m415 = m308;
                                        goto tail20;
                                    }
                                    tail38:;
                                }
                                tail34:;
                            }
                            tail31:;
                        }
                    }
                    m436 = m23;
                    m435 = m22;
                    goto tail44;
                    tail20:;
                    {
                        u32 v122 = (u32)At<u8>((void*)v21, 0x32);
                        u32 t130 = (u32)((v122 >> 4) & 0x1);
                        u32 v123 = (u32)At<u8>((void*)m24, 0xA8);
                        u32 t131 = (u32)(t130 | v123);
                        At<u8>((void*)m24, 0xA8) = (u8)t131;
                        m436 = m416;
                        m435 = m415;
                    }
                    tail44:;
                    m458 = m436;
                    m457 = m435;
                }
                m481 = m458;
                m480 = m457;
            }
            tail1:;
            if ((u64)(u64)((u8*)l2 + 0x1) != (u64)v4) {
                u64 nl1 = m481;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m504 = m480;
                break;
            }
        }
        m536 = m504;
    }
}
