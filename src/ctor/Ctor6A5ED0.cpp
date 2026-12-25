// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem4 {
    u8 mData[0x4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_SendFixedMsg6DB15C(u64, u64, u64) __asm__("_Z18SendFixedMsg6DB15CP12Sender6DB15Cjb");

struct Obj6A5ED0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC24];
    u32 mUnkC4C;  // 0xC4C
    u8 mUnkC50;  // 0xC50
    u8 mPadC51[0x3];
    u32 mUnkC54;  // 0xC54
    u8 mUnkC58;  // 0xC58
};

void Fn_71006A5ED0(Obj6A5ED0* self, u64 a1) __asm__("Fn_71006A5ED0");

// 0x71006A5ED0
void Fn_71006A5ED0(Obj6A5ED0* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;  // warm 300
                    u64 nl1 = t7;  // warm 300
                    l0 = nl0;  // warm 300
                    l1 = nl1;  // warm 300
                    continue;  // warm 300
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
    if ((u32)(v6 + 0x1u) == 0) {
        m50 = 0x0;
    } else {
        u64 t8 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t9 = (u64)((Stride<16>*)(u64)a1 + t8);
        u64 t10 = (u64)((u8*)t9) + 0x570160ull;
        u64 v7 = At<u64>((void*)t10, 0x0);
        u64 m43;
        if (v7 == 0) {
            m43 = v7;
        } else {
            u32 v8 = At<u32>((void*)v7, 0x18);
            u32 m36;
            if (v8 != v6) {
                m36 = 0x0;
            } else {
                u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                u32 t11 = (u32)(v9 & 0x6u);
                u32 m29;
                if (t11 != 0x2u) {
                    m29 = 0x0;
                } else {
                    u64 v10 = At<u64>((void*)v7, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u32 r0 = ((u32 (*)(u64))v11)(v7);
                    u32 m22;
                    if ((u32)r0 != 0x9007569Fu) {
                        m22 = 0x0;
                    } else {
                        u64 v12 = At<u64>((void*)v7, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x10);
                        u32 r1 = ((u32 (*)(u64))v13)(v7);
                        u32 m15;
                        if ((u32)r1 != 0x9007569Fu) {
                            m15 = 0x0;
                        } else {
                            u32 v14 = At<u32>((void*)v7, 0xF50);
                            m15 = v14;
                        }
                        m22 = m15;
                    }
                    m29 = m22;
                }
                m36 = m29;
            }
            m43 = (u64)m36;
        }
        m50 = m43;
    }
    u64 v15 = self->mUnk20;
    u32 v16 = At<u32>((void*)v15, 0xF8);
    if (v16 == 0) {
        u64 v17 = At<u64>((void*)v15, 0xD0);
        u64 v18 = (u64)(s32)At<u32>((void*)v15, 0xC8);
        u64 m62;
        if ((u32)v18 == 0) {
            u64 t12 = (u64)(v17 + (v18 << 2));
            u64 m51;
            if (v17 != t12) {
                u64 v19 = At<u64>((void*)v15, 0xB0);
                u64 t13 = (u64)(v17 - v17);
                u64 t14 = (u64)(v19 + t13);
                m51 = t14;
            } else {
                m51 = (u64)(u64)G_71013CE3C0;
            }
            m62 = m51;
        } else {
            u64 t15 = (u64)(v18 << 2);
            u64 m55;
            u64 l2 = v17;
            u64 l3 = t15;
            for (;;) {
                u32 v20 = At<u32>((void*)l2, 0x0);
                if (v20 == 0xDF31EC16u) {
                    u64 t16 = (u64)(v17 + (v18 << 2));
                    if (l2 != t16) {
                        u64 v21 = At<u64>((void*)v15, 0xB0);
                        u64 t17 = (u64)(l2 - v17);
                        u64 t18 = (u64)(v21 + t17);
                        m55 = t18;
                        break;
                    } else {
                        m55 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t19 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t19;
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
        u32 v22 = At<u32>((void*)m62, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v22, 0xDF31EC16u);
        if (ent0) {
            u64 v23 = (u64)ent0;
            u64 v28 = At<u64>((void*)v23, 0x148);
            if (v28 != 0) {
                u64 v29 = At<u64>((void*)v28, 0x0);
                u64 v30 = At<u64>((void*)v29, 0x90);
                u64 r3 = ((u64 (*)(u64))v30)(v28);
                if (!(r3 == 0)) {
                    if ((u32)m50 != 0x2u) {
                        if (!((u32)m50 != 0x1u)) {
                            u32 v31 = (u32)self->mUnkC50;
                            if (!(v31 == 0)) {
                                u32 v32 = self->mUnkC4C;
                                Fn_SendFixedMsg6DB15C(r3, (u64)v32, 0x1);
                            }
                            u32 v33 = (u32)self->mUnkC58;
                            if (!(v33 == 0)) {
                                u64 v34 = At<u64>((void*)r3, 0x8);
                                u64 v35 = At<u64>((void*)v34, 0xA0);
                                if (!(v35 == 0)) {
                                    u64 v36 = (u64)(s32)self->mUnkC54;
                                    u64 v37 = At<u64>((void*)v35, 0x38);
                                    u64 v38 = At<u64>((void*)v35, 0x0);
                                    u64 t25 = (u64)&((Elem4*)((u8*)v37))[v36];
                                    u32 v39 = (u32)At<u16>((void*)t25, 0x0);
                                    u64 t26 = (u64)((u8*)v38) + ((u64)v39 << 3);
                                    u64 v40 = At<u64>((void*)t26, 0x0);
                                    if (!(v40 == 0)) {
                                        At<u64>(frame, 0x8) = 0xFFFFFFFF4BFFFFFF;
                                        u64 v41 = At<u64>((void*)v40, 0x0);
                                        ((u64 (*)(void*, u64, void*))v41)((u8*)v40 + 0xD, r3, (frame + 0x8));
                                    }
                                }
                            }
                        }
                    } else {
                        u32 v42 = (u32)self->mUnkC58;
                        if (!(v42 == 0)) {
                            u64 v43 = At<u64>((void*)r3, 0x8);
                            u64 v44 = At<u64>((void*)v43, 0xA0);
                            if (!(v44 == 0)) {
                                u64 v45 = (u64)(s32)self->mUnkC54;
                                u64 v46 = At<u64>((void*)v44, 0x38);
                                u64 v47 = At<u64>((void*)v44, 0x0);
                                u64 t28 = (u64)&((Elem4*)((u8*)v46))[v45];
                                u32 v48 = (u32)At<u16>((void*)t28, 0x0);
                                u64 t29 = (u64)((u8*)v47) + ((u64)v48 << 3);
                                u64 v49 = At<u64>((void*)t29, 0x0);
                                if (!(v49 == 0)) {
                                    At<u64>(frame, 0x8) = 0xFFFFFFFF4BFFFFFF;
                                    u64 v50 = At<u64>((void*)v49, 0x0);
                                    ((u64 (*)(void*, u64, void*))v50)((u8*)v49 + 0xD, r3, (frame + 0x8));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        u64 v51 = At<u64>((void*)v15, 0x120);
        u64 v52 = At<u64>((void*)v51, 0x0);
        if (v52 == 0) {
            u64 v53 = At<u64>((void*)v15, 0xD0);
            u64 v54 = (u64)(s32)At<u32>((void*)v15, 0xC8);
            u64 m180;
            if ((u32)v54 == 0) {
                u64 t30 = (u64)(v53 + (v54 << 2));
                u64 m169;
                if (v53 != t30) {
                    u64 v55 = At<u64>((void*)v15, 0xB0);
                    u64 t31 = (u64)(v53 - v53);
                    u64 t32 = (u64)(v55 + t31);
                    m169 = t32;
                } else {
                    m169 = (u64)(u64)G_71013CE3C0;
                }
                m180 = m169;
            } else {
                u64 t33 = (u64)(v54 << 2);
                u64 m173;
                u64 l4 = v53;
                u64 l5 = t33;
                for (;;) {
                    u32 v56 = At<u32>((void*)l4, 0x0);
                    if (v56 == 0xDF31EC16u) {
                        u64 t34 = (u64)(v53 + (v54 << 2));
                        if (l4 != t34) {
                            u64 v57 = At<u64>((void*)v15, 0xB0);
                            u64 t35 = (u64)(l4 - v53);
                            u64 t36 = (u64)(v57 + t35);
                            m173 = t36;
                            break;
                        } else {
                            m173 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    } else {
                        u64 t37 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = t37;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m173 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m180 = m173;
            }
            u32 v58 = At<u32>((void*)m180, 0x0);
            EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v58, 0xDF31EC16u);
            if (ent1) {
                u64 v59 = (u64)ent1;
                u64 v64 = At<u64>((void*)v59, 0x148);
                if (v64 != 0) {
                    u64 v65 = At<u64>((void*)v64, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x90);
                    u64 r8 = ((u64 (*)(u64))v66)(v64);
                    if (!(r8 == 0)) {
                        if ((u32)m50 != 0x2u) {
                            if (!((u32)m50 != 0x1u)) {
                                u32 v67 = (u32)self->mUnkC50;
                                if (!(v67 == 0)) {
                                    u32 v68 = self->mUnkC4C;
                                    Fn_SendFixedMsg6DB15C(r8, (u64)v68, 0x1);
                                }
                                u32 v69 = (u32)self->mUnkC58;
                                if (!(v69 == 0)) {
                                    u64 v70 = At<u64>((void*)r8, 0x8);
                                    u64 v71 = At<u64>((void*)v70, 0xA0);
                                    if (!(v71 == 0)) {
                                        u64 v72 = (u64)(s32)self->mUnkC54;
                                        u64 v73 = At<u64>((void*)v71, 0x38);
                                        u64 v74 = At<u64>((void*)v71, 0x0);
                                        u64 t43 = (u64)&((Elem4*)((u8*)v73))[v72];
                                        u32 v75 = (u32)At<u16>((void*)t43, 0x0);
                                        u64 t44 = (u64)((u8*)v74) + ((u64)v75 << 3);
                                        u64 v76 = At<u64>((void*)t44, 0x0);
                                        if (!(v76 == 0)) {
                                            At<u64>(frame, 0x8) = 0xFFFFFFFF4BFFFFFF;
                                            u64 v77 = At<u64>((void*)v76, 0x0);
                                            ((u64 (*)(void*, u64, void*))v77)((u8*)v76 + 0xD, r8, (frame + 0x8));
                                        }
                                    }
                                }
                            }
                        } else {
                            u32 v78 = (u32)self->mUnkC58;
                            if (!(v78 == 0)) {
                                u64 v79 = At<u64>((void*)r8, 0x8);
                                u64 v80 = At<u64>((void*)v79, 0xA0);
                                if (!(v80 == 0)) {
                                    u64 v81 = (u64)(s32)self->mUnkC54;
                                    u64 v82 = At<u64>((void*)v80, 0x38);
                                    u64 v83 = At<u64>((void*)v80, 0x0);
                                    u64 t46 = (u64)&((Elem4*)((u8*)v82))[v81];
                                    u32 v84 = (u32)At<u16>((void*)t46, 0x0);
                                    u64 t47 = (u64)((u8*)v83) + ((u64)v84 << 3);
                                    u64 v85 = At<u64>((void*)t47, 0x0);
                                    if (!(v85 == 0)) {
                                        At<u64>(frame, 0x8) = 0xFFFFFFFF4BFFFFFF;
                                        u64 v86 = At<u64>((void*)v85, 0x0);
                                        ((u64 (*)(void*, u64, void*))v86)((u8*)v85 + 0xD, r8, (frame + 0x8));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            u64 v87 = At<u64>((void*)v52, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x90);
            u64 r12 = ((u64 (*)(u64))v88)(v52);
            if (!(r12 == 0)) {
                if ((u32)m50 != 0x2u) {
                    if (!((u32)m50 != 0x1u)) {
                        u32 v89 = (u32)self->mUnkC50;
                        if (!(v89 == 0)) {
                            u32 v90 = self->mUnkC4C;
                            Fn_SendFixedMsg6DB15C(r12, (u64)v90, 0x1);
                        }
                        u32 v91 = (u32)self->mUnkC58;
                        if (!(v91 == 0)) {
                            u64 v92 = At<u64>((void*)r12, 0x8);
                            u64 v93 = At<u64>((void*)v92, 0xA0);
                            if (!(v93 == 0)) {
                                u64 v94 = (u64)(s32)self->mUnkC54;
                                u64 v95 = At<u64>((void*)v93, 0x38);
                                u64 v96 = At<u64>((void*)v93, 0x0);
                                u64 t49 = (u64)&((Elem4*)((u8*)v95))[v94];
                                u32 v97 = (u32)At<u16>((void*)t49, 0x0);
                                u64 t50 = (u64)((u8*)v96) + ((u64)v97 << 3);
                                u64 v98 = At<u64>((void*)t50, 0x0);
                                if (!(v98 == 0)) {
                                    At<u64>(frame, 0x8) = 0xFFFFFFFF4BFFFFFF;
                                    u64 v99 = At<u64>((void*)v98, 0x0);
                                    ((u64 (*)(void*, u64, void*))v99)((u8*)v98 + 0xD, r12, (frame + 0x8));
                                }
                            }
                        }
                    }
                } else {
                    u32 v100 = (u32)self->mUnkC58;
                    if (!(v100 == 0)) {
                        u64 v101 = At<u64>((void*)r12, 0x8);
                        u64 v102 = At<u64>((void*)v101, 0xA0);
                        if (!(v102 == 0)) {
                            u64 v103 = (u64)(s32)self->mUnkC54;
                            u64 v104 = At<u64>((void*)v102, 0x38);
                            u64 v105 = At<u64>((void*)v102, 0x0);
                            u64 t52 = (u64)&((Elem4*)((u8*)v104))[v103];
                            u32 v106 = (u32)At<u16>((void*)t52, 0x0);
                            u64 t53 = (u64)((u8*)v105) + ((u64)v106 << 3);
                            u64 v107 = At<u64>((void*)t53, 0x0);
                            if (!(v107 == 0)) {
                                At<u64>(frame, 0x8) = 0xFFFFFFFF4BFFFFFF;
                                u64 v108 = At<u64>((void*)v107, 0x0);
                                ((u64 (*)(void*, u64, void*))v108)((u8*)v107 + 0xD, r12, (frame + 0x8));
                            }
                        }
                    }
                }
            }
        }
    }
}
