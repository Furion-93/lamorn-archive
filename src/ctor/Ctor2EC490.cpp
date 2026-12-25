// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
u64 Fn_Get2EBF80(void*, u64, u64, void*, void*) __asm__("_Z9Get2EBF80P9Obj2EBF80PhS1_S1_S1_");
Result Fn_TransformAabb(u64, u64) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");

struct Obj2EC490 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get2EC490(Obj2EC490* self, u64 a1, u64 a2, u8* a3, f32 f0);

// 0x71002EC490
u32 Get2EC490(Obj2EC490* self, u64 a1, u64 a2, u8* a3, f32 f0) {
    alignas(4) u8 loc4[0x4C];
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x140);
    u64 m348;
    if (v1 == 0) {
        m348 = 0x1;
    } else {
        u64 v2 = At<u64>(a3, 0xD0);
        u64 v3 = (u64)(s32)At<u32>(a3, 0xC8);
        u64 m3;
        u64 m9;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail0;
        }
        {
            u64 t0 = (u64)(v3 << 2);
            u64 l0 = v2;
            u64 l1 = t0;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x3F069BE4u) {
                    m3 = l0;
                    goto tail0;
                } else {
                    u64 t1 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x4);  // warm 10
                        u64 nl1 = t1;  // warm 10
                        l0 = nl0;  // warm 10
                        l1 = nl1;  // warm 10
                        continue;  // warm 10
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
            u64 t2 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if ((u8*)m3 != (u8*)t2) {
                u64 v5 = At<u64>(a3, 0xB0);
                u64 t3 = (u64)(m3 - v2);
                u64 t4 = (u64)(v5 + t3);
                m6 = t4;
            } else {
                m6 = (u64)(u64)G_71013CE3C0;
            }
            m9 = m6;
        }
        tail1:;
        u32 v6 = At<u32>((void*)m9, 0x0);
        u64 m323;
        if ((u32)(v6 + 0x1u) == 0) {
            goto tail2;
        }
        {
            u64 t5 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t6 = (u64)((Stride<16>*)(u64)a1 + t5);
            u64 t7 = (u64)((u8*)t6) + 0x570160ull;
            u64 v7 = At<u64>((void*)t7, 0x0);
            if (v7 == 0) {
                goto tail2;
            }
            u32 v8 = At<u32>((void*)v7, 0x18);
            if (v8 != v6) {
                goto tail2;
            }
            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
            u32 t8 = (u32)(v9 & 0x6u);
            if (t8 != 0x2u) {
                goto tail2;
            }
            u64 v10 = At<u64>((void*)v7, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x18);
            u64 r0 = ((u64 (*)(u64))v11)(v7);
            u64 m15;
            if ((u32)r0 != 0x3F069BE4u) {
                goto tail2;
            } else {
                u64 v12 = At<u64>((void*)v7, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x70);
                new ((loc4 + 0x0)) Result(((Result (*)(u64, u64))v13)(v7, a1));
                goto tail6;
            }
            tail6:;
            {
                f32 v14 = At<f32>(loc4, 0x10);
                f32 v15 = At<f32>(loc4, 0x14);
                f32 v16 = At<f32>(loc4, 0x0);
                f32 v17 = At<f32>(loc4, 0x4);
                f32 v18 = At<f32>(loc4, 0x8);
                f32 v19 = At<f32>(loc4, 0xC);
                At<u8>(loc4, 0x18) = 0x1;
                At<u8>(loc4, 0x28) = 0x1;
                f32 t9 = v14 - v17;
                f32 t10 = v16 + v19;
                f32 t11 = v18 + v15;
                f32 t12 = t9 * 0.0f;
                f32 t13 = t10 * 0.5f;
                f32 t14 = t9 * f0;
                f32 t15 = t11 * 0.5f;
                f32 t16 = t12 * f0;
                f32 t17 = v17 + t14;
                f32 t18 = t16 + t13;
                At<f32>(loc4, 0x1C) = t18;
                At<f32>(loc4, 0x20) = t17;
                f32 t19 = t16 + t15;
                At<f32>(loc4, 0x24) = t19;
                u64 r2 = Fn_Get2EBF80(self, a1, a2, a3, (loc4 + 0x1C));
                m15 = r2;
            }
            m323 = m15;
            goto tail8;
        }
        tail2:;
        {
            u64 v20 = At<u64>(a3, 0xF0);
            At<u8>(loc4, 0x18) = 0x0;
            u64 v21 = (u64)(s32)At<u32>(a3, 0xE8);
            u64 m43;
            u64 m50;
            if ((u32)v21 == 0) {
                m43 = v20;
                goto tail9;
            }
            {
                u64 t20 = (u64)(v21 << 2);
                u64 l2 = v20;
                u64 l3 = t20;
                for (;;) {
                    u32 v22 = At<u32>((void*)l2, 0x0);
                    if (v22 == 0x21C57D2Bu) {
                        m43 = l2;
                        goto tail9;
                    } else {
                        u64 t21 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)((u64)l2 + 0x4);
                            u64 nl3 = t21;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m50 = (u64)(u64)G_71013CE3C0;
                goto tail10;
            }
            tail9:;
            {
                u64 t22 = (u64)&((f32*)(v20))[v21];
                u64 m47;
                if (m43 == t22) {
                    m47 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v23 = At<u64>(a3, 0xB0);
                    u64 t23 = (u64)(m43 - v20);
                    u64 t24 = (u64)(v23 + t23);
                    m47 = t24;
                }
                m50 = m47;
            }
            tail10:;
            u32 v24 = At<u32>((void*)m50, 0x0);
            u32 m169;
            u64 m298;
            if (!((u32)(v24 + 0x1u) == 0)) {
                m169 = v24;
                goto tail11;
            }
            {
                u64 v25 = At<u64>(a3, 0xD0);
                u64 v26 = (u64)(s32)At<u32>(a3, 0xC8);
                u64 m60;
                u64 m66;
                if ((u32)v26 == 0) {
                    m60 = v25;
                    goto tail12;
                }
                {
                    u64 t25 = (u64)(v26 << 2);
                    u64 l4 = v25;
                    u64 l5 = t25;
                    for (;;) {
                        u32 v27 = At<u32>((void*)l4, 0x0);
                        if (v27 == 0xFBBDACDu) {
                            m60 = l4;
                            goto tail12;
                        } else {
                            u64 t26 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)((u64)l4 + 0x4);
                                u64 nl5 = t26;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m66 = (u64)(u64)G_71013CE3C0;
                    goto tail13;
                }
                tail12:;
                {
                    u64 t27 = (u64)&((f32*)(v25))[v26];
                    u64 m63;
                    if (m60 != t27) {
                        u64 v28 = At<u64>(a3, 0xB0);
                        u64 t28 = (u64)(m60 - v25);
                        u64 t29 = (u64)(v28 + t28);
                        m63 = t29;
                    } else {
                        m63 = (u64)(u64)G_71013CE3C0;
                    }
                    m66 = m63;
                }
                tail13:;
                u32 v29 = At<u32>((void*)m66, 0x0);
                u64 m149;
                if ((u32)(v29 + 0x1u) != 0) {
                    m169 = v29;
                    goto tail11;
                } else {
                    goto tail14;
                }
                tail14:;
                {
                    u64 v30 = At<u64>(a3, 0xD0);
                    u64 v31 = (u64)(s32)At<u32>(a3, 0xC8);
                    u64 m75;
                    u64 m81;
                    if ((u32)v31 == 0) {
                        m75 = v30;
                        goto tail16;
                    }
                    {
                        u64 t30 = (u64)(v31 << 2);
                        u64 l6 = v30;
                        u64 l7 = t30;
                        for (;;) {
                            u32 v32 = At<u32>((void*)l6, 0x0);
                            if (v32 == 0xDF31EC16u) {
                                m75 = l6;
                                goto tail16;
                            } else {
                                u64 t31 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x4);
                                    u64 nl7 = t31;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m81 = (u64)(u64)G_71013CE3C0;
                        goto tail17;
                    }
                    tail16:;
                    {
                        u64 t32 = (u64)&((f32*)(v30))[v31];
                        u64 m78;
                        if ((u8*)m75 != (u8*)t32) {
                            u64 v33 = At<u64>(a3, 0xB0);
                            u64 t33 = (u64)(m75 - v30);
                            u64 t34 = (u64)(v33 + t33);
                            m78 = t34;
                        } else {
                            m78 = (u64)(u64)G_71013CE3C0;
                        }
                        m81 = m78;
                    }
                    tail17:;
                    u32 v34 = At<u32>((void*)m81, 0x0);
                    u64 m125;
                    if ((u32)(v34 + 0x1u) == 0) {
                        goto tail18;
                    }
                    {
                        EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v34, 0xDF31EC16u);
                        if (!ent0) {
                            goto tail18;
                        } else {
                            u64 v35 = (u64)ent0;
                            u64 v40 = At<u64>((void*)v35, 0x148);
                            u64 m91;
                            if (v40 == 0) {
                                m91 = v40;
                            } else {
                                u64 v41 = At<u64>((void*)v40, 0x0);
                                u64 v42 = At<u64>((void*)v41, 0x78);
                                u64 r4 = ((u64 (*)(u64))v42)(v40);
                                u64 v43 = At<u64>(a3, 0x38);
                                new ((loc4 + 0x0)) Result(Fn_TransformAabb(r4, v43));
                                f32 v44 = At<f32>(loc4, 0x10);
                                f32 v45 = At<f32>(loc4, 0x14);
                                f32 v46 = At<f32>(loc4, 0x0);
                                f32 v47 = At<f32>(loc4, 0x4);
                                f32 v48 = At<f32>(loc4, 0x8);
                                f32 v49 = At<f32>(loc4, 0xC);
                                At<u8>(loc4, 0x18) = 0x1;
                                At<u8>(loc4, 0x28) = 0x1;
                                f32 t39 = v44 - v47;
                                f32 t40 = v46 + v49;
                                f32 t41 = v48 + v45;
                                f32 t42 = t39 * 0.0f;
                                f32 t43 = t40 * 0.5f;
                                f32 t44 = t39 * f0;
                                f32 t45 = t41 * 0.5f;
                                f32 t46 = t42 * f0;
                                f32 t47 = v47 + t44;
                                f32 t48 = t46 + t43;
                                At<f32>(loc4, 0x1C) = t48;
                                At<f32>(loc4, 0x20) = t47;
                                f32 t49 = t46 + t45;
                                At<f32>(loc4, 0x24) = t49;
                                u64 r6 = Fn_Get2EBF80(self, a1, a2, a3, (loc4 + 0x1C));
                                m91 = r6;
                            }
                            m125 = m91;
                            goto tail20;
                        }
                    }
                    tail18:;
                    {
                        m125 = 0x0;
                    }
                    tail20:;
                    m149 = m125;
                }
                m298 = m149;
                goto tail21;
            }
            tail11:;
            {
                u32 t50 = (u32)(m169 & 0x1FFFFu);
                u64 t51 = (u64)((u64)a1 + ((u64)(u32)t50 << 4));
                u64 t52 = (u64)((u8*)t51) + 0x570160ull;
                u64 v50 = At<u64>((void*)t52, 0x0);
                u64 m273;
                if (v50 == 0) {
                    goto tail22;
                }
                {
                    u32 v51 = At<u32>((void*)v50, 0x18);
                    if (v51 != m169) {
                        goto tail22;
                    }
                    u32 v52 = (u32)At<u8>((void*)v50, 0x1C);
                    u32 t53 = (u32)(v52 & 0x6u);
                    if (t53 != 0x2u) {
                        goto tail22;
                    }
                    u64 v53 = At<u64>((void*)v50, 0x0);
                    u64 v54 = At<u64>((void*)v53, 0x18);
                    u64 r7 = ((u64 (*)(u64))v54)(v50);
                    if ((u32)r7 != 0xFBBDACDu) {
                        goto tail22;
                    }
                    u64 v55 = At<u64>((void*)v50, 0x0);
                    u64 v56 = At<u64>((void*)v55, 0x80);
                    u64 r8 = ((u64 (*)(u64, u64))v56)(v50, a1);
                    u64 m171;
                    if (r8 != 0) {
                        f64 v57 = At<f64>((void*)r8, 0x28);
                        f64 v58 = At<f64>((void*)r8, 0x30);
                        f64 v59 = At<f64>((void*)r8, 0x120);
                        f64 v60 = At<f64>((void*)r8, 0x128);
                        f64 t54 = v58 - v60;
                        f64 v61 = At<f64>((void*)r8, 0x130);
                        f32 v62 = At<f32>((void*)r8, 0x48);
                        f32 v63 = At<f32>((void*)r8, 0x4C);
                        f32 t55 = v63 + v63;
                        u64 v64 = At<u64>((void*)r8, 0x168);
                        f64 t56 = v57 - v59;
                        f64 v65 = At<f64>((void*)r8, 0x38);
                        f32 t57 = v62 + v62;
                        f32 t58 = (f32)t54;
                        f64 t59 = v65 - v61;
                        f32 v66 = At<f32>((void*)r8, 0x40);
                        f32 v67 = At<f32>((void*)r8, 0x44);
                        f32 t60 = (f32)t56;
                        f32 t61 = v67 + v67;
                        f32 t62 = v66 * t57;
                        f32 t63 = (f32)t59;
                        f32 t64 = v67 * t61;
                        f32 t65 = t61 * v62;
                        f32 t66 = v62 * t57;
                        f32 t67 = v66 * t61;
                        f32 t68 = v66 * t55;
                        f32 t69 = t61 * v63;
                        f32 t70 = t57 * v63;
                        f32 t71 = v63 * t55;
                        f32 t72 = 1.0f - t66;
                        f32 t73 = 1.0f - t64;
                        f32 t74 = t65 - t68;
                        f32 t75 = t69 + t62;
                        f32 t76 = t65 + t68;
                        f32 t77 = t70 - t67;
                        f32 t78 = t69 - t62;
                        f32 t79 = t67 + t70;
                        f32 t80 = t72 - t71;
                        f32 t81 = t73 - t71;
                        f32 t82 = t73 - t66;
                        At<f32>(loc4, 0x24) = t75;
                        At<f32>(loc4, 0x28) = t60;
                        At<f32>(loc4, 0x34) = t77;
                        At<f32>(loc4, 0x38) = t58;
                        At<f32>(loc4, 0x3C) = t78;
                        At<f32>(loc4, 0x40) = t79;
                        At<f32>(loc4, 0x1C) = t80;
                        At<f32>(loc4, 0x20) = t74;
                        At<f32>(loc4, 0x2C) = t76;
                        At<f32>(loc4, 0x30) = t81;
                        At<f32>(loc4, 0x44) = t82;
                        At<f32>(loc4, 0x48) = t63;
                        u64 v68 = At<u64>((void*)v64, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x10);
                        new ((loc4 + 0x0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v69)(v64, (loc4 + 0x1C), t60, t58, t63, t76, t82, t78, t66, t81));
                        goto tail26;
                    } else {
                        goto tail22;
                    }
                    tail26:;
                    {
                        f32 v70 = At<f32>(loc4, 0x10);
                        f32 v71 = At<f32>(loc4, 0x14);
                        f32 v72 = At<f32>(loc4, 0x0);
                        f32 v73 = At<f32>(loc4, 0x4);
                        f32 v74 = At<f32>(loc4, 0x8);
                        f32 v75 = At<f32>(loc4, 0xC);
                        At<u8>(loc4, 0x18) = 0x1;
                        At<u8>(loc4, 0x28) = 0x1;
                        f32 t83 = v70 - v73;
                        f32 t84 = v72 + v75;
                        f32 t85 = v74 + v71;
                        f32 t86 = t83 * 0.0f;
                        f32 t87 = t84 * 0.5f;
                        f32 t88 = t83 * f0;
                        f32 t89 = t85 * 0.5f;
                        f32 t90 = t86 * f0;
                        f32 t91 = v73 + t88;
                        f32 t92 = t90 + t87;
                        At<f32>(loc4, 0x1C) = t92;
                        At<f32>(loc4, 0x20) = t91;
                        f32 t93 = t90 + t89;
                        At<f32>(loc4, 0x24) = t93;
                        u64 r10 = Fn_Get2EBF80(self, a1, a2, a3, (loc4 + 0x1C));
                        m171 = r10;
                    }
                    m273 = m171;
                    goto tail28;
                }
                tail22:;
                {
                    u64 v76 = At<u64>(a3, 0xD0);
                    u64 v77 = (u64)(s32)At<u32>(a3, 0xC8);
                    u64 m199;
                    u64 m205;
                    if ((u32)v77 == 0) {
                        m199 = v76;
                        goto tail29;
                    }
                    {
                        u64 t94 = (u64)(v77 << 2);
                        u64 l8 = v76;
                        u64 l9 = t94;
                        for (;;) {
                            u32 v78 = At<u32>((void*)l8, 0x0);
                            if (v78 == 0xDF31EC16u) {
                                m199 = l8;
                                goto tail29;
                            } else {
                                u64 t95 = (u64)(l9 - 0x4ull);
                                if (l9 != 0x4ull) {
                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                    u64 nl9 = t95;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m205 = (u64)(u64)G_71013CE3C0;
                        goto tail30;
                    }
                    tail29:;
                    {
                        u64 t96 = (u64)&((f32*)(v76))[v77];
                        u64 m202;
                        if (m199 != t96) {
                            u64 v79 = At<u64>(a3, 0xB0);
                            u64 t97 = (u64)(m199 - v76);
                            u64 t98 = (u64)(v79 + t97);
                            m202 = t98;
                        } else {
                            m202 = (u64)(u64)G_71013CE3C0;
                        }
                        m205 = m202;
                    }
                    tail30:;
                    u32 v80 = At<u32>((void*)m205, 0x0);
                    u64 m249;
                    if ((u32)(v80 + 0x1u) == 0) {
                        goto tail31;
                    }
                    {
                        EntityBase* ent1 = FindAliveTypedEntity((EntityWorld*)a1, v80, 0xDF31EC16u);
                        if (!ent1) {
                            goto tail31;
                        } else {
                            u64 v81 = (u64)ent1;
                            u64 v86 = At<u64>((void*)v81, 0x148);
                            u64 m215;
                            if (v86 == 0) {
                                m215 = v86;
                            } else {
                                u64 v87 = At<u64>((void*)v86, 0x0);
                                u64 v88 = At<u64>((void*)v87, 0x78);
                                u64 r12 = ((u64 (*)(u64))v88)(v86);
                                u64 v89 = At<u64>(a3, 0x38);
                                new ((loc4 + 0x0)) Result(Fn_TransformAabb(r12, v89));
                                f32 v90 = At<f32>(loc4, 0x10);
                                f32 v91 = At<f32>(loc4, 0x14);
                                f32 v92 = At<f32>(loc4, 0x0);
                                f32 v93 = At<f32>(loc4, 0x4);
                                f32 v94 = At<f32>(loc4, 0x8);
                                f32 v95 = At<f32>(loc4, 0xC);
                                At<u8>(loc4, 0x18) = 0x1;
                                At<u8>(loc4, 0x28) = 0x1;
                                f32 t103 = v90 - v93;
                                f32 t104 = v92 + v95;
                                f32 t105 = v94 + v91;
                                f32 t106 = t103 * 0.0f;
                                f32 t107 = t104 * 0.5f;
                                f32 t108 = t103 * f0;
                                f32 t109 = t105 * 0.5f;
                                f32 t110 = t106 * f0;
                                f32 t111 = v93 + t108;
                                f32 t112 = t110 + t107;
                                At<f32>(loc4, 0x1C) = t112;
                                At<f32>(loc4, 0x20) = t111;
                                f32 t113 = t110 + t109;
                                At<f32>(loc4, 0x24) = t113;
                                u64 r14 = Fn_Get2EBF80(self, a1, a2, a3, (loc4 + 0x1C));
                                m215 = r14;
                            }
                            m249 = m215;
                            goto tail33;
                        }
                    }
                    tail31:;
                    {
                        m249 = 0x0;
                    }
                    tail33:;
                    m273 = m249;
                }
                tail28:;
                m298 = m273;
            }
            tail21:;
            m323 = m298;
        }
        tail8:;
        m348 = m323;
    }
    u32 t114 = (u32)((u32)m348 & 0x1u);
    return t114;
}
