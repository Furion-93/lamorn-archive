// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71001CBE88(u64, void*) __asm__("Fn_71001CBE88");
u64 Fn_71001CC01C(u64, void*) __asm__("Fn_71001CC01C");

struct Obj1CBC40 {
    u8 mData[1];
};

u32 Fn_71001CBC40(Obj1CBC40* self, u8* a1) __asm__("Fn_71001CBC40");

// 0x71001CBC40
u32 Fn_71001CBC40(Obj1CBC40* self, u8* a1) {
    u32 v0 = (u32)At<u8>(a1, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    u32 m353;
    if (t0 != 0xD8u) {
        m353 = 0x0;
    } else {
        u64 v1 = At<u64>(a1, 0xD0);
        u32 v2 = At<u32>(a1, 0xC8);
        u64 t1 = (u64)(s32)v2;
        u64 m6;
        if (v2 == 0) {
            u64 t2 = (u64)(v1 + ((u64)(s32)v2 << 2));
            u64 m0;
            if ((u8*)v1 != (u8*)t2) {
                u64 t3 = (u64)(v1 - v1);
                u64 v3 = At<u64>(a1, 0xB0);
                u64 t4 = (u64)(v3 + t3);
                m0 = t4;
            } else {
                m0 = (u64)(u64)G_71013CE3C0;
            }
            m6 = m0;
        } else {
            u64 t5 = (u64)(t1 << 2);
            u64 m2;
            u64 l0 = v1;
            u64 l1 = t5;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0x91E6BDC4u) {
                    u64 t6 = (u64)(v1 + ((u64)(s32)v2 << 2));
                    if (l0 != t6) {
                        u64 t7 = (u64)(l0 - v1);
                        u64 v5 = At<u64>(a1, 0xB0);
                        u64 t8 = (u64)(v5 + t7);
                        m2 = t8;
                        break;
                    } else {
                        m2 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t9 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m2 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m6 = m2;
        }
        u32 v6 = At<u32>((void*)m6, 0x0);
        u32 m346;
        u64 m342;
        if ((u32)(v6 + 0x1u) == 0) {
            u64 m17;
            if (v2 == 0) {
                u64 t10 = (u64)(v1 + (t1 << 2));
                u64 m8;
                if (v1 != t10) {
                    u64 v7 = At<u64>(a1, 0xB0);
                    u64 t11 = (u64)(v1 - v1);
                    u64 t12 = (u64)(v7 + t11);
                    m8 = t12;
                } else {
                    m8 = (u64)(u64)G_71013CE3C0;
                }
                m17 = m8;
            } else {
                u64 t13 = (u64)(t1 << 2);
                u64 m11;
                u64 l2 = v1;
                u64 l3 = t13;
                for (;;) {
                    u32 v8 = At<u32>((void*)l2, 0x0);
                    if (v8 == 0xBDE4AB05u) {
                        u64 t14 = (u64)(v1 + (t1 << 2));
                        if (l2 != t14) {
                            u64 v9 = At<u64>(a1, 0xB0);
                            u64 t15 = (u64)(l2 - v1);
                            u64 t16 = (u64)(v9 + t15);
                            m11 = t16;
                            break;
                        } else {
                            m11 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t17 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t17;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m11 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m17 = m11;
            }
            u32 v10 = At<u32>((void*)m17, 0x0);
            u32 m64;
            u64 m61;
            u32 m56;
            u64 m54;
            EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)self, v10, 0xBDE4AB05u);
            if (!ent0) {
                m56 = 0x1;
                m54 = (u64)(u64)self;
            } else {
                u32 m49;
                u64 m47;
                u32 m42;
                u64 m40;
                u32 m35;
                u64 m33;
                u64 v11 = (u64)ent0;
                u64 r1 = Fn_71001CBE88(v11, self);
                u32 m28;
                u64 m26;
                if ((s32)(u32)r1 >= (s32)0x1u) {
                    u64 r2 = Fn_71001CC01C(v11, self);
                    m28 = 0x0;
                    m26 = r2;
                } else {
                    m28 = 0x1;
                    m26 = r1;
                }
                m35 = m28;
                m33 = m26;
                m42 = m35;
                m40 = m33;
                m49 = m42;
                m47 = m40;
                m56 = m49;
                m54 = m47;
            }
            m64 = m56;
            m61 = m54;
            m346 = m64;
            m342 = m61;
        } else {
            u64 t22 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t23 = (u64)((u64)(u64)self + (t22 << 4));
            u64 t24 = (u64)((u8*)t23) + 0x570160ull;
            u64 v16 = At<u64>((void*)t24, 0x0);
            u32 m337;
            u64 m333;
            if (v16 == 0) {
                u64 m74;
                if (v2 == 0) {
                    u64 t25 = (u64)(v1 + (t1 << 2));
                    u64 m65;
                    if (v1 != t25) {
                        u64 v17 = At<u64>(a1, 0xB0);
                        u64 t26 = (u64)(v1 - v1);
                        u64 t27 = (u64)(v17 + t26);
                        m65 = t27;
                    } else {
                        m65 = (u64)(u64)G_71013CE3C0;
                    }
                    m74 = m65;
                } else {
                    u64 t28 = (u64)(t1 << 2);
                    u64 m68;
                    u64 l4 = v1;
                    u64 l5 = t28;
                    for (;;) {
                        u32 v18 = At<u32>((void*)l4, 0x0);
                        if (v18 == 0xBDE4AB05u) {
                            u64 t29 = (u64)(v1 + (t1 << 2));
                            if (l4 != t29) {
                                u64 v19 = At<u64>(a1, 0xB0);
                                u64 t30 = (u64)(l4 - v1);
                                u64 t31 = (u64)(v19 + t30);
                                m68 = t31;
                                break;
                            } else {
                                m68 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        } else {
                            u64 t32 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t32;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m68 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m74 = m68;
                }
                u32 v20 = At<u32>((void*)m74, 0x0);
                u32 m122;
                u64 m119;
                u32 m114;
                u64 m112;
                EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)self, v20, 0xBDE4AB05u);
                if (!ent1) {
                    m114 = 0x1;
                    m112 = (u64)(u64)self;
                } else {
                    u32 m107;
                    u64 m105;
                    u32 m100;
                    u64 m98;
                    u32 m93;
                    u64 m91;
                    u64 v21 = (u64)ent1;
                    u64 r4 = Fn_71001CBE88(v21, self);
                    u32 m86;
                    u64 m84;
                    if ((s32)(u32)r4 >= (s32)0x1u) {
                        u64 r5 = Fn_71001CC01C(v21, self);
                        m86 = 0x0;
                        m84 = r5;
                    } else {
                        m86 = 0x1;
                        m84 = r4;
                    }
                    m93 = m86;
                    m91 = m84;
                    m100 = m93;
                    m98 = m91;
                    m107 = m100;
                    m105 = m98;
                    m114 = m107;
                    m112 = m105;
                }
                m122 = m114;
                m119 = m112;
                m337 = m122;
                m333 = m119;
            } else {
                u32 v26 = At<u32>((void*)v16, 0x18);
                u32 m328;
                u64 m324;
                if (v26 != v6) {
                    u64 m132;
                    if (v2 == 0) {
                        u64 t37 = (u64)(v1 + (t1 << 2));
                        u64 m123;
                        if (v1 != t37) {
                            u64 v27 = At<u64>(a1, 0xB0);
                            u64 t38 = (u64)(v1 - v1);
                            u64 t39 = (u64)(v27 + t38);
                            m123 = t39;
                        } else {
                            m123 = (u64)(u64)G_71013CE3C0;
                        }
                        m132 = m123;
                    } else {
                        u64 t40 = (u64)(t1 << 2);
                        u64 m126;
                        u64 l6 = v1;
                        u64 l7 = t40;
                        for (;;) {
                            u32 v28 = At<u32>((void*)l6, 0x0);
                            if (v28 == 0xBDE4AB05u) {
                                u64 t41 = (u64)(v1 + (t1 << 2));
                                if (l6 != t41) {
                                    u64 v29 = At<u64>(a1, 0xB0);
                                    u64 t42 = (u64)(l6 - v1);
                                    u64 t43 = (u64)(v29 + t42);
                                    m126 = t43;
                                    break;
                                } else {
                                    m126 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            } else {
                                u64 t44 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                    u64 nl7 = t44;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m126 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m132 = m126;
                    }
                    u32 v30 = At<u32>((void*)m132, 0x0);
                    u32 m180;
                    u64 m177;
                    u32 m172;
                    u64 m170;
                    EntityBase* ent2 = FindTypedEntityOnce((EntityWorld*)self, v30, 0xBDE4AB05u);
                    if (!ent2) {
                        m172 = 0x1;
                        m170 = (u64)(u64)self;
                    } else {
                        u32 m165;
                        u64 m163;
                        u32 m158;
                        u64 m156;
                        u32 m151;
                        u64 m149;
                        u64 v31 = (u64)ent2;
                        u64 r7 = Fn_71001CBE88(v31, self);
                        u32 m144;
                        u64 m142;
                        if ((s32)(u32)r7 >= (s32)0x1u) {
                            u64 r8 = Fn_71001CC01C(v31, self);
                            m144 = 0x0;
                            m142 = r8;
                        } else {
                            m144 = 0x1;
                            m142 = r7;
                        }
                        m151 = m144;
                        m149 = m142;
                        m158 = m151;
                        m156 = m149;
                        m165 = m158;
                        m163 = m156;
                        m172 = m165;
                        m170 = m163;
                    }
                    m180 = m172;
                    m177 = m170;
                    m328 = m180;
                    m324 = m177;
                } else {
                    u32 v36 = (u32)At<u8>((void*)v16, 0x1C);
                    u32 t49 = (u32)(v36 & 0x6u);
                    u32 m319;
                    u64 m315;
                    if (t49 != 0x2u) {
                        u64 m190;
                        if (v2 == 0) {
                            u64 t50 = (u64)(v1 + (t1 << 2));
                            u64 m181;
                            if (v1 != t50) {
                                u64 v37 = At<u64>(a1, 0xB0);
                                u64 t51 = (u64)(v1 - v1);
                                u64 t52 = (u64)(v37 + t51);
                                m181 = t52;
                            } else {
                                m181 = (u64)(u64)G_71013CE3C0;
                            }
                            m190 = m181;
                        } else {
                            u64 t53 = (u64)(t1 << 2);
                            u64 m184;
                            u64 l8 = v1;
                            u64 l9 = t53;
                            for (;;) {
                                u32 v38 = At<u32>((void*)l8, 0x0);
                                if (v38 == 0xBDE4AB05u) {
                                    u64 t54 = (u64)(v1 + (t1 << 2));
                                    if (l8 != t54) {
                                        u64 v39 = At<u64>(a1, 0xB0);
                                        u64 t55 = (u64)(l8 - v1);
                                        u64 t56 = (u64)(v39 + t55);
                                        m184 = t56;
                                        break;
                                    } else {
                                        m184 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                } else {
                                    u64 t57 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = t57;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m184 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m190 = m184;
                        }
                        u32 v40 = At<u32>((void*)m190, 0x0);
                        u32 m238;
                        u64 m235;
                        u32 m230;
                        u64 m228;
                        EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)self, v40, 0xBDE4AB05u);
                        if (!ent3) {
                            m230 = 0x1;
                            m228 = (u64)(u64)self;
                        } else {
                            u32 m223;
                            u64 m221;
                            u32 m216;
                            u64 m214;
                            u32 m209;
                            u64 m207;
                            u64 v41 = (u64)ent3;
                            u64 r10 = Fn_71001CBE88(v41, self);
                            u32 m202;
                            u64 m200;
                            if ((s32)(u32)r10 >= (s32)0x1u) {
                                u64 r11 = Fn_71001CC01C(v41, self);
                                m202 = 0x0;
                                m200 = r11;
                            } else {
                                m202 = 0x1;
                                m200 = r10;
                            }
                            m209 = m202;
                            m207 = m200;
                            m216 = m209;
                            m214 = m207;
                            m223 = m216;
                            m221 = m214;
                            m230 = m223;
                            m228 = m221;
                        }
                        m238 = m230;
                        m235 = m228;
                        m319 = m238;
                        m315 = m235;
                    } else {
                        u64 v46 = At<u64>((void*)v16, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x10);
                        u64 r12 = ((u64 (*)(u64))v47)(v16);
                        u32 m310;
                        u64 m306;
                        if ((u32)r12 != 0x91E6BDC4u) {
                            u32 v48 = At<u32>(a1, 0xC8);
                            u64 t62 = (u64)(s32)v48;
                            u64 v49 = At<u64>(a1, 0xD0);
                            u64 m248;
                            if (v48 == 0) {
                                u64 t63 = (u64)(v49 + (t62 << 2));
                                u64 m239;
                                if (v49 != t63) {
                                    u64 v50 = At<u64>(a1, 0xB0);
                                    u64 t64 = (u64)(v49 - v49);
                                    u64 t65 = (u64)(v50 + t64);
                                    m239 = t65;
                                } else {
                                    m239 = (u64)(u64)G_71013CE3C0;
                                }
                                m248 = m239;
                            } else {
                                u64 t66 = (u64)(t62 << 2);
                                u64 m242;
                                u64 l10 = v49;
                                u64 l11 = t66;
                                for (;;) {
                                    u32 v51 = At<u32>((void*)l10, 0x0);
                                    if (v51 == 0xBDE4AB05u) {
                                        u64 t67 = (u64)(v49 + (t62 << 2));
                                        if (l10 != t67) {
                                            u64 v52 = At<u64>(a1, 0xB0);
                                            u64 t68 = (u64)(l10 - v49);
                                            u64 t69 = (u64)(v52 + t68);
                                            m242 = t69;
                                            break;
                                        } else {
                                            m242 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    } else {
                                        u64 t70 = (u64)(l11 - 0x4ull);
                                        if (l11 != 0x4ull) {
                                            u64 nl10 = (u64)(u64)(u8*)l10 + 0x4;
                                            u64 nl11 = t70;
                                            l10 = nl10;
                                            l11 = nl11;
                                            continue;
                                        } else {
                                            m242 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m248 = m242;
                            }
                            u32 v53 = At<u32>((void*)m248, 0x0);
                            u32 m294;
                            u64 m291;
                            u32 m286;
                            u64 m284;
                            EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)self, v53, 0xBDE4AB05u);
                            if (!ent4) {
                                m286 = 0x1;
                                m284 = r12;
                            } else {
                                u32 m279;
                                u64 m277;
                                u32 m272;
                                u64 m270;
                                u32 m265;
                                u64 m263;
                                u64 v54 = (u64)ent4;
                                u64 r14 = Fn_71001CBE88(v54, self);
                                u32 m258;
                                u64 m256;
                                if ((s32)(u32)r14 >= (s32)0x1u) {
                                    u64 r15 = Fn_71001CC01C(v54, self);
                                    m258 = 0x0;
                                    m256 = r15;
                                } else {
                                    m258 = 0x1;
                                    m256 = r14;
                                }
                                m265 = m258;
                                m263 = m256;
                                m272 = m265;
                                m270 = m263;
                                m279 = m272;
                                m277 = m270;
                                m286 = m279;
                                m284 = m277;
                            }
                            m294 = m286;
                            m291 = m284;
                            m310 = m294;
                            m306 = m291;
                        } else {
                            u64 v59 = At<u64>((void*)v16, 0x88);
                            u64 v60 = At<u64>((void*)v59, 0x0);
                            u64 v61 = At<u64>((void*)v60, 0x48);
                            f32 r16 = ((f32 (*)(u64, void*))v61)(v59, self);
                            u32 m301;
                            u64 m299;
                            if (!(r16 > 0.0f)) {
                                m301 = 0x1;
                                m299 = 0x0;
                            } else {
                                u64 v62 = At<u64>((void*)v16, 0x88);
                                u64 v63 = At<u64>((void*)v62, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x78);
                                f32 r17 = ((f32 (*)(u64, void*))v64)(v62, self);
                                f32 t75 = __builtin_fabsf(r17);
                                f32 v65 = G_71013BEEAC;
                                u32 t76 = (u32)((!(t75 < v65)) ? 1 : 0);
                                m301 = 0x0;
                                m299 = (u64)t76;
                            }
                            m310 = m301;
                            m306 = m299;
                        }
                        m319 = m310;
                        m315 = m306;
                    }
                    m328 = m319;
                    m324 = m315;
                }
                m337 = m328;
                m333 = m324;
            }
            m346 = m337;
            m342 = m333;
        }
        u32 t77 = (u32)(m346 | (u32)m342);
        m353 = t77;
    }
    u32 t78 = (u32)(m353 & 0x1u);
    return t78;
}
