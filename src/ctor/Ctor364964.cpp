// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_Init364E4C(u64, u64, f32, f32, f32) __asm__("_Z10Init364E4CP9Obj364E4Cmfff");
Pair2 Fn_ResolveTarget(void*, u64, u64, u64) __asm__("_Z13ResolveTargetP11ObjectTableP11ParamSourcePK9ParamUseri");

struct Obj364964 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Get364964(Obj364964* self, u8* a1, u64 a2, u64 a3);

// 0x7100364964
u64 Get364964(Obj364964* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x110);
    Pair2 p0 = Fn_ResolveTarget(a1, a2, a3, (u64)v1);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 m292;
    if (r0 == 0) {
        m292 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x6F0178);
        u64 v3 = (u64)(s32)At<u32>((void*)v2, 0x240);
        u64 m122;
        u64 m131;
        u32 m269;
        if ((u32)v3 == 0) {
            m122 = (u64)(u64)(u8*)a1 + 0x6F0178;
            m131 = (u64)(u64)a1;
            goto tail0;
        }
        {
            u64 v4 = At<u64>((void*)v2, 0x248);
            u64 t0 = (u64)&((Stride<16>*)(v4))[v3];
            u64 t1 = (u64)(v3 << 4);
            u32 m101;
            u64 l0 = v4;
            u64 l1 = t1;
            for (;;) {
                u64 v5 = At<u64>((void*)l0, 0x0);
                if (v5 == 0) {
                    goto tail1;
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x10);
                    if (v6 != 0) {
                        At<u64>(frame, 0x28) = t0;
                        At<void*>(frame, 0x10) = (u8*)a1 + 0x6F0178;
                        At<void*>(frame, 0x18) = a1;
                        u32 m81;
                        u64 l3 = 0x0;
                        u64 l4 = 0x1;
                        u64 l5 = l0;
                        u64 l6 = v6;
                        u64 l7 = (u64)(u64)(u8*)v5 + 0x10;
                        for (;;) {
                            u64 t2 = (u64)((l6 != 0x0ull) ? (u64)(u64)((u8*)l6 + 0x48) : l7);
                            u64 v7 = At<u64>((void*)t2, 0x0);
                            u64 m7;
                            u64 m8;
                            u64 m9;
                            u64 m10;
                            if (v7 == 0) {
                                u64 v8 = At<u64>(frame, 0x28);
                                u32 m1;
                                u64 m2;
                                u64 m3;
                                u64 m4;
                                u64 l8 = (u64)(u64)(u8*)l5 + 0x10;
                                for (;;) {
                                    if (l8 == v8) {
                                        m1 = 0x0;
                                        m2 = v8;
                                        m3 = 0x0;
                                        m4 = l7;
                                        break;
                                    } else {
                                        u64 v9 = At<u64>((void*)l8, 0x0);
                                        if (v9 == 0) {
                                            goto tail2;
                                        } else {
                                            u64 v10 = At<u64>((void*)v9, 0x10);
                                            if (v10 != 0) {
                                                m1 = 0x1;
                                                m2 = l8;
                                                m3 = v10;
                                                m4 = (u64)(u64)(u8*)v9 + 0x10;
                                                break;
                                            } else {
                                                goto tail2;
                                            }
                                        }
                                        tail2:;
                                        {
                                            l8 = (u64)(u64)(u8*)l8 + 0x10;
                                            continue;
                                        }
                                    }
                                }
                                m7 = (u64)m1;
                                m8 = m2;
                                m9 = m3;
                                m10 = m4;
                            } else {
                                m7 = l4;
                                m8 = l5;
                                m9 = v7;
                                m10 = l7;
                            }
                            u64 v11 = self->mUnk08;
                            u64 v12 = At<u64>((void*)l6, 0x30);
                            u64 v13 = (u64)(s32)At<u32>((void*)v11, 0x8);
                            u32 v14 = At<u32>((void*)v12, 0x8);
                            u64 v15 = At<u64>((void*)v11, 0xA8);
                            u64 m18;
                            if ((s32)(u32)v13 < (s32)0x1u) {
                                m18 = v15;
                            } else {
                                u64 t3 = (u64)(v13 & 0x3FFFFFFFFFFFFFFFull);
                                u64 m12;
                                u64 l9 = v15;
                                u64 l10 = t3;
                                for (;;) {
                                    u64 t4 = (u64)(l10 >> 1);
                                    u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l10 >> 1));
                                    u64 t6 = (u64)(l10 + t5);
                                    u64 t7 = (u64)&((f32*)(l9))[t4];
                                    u32 v16 = At<u32>((void*)t7, 0x0);
                                    u64 t8 = (u64)((v16 < v14) ? t6 : t4);
                                    u64 t9 = (u64)((v16 < v14) ? (u64)(u64)((u8*)t7 + 0x4) : l9);
                                    if ((s64)t8 > (s64)0x0ull) {
                                        u64 nl9 = t9;
                                        u64 nl10 = t8;
                                        l9 = nl9;
                                        l10 = nl10;
                                        continue;
                                    } else {
                                        m12 = t9;
                                        break;
                                    }
                                }
                                m18 = m12;
                            }
                            u64 t10 = (u64)&((f32*)(v15))[v13];
                            u64 m44;
                            if (t10 == m18) {
                                m44 = v15;
                                goto tail4;
                            } else {
                                u32 v17 = At<u32>((void*)m18, 0x0);
                                if (v17 <= v14) {
                                    u64 v18 = At<u64>((void*)v11, 0xF0);
                                    if (v18 == 0) {
                                        m44 = v15;
                                        goto tail4;
                                    } else {
                                        u64 t11 = (u64)(m18 - v15);
                                        u64 t12 = (u64)((s64)t11 >> 2);
                                        u64 t13 = (u64)((u8*)v18) + t12;
                                        u32 v19 = (u32)At<u8>((void*)t13, 0x0);
                                        if (v19 == 0) {
                                            m44 = (u64)v19;
                                            goto tail4;
                                        } else {
                                            u32 v20 = At<u32>((void*)l6, 0x38);
                                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v20);
                                            if (!ent0) {
                                                goto tail7;
                                            } else {
                                                u64 v21 = (u64)ent0;
                                                u32 v24 = At<u32>((void*)r0, 0x18);
                                                At<u32>(frame, 0xC) = v24;
                                                u64 v25 = At<u64>((void*)v21, 0x0);
                                                u64 v26 = At<u64>((void*)v25, 0x10);
                                                Pair2 p1 = ((Pair2 (*)(u64))v26)(v21);
                                                u64 r1 = p1.x;
                                                u64 y1 = p1.y;
                                                if ((u32)r1 != 0x97E65DDDu) {
                                                    goto tail7;
                                                } else {
                                                    u64 v27 = At<u64>((void*)v21, 0x148);
                                                    u64 v28 = (u64)(s32)At<u32>((void*)v21, 0x140);
                                                    u64 m24;
                                                    if ((u32)v28 != 0) {
                                                        u64 t18 = (u64)&((f32*)(v28))[v28];
                                                        u64 t19 = (u64)(t18 << 2);
                                                        u64 l11 = v27;
                                                        u64 l12 = t19;
                                                        for (;;) {
                                                            u32 v29 = At<u32>((void*)l11, 0x8);
                                                            u32 v30 = At<u32>(frame, 0xC);
                                                            if (v29 == v30) {
                                                                m24 = l11;
                                                                goto tail8;
                                                            } else {
                                                                u64 t20 = (u64)(l12 - 0x14ull);
                                                                if (l12 == 0x14ull) {
                                                                    goto tail7;
                                                                } else {
                                                                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x14;
                                                                    u64 nl12 = t20;
                                                                    l11 = nl11;
                                                                    l12 = nl12;
                                                                    continue;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        m24 = v27;
                                                        goto tail8;
                                                    }
                                                    tail8:;
                                                    {
                                                        u64 t21 = (u64)(v27 + (u64)(s64)(s32)(u32)v28 * (u64)(s64)(s32)0x14u);
                                                        if (m24 == t21) {
                                                            goto tail7;
                                                        } else {
                                                            m81 = 0x1;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        tail7:;
                                        {
                                            if ((u32)m7 != 0) {
                                                u64 nl4 = m7;
                                                u64 nl5 = m8;
                                                u64 nl6 = m9;
                                                u64 nl7 = m10;
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                u64 v31 = At<u64>(frame, 0x10);
                                                u64 v32 = At<u64>(frame, 0x18);
                                                if ((((u32)l3 >> 0) & 1) != 0) {
                                                    goto tail11;
                                                } else {
                                                    m122 = v31;
                                                    m131 = v32;
                                                    goto tail0;
                                                }
                                                tail11:;
                                                {
                                                    m81 = 0x0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    m44 = v15;
                                    goto tail4;
                                }
                            }
                            tail4:;
                            {
                                if ((((u32)l3 >> 0) & 1) != 0) {
                                    if ((u32)m7 != 0) {
                                        u64 nl3 = 0x1;
                                        u64 nl4 = m7;
                                        u64 nl5 = m8;
                                        u64 nl6 = m9;
                                        u64 nl7 = m10;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        m81 = 0x0;
                                        break;
                                    }
                                } else {
                                    u32 v33 = At<u32>((void*)l6, 0x38);
                                    u32 m79;
                                    u64 m65;
                                    u64 m80;
                                    if ((u32)(v33 + 0x1u) == 0) {
                                        m65 = m44;
                                        goto tail14;
                                    }
                                    {
                                        u64 t22 = (u64)((u64)v33 & 0x1FFFFull);
                                        u64 t23 = (u64)(t22 << 4);
                                        u64 t24 = (u64)((u8*)a1 + 0x570160) + t23;
                                        u64 v34 = At<u64>((void*)t24, 0x0);
                                        if (v34 == 0) {
                                            m65 = t23;
                                            goto tail14;
                                        }
                                        u32 v35 = At<u32>((void*)v34, 0x18);
                                        if (v35 != v33) {
                                            m65 = (u64)v35;
                                            goto tail14;
                                        }
                                        u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                                        u32 t25 = (u32)(v36 & 0x6u);
                                        if (t25 != 0x2u) {
                                            m65 = (u64)v35;
                                            goto tail14;
                                        }
                                        u64 v37 = At<u64>((void*)v34, 0x0);
                                        u32 v38 = At<u32>((void*)r0, 0x18);
                                        u64 v39 = At<u64>((void*)v37, 0x10);
                                        Pair2 p2 = ((Pair2 (*)(u64))v39)(v34);
                                        u64 r2 = p2.x;
                                        u64 y2 = p2.y;
                                        if ((u32)r2 != 0x97E65DDDu) {
                                            m65 = 0x0;
                                            goto tail14;
                                        }
                                        u64 v40 = At<u64>((void*)v34, 0x148);
                                        u64 v41 = (u64)(s32)At<u32>((void*)v34, 0x140);
                                        u64 t26 = (u64)(v40 + (u64)(s64)(s32)(u32)v41 * (u64)(s64)(s32)0x14u);
                                        u64 m50;
                                        if ((u32)v41 != 0) {
                                            u64 t27 = (u64)&((f32*)(v41))[v41];
                                            u64 t28 = (u64)(t27 << 2);
                                            u64 m47;
                                            u64 l13 = t28;
                                            u64 l14 = v40;
                                            for (;;) {
                                                u32 v42 = At<u32>((void*)l14, 0x8);
                                                if (v42 == v38) {
                                                    m47 = l14;
                                                    break;
                                                } else {
                                                    u64 t29 = (u64)(l13 - 0x14ull);
                                                    if (l13 != 0x14ull) {
                                                        u64 nl13 = t29;
                                                        u64 nl14 = (u64)(u64)(u8*)l14 + 0x14;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        continue;
                                                    } else {
                                                        m47 = t26;
                                                        break;
                                                    }
                                                }
                                            }
                                            m50 = m47;
                                        } else {
                                            m50 = v40;
                                        }
                                        u32 t30 = (u32)((m50 != t26) ? 1 : 0);
                                        m79 = 0x1;
                                        m80 = (u64)t30;
                                        goto tail16;
                                    }
                                    tail14:;
                                    {
                                        m79 = 0x0;
                                        m80 = m65;
                                    }
                                    tail16:;
                                    u32 t31 = (u32)(m79 & (u32)m80);
                                    if ((u32)m7 != 0) {
                                        u64 nl3 = (u64)t31;
                                        u64 nl4 = m7;
                                        u64 nl5 = m8;
                                        u64 nl6 = m9;
                                        u64 nl7 = m10;
                                        l3 = nl3;
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        u64 v43 = At<u64>(frame, 0x10);
                                        u64 v44 = At<u64>(frame, 0x18);
                                        if (((t31 >> 0) & 1) != 0) {
                                            goto tail17;
                                        } else {
                                            m122 = v43;
                                            m131 = v44;
                                            goto tail0;
                                        }
                                        tail17:;
                                        {
                                            m81 = 0x0;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        m101 = m81;
                        break;
                    } else {
                        goto tail1;
                    }
                }
                tail1:;
                {
                    u64 t32 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                        u64 nl1 = t32;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m122 = (u64)(u64)(u8*)a1 + 0x6F0178;
                        m131 = (u64)(u64)a1;
                        goto tail0;
                    }
                }
            }
            m269 = m101;
            goto tail20;
        }
        tail0:;
        {
            u64 v45 = self->mUnk08;
            u32 v46 = (u32)At<u8>((void*)v45, 0x114);
            u32 m243;
            if (v46 == 0) {
                goto tail21;
            }
            {
                u64 v47 = At<u64>((void*)m122, 0x0);
                u64 v48 = (u64)(s32)At<u32>((void*)v47, 0x240);
                if ((u32)v48 == 0) {
                    goto tail21;
                }
                u64 v49 = At<u64>((void*)v47, 0x248);
                u64 t33 = (u64)&((Stride<16>*)(v49))[v48];
                u64 t34 = (u64)(v48 << 4);
                u32 m192;
                u64 l15 = v49;
                u64 l16 = t34;
                for (;;) {
                    u64 v50 = At<u64>((void*)l15, 0x0);
                    if (v50 == 0) {
                        goto tail22;
                    } else {
                        u64 v51 = At<u64>((void*)v50, 0x10);
                        if (v51 != 0) {
                            u64 m167;
                            f32 l17 = 3.4028234663852886e+38f;
                            u64 l19 = v51;
                            u64 l20 = l15;
                            u64 l21 = 0x0;
                            u64 l22 = (u64)(u64)(u8*)v50 + 0x10;
                            for (;;) {
                                u64 t35 = (u64)((l19 != 0x0ull) ? (u64)(u64)((u8*)l19 + 0x48) : l22);
                                u64 v52 = At<u64>((void*)t35, 0x0);
                                u64 m154;
                                u32 m155;
                                u64 m152;
                                u64 m153;
                                if (v52 == 0) {
                                    u64 m149;
                                    u32 m150;
                                    u64 m147;
                                    u64 m148;
                                    if ((u64)(u64)((u8*)l20 + 0x10) == t33) {
                                        goto tail23;
                                    }
                                    {
                                        u64 m143;
                                        void* m142;
                                        u64 l23 = (u64)(u64)(u8*)l20 + 0x10;
                                        for (;;) {
                                            u64 v53 = At<u64>((void*)l23, 0x0);
                                            if (v53 == 0) {
                                                goto tail24;
                                            } else {
                                                u64 v54 = At<u64>((void*)v53, 0x10);
                                                if (v54 != 0) {
                                                    m143 = v54;
                                                    m142 = (u8*)v53 + 0x10;
                                                    break;
                                                } else {
                                                    goto tail24;
                                                }
                                            }
                                            tail24:;
                                            {
                                                if ((u64)(u64)((u8*)l23 + 0x10) != t33) {
                                                    l23 = (u64)(u64)(u8*)l23 + 0x10;
                                                    continue;
                                                } else {
                                                    goto tail23;
                                                }
                                            }
                                        }
                                        m149 = m143;
                                        m150 = 0x0;
                                        m147 = l23;
                                        m148 = (u64)(u64)m142;
                                        goto tail26;
                                    }
                                    tail23:;
                                    {
                                        m149 = 0x0;
                                        m150 = 0x1;
                                        m147 = t33;
                                        m148 = l22;
                                    }
                                    tail26:;
                                    m154 = m149;
                                    m155 = m150;
                                    m152 = m147;
                                    m153 = m148;
                                } else {
                                    m154 = v52;
                                    m155 = 0x0;
                                    m152 = l20;
                                    m153 = l22;
                                }
                                u64 v55 = At<u64>((void*)r0, 0x38);
                                f32 v56 = At<f32>((void*)v55, 0x3C);
                                f32 v57 = At<f32>((void*)v55, 0x40);
                                f32 v58 = At<f32>((void*)v55, 0x44);
                                Floats3f r3 = Fn_Init364E4C(l19, m131, v56, v57, v58);
                                u64 v59 = At<u64>((void*)r0, 0x38);
                                f32 v60 = At<f32>((void*)v59, 0x3C);
                                f32 v61 = At<f32>((void*)v59, 0x40);
                                f32 t36 = r3.f1 - v61;
                                f32 t37 = r3.f0 - v60;
                                f32 v62 = At<f32>((void*)v59, 0x44);
                                [[gnu::nodebug]] f32 t38 = t36 * t36;
                                f32 t39 = r3.f2 - v62;
                                f32 t40 = __builtin_elementwise_fma(t37, t37, t38);
                                f32 t41 = __builtin_elementwise_fma(t39, t39, t40);
                                f32 t42 = (t41 < l17) ? t41 : l17;
                                u64 t43 = (u64)((t41 < l17) ? l19 : l21);
                                if (m155 == 0) {
                                    f32 nl17 = t42;
                                    u64 nl19 = m154;
                                    u64 nl20 = m152;
                                    u64 nl21 = t43;
                                    u64 nl22 = m153;
                                    l17 = nl17;
                                    l19 = nl19;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    m167 = t43;
                                    break;
                                }
                            }
                            if (m167 == 0) {
                                goto tail21;
                            } else {
                                u64 v63 = self->mUnk08;
                                u64 v64 = At<u64>((void*)m167, 0x30);
                                u32 v65 = At<u32>((void*)v64, 0x8);
                                u64 v66 = At<u64>((void*)v63, 0xA8);
                                u64 v67 = (u64)(s32)At<u32>((void*)v63, 0x8);
                                u64 t44 = (u64)&((f32*)(v66))[v67];
                                u64 m178;
                                if ((s32)(u32)v67 < (s32)0x1u) {
                                    m178 = v66;
                                } else {
                                    u64 t45 = (u64)(v67 & 0x3FFFFFFFFFFFFFFFull);
                                    u64 m172;
                                    u64 l24 = v66;
                                    u64 l25 = t45;
                                    for (;;) {
                                        u64 t46 = (u64)(l25 >> 1);
                                        u64 t47 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l25 >> 1));
                                        u64 t48 = (u64)(l25 + t47);
                                        u64 t49 = (u64)&((f32*)(l24))[t46];
                                        u32 v68 = At<u32>((void*)t49, 0x0);
                                        u64 t50 = (u64)((v68 < v65) ? t48 : t46);
                                        u64 t51 = (u64)((v68 < v65) ? (u64)(u64)((u8*)t49 + 0x4) : l24);
                                        if ((s64)t50 > (s64)0x0ull) {
                                            u64 nl24 = t51;
                                            u64 nl25 = t50;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            m172 = t51;
                                            break;
                                        }
                                    }
                                    m178 = m172;
                                }
                                if (t44 == m178) {
                                    goto tail21;
                                } else {
                                    u32 v69 = At<u32>((void*)m178, 0x0);
                                    if (v69 <= v65) {
                                        u64 v70 = At<u64>((void*)v63, 0xF0);
                                        if (v70 == 0) {
                                            goto tail21;
                                        } else {
                                            u64 t52 = (u64)(m178 - v66);
                                            u64 t53 = (u64)((s64)t52 >> 2);
                                            u64 t54 = (u64)((u8*)v70) + t53;
                                            u32 v71 = (u32)At<u8>((void*)t54, 0x0);
                                            u32 t55 = (u32)((v71 != 0x0u) ? 1 : 0);
                                            m192 = t55;
                                            break;
                                        }
                                    } else {
                                        goto tail21;
                                    }
                                }
                            }
                        } else {
                            goto tail22;
                        }
                    }
                    tail22:;
                    {
                        u64 t56 = (u64)(l16 - 0x10ull);
                        if (l16 != 0x10ull) {
                            u64 nl15 = (u64)(u64)(u8*)l15 + 0x10;
                            u64 nl16 = t56;
                            l15 = nl15;
                            l16 = nl16;
                            continue;
                        } else {
                            m192 = 0x0;
                            break;
                        }
                    }
                }
                m243 = m192;
                goto tail28;
            }
            tail21:;
            {
                m243 = 0x0;
            }
            tail28:;
            m269 = m243;
        }
        tail20:;
        m292 = (u64)m269;
    }
    return m292;
}
