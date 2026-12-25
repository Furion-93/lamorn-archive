// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_PosSource41C4CC_GetPosition(u64, void*, void*) __asm__("_ZN15PosSource41C4CC11GetPositionEPvPf");

struct Obj41BF40 {
    u8 mData[1];
};

Floats3f Fn_710041BF40(Obj41BF40* self, u8* a1) __asm__("Fn_710041BF40");

// 0x710041BF40
Floats3f Fn_710041BF40(Obj41BF40* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0xFDA2465Au) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    u64 m23;
    u64 m381;
    if (!((u32)(v4 + 0x1u) != 0)) {
        m23 = (u64)(u64)self;
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m23 = (u64)(u64)self;
            goto tail2;
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m23 = (u64)(u64)self;
            goto tail2;
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            m23 = (u64)(u64)self;
            goto tail2;
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0xFDA2465Au) {
            m23 = r0;
            goto tail2;
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        if ((u32)r1 != 0xFDA2465Au) {
            m23 = r1;
            goto tail2;
        }
        At<u32>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x20) = 0x0;
        u64 r2 = Fn_PosSource41C4CC_GetPosition(v5, self, (frame + 0x20));
        if ((((u32)r2 >> 0) & 1) == 0) {
            m23 = r2;
            goto tail2;
        }
        m381 = r2;
        goto tail8;
    }
    tail2:;
    {
        u64 v12 = At<u64>(a1, 0xD0);
        u64 v13 = (u64)(s32)At<u32>(a1, 0xC8);
        u64 m41;
        u64 m47;
        if ((u32)v13 == 0) {
            m41 = v12;
            goto tail9;
        }
        {
            u64 t9 = (u64)(v13 << 2);
            u64 l2 = v12;
            u64 l3 = t9;
            for (;;) {
                u32 v14 = At<u32>((void*)l2, 0x0);
                if (v14 == 0x646BB281u) {
                    m41 = l2;
                    goto tail9;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m47 = (u64)(u64)G_71013CE3C0;
            goto tail10;
        }
        tail9:;
        {
            u64 t11 = (u64)&((f32*)(v12))[v13];
            u64 m44;
            if (m41 != t11) {
                u64 v15 = At<u64>(a1, 0xB0);
                u64 t12 = (u64)(m41 - v12);
                u64 t13 = (u64)(v15 + t12);
                m44 = t13;
            } else {
                m44 = (u64)(u64)G_71013CE3C0;
            }
            m47 = m44;
        }
        tail10:;
        u32 v16 = At<u32>((void*)m47, 0x0);
        u64 m63;
        u64 m356;
        if (!((u32)(v16 + 0x1u) != 0)) {
            m63 = m23;
            goto tail11;
        }
        {
            u64 t14 = (u64)((u64)v16 & 0x1FFFFull);
            u64 t15 = (u64)((u64)(u64)self + (t14 << 4));
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v17 = At<u64>((void*)t16, 0x0);
            if (v17 == 0) {
                m63 = m23;
                goto tail11;
            }
            u32 v18 = At<u32>((void*)v17, 0x18);
            if (v18 != v16) {
                m63 = m23;
                goto tail11;
            }
            u32 v19 = (u32)At<u8>((void*)v17, 0x1C);
            u32 t17 = (u32)(v19 & 0x6u);
            if (t17 != 0x2u) {
                m63 = m23;
                goto tail11;
            }
            u64 v20 = At<u64>((void*)v17, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x18);
            u64 r3 = ((u64 (*)(u64))v21)(v17);
            if ((u32)r3 != 0x646BB281u) {
                m63 = r3;
                goto tail11;
            }
            u64 v22 = At<u64>((void*)v17, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x18);
            u64 r4 = ((u64 (*)(u64))v23)(v17);
            if ((u32)r4 != 0x646BB281u) {
                m63 = r4;
                goto tail11;
            }
            u64 v24 = At<u64>((void*)v17, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x68);
            new ((frame + 0x30)) Result(((Result (*)(u64, void*, u32, u32, f32))v25)(v17, self, 0xFFFFFFFF, 0x0, 0.0f));
            u32 v26 = (u32)At<u8>(frame, 0x54);
            u32 m53;
            if (v26 == 0) {
                m63 = 0x0;
                goto tail11;
            } else {
                u64 v27 = At<u64>(frame, 0x30);
                At<u64>(frame, 0x20) = v27;
                u32 v28 = At<u32>(frame, 0x38);
                m53 = v28;
                goto tail17;
            }
            tail17:;
            {
                At<u32>(frame, 0x28) = m53;
            }
            m356 = 0x0;
            goto tail19;
        }
        tail11:;
        {
            u64 v29 = At<u64>(a1, 0xF0);
            u64 v30 = (u64)(s32)At<u32>(a1, 0xE8);
            u64 m81;
            u64 m88;
            if ((u32)v30 == 0) {
                m81 = v29;
                goto tail20;
            }
            {
                u64 t18 = (u64)(v30 << 2);
                u64 l4 = v29;
                u64 l5 = t18;
                for (;;) {
                    u32 v31 = At<u32>((void*)l4, 0x0);
                    if (v31 == 0x21C57D2Bu) {
                        m81 = l4;
                        goto tail20;
                    } else {
                        u64 t19 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t19;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m88 = (u64)(u64)G_71013CE3C0;
                goto tail21;
            }
            tail20:;
            {
                u64 t20 = (u64)&((f32*)(v29))[v30];
                u64 m85;
                if (m81 == t20) {
                    m85 = (u64)(u64)G_71013CE3C0;  // cold
                } else {
                    u64 v32 = At<u64>(a1, 0xB0);
                    u64 t21 = (u64)(m81 - v29);
                    u64 t22 = (u64)(v32 + t21);
                    m85 = t22;
                }
                m88 = m85;
            }
            tail21:;
            u32 v33 = At<u32>((void*)m88, 0x0);
            u32 m201;
            u64 m331;
            if (!((u32)(v33 + 0x1u) == 0)) {
                m201 = v33;
                goto tail22;
            }
            {
                u64 v34 = At<u64>(a1, 0xD0);
                u64 v35 = (u64)(s32)At<u32>(a1, 0xC8);
                u64 m98;
                u64 m104;
                if ((u32)v35 == 0) {
                    m98 = v34;
                    goto tail23;
                }
                {
                    u64 t23 = (u64)(v35 << 2);
                    u64 l6 = v34;
                    u64 l7 = t23;
                    for (;;) {
                        u32 v36 = At<u32>((void*)l6, 0x0);
                        if (v36 == 0xFBBDACDu) {
                            m98 = l6;
                            goto tail23;
                        } else {
                            u64 t24 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                u64 nl7 = t24;
                                l6 = nl6;
                                l7 = nl7;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m104 = (u64)(u64)G_71013CE3C0;
                    goto tail24;
                }
                tail23:;
                {
                    u64 t25 = (u64)&((f32*)(v34))[v35];
                    u64 m101;
                    if (m98 != t25) {
                        u64 v37 = At<u64>(a1, 0xB0);
                        u64 t26 = (u64)(m98 - v34);
                        u64 t27 = (u64)(v37 + t26);
                        m101 = t27;
                    } else {
                        m101 = (u64)(u64)G_71013CE3C0;
                    }
                    m104 = m101;
                }
                tail24:;
                u32 v38 = At<u32>((void*)m104, 0x0);
                u64 m181;
                if ((u32)(v38 + 0x1u) != 0) {
                    m201 = v38;
                    goto tail22;
                } else {
                    goto tail25;
                }
                tail25:;
                {
                    u64 v39 = At<u64>(a1, 0xD0);
                    u64 v40 = (u64)(s32)At<u32>(a1, 0xC8);
                    u64 m113;
                    u64 m119;
                    if ((u32)v40 == 0) {
                        m113 = v39;  // cold
                        goto tail27;  // cold
                    }
                    {
                        u64 t28 = (u64)(v40 << 2);
                        u64 l8 = v39;
                        u64 l9 = t28;
                        for (;;) {
                            u32 v41 = At<u32>((void*)l8, 0x0);
                            if (v41 == 0x3F069BE4u) {
                                m113 = l8;  // cold
                                goto tail27;  // cold
                            } else {
                                u64 t29 = (u64)(l9 - 0x4ull);
                                if (l9 != 0x4ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                    u64 nl9 = t29;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m119 = (u64)(u64)G_71013CE3C0;
                        goto tail28;
                    }
                    tail27:;
                    {
                        u64 t30 = (u64)&((f32*)(v39))[v40];
                        u64 m116;
                        if (m113 != t30) {
                            u64 v42 = At<u64>(a1, 0xB0);
                            u64 t31 = (u64)(m113 - v39);
                            u64 t32 = (u64)(v42 + t31);
                            m116 = t32;
                        } else {
                            m116 = (u64)(u64)G_71013CE3C0;
                        }
                        m119 = m116;
                    }
                    tail28:;
                    u32 v43 = At<u32>((void*)m119, 0x0);
                    u64 m133;
                    u64 m157;
                    if ((u32)(v43 + 0x1u) == 0) {
                        m133 = m63;  // cold
                        goto tail29;  // cold
                    }
                    {
                        u64 t33 = (u64)((u64)v43 & 0x1FFFFull);
                        u64 t34 = (u64)((u64)(u64)self + (t33 << 4));
                        u64 t35 = (u64)((u8*)t34) + 0x570160ull;
                        u64 v44 = At<u64>((void*)t35, 0x0);
                        if (v44 == 0) {
                            m133 = m63;  // cold
                            goto tail29;  // cold
                        }
                        u32 v45 = At<u32>((void*)v44, 0x18);
                        if (v45 != v43) {
                            m133 = m63;  // cold
                            goto tail29;  // cold
                        }
                        u32 v46 = (u32)At<u8>((void*)v44, 0x1C);
                        u32 t36 = (u32)(v46 & 0x6u);
                        if (t36 != 0x2u) {
                            m133 = m63;  // cold
                            goto tail29;  // cold
                        }
                        u64 v47 = At<u64>((void*)v44, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x18);
                        u64 r6 = ((u64 (*)(u64))v48)(v44);
                        if ((u32)r6 != 0x3F069BE4u) {
                            m133 = r6;  // cold
                            goto tail29;  // cold
                        }
                        u64 v49 = At<u64>((void*)v44, 0x0);
                        u64 v50 = At<u64>((void*)v49, 0x70);
                        new ((frame + 0x30)) Result(((Result (*)(u64, void*))v50)(v44, self));
                        f32 v51 = At<f32>(frame, 0x30);
                        f32 v52 = At<f32>(frame, 0x34);
                        f32 v53 = At<f32>(frame, 0x38);
                        f32 v54 = At<f32>(frame, 0x3C);
                        f32 t37 = v51 + v54;
                        f32 v55 = At<f32>(frame, 0x40);
                        f32 v56 = At<f32>(frame, 0x44);
                        f32 t38 = v52 + v55;
                        f32 t39 = v53 + v56;
                        f32 t40 = t37 * 0.5f;
                        f32 t41 = t38 * 0.5f;
                        At<f32>(frame, 0x20) = t40;
                        At<f32>(frame, 0x24) = t41;
                        f32 t42 = t39 * 0.5f;
                        At<f32>(frame, 0x28) = t42;
                        m157 = 0x0;
                        goto tail33;
                    }
                    tail29:;
                    {
                        u64 v57 = At<u64>(a1, 0x38);
                        u64 v58 = At<u64>((void*)v57, 0x3C);
                        u32 v59 = At<u32>((void*)v57, 0x44);
                        At<u64>(frame, 0x20) = v58;
                        At<u32>(frame, 0x28) = v59;
                        m157 = m133;
                    }
                    tail33:;
                    m181 = m157;
                }
                m331 = m181;
                goto tail34;
            }
            tail22:;
            {
                u32 t43 = (u32)(m201 & 0x1FFFFu);
                u64 t44 = (u64)((u64)(u64)self + ((u64)(u32)t43 << 4));
                u64 t45 = (u64)((u8*)t44) + 0x570160ull;
                u64 v60 = At<u64>((void*)t45, 0x0);
                u64 m220;
                u64 m306;
                if (v60 == 0) {
                    m220 = m63;
                    goto tail35;
                }
                {
                    u32 v61 = At<u32>((void*)v60, 0x18);
                    if (v61 != m201) {
                        m220 = m63;
                        goto tail35;
                    }
                    u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                    u32 t46 = (u32)(v62 & 0x6u);
                    if (t46 != 0x2u) {
                        m220 = m63;
                        goto tail35;
                    }
                    u64 v63 = At<u64>((void*)v60, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x18);
                    u64 r8 = ((u64 (*)(u64))v64)(v60);
                    if ((u32)r8 != 0xFBBDACDu) {
                        m220 = r8;
                        goto tail35;
                    }
                    u64 v65 = At<u64>((void*)v60, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x80);
                    u64 r9 = ((u64 (*)(u64, void*))v66)(v60, self);
                    f32 m204;
                    f32 m205;
                    f32 m206;
                    f32 m207;
                    f32 m203;
                    if (r9 != 0) {
                        f64 v67 = At<f64>((void*)r9, 0x28);  // cold
                        f64 v68 = At<f64>((void*)r9, 0x30);  // cold
                        f64 v69 = At<f64>((void*)r9, 0x120);  // cold
                        f64 v70 = At<f64>((void*)r9, 0x128);  // cold
                        f64 t47 = v68 - v70;  // cold
                        f64 v71 = At<f64>((void*)r9, 0x130);  // cold
                        f32 v72 = At<f32>((void*)r9, 0x48);  // cold
                        f32 v73 = At<f32>((void*)r9, 0x4C);  // cold
                        f32 t48 = v73 + v73;  // cold
                        u64 v74 = At<u64>((void*)r9, 0x168);  // cold
                        f64 t49 = v67 - v69;  // cold
                        f64 v75 = At<f64>((void*)r9, 0x38);  // cold
                        f32 t50 = v72 + v72;  // cold
                        f32 t51 = (f32)t47;  // cold
                        f64 t52 = v75 - v71;  // cold
                        f32 v76 = At<f32>((void*)r9, 0x40);  // cold
                        f32 v77 = At<f32>((void*)r9, 0x44);  // cold
                        f32 t53 = (f32)t49;  // cold
                        f32 t54 = v77 + v77;  // cold
                        f32 t55 = v76 * t50;  // cold
                        f32 t56 = (f32)t52;  // cold
                        f32 t57 = v77 * t54;  // cold
                        f32 t58 = t54 * v72;  // cold
                        f32 t59 = v72 * t50;  // cold
                        f32 t60 = v76 * t54;  // cold
                        f32 t61 = v76 * t48;  // cold
                        f32 t62 = t54 * v73;  // cold
                        f32 t63 = t50 * v73;  // cold
                        f32 t64 = v73 * t48;  // cold
                        f32 t65 = 1.0f - t59;  // cold
                        f32 t66 = 1.0f - t57;  // cold
                        f32 t67 = t58 - t61;  // cold
                        f32 t68 = t62 + t55;  // cold
                        f32 t69 = t58 + t61;  // cold
                        f32 t70 = t63 - t60;  // cold
                        f32 t71 = t62 - t55;  // cold
                        f32 t72 = t60 + t63;  // cold
                        f32 t73 = t65 - t64;  // cold
                        f32 t74 = t66 - t64;  // cold
                        f32 t75 = t66 - t59;  // cold
                        At<f32>(frame, 0x38) = t68;  // cold
                        At<f32>(frame, 0x3C) = t53;  // cold
                        At<f32>(frame, 0x48) = t70;  // cold
                        At<f32>(frame, 0x4C) = t51;  // cold
                        At<f32>(frame, 0x50) = t71;  // cold
                        At<f32>(frame, 0x54) = t72;  // cold
                        At<f32>(frame, 0x30) = t73;  // cold
                        At<f32>(frame, 0x34) = t67;  // cold
                        At<f32>(frame, 0x40) = t69;  // cold
                        At<f32>(frame, 0x44) = t74;  // cold
                        At<f32>(frame, 0x58) = t75;  // cold
                        At<f32>(frame, 0x5C) = t56;  // cold
                        u64 v78 = At<u64>((void*)v74, 0x0);  // cold
                        u64 v79 = At<u64>((void*)v78, 0x10);  // cold
                        new ((frame + 0x8)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v79)(v74, (frame + 0x30), t53, t51, t56, t69, t75, t71, t59, t74));  // cold
                        f32 v80 = At<f32>(frame, 0x8);  // cold
                        f32 v81 = At<f32>(frame, 0xC);  // cold
                        f32 v82 = At<f32>(frame, 0x10);  // cold
                        f32 v83 = At<f32>(frame, 0x14);  // cold
                        f32 t76 = v80 + v83;  // cold
                        f32 v84 = At<f32>(frame, 0x18);  // cold
                        f32 v85 = At<f32>(frame, 0x1C);  // cold
                        m204 = v81;  // cold
                        m205 = v84;  // cold
                        m206 = v82;  // cold
                        m207 = v85;  // cold
                        m203 = t76;  // cold
                        goto tail39;  // cold
                    } else {
                        m220 = r9;
                        goto tail35;
                    }
                    tail39:;
                    {
                        f32 t77 = m204 + m205;
                        f32 t78 = m206 + m207;
                        f32 t79 = m203 * 0.5f;
                        f32 t80 = t77 * 0.5f;
                        At<f32>(frame, 0x20) = t79;
                        At<f32>(frame, 0x24) = t80;
                        f32 t81 = t78 * 0.5f;
                        At<f32>(frame, 0x28) = t81;
                    }
                    m306 = 0x0;
                    goto tail41;
                }
                tail35:;
                {
                    u64 v86 = At<u64>(a1, 0xD0);
                    u64 v87 = (u64)(s32)At<u32>(a1, 0xC8);
                    u64 m238;
                    u64 m244;
                    if ((u32)v87 == 0) {
                        m238 = v86;  // cold
                        goto tail42;  // cold
                    }
                    {
                        u64 t82 = (u64)(v87 << 2);
                        u64 l10 = v86;
                        u64 l11 = t82;
                        for (;;) {
                            u32 v88 = At<u32>((void*)l10, 0x0);
                            if (v88 == 0x3F069BE4u) {
                                m238 = l10;  // cold
                                goto tail42;  // cold
                            } else {
                                u64 t83 = (u64)(l11 - 0x4ull);
                                if (l11 != 0x4ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x4);
                                    u64 nl11 = t83;
                                    l10 = nl10;
                                    l11 = nl11;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m244 = (u64)(u64)G_71013CE3C0;
                        goto tail43;
                    }
                    tail42:;
                    {
                        u64 t84 = (u64)&((f32*)(v86))[v87];
                        u64 m241;
                        if (m238 != t84) {
                            u64 v89 = At<u64>(a1, 0xB0);
                            u64 t85 = (u64)(m238 - v86);
                            u64 t86 = (u64)(v89 + t85);
                            m241 = t86;
                        } else {
                            m241 = (u64)(u64)G_71013CE3C0;
                        }
                        m244 = m241;
                    }
                    tail43:;
                    u32 v90 = At<u32>((void*)m244, 0x0);
                    u64 m258;
                    u64 m282;
                    if ((u32)(v90 + 0x1u) == 0) {
                        m258 = m220;  // cold
                        goto tail44;  // cold
                    }
                    {
                        u64 t87 = (u64)((u64)v90 & 0x1FFFFull);
                        u64 t88 = (u64)((u64)(u64)self + (t87 << 4));
                        u64 t89 = (u64)((u8*)t88) + 0x570160ull;
                        u64 v91 = At<u64>((void*)t89, 0x0);
                        if (v91 == 0) {
                            m258 = m220;  // cold
                            goto tail44;  // cold
                        }
                        u32 v92 = At<u32>((void*)v91, 0x18);
                        if (v92 != v90) {
                            m258 = m220;  // cold
                            goto tail44;  // cold
                        }
                        u32 v93 = (u32)At<u8>((void*)v91, 0x1C);
                        u32 t90 = (u32)(v93 & 0x6u);
                        if (t90 != 0x2u) {
                            m258 = m220;  // cold
                            goto tail44;  // cold
                        }
                        u64 v94 = At<u64>((void*)v91, 0x0);
                        u64 v95 = At<u64>((void*)v94, 0x18);
                        u64 r11 = ((u64 (*)(u64))v95)(v91);
                        if ((u32)r11 != 0x3F069BE4u) {
                            m258 = r11;  // cold
                            goto tail44;  // cold
                        }
                        u64 v96 = At<u64>((void*)v91, 0x0);
                        u64 v97 = At<u64>((void*)v96, 0x70);
                        new ((frame + 0x30)) Result(((Result (*)(u64, void*))v97)(v91, self));
                        f32 v98 = At<f32>(frame, 0x30);
                        f32 v99 = At<f32>(frame, 0x34);
                        f32 v100 = At<f32>(frame, 0x38);
                        f32 v101 = At<f32>(frame, 0x3C);
                        f32 t91 = v98 + v101;
                        f32 v102 = At<f32>(frame, 0x40);
                        f32 v103 = At<f32>(frame, 0x44);
                        f32 t92 = v99 + v102;
                        f32 t93 = v100 + v103;
                        f32 t94 = t91 * 0.5f;
                        f32 t95 = t92 * 0.5f;
                        At<f32>(frame, 0x20) = t94;
                        At<f32>(frame, 0x24) = t95;
                        f32 t96 = t93 * 0.5f;
                        At<f32>(frame, 0x28) = t96;
                        m282 = 0x0;
                        goto tail48;
                    }
                    tail44:;
                    {
                        u64 v104 = At<u64>(a1, 0x38);
                        u64 v105 = At<u64>((void*)v104, 0x3C);
                        u32 v106 = At<u32>((void*)v104, 0x44);
                        At<u64>(frame, 0x20) = v105;
                        At<u32>(frame, 0x28) = v106;
                        m282 = m258;
                    }
                    tail48:;
                    m306 = m282;
                }
                tail41:;
                m331 = m306;
            }
            tail34:;
            m356 = m331;
        }
        tail19:;
        m381 = m356;
    }
    tail8:;
    f32 v107 = At<f32>(frame, 0x20);
    f32 v108 = At<f32>(frame, 0x24);
    f32 v109 = At<f32>(frame, 0x28);
    return {v107, v108, v109};
}
