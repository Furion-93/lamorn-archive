// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u64 G_71018CE5F8 __asm__("g_71018CE5F8");
extern u64 G_71018CE600 __asm__("g_71018CE600");
u64 Fn_71001BF70C(void*, void*, u64) __asm__("Fn_71001BF70C");

struct Obj1BE360 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x1C];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0xAF];
    u8 mUnk15B;  // 0x15B
};

u64 Fn_71001BE360(Obj1BE360* self, u8* a1) __asm__("Fn_71001BE360");

// 0x71001BE360
u64 Fn_71001BE360(Obj1BE360* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk80;
    u64 m580;
    u64 m602;
    if ((u32)(v0 + 0x1u) == 0) {
        m580 = (u64)(u64)self;
        goto tail0;
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m580 = (u64)(u64)self;
            goto tail0;
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m580 = (u64)(u64)self;
            goto tail0;
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m580 = (u64)(u64)self;
            goto tail0;
        }
        u64 v4 = At<u64>((void*)v1, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x10);
        u64 r0 = ((u64 (*)(u64))v5)(v1);
        if ((u32)r0 != 0x83CC17AAu) {
            m580 = r0;
            goto tail0;
        }
        u32 v6 = self->mUnkA8;
        u64 v7 = At<u64>((void*)v1, 0x30);
        u64 v8 = At<u64>(a1, 0x6F0260);
        u64 v9 = At<u64>((void*)v8, 0x30);
        u64 v10 = At<u64>((void*)v8, 0x38);
        u64 v11 = G_7101822E08;
        u32 m501;
        u64 m500;
        u32 m489;
        u64 m487;
        if ((u8*)v9 == (u8*)v10) {
            goto tail2;
        }
        {
            u64 v12 = At<u64>((void*)v7, 0x8);
            u32 m152;
            u64 m151;
            u64 m140;
            u64 l0 = v9;
            for (;;) {
                u64 v13 = At<u64>((void*)l0, 0x10);
                u64 v14 = At<u64>((void*)v13, 0x10);
                if ((u8*)v14 == (u8*)v12) {
                    u64 v15 = At<u64>((void*)v13, 0x18);
                    u64 v16 = At<u64>((void*)v7, 0x10);
                    if ((u8*)v15 != (u8*)v16) {
                        goto tail3;
                    } else {
                        u64 v17 = At<u64>((void*)l0, 0x18);
                        for (;;) {
                            u32 t4 = __atomic_load_n((u32*)((u8*)v17 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t5 = (u32)(t4 + 0x1u);
                            u32 t6 = t4;
                            u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v17 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t7 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v18 = At<u64>(a1, 0x6F0260);
                        u64 v19 = At<u64>(self, 0x8C);
                        u64 v20 = G_71018CE5F8;
                        u64 m96;
                        u64 m85;
                        u64 m95;
                        u64 m87;
                        if ((u8*)v19 == (u8*)v20) {
                            u64 v21 = At<u64>(self, 0x94);
                            u64 v22 = G_71018CE600;
                            u64 m80;
                            u64 m69;
                            u64 m79;
                            u64 m71;
                            if ((u8*)v21 != (u8*)v22) {
                                m80 = v18;
                                m69 = v11;
                                m79 = v17;
                                m71 = v13;
                            } else {
                                u32 v23 = self->mUnk80;
                                u64 m64;
                                u64 m53;
                                u64 m63;
                                u64 m55;
                                if ((u32)(v23 + 0x1u) == 0) {
                                    m64 = v18;
                                    m53 = v11;
                                    m63 = v17;
                                    m55 = v13;
                                } else {
                                    u64 t8 = (u64)((u64)v23 & 0x1FFFFull);
                                    u64 t10 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t8];
                                    u64 v24 = At<u64>((void*)t10, 0x0);
                                    u64 m48;
                                    u64 m38;
                                    u64 m47;
                                    u64 m40;
                                    if (v24 == 0) {
                                        m48 = v18;
                                        m38 = v11;
                                        m47 = v17;
                                        m40 = v13;
                                    } else {
                                        u32 v25 = At<u32>((void*)v24, 0x18);
                                        u64 m33;
                                        u64 m23;
                                        u64 m32;
                                        u64 m25;
                                        if (v25 != v23) {
                                            m33 = v18;
                                            m23 = v11;
                                            m32 = v17;
                                            m25 = v13;
                                        } else {
                                            u32 v26 = (u32)At<u8>((void*)v24, 0x1C);
                                            u32 t11 = (u32)(v26 & 0x6u);
                                            u64 m18;
                                            u64 m8;
                                            u64 m17;
                                            u64 m10;
                                            if (t11 != 0x2u) {
                                                m18 = v18;
                                                m8 = v11;
                                                m17 = v17;
                                                m10 = v13;
                                            } else {
                                                u64 v27 = At<u64>((void*)v24, 0x0);
                                                At<u64>(frame, 0x48) = v17;
                                                At<u64>(frame, 0x20) = v18;
                                                At<u64>(frame, 0x28) = v13;
                                                u64 v28 = At<u64>((void*)v27, 0x10);
                                                At<void*>(frame, 0x18) = (u8*)self + 0x8C;
                                                u64 r1 = ((u64 (*)(u64))v28)(v24);
                                                u64 v29 = At<u64>(frame, 0x18);
                                                u64 v30 = At<u64>(frame, 0x48);
                                                u64 v31 = G_7101822E08;
                                                u64 v32 = At<u64>(frame, 0x20);
                                                u64 v33 = At<u64>(frame, 0x28);
                                                if (!((u32)r1 != 0x83CC17AAu)) {
                                                    u64 v34 = At<u64>((void*)v24, 0x30);
                                                    u64 v35 = At<u64>((void*)v34, 0x8);
                                                    u64 v36 = At<u64>((void*)v34, 0x10);
                                                    At<u64>((void*)v29, 0x0) = v35;
                                                    At<u64>((void*)v29, 0x8) = v36;
                                                }
                                                m18 = v32;
                                                m8 = v31;
                                                m17 = v30;
                                                m10 = v33;
                                            }
                                            m33 = m18;
                                            m23 = m8;
                                            m32 = m17;
                                            m25 = m10;
                                        }
                                        m48 = m33;
                                        m38 = m23;
                                        m47 = m32;
                                        m40 = m25;
                                    }
                                    m64 = m48;
                                    m53 = m38;
                                    m63 = m47;
                                    m55 = m40;
                                }
                                m80 = m64;
                                m69 = m53;
                                m79 = m63;
                                m71 = m55;
                            }
                            m96 = m80;
                            m85 = m69;
                            m95 = m79;
                            m87 = m71;
                        } else {
                            m96 = v18;
                            m85 = v11;
                            m95 = v17;
                            m87 = v13;
                        }
                        u64 v37 = At<u64>((void*)m96, 0xAA8);
                        u64 v38 = At<u64>((void*)m96, 0xAA0);
                        void* m113;
                        u64 m107;
                        u32 m112;
                        if ((u8*)v38 == (u8*)v37) {
                            goto tail4;
                        }
                        {
                            u64 v39 = At<u64>(self, 0x94);
                            u64 v40 = At<u64>(self, 0x8C);
                            void* m101;
                            u64 m98;
                            u64 l1 = v38;
                            for (;;) {
                                u64 v41 = At<u64>((void*)l1, 0x10);
                                u64 v42 = At<u64>((void*)v41, 0x10);
                                if ((u8*)v42 == (u8*)v40) {
                                    u64 v43 = At<u64>((void*)v41, 0x18);
                                    if ((u8*)v43 != (u8*)v39) {
                                        goto tail5;
                                    } else {
                                        u64 v44 = At<u64>((void*)l1, 0x18);
                                        m101 = (u8*)v44 + 0x8;
                                        m98 = v44;
                                        break;
                                    }
                                } else {
                                    goto tail5;
                                }
                                tail5:;
                                {
                                    u64 v45 = At<u64>((void*)l1, 0x8);
                                    if ((u8*)v45 != (u8*)v37) {
                                        l1 = v45;
                                        continue;
                                    } else {
                                        goto tail4;
                                    }
                                }
                            }
                            m113 = m101;
                            m107 = m98;
                            m112 = 0x0;
                            goto tail7;
                        }
                        tail4:;
                        {
                            m113 = (u8*)m85 + 0x8;
                            m107 = m85;
                            m112 = 0x1;
                        }
                        tail7:;
                        for (;;) {
                            u32 t12 = __atomic_load_n((u32*)((u8*)m113), __ATOMIC_ACQUIRE);
                            u32 t13 = (u32)(t12 + 0x1u);
                            u32 t14 = t12;
                            u32 t15 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m113), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t15 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u32 m116;
                        for (;;) {
                            u32 t16 = __atomic_load_n((u32*)((u8*)m107 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t17 = (u32)(t16 - 0x1u);
                            u32 t18 = t16;
                            u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m107 + 0x8), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t19 != 0) {
                                continue;
                            } else {
                                m116 = t17;
                                break;
                            }
                        }
                        u64 m124;
                        u64 m132;
                        u64 m122;
                        if ((s32)m116 <= (s32)0x0u) {
                            u64 v46 = At<u64>((void*)m107, 0x0);
                            At<u64>(frame, 0x48) = m95;
                            u64 v47 = At<u64>((void*)v46, 0x8);
                            u64 r2 = ((u64 (*)(u64))v47)(m107);
                            u64 v48 = At<u64>(frame, 0x48);
                            m124 = m87;
                            m132 = v48;
                            m122 = r2;
                        } else {
                            m124 = m87;
                            m132 = m95;
                            m122 = m107;
                        }
                        if (m112 == 0) {
                            m152 = 0x3;
                            m151 = m132;
                            m140 = m122;
                            break;
                        } else {
                            u32 v49 = At<u32>((void*)m124, 0x3DB4);
                            u32 t20 = (u32)(((u32)(v49 & 0xFFFFFFFDu) != 0) ? 0x3u : 0x0u + 1);
                            u32 t21 = (u32)((v49 == 0x3u) ? 0x2u : t20);
                            m152 = t21;
                            m151 = m132;
                            m140 = m122;
                            break;
                        }
                    }
                } else {
                    goto tail3;
                }
                tail3:;
                {
                    u64 v50 = At<u64>((void*)l0, 0x8);
                    if ((u8*)v50 != (u8*)v10) {
                        l0 = v50;
                        continue;
                    } else {
                        goto tail2;
                    }
                }
            }
            m501 = m152;
            m500 = m151;
            m489 = v6;
            m487 = m140;
            goto tail9;
        }
        tail2:;
        {
            for (;;) {
                u32 t22 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                u32 t23 = (u32)(t22 + 0x1u);
                u32 t24 = t22;
                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t25 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v51 = At<u64>((void*)v8, 0x570);
            u64 v52 = At<u64>((void*)v8, 0x568);
            u64 m190;
            u64 m194;
            u32 m187;
            u64 m188;
            u64 m189;
            u64 m195;
            u64 m185;
            if ((u8*)v52 == (u8*)v51) {
                m190 = (u64)(u64)(u8*)v11 + 0x8;
                m194 = v11;
                m187 = v6;
                m188 = 0x0;
                m189 = (u64)(u64)(u8*)a1 + 0x6F0260;
                m195 = v8;
                m185 = v11;
            } else {
                u64 v53 = At<u64>((void*)v7, 0x8);
                u64 m175;
                u64 m179;
                u32 m172;
                u64 m173;
                u64 m174;
                u64 m180;
                u64 m170;
                u64 l2 = v52;
                for (;;) {
                    u64 v54 = At<u64>((void*)l2, 0x10);
                    u64 v55 = At<u64>((void*)v54, 0x10);
                    if ((u8*)v55 == (u8*)v53) {
                        u64 v56 = At<u64>((void*)v54, 0x18);
                        u64 v57 = At<u64>((void*)v7, 0x10);
                        if ((u8*)v56 != (u8*)v57) {
                            goto tail10;
                        } else {
                            u64 v58 = At<u64>((void*)l2, 0x18);
                            for (;;) {
                                u32 t26 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t27 = (u32)(t26 + 0x1u);
                                u32 t28 = t26;
                                u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t29 != 0) {
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u32 m162;
                            for (;;) {
                                u32 t30 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                                u32 t31 = (u32)(t30 - 0x1u);
                                u32 t32 = t30;
                                u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                if (t33 != 0) {
                                    continue;
                                } else {
                                    m162 = t31;
                                    break;
                                }
                            }
                            if ((s32)m162 > (s32)0x0u) {
                                m175 = (u64)(u64)(u8*)v58 + 0x8;
                                m179 = v58;
                                m172 = v6;
                                m173 = v54;
                                m174 = (u64)(u64)(u8*)a1 + 0x6F0260;
                                m180 = v8;
                                m170 = v11;
                                break;
                            } else {
                                u64 v59 = At<u64>((void*)v11, 0x0);
                                u64 v60 = At<u64>((void*)v59, 0x8);
                                u64 v61 = G_7101822E08;
                                At<u64>(frame, 0x48) = v58;
                                At<u32>(frame, 0x20) = v6;
                                At<u64>(frame, 0x28) = v54;
                                At<void*>(frame, 0x10) = (u8*)a1 + 0x6F0260;
                                At<u64>(frame, 0x18) = v8;
                                At<void*>(frame, 0x8) = (u8*)v58 + 0x8;
                                ((void (*)(u64))v60)(v61);
                                u64 v62 = At<u64>(frame, 0x8);
                                u64 v63 = At<u64>(frame, 0x10);
                                u64 v64 = At<u64>(frame, 0x18);
                                u64 v65 = At<u64>(frame, 0x28);
                                u32 v66 = At<u32>(frame, 0x20);
                                u64 v67 = At<u64>(frame, 0x48);
                                u64 v68 = G_7101822E08;
                                m175 = v62;
                                m179 = v67;
                                m172 = v66;
                                m173 = v65;
                                m174 = v63;
                                m180 = v64;
                                m170 = v68;
                                break;
                            }
                        }
                    } else {
                        goto tail10;
                    }
                    tail10:;
                    {
                        u64 v69 = At<u64>((void*)l2, 0x8);
                        if ((u8*)v69 != (u8*)v51) {
                            l2 = v69;
                            continue;
                        } else {
                            m175 = (u64)(u64)(u8*)v11 + 0x8;
                            m179 = v11;
                            m172 = v6;
                            m173 = 0x0;
                            m174 = (u64)(u64)(u8*)a1 + 0x6F0260;
                            m180 = v8;
                            m170 = v11;
                            break;
                        }
                    }
                }
                m190 = m175;
                m194 = m179;
                m187 = m172;
                m188 = m173;
                m189 = m174;
                m195 = m180;
                m185 = m170;
            }
            for (;;) {
                u32 t34 = __atomic_load_n((u32*)((u8*)m190), __ATOMIC_ACQUIRE);
                u32 t35 = (u32)(t34 + 0x1u);
                u32 t36 = t34;
                u32 t37 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m190), &t36, t35, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t37 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m198;
            for (;;) {
                u32 t38 = __atomic_load_n((u32*)((u8*)m194 + 0x8), __ATOMIC_ACQUIRE);
                u32 t39 = (u32)(t38 - 0x1u);
                u32 t40 = t38;
                u32 t41 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m194 + 0x8), &t40, t39, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t41 != 0) {
                    continue;
                } else {
                    m198 = t39;
                    break;
                }
            }
            u64 m207;
            u64 m214;
            u64 m209;
            u64 m213;
            u32 m206;
            u64 m208;
            u64 m204;
            if ((s32)m198 <= (s32)0x0u) {
                u64 v70 = At<u64>((void*)m194, 0x0);
                At<u64>(frame, 0x48) = m194;
                At<u32>(frame, 0x20) = m187;
                u64 v71 = At<u64>((void*)v70, 0x8);
                At<u64>(frame, 0x28) = m188;
                At<u64>(frame, 0x10) = m189;
                At<u64>(frame, 0x18) = m195;
                At<void*>(frame, 0x8) = (u8*)m194 + 0x8;
                ((void (*)(u64))v71)(m194);
                u64 v72 = At<u64>(frame, 0x8);
                u64 v73 = At<u64>(frame, 0x10);
                u64 v74 = At<u64>(frame, 0x18);
                u64 v75 = At<u64>(frame, 0x28);
                u32 v76 = At<u32>(frame, 0x20);
                u64 v77 = At<u64>(frame, 0x48);
                u64 v78 = G_7101822E08;
                m207 = v75;
                m214 = v74;
                m209 = v72;
                m213 = v77;
                m206 = v76;
                m208 = v73;
                m204 = v78;
            } else {
                m207 = m188;
                m214 = m195;
                m209 = (u64)(u64)(u8*)m194 + 0x8;
                m213 = m194;
                m206 = m187;
                m208 = m189;
                m204 = m185;
            }
            u64 m306;
            u64 m313;
            u32 m304;
            u64 m305;
            u64 m302;
            u32 m482;
            u64 m481;
            u32 m470;
            u64 m468;
            if (m207 != 0) {
                m306 = m208;
                m313 = m213;
                m304 = m206;
                m305 = m207;
                m302 = m204;
                goto tail12;
            }
            {
                u64 v79 = At<u64>((void*)m214, 0xAA8);
                u64 v80 = At<u64>((void*)m214, 0xAA0);
                void* m269;
                u64 m276;
                u64 m275;
                u32 m266;
                u64 m268;
                u64 m267;
                u64 m264;
                if ((u8*)v80 == (u8*)v79) {
                    goto tail13;
                }
                {
                    u64 v81 = At<u64>((void*)v7, 0x8);
                    void* m247;
                    u64 m254;
                    u64 m253;
                    u32 m244;
                    u64 m246;
                    u64 m245;
                    u64 m242;
                    u64 l3 = v80;
                    for (;;) {
                        u64 v82 = At<u64>((void*)l3, 0x10);
                        u64 v83 = At<u64>((void*)v82, 0x10);
                        if ((u8*)v83 == (u8*)v81) {
                            u64 v84 = At<u64>((void*)v82, 0x18);
                            u64 v85 = At<u64>((void*)v7, 0x10);
                            if ((u8*)v84 != (u8*)v85) {
                                goto tail14;
                            } else {
                                u64 v86 = At<u64>((void*)l3, 0x18);
                                for (;;) {
                                    u32 t42 = __atomic_load_n((u32*)((u8*)v86 + 0x8), __ATOMIC_ACQUIRE);
                                    u32 t43 = (u32)(t42 + 0x1u);
                                    u32 t44 = t42;
                                    u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v86 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t45 != 0) {
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 m217;
                                for (;;) {
                                    u32 t46 = __atomic_load_n((u32*)((u8*)m209), __ATOMIC_ACQUIRE);
                                    u32 t47 = (u32)(t46 - 0x1u);
                                    u32 t48 = t46;
                                    u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m209), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                    if (t49 != 0) {
                                        continue;
                                    } else {
                                        m217 = t47;
                                        break;
                                    }
                                }
                                u64 m235;
                                u32 m225;
                                u64 m227;
                                u64 m226;
                                u64 m223;
                                if ((s32)m217 <= (s32)0x0u) {
                                    u64 v87 = At<u64>((void*)m213, 0x0);
                                    At<u64>(frame, 0x48) = v86;
                                    At<u32>(frame, 0x20) = m206;
                                    u64 v88 = At<u64>((void*)v87, 0x8);
                                    At<u64>(frame, 0x28) = v82;
                                    ((void (*)(u64))v88)(m213);
                                    u64 v89 = At<u64>(frame, 0x28);
                                    u32 v90 = At<u32>(frame, 0x20);
                                    u64 v91 = At<u64>(frame, 0x48);
                                    u64 v92 = G_7101822E08;
                                    m235 = v91;
                                    m225 = v90;
                                    m227 = m208;
                                    m226 = v89;
                                    m223 = v92;
                                } else {
                                    m235 = v86;
                                    m225 = m206;
                                    m227 = m208;
                                    m226 = v82;
                                    m223 = m204;
                                }
                                m247 = (u8*)m235 + 0x8;
                                m254 = m235;
                                m253 = m235;
                                m244 = m225;
                                m246 = m227;
                                m245 = m226;
                                m242 = m223;
                                break;
                            }
                        } else {
                            goto tail14;
                        }
                        tail14:;
                        {
                            u64 v93 = At<u64>((void*)l3, 0x8);
                            if ((u8*)v93 != (u8*)v79) {
                                l3 = v93;
                                continue;
                            } else {
                                goto tail13;
                            }
                        }
                    }
                    m269 = m247;
                    m276 = m254;
                    m275 = m253;
                    m266 = m244;
                    m268 = m246;
                    m267 = m245;
                    m264 = m242;
                    goto tail16;
                }
                tail13:;
                {
                    m269 = (u8*)m204 + 0x8;
                    m276 = m204;
                    m275 = m213;
                    m266 = m206;
                    m268 = m208;
                    m267 = 0x0;
                    m264 = m204;
                }
                tail16:;
                for (;;) {
                    u32 t50 = __atomic_load_n((u32*)((u8*)m269), __ATOMIC_ACQUIRE);
                    u32 t51 = (u32)(t50 + 0x1u);
                    u32 t52 = t50;
                    u32 t53 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m269), &t52, t51, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t53 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m279;
                for (;;) {
                    u32 t54 = __atomic_load_n((u32*)((u8*)m276 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t55 = (u32)(t54 - 0x1u);
                    u32 t56 = t54;
                    u32 t57 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m276 + 0x8), &t56, t55, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t57 != 0) {
                        continue;
                    } else {
                        m279 = t55;
                        break;
                    }
                }
                u64 m288;
                u64 m289;
                u64 m296;
                u32 m287;
                u64 m285;
                if ((s32)m279 <= (s32)0x0u) {
                    u64 v94 = At<u64>((void*)m276, 0x0);
                    At<u64>(frame, 0x48) = m275;
                    At<u32>(frame, 0x20) = m266;
                    u64 v95 = At<u64>((void*)v94, 0x8);
                    At<u64>(frame, 0x28) = m267;
                    ((void (*)(u64))v95)(m276);
                    u64 v96 = At<u64>(frame, 0x28);
                    u32 v97 = At<u32>(frame, 0x20);
                    u64 v98 = At<u64>(frame, 0x48);
                    u64 v99 = G_7101822E08;
                    m288 = v96;
                    m289 = m268;
                    m296 = v98;
                    m287 = v97;
                    m285 = v99;
                } else {
                    m288 = m267;
                    m289 = m268;
                    m296 = m275;
                    m287 = m266;
                    m285 = m264;
                }
                if (m288 != 0) {
                    m306 = m289;
                    m313 = m296;
                    m304 = m287;
                    m305 = m288;
                    m302 = m285;
                    goto tail12;
                }
                m482 = 0x0;
                m481 = m296;
                m470 = m287;
                m468 = m285;
                goto tail17;
            }
            tail12:;
            {
                u64 v100 = At<u64>((void*)m306, 0x0);
                u64 v101 = At<u64>(self, 0x8C);
                u64 v102 = G_71018CE5F8;
                u64 m421;
                u64 m408;
                u64 m420;
                u32 m410;
                u64 m411;
                if ((u8*)v101 == (u8*)v102) {
                    u64 v103 = At<u64>(self, 0x94);
                    u64 v104 = G_71018CE600;
                    u64 m403;
                    u64 m390;
                    u64 m402;
                    u32 m392;
                    u64 m393;
                    if ((u8*)v103 != (u8*)v104) {
                        m403 = v100;
                        m390 = m302;
                        m402 = m313;
                        m392 = m304;
                        m393 = m305;
                    } else {
                        u32 v105 = self->mUnk80;
                        u64 m385;
                        u64 m372;
                        u64 m384;
                        u32 m374;
                        u64 m375;
                        if ((u32)(v105 + 0x1u) == 0) {
                            m385 = v100;
                            m372 = m302;
                            m384 = m313;
                            m374 = m304;
                            m375 = m305;
                        } else {
                            u64 t58 = (u64)((u64)v105 & 0x1FFFFull);
                            u64 t60 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t58];
                            u64 v106 = At<u64>((void*)t60, 0x0);
                            u64 m367;
                            u64 m355;
                            u64 m366;
                            u32 m357;
                            u64 m358;
                            if (v106 == 0) {
                                m367 = v100;
                                m355 = m302;
                                m366 = m313;
                                m357 = m304;
                                m358 = m305;
                            } else {
                                u32 v107 = At<u32>((void*)v106, 0x18);
                                u64 m350;
                                u64 m338;
                                u64 m349;
                                u32 m340;
                                u64 m341;
                                if (v107 != v105) {
                                    m350 = v100;
                                    m338 = m302;
                                    m349 = m313;
                                    m340 = m304;
                                    m341 = m305;
                                } else {
                                    u32 v108 = (u32)At<u8>((void*)v106, 0x1C);
                                    u32 t61 = (u32)(v108 & 0x6u);
                                    u64 m333;
                                    u64 m321;
                                    u64 m332;
                                    u32 m323;
                                    u64 m324;
                                    if (t61 != 0x2u) {
                                        m333 = v100;
                                        m321 = m302;
                                        m332 = m313;
                                        m323 = m304;
                                        m324 = m305;
                                    } else {
                                        u64 v109 = At<u64>((void*)v106, 0x0);
                                        At<u64>(frame, 0x48) = m313;
                                        At<u64>(frame, 0x20) = v100;
                                        At<u64>(frame, 0x28) = m305;
                                        u64 v110 = At<u64>((void*)v109, 0x10);
                                        At<void*>(frame, 0x18) = (u8*)self + 0x8C;
                                        u64 r7 = ((u64 (*)(u64))v110)(v106);
                                        u64 v111 = At<u64>(frame, 0x18);
                                        u64 v112 = At<u64>(frame, 0x48);
                                        u64 v113 = G_7101822E08;
                                        u64 v114 = At<u64>(frame, 0x20);
                                        u64 v115 = At<u64>(frame, 0x28);
                                        if (!((u32)r7 != 0x83CC17AAu)) {
                                            u64 v116 = At<u64>((void*)v106, 0x30);
                                            u64 v117 = At<u64>((void*)v116, 0x8);
                                            u64 v118 = At<u64>((void*)v116, 0x10);
                                            At<u64>((void*)v111, 0x0) = v117;
                                            At<u64>((void*)v111, 0x8) = v118;
                                        }
                                        m333 = v114;
                                        m321 = v113;
                                        m332 = v112;
                                        m323 = m304;
                                        m324 = v115;
                                    }
                                    m350 = m333;
                                    m338 = m321;
                                    m349 = m332;
                                    m340 = m323;
                                    m341 = m324;
                                }
                                m367 = m350;
                                m355 = m338;
                                m366 = m349;
                                m357 = m340;
                                m358 = m341;
                            }
                            m385 = m367;
                            m372 = m355;
                            m384 = m366;
                            m374 = m357;
                            m375 = m358;
                        }
                        m403 = m385;
                        m390 = m372;
                        m402 = m384;
                        m392 = m374;
                        m393 = m375;
                    }
                    m421 = m403;
                    m408 = m390;
                    m420 = m402;
                    m410 = m392;
                    m411 = m393;
                } else {
                    m421 = v100;
                    m408 = m302;
                    m420 = m313;
                    m410 = m304;
                    m411 = m305;
                }
                u64 v119 = At<u64>((void*)m421, 0xAA8);
                u64 v120 = At<u64>((void*)m421, 0xAA0);
                void* m438;
                u64 m432;
                u32 m437;
                if ((u8*)v120 == (u8*)v119) {
                    goto tail18;
                }
                {
                    u64 v121 = At<u64>(self, 0x94);
                    u64 v122 = At<u64>(self, 0x8C);
                    void* m426;
                    u64 m423;
                    u64 l4 = v120;
                    for (;;) {
                        u64 v123 = At<u64>((void*)l4, 0x10);
                        u64 v124 = At<u64>((void*)v123, 0x10);
                        if ((u8*)v124 == (u8*)v122) {
                            u64 v125 = At<u64>((void*)v123, 0x18);
                            if ((u8*)v125 != (u8*)v121) {
                                goto tail19;
                            } else {
                                u64 v126 = At<u64>((void*)l4, 0x18);
                                m426 = (u8*)v126 + 0x8;
                                m423 = v126;
                                break;
                            }
                        } else {
                            goto tail19;
                        }
                        tail19:;
                        {
                            u64 v127 = At<u64>((void*)l4, 0x8);
                            if ((u8*)v127 != (u8*)v119) {
                                l4 = v127;
                                continue;
                            } else {
                                goto tail18;
                            }
                        }
                    }
                    m438 = m426;
                    m432 = m423;
                    m437 = 0x0;
                    goto tail21;
                }
                tail18:;
                {
                    m438 = (u8*)m408 + 0x8;
                    m432 = m408;
                    m437 = 0x1;
                }
                tail21:;
                for (;;) {
                    u32 t62 = __atomic_load_n((u32*)((u8*)m438), __ATOMIC_ACQUIRE);
                    u32 t63 = (u32)(t62 + 0x1u);
                    u32 t64 = t62;
                    u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m438), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t65 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m441;
                for (;;) {
                    u32 t66 = __atomic_load_n((u32*)((u8*)m432 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t67 = (u32)(t66 - 0x1u);
                    u32 t68 = t66;
                    u32 t69 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m432 + 0x8), &t68, t67, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t69 != 0) {
                        continue;
                    } else {
                        m441 = t67;
                        break;
                    }
                }
                u64 m450;
                u64 m459;
                u32 m449;
                u64 m447;
                if ((s32)m441 <= (s32)0x0u) {
                    u64 v128 = At<u64>((void*)m432, 0x0);
                    At<u64>(frame, 0x48) = m420;
                    u64 v129 = At<u64>((void*)v128, 0x8);
                    u64 r8 = ((u64 (*)(u64))v129)(m432);
                    u64 v130 = At<u64>(frame, 0x48);
                    m450 = m411;
                    m459 = v130;
                    m449 = m410;
                    m447 = r8;
                } else {
                    m450 = m411;
                    m459 = m420;
                    m449 = m410;
                    m447 = m432;
                }
                u32 m463;
                if (m437 == 0) {
                    m463 = 0x3;
                } else {
                    u32 v131 = At<u32>((void*)m450, 0x3DB4);
                    u32 t70 = (u32)(((u32)(v131 & 0xFFFFFFFDu) != 0) ? 0x3u : 0x0u + 1);
                    u32 t71 = (u32)((v131 == 0x3u) ? 0x2u : t70);
                    m463 = t71;
                }
                m482 = m463;
                m481 = m459;
                m470 = m449;
                m468 = m447;
            }
            tail17:;
            m501 = m482;
            m500 = m481;
            m489 = m470;
            m487 = m468;
        }
        tail9:;
        self->mUnkA8 = m501;
        u32 m502;
        for (;;) {
            u32 t72 = __atomic_load_n((u32*)((u8*)m500 + 0x8), __ATOMIC_ACQUIRE);
            u32 t73 = (u32)(t72 - 0x1u);
            u32 t74 = t72;
            u32 t75 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m500 + 0x8), &t74, t73, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t75 != 0) {
                continue;
            } else {
                m502 = t73;
                break;
            }
        }
        u32 m510;
        u64 m508;
        if ((s32)m502 <= (s32)0x0u) {
            u64 v132 = At<u64>((void*)m500, 0x0);
            u64 v133 = At<u64>((void*)v132, 0x8);
            u64 r9 = ((u64 (*)(u64))v133)(m500);
            m510 = m489;
            m508 = r9;
        } else {
            m510 = m489;
            m508 = m487;
        }
        u32 v134 = self->mUnkA8;
        u64 m559;
        if (m510 != v134) {
            u64 m542;
            if (v134 != 0x2u) {
                m542 = m508;
            } else {
                u32 v135 = (u32)self->mUnk15B;
                u64 m525;
                if (v135 == 0) {
                    m525 = m508;
                } else {
                    u64 r10 = Fn_71001BF70C(self, a1, 0x1);
                    self->mUnkA0 = 0x1;
                    m525 = r10;
                }
                m542 = m525;
            }
            m559 = m542;
        } else {
            m559 = m508;
        }
        m602 = m559;
        goto tail22;
    }
    tail0:;
    {
        self->mUnkA8 = 0x0;
        m602 = m580;
    }
    tail22:;
    return m602;
}
