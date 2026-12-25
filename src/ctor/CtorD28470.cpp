// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71000EDDA0(u64, void*) __asm__("Fn_71000EDDA0");

struct ObjD28470 {
    u8 mPad0[0x110];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u32 mUnk120;  // 0x120
};

u32 InitD28470(ObjD28470* self, u8* a1);

// 0x7100D28470
u32 InitD28470(ObjD28470* self, u8* a1) {
    u32 v0 = self->mUnk114;
    u32 m354;
    u32 m344;
    if (v0 == 0x1u) {
        self->mUnk120 = 0x3;  // warm 300
        u32 v1 = self->mUnk110;  // warm 300
        if ((u32)(v1 + 0x1u) == 0) {  // warm 300
            goto tail0;
        }
        EntityBase* ent0 = FindAliveEntityRare((EntityWorld*)a1, v1);  // warm 300
        if (!ent0) {  // warm 300
            goto tail0;
        } else {  // warm 300
            u64 v2 = (u64)ent0;
            u64 v5 = At<u64>((void*)v2, 0x20);
            u32 t4 = (u32)((v5 != 0x0ull) ? 1 : 0);
            m344 = t4;
        }
    } else {
        u64 t5 = (u64)(a1) + 0x6F0268ull;
        u64 v6 = At<u64>((void*)t5, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x20);
        if (v7 == 0) {
            goto tail0;
        }
        u32 v8 = self->mUnk118;
        u64 m175;
        if ((u32)(v8 + 0x1u) == 0) {
            u64 v9 = At<u64>((void*)v7, 0xF0);
            u64 v10 = (u64)(s32)At<u32>((void*)v7, 0xE8);
            u64 m2;
            u64 m6;
            if ((u32)v10 == 0) {
                m2 = v9;
                goto tail3;
            }
            {
                u64 t6 = (u64)(v10 << 2);
                u64 l0 = v9;
                u64 l1 = t6;
                for (;;) {
                    u32 v11 = At<u32>((void*)l0, 0x0);
                    if (v11 == 0x9007569Fu) {
                        m2 = l0;
                        goto tail3;
                    } else {
                        u64 t7 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t7;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m6 = (u64)(u64)G_71013CE3C0;
                goto tail4;
            }
            tail3:;
            {
                u64 t8 = (u64)&((f32*)(v9))[v10];
                u64 m3;
                if (m2 == t8) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v12 = At<u64>((void*)v7, 0xB0);
                    u64 t9 = (u64)(m2 - v9);
                    u64 t10 = (u64)(v12 + t9);
                    m3 = t10;
                }
                m6 = m3;
            }
            tail4:;
            u32 v13 = At<u32>((void*)m6, 0x0);
            EntityBase* ent1 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v13, 0x9007569Fu);
            if (!ent1) {
                goto tail5;
            } else {
                u64 v14 = (u64)ent1;
                u32 v21 = At<u32>((void*)v14, 0x18);
                self->mUnk118 = v21;
                m175 = v14;
                goto tail2;
            }
            tail5:;
            {
                u32 v22 = self->mUnk11C;
                u64 m67;
                if ((u32)(v22 + 0x1u) == 0) {
                    u64 v23 = At<u64>((void*)v7, 0xF0);
                    u64 v24 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                    u64 m18;
                    u64 m22;
                    if ((u32)v24 == 0) {
                        m18 = v23;
                        goto tail13;
                    }
                    {
                        u64 t15 = (u64)(v24 << 2);
                        u64 l2 = v23;
                        u64 l3 = t15;
                        for (;;) {
                            u32 v25 = At<u32>((void*)l2, 0x0);
                            if (v25 == 0x387CD84Eu) {
                                m18 = l2;
                                goto tail13;
                            } else {
                                u64 t16 = (u64)(l3 - 0x4ull);
                                if (l3 != 0x4ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                    u64 nl3 = t16;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m22 = (u64)(u64)G_71013CE3C0;
                        goto tail14;
                    }
                    tail13:;
                    {
                        u64 t17 = (u64)(v23 + (v24 << 2));
                        u64 m19;
                        if (m18 == t17) {
                            m19 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v26 = At<u64>((void*)v7, 0xB0);
                            u64 t18 = (u64)(m18 - v23);
                            u64 t19 = (u64)(v26 + t18);
                            m19 = t19;
                        }
                        m22 = m19;
                    }
                    tail14:;
                    u32 v27 = At<u32>((void*)m22, 0x0);
                    EntityBase* ent2 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v27, 0x387CD84Eu);
                    if (!ent2) {
                        goto tail15;
                    } else {
                        u64 v28 = (u64)ent2;
                        u32 v35 = At<u32>((void*)v28, 0x18);
                        self->mUnk11C = v35;
                        m67 = v28;
                        goto tail12;
                    }
                    tail15:;
                    {
                        self->mUnk120 = 0x0;
                    }
                } else {
                    EntityBase* ent3 = FindAliveTypedEntityRare((EntityWorld*)a1, v22, 0x387CD84Eu);
                    if (!ent3) {
                        goto tail18;
                    } else {
                        u64 v36 = (u64)ent3;
                        m67 = v36;
                        goto tail12;
                    }
                    tail18:;
                    {
                        self->mUnk120 = 0x0;
                    }
                }
                goto tail21;
                tail12:;
                {
                    u32 v41 = (u32)At<u8>((void*)m67, 0x1B4);
                    if (!(v41 == 0)) {
                        goto tail22;
                    }
                    {
                        u32 v42 = At<u32>((void*)m67, 0x1B0);
                        if ((u32)(v42 & 0xFFFFFFFDu) == 0) {
                            goto tail22;
                        }
                        self->mUnk120 = 0x0;
                        goto tail23;
                    }
                    tail22:;
                    {
                        self->mUnk120 = 0x2;
                    }
                    tail23:;
                }
                tail21:;
            }
        } else {
            EntityBase* ent4 = FindAliveTypedEntityRare((EntityWorld*)a1, v8, 0x9007569Fu);
            if (!ent4) {
                goto tail24;
            } else {
                u64 v43 = (u64)ent4;
                m175 = v43;
                goto tail2;
            }
            tail24:;
            {
                u32 v48 = self->mUnk11C;
                u64 m143;
                if ((u32)(v48 + 0x1u) == 0) {
                    u64 v49 = At<u64>((void*)v7, 0xF0);
                    u64 v50 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                    u64 m93;
                    u64 m97;
                    if ((u32)v50 == 0) {
                        m93 = v49;
                        goto tail30;
                    }
                    {
                        u64 t32 = (u64)(v50 << 2);
                        u64 l4 = v49;
                        u64 l5 = t32;
                        for (;;) {
                            u32 v51 = At<u32>((void*)l4, 0x0);
                            if (v51 == 0x387CD84Eu) {
                                m93 = l4;
                                goto tail30;
                            } else {
                                u64 t33 = (u64)(l5 - 0x4ull);
                                if (l5 != 0x4ull) {
                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                                    u64 nl5 = t33;
                                    l4 = nl4;
                                    l5 = nl5;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m97 = (u64)(u64)G_71013CE3C0;
                        goto tail31;
                    }
                    tail30:;
                    {
                        u64 t34 = (u64)(v49 + (v50 << 2));
                        u64 m94;
                        if (m93 == t34) {
                            m94 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v52 = At<u64>((void*)v7, 0xB0);
                            u64 t35 = (u64)(m93 - v49);
                            u64 t36 = (u64)(v52 + t35);
                            m94 = t36;
                        }
                        m97 = m94;
                    }
                    tail31:;
                    u32 v53 = At<u32>((void*)m97, 0x0);
                    EntityBase* ent5 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v53, 0x387CD84Eu);
                    if (!ent5) {
                        goto tail32;
                    } else {
                        u64 v54 = (u64)ent5;
                        u32 v61 = At<u32>((void*)v54, 0x18);
                        self->mUnk11C = v61;
                        m143 = v54;
                        goto tail29;
                    }
                    tail32:;
                    {
                        self->mUnk120 = 0x0;
                    }
                } else {
                    EntityBase* ent6 = FindAliveTypedEntityRare((EntityWorld*)a1, v48, 0x387CD84Eu);
                    if (!ent6) {
                        goto tail35;
                    } else {
                        u64 v62 = (u64)ent6;
                        m143 = v62;
                        goto tail29;
                    }
                    tail35:;
                    {
                        self->mUnk120 = 0x0;
                    }
                }
                goto tail38;
                tail29:;
                {
                    u32 v67 = (u32)At<u8>((void*)m143, 0x1B4);
                    if (!(v67 == 0)) {
                        goto tail39;
                    }
                    {
                        u32 v68 = At<u32>((void*)m143, 0x1B0);
                        if ((u32)(v68 & 0xFFFFFFFDu) == 0) {
                            goto tail39;
                        }
                        self->mUnk120 = 0x0;
                        goto tail40;
                    }
                    tail39:;
                    {
                        self->mUnk120 = 0x2;
                    }
                    tail40:;
                }
                tail38:;
            }
        }
        goto tail41;
        tail2:;
        {
            u64 t45 = (u64)((u8*)m175) + 0x266Cull;
            u32 v69 = (u32)At<u8>((void*)t45, 0x0);
            if (v69 != 0) {
                goto tail42;
            }
            {
                u64 r9 = Fn_71000EDDA0(m175, a1);
                if ((((u32)r9 >> 0) & 1) == 0) {
                    goto tail42;
                } else {
                    goto tail43;
                }
                tail43:;
                {
                    u32 v70 = self->mUnk11C;
                    u64 m229;
                    if ((u32)(v70 + 0x1u) == 0) {
                        u64 v71 = At<u64>((void*)v7, 0xF0);
                        u64 v72 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                        u64 m179;
                        u64 m183;
                        if ((u32)v72 == 0) {
                            m179 = v71;
                            goto tail46;
                        }
                        {
                            u64 t46 = (u64)(v72 << 2);
                            u64 l6 = v71;
                            u64 l7 = t46;
                            for (;;) {
                                u32 v73 = At<u32>((void*)l6, 0x0);
                                if (v73 == 0x387CD84Eu) {
                                    m179 = l6;
                                    goto tail46;
                                } else {
                                    u64 t47 = (u64)(l7 - 0x4ull);
                                    if (l7 != 0x4ull) {
                                        u64 nl6 = (u64)(u64)(u8*)l6 + 0x4;
                                        u64 nl7 = t47;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m183 = (u64)(u64)G_71013CE3C0;
                            goto tail47;
                        }
                        tail46:;
                        {
                            u64 t48 = (u64)(v71 + (v72 << 2));
                            u64 m180;
                            if (m179 == t48) {
                                m180 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v74 = At<u64>((void*)v7, 0xB0);
                                u64 t49 = (u64)(m179 - v71);
                                u64 t50 = (u64)(v74 + t49);
                                m180 = t50;
                            }
                            m183 = m180;
                        }
                        tail47:;
                        u32 v75 = At<u32>((void*)m183, 0x0);
                        EntityBase* ent7 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v75, 0x387CD84Eu);
                        if (!ent7) {
                            goto tail48;
                        } else {
                            u64 v76 = (u64)ent7;
                            u32 v83 = At<u32>((void*)v76, 0x18);
                            self->mUnk11C = v83;
                            m229 = v76;
                            goto tail45;
                        }
                        tail48:;
                        {
                            self->mUnk120 = 0x0;
                        }
                    } else {
                        EntityBase* ent8 = FindAliveTypedEntityRare((EntityWorld*)a1, v70, 0x387CD84Eu);
                        if (!ent8) {
                            goto tail51;
                        } else {
                            u64 v84 = (u64)ent8;
                            m229 = v84;
                            goto tail45;
                        }
                        tail51:;
                        {
                            self->mUnk120 = 0x0;
                        }
                    }
                    goto tail54;
                    tail45:;
                    {
                        u32 v89 = (u32)At<u8>((void*)m229, 0x1B4);
                        if (!(v89 == 0)) {
                            goto tail55;
                        }
                        {
                            u32 v90 = At<u32>((void*)m229, 0x1B0);
                            if ((u32)(v90 & 0xFFFFFFFDu) == 0) {
                                goto tail55;
                            }
                            self->mUnk120 = 0x0;
                            goto tail56;
                        }
                        tail55:;
                        {
                            self->mUnk120 = 0x2;
                        }
                        tail56:;
                    }
                    tail54:;
                }
                goto tail57;
            }
            tail42:;
            {
                u32 v91 = At<u32>((void*)m175, 0xF50);
                if (v91 != 0x2u) {
                    u32 v92 = self->mUnk11C;
                    u64 m307;
                    if ((u32)(v92 + 0x1u) == 0) {
                        u64 v93 = At<u64>((void*)v7, 0xF0);
                        u64 v94 = (u64)(s32)At<u32>((void*)v7, 0xE8);
                        u64 m257;
                        u64 m261;
                        if ((u32)v94 == 0) {
                            m257 = v93;
                            goto tail59;
                        }
                        {
                            u64 t59 = (u64)(v94 << 2);
                            u64 l8 = v93;
                            u64 l9 = t59;
                            for (;;) {
                                u32 v95 = At<u32>((void*)l8, 0x0);
                                if (v95 == 0x387CD84Eu) {
                                    m257 = l8;
                                    goto tail59;
                                } else {
                                    u64 t60 = (u64)(l9 - 0x4ull);
                                    if (l9 != 0x4ull) {
                                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                                        u64 nl9 = t60;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m261 = (u64)(u64)G_71013CE3C0;
                            goto tail60;
                        }
                        tail59:;
                        {
                            u64 t61 = (u64)(v93 + (v94 << 2));
                            u64 m258;
                            if (m257 == t61) {
                                m258 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v96 = At<u64>((void*)v7, 0xB0);
                                u64 t62 = (u64)(m257 - v93);
                                u64 t63 = (u64)(v96 + t62);
                                m258 = t63;
                            }
                            m261 = m258;
                        }
                        tail60:;
                        u32 v97 = At<u32>((void*)m261, 0x0);
                        EntityBase* ent9 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v97, 0x387CD84Eu);
                        if (!ent9) {
                            goto tail61;
                        } else {
                            u64 v98 = (u64)ent9;
                            u32 v105 = At<u32>((void*)v98, 0x18);
                            self->mUnk11C = v105;
                            m307 = v98;
                            goto tail58;
                        }
                        tail61:;
                        {
                            self->mUnk120 = 0x0;
                        }
                    } else {
                        EntityBase* ent10 = FindAliveTypedEntityRare((EntityWorld*)a1, v92, 0x387CD84Eu);
                        if (!ent10) {
                            goto tail64;
                        } else {
                            u64 v106 = (u64)ent10;
                            m307 = v106;
                            goto tail58;
                        }
                        tail64:;
                        {
                            self->mUnk120 = 0x0;
                        }
                    }
                    goto tail67;
                    tail58:;
                    {
                        u32 v111 = (u32)At<u8>((void*)m307, 0x1B4);
                        if (!(v111 == 0)) {
                            goto tail68;
                        }
                        {
                            u32 v112 = At<u32>((void*)m307, 0x1B0);
                            if ((u32)(v112 & 0xFFFFFFFDu) == 0) {
                                goto tail68;
                            }
                            self->mUnk120 = 0x0;
                            goto tail69;
                        }
                        tail68:;
                        {
                            self->mUnk120 = 0x2;
                        }
                        tail69:;
                    }
                    tail67:;
                } else {
                    self->mUnk120 = 0x1;
                }
            }
            tail57:;
        }
        tail41:;
        m344 = 0x1;
    }
    m354 = m344;
    goto tail70;
    tail0:;
    {
        m354 = 0x0;
    }
    tail70:;
    return m354;
}
