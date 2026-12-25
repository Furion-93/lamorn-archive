// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_FindEntity6B221C(u64, void*) __asm__("_Z16FindEntity6B221CRK8ParamSetP11EntityWorld");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct Obj6B2088 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 Fn_71006B2088(Obj6B2088* self, u8* a1) __asm__("Fn_71006B2088");

// 0x71006B2088
u64 Fn_71006B2088(Obj6B2088* self, u8* a1) {
    u64 r0 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xCB245D7E);
    if ((u32)((u32)r0 + 0x1u) == 0) {
        u64 v0 = self->mUnk20;
        u64 v1 = At<u64>((void*)v0, 0xF0);
        u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m11;
        if ((u32)v2 == 0) {
            u64 t0 = (u64)&((f32*)(v1))[v2];
            u64 m0;
            if ((u8*)v1 == (u8*)t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v3 = At<u64>((void*)v0, 0xB0);
                u64 t1 = (u64)(v1 - v1);
                u64 t2 = (u64)(v3 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v2 << 2);
            u64 m4;
            u64 l0 = v1;
            u64 l1 = t3;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == 0xEA30E0B1u) {
                    u64 t4 = (u64)&((f32*)(v1))[v2];  // count 400
                    if ((u8*)l0 == (u8*)t4) {  // count 400
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {  // count 400
                        u64 v5 = At<u64>((void*)v0, 0xB0);
                        u64 t5 = (u64)(l0 - v1);
                        u64 t6 = (u64)(v5 + t5);
                        m4 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m11 = m4;
        }
        u32 v6 = At<u32>((void*)m11, 0x0);
        u64 m50;
        u64 m43;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xEA30E0B1u);
        if (!ent0) {
            m43 = 0x0;
        } else {
            u64 m36;
            u64 m29;
            u64 m22;
            u64 m15;
            u64 v7 = (u64)ent0;
            m15 = v7;
            m22 = m15;
            m29 = m22;
            m36 = m29;
            m43 = m36;
        }
        m50 = m43;
        return m50;
    } else {
        u32 t12 = (u32)((u32)r0 & 0x1FFFFu);
        u64 t13 = (u64)((u64)(u64)a1 + ((u64)(u32)t12 << 4));
        u64 t14 = (u64)((u8*)t13) + 0x570160ull;
        u64 v14 = At<u64>((void*)t14, 0x0);
        if (v14 == 0) {
            u64 v15 = self->mUnk20;
            u64 v16 = At<u64>((void*)v15, 0xF0);
            u64 v17 = (u64)(s32)At<u32>((void*)v15, 0xE8);
            u64 m62;
            if ((u32)v17 == 0) {
                u64 t15 = (u64)&((f32*)(v16))[v17];
                u64 m51;
                if ((u8*)v16 == (u8*)t15) {
                    m51 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v18 = At<u64>((void*)v15, 0xB0);
                    u64 t16 = (u64)(v16 - v16);
                    u64 t17 = (u64)(v18 + t16);
                    m51 = t17;
                }
                m62 = m51;
            } else {
                u64 t18 = (u64)(v17 << 2);
                u64 m55;
                u64 l2 = v16;
                u64 l3 = t18;
                for (;;) {
                    u32 v19 = At<u32>((void*)l2, 0x0);
                    if (v19 == 0xEA30E0B1u) {
                        u64 t19 = (u64)&((f32*)(v16))[v17];
                        if ((u8*)l2 == (u8*)t19) {
                            m55 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v20 = At<u64>((void*)v15, 0xB0);
                            u64 t20 = (u64)(l2 - v16);
                            u64 t21 = (u64)(v20 + t20);
                            m55 = t21;
                            break;
                        }
                    } else {
                        u64 t22 = (u64)(l3 - 0x4ull);
                        if (l3 != 0x4ull) {
                            u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                            u64 nl3 = t22;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m55 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m62 = m55;
            }
            u32 v21 = At<u32>((void*)m62, 0x0);
            u64 m101;
            u64 m94;
            EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v21, 0xEA30E0B1u);
            if (!ent1) {
                m94 = 0x0;
            } else {
                u64 m87;
                u64 m80;
                u64 m73;
                u64 m66;
                u64 v22 = (u64)ent1;
                m66 = v22;
                m73 = m66;
                m80 = m73;
                m87 = m80;
                m94 = m87;
            }
            m101 = m94;
            return m101;
        } else {
            u32 v29 = At<u32>((void*)v14, 0x18);
            if (v29 != (u32)r0) {
                u64 v30 = self->mUnk20;
                u64 v31 = At<u64>((void*)v30, 0xF0);
                u64 v32 = (u64)(s32)At<u32>((void*)v30, 0xE8);
                u64 m113;
                if ((u32)v32 == 0) {
                    u64 t27 = (u64)&((f32*)(v31))[v32];
                    u64 m102;
                    if ((u8*)v31 == (u8*)t27) {
                        m102 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v33 = At<u64>((void*)v30, 0xB0);
                        u64 t28 = (u64)(v31 - v31);
                        u64 t29 = (u64)(v33 + t28);
                        m102 = t29;
                    }
                    m113 = m102;
                } else {
                    u64 t30 = (u64)(v32 << 2);
                    u64 m106;
                    u64 l4 = v31;
                    u64 l5 = t30;
                    for (;;) {
                        u32 v34 = At<u32>((void*)l4, 0x0);
                        if (v34 == 0xEA30E0B1u) {
                            u64 t31 = (u64)&((f32*)(v31))[v32];
                            if ((u8*)l4 == (u8*)t31) {
                                m106 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v35 = At<u64>((void*)v30, 0xB0);
                                u64 t32 = (u64)(l4 - v31);
                                u64 t33 = (u64)(v35 + t32);
                                m106 = t33;
                                break;
                            }
                        } else {
                            u64 t34 = (u64)(l5 - 0x4ull);
                            if (l5 != 0x4ull) {
                                u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                u64 nl5 = t34;
                                l4 = nl4;
                                l5 = nl5;
                                continue;
                            } else {
                                m106 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m113 = m106;
                }
                u32 v36 = At<u32>((void*)m113, 0x0);
                u64 m152;
                u64 m145;
                EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v36, 0xEA30E0B1u);
                if (!ent2) {
                    m145 = 0x0;
                } else {
                    u64 m138;
                    u64 m131;
                    u64 m124;
                    u64 m117;
                    u64 v37 = (u64)ent2;
                    m117 = v37;
                    m124 = m117;
                    m131 = m124;
                    m138 = m131;
                    m145 = m138;
                }
                m152 = m145;
                return m152;
            } else {
                u32 v44 = (u32)At<u8>((void*)v14, 0x1C);
                u32 t39 = (u32)(v44 & 0x6u);
                if (t39 != 0x2u) {
                    u64 v45 = self->mUnk20;
                    u64 v46 = At<u64>((void*)v45, 0xF0);
                    u64 v47 = (u64)(s32)At<u32>((void*)v45, 0xE8);
                    u64 m164;
                    if ((u32)v47 == 0) {
                        u64 t40 = (u64)&((f32*)(v46))[v47];
                        u64 m153;
                        if ((u8*)v46 == (u8*)t40) {
                            m153 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v48 = At<u64>((void*)v45, 0xB0);
                            u64 t41 = (u64)(v46 - v46);
                            u64 t42 = (u64)(v48 + t41);
                            m153 = t42;
                        }
                        m164 = m153;
                    } else {
                        u64 t43 = (u64)(v47 << 2);
                        u64 m157;
                        u64 l6 = v46;
                        u64 l7 = t43;
                        for (;;) {
                            u32 v49 = At<u32>((void*)l6, 0x0);
                            if (v49 == 0xEA30E0B1u) {
                                u64 t44 = (u64)&((f32*)(v46))[v47];
                                if ((u8*)l6 == (u8*)t44) {
                                    m157 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v50 = At<u64>((void*)v45, 0xB0);
                                    u64 t45 = (u64)(l6 - v46);
                                    u64 t46 = (u64)(v50 + t45);
                                    m157 = t46;
                                    break;
                                }
                            } else {
                                u64 t47 = (u64)(l7 - 0x4ull);
                                if (l7 != 0x4ull) {
                                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                    u64 nl7 = t47;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    m157 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m164 = m157;
                    }
                    u32 v51 = At<u32>((void*)m164, 0x0);
                    u64 m203;
                    u64 m196;
                    EntityBase* ent3 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v51, 0xEA30E0B1u);
                    if (!ent3) {
                        m196 = 0x0;
                    } else {
                        u64 m189;
                        u64 m182;
                        u64 m175;
                        u64 m168;
                        u64 v52 = (u64)ent3;
                        m168 = v52;
                        m175 = m168;
                        m182 = m175;
                        m189 = m182;
                        m196 = m189;
                    }
                    m203 = m196;
                    return m203;
                } else {
                    u64 v59 = At<u64>((void*)v14, 0x0);
                    u64 v60 = At<u64>((void*)v59, 0x10);
                    u64 r9 = ((u64 (*)(u64))v60)(v14);
                    if ((u32)r9 == 0x749749F1u) {
                        return Fn_FindEntity6B221C(v14, a1);
                    } else {
                        u64 v61 = self->mUnk20;
                        u64 v62 = At<u64>((void*)v61, 0xF0);
                        u64 v63 = (u64)(s32)At<u32>((void*)v61, 0xE8);
                        u64 m215;
                        if ((u32)v63 == 0) {
                            u64 t52 = (u64)&((f32*)(v62))[v63];
                            u64 m204;
                            if ((u8*)v62 == (u8*)t52) {
                                m204 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v64 = At<u64>((void*)v61, 0xB0);
                                u64 t53 = (u64)(v62 - v62);
                                u64 t54 = (u64)(v64 + t53);
                                m204 = t54;
                            }
                            m215 = m204;
                        } else {
                            u64 t55 = (u64)(v63 << 2);
                            u64 m208;
                            u64 l8 = v62;
                            u64 l9 = t55;
                            for (;;) {
                                u32 v65 = At<u32>((void*)l8, 0x0);
                                if (v65 == 0xEA30E0B1u) {
                                    u64 t56 = (u64)&((f32*)(v62))[v63];
                                    if ((u8*)l8 == (u8*)t56) {
                                        m208 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v66 = At<u64>((void*)v61, 0xB0);
                                        u64 t57 = (u64)(l8 - v62);
                                        u64 t58 = (u64)(v66 + t57);
                                        m208 = t58;
                                        break;
                                    }
                                } else {
                                    u64 t59 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = t59;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m208 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m215 = m208;
                        }
                        u32 v67 = At<u32>((void*)m215, 0x0);
                        u64 m254;
                        u64 m247;
                        EntityBase* ent4 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v67, 0xEA30E0B1u);
                        if (!ent4) {
                            m247 = 0x0;
                        } else {
                            u64 m240;
                            u64 m233;
                            u64 m226;
                            u64 m219;
                            u64 v68 = (u64)ent4;
                            m219 = v68;
                            m226 = m219;
                            m233 = m226;
                            m240 = m233;
                            m247 = m240;
                        }
                        m254 = m247;
                        return m254;
                    }
                }
            }
        }
    }
}
