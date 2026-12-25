// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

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

extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
Floats3f Fn_710009BEF8(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
Result Fn_7100198C50(void*, u64) __asm__("Fn_7100198C50");
u64 Fn_71002B8AC0(void*, void*) __asm__("Fn_71002B8AC0");
void Fn_710032A650(void*, void*, void*, f32) __asm__("Fn_710032A650");
u64 Fn_710038D0D4(void*, void*) __asm__("Fn_710038D0D4");
u64 Fn_CurrentEntry7622A0(void*) __asm__("_Z18CurrentEntry7622A0P11World7622A0");
u64 Fn_Get125442C(void*, void*, u64) __asm__("_Z10Get125442CP10Obj125442CmPh");
Result Fn_Owner2F3A74_GetValue(u64) __asm__("_ZN11Owner2F3A748GetValueEv");

struct ObjCD48AC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u32 Fn_7100CD48AC(ObjCD48AC* self, u8* a1) __asm__("Fn_7100CD48AC");

// 0x7100CD48AC
u32 Fn_7100CD48AC(ObjCD48AC* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = At<u64>(a1, 0x6F0268);
    u64 v1 = At<u64>((void*)v0, 0x20);
    void* m0;
    u32 m41;
    if (v1 == 0) {
        m0 = self;
        goto tail0;
    }
    {
        u64 v2 = At<u64>((void*)v1, 0x38);  // cold
        u64 r0 = Fn_710038D0D4(a1, (u8*)v2 + 0x3C);  // cold
        if (!(r0 != 0)) {  // cold
            m0 = self;
            goto tail0;
        }
        u64 v3 = self->mUnk20;  // cold
        new ((frame + 0x0)) Result(Fn_7100198C50(a1, v3));  // cold
        u32 v4 = (u32)At<u8>(frame, 0x4);  // cold
        u64 v5 = At<u64>((void*)v3, 0x90);  // cold
        u64 t0 = (u64)((v4 == 0x0u) ? (u64)((u64)v5 + 0xC) : (u64)(u64)((frame + 0x0)));  // cold
        u32 v6 = At<u32>((void*)t0, 0x0);  // cold
        u64 v7 = At<u64>((void*)r0, 0x20);  // cold
        u64 v8 = At<u64>((void*)v7, 0x90);  // cold
        u32 v9 = At<u32>((void*)v8, 0xC);  // cold
        if (v6 == v9) {  // cold
            m0 = self;
            goto tail0;
        }
        u64 t1 = (u64)((u8*)v8) + 0x3E78ull;  // cold
        u32 v10 = (u32)At<u8>((void*)t1, 0x0);  // cold
        if (v10 == 0) {  // cold
            m0 = self;
            goto tail0;
        }
        u64 v11 = At<u64>((void*)v8, 0x3E70);  // cold
        u64 r2 = Fn_Get125442C(self, a1, v11);  // cold
        u32 t2 = (u32)((u32)r2 ^ 0x1u);  // cold
        m41 = t2;  // cold
        goto tail3;  // cold
    }
    tail0:;
    {
        u32 v12 = At<u32>((void*)m0, 0xC8);
        u32 m37;
        if ((u32)(v12 + 0x1u) == 0) {
            goto tail4;
        }
        {
            EntityBase* ent0 = FindAliveTypedEntityRare((EntityWorld*)a1, v12, 0xF0240D23u);
            if (!ent0) {
                goto tail4;
            } else {
                u64 v13 = (u64)ent0;
                f32 v18 = At<f32>((void*)m0, 0x104);
                f32 t7 = __builtin_fabsf(v18);
                f32 v19 = G_71013BEEAC;
                if (!(t7 < v19)) {
                    goto tail4;
                }
                Fn_710032A650((u8*)v13 + 0xC0, (frame + 0x50), (frame + 0x0), v18);
                u64 v20 = At<u64>((void*)m0, 0x20);
                f32 v21 = At<f32>(frame, 0x50);
                f32 v22 = At<f32>(frame, 0x58);
                f32 v23 = At<f32>(frame, 0x0);
                f32 v24 = At<f32>(frame, 0x8);
                u64 v25 = At<u64>((void*)v20, 0x38);
                f32 v26 = At<f32>((void*)v25, 0x3C);
                f32 t8 = v21 - v26;
                f32 v27 = At<f32>((void*)v25, 0x44);
                f32 t9 = v22 - v27;
                f32 t10 = __builtin_elementwise_fma(t8, v23, 0.0f);
                f32 t11 = __builtin_elementwise_fma(t9, v24, t10);
                if (!(t11 > 0.0f)) {
                    goto tail4;
                }
                f32 t12 = __builtin_fabsf(t8);
                if (!(t12 < 0.5f)) {
                    goto tail11;
                } else {
                    f32 v28 = At<f32>(frame, 0x54);
                    f32 v29 = At<f32>((void*)v25, 0x40);
                    f32 t13 = __builtin_fabsf(v28 - v29);
                    if (!(t13 < 0.5f)) {
                        goto tail11;
                    } else {
                        f32 t14 = __builtin_fabsf(t9);
                        if (!(t14 < 0.5f)) {
                            goto tail11;
                        } else {
                            goto tail4;
                        }
                    }
                }
                tail11:;
                {
                }
                m37 = 0x0;
                goto tail13;
            }
        }
        tail4:;
        {
            u32 v30 = At<u32>((void*)m0, 0xCC);
            u32 m35;
            if ((u32)(v30 + 0x1u) == 0) {
                goto tail14;
            }
            {
                EntityBase* ent1 = FindAliveTypedEntityRare((EntityWorld*)a1, v30, 0xDFFB3757u);
                if (!ent1) {
                    goto tail14;
                } else {
                    u64 v31 = (u64)ent1;
                    u64 v36 = At<u64>((void*)v31, 0x30);
                    u32 v37 = (u32)At<u8>((void*)v36, 0x9);
                    u32 m11;
                    if (v37 != 0) {
                        goto tail14;
                    } else {
                        goto tail19;
                    }
                    tail19:;
                    {
                        u64 v38 = At<u64>((void*)m0, 0x30);
                        u32 v39 = At<u32>((void*)m0, 0xE4);
                        u32 v40 = At<u32>((void*)v38, 0x7C);
                        u32 m9;
                        if (v39 != v40) {
                            goto tail21;
                        }
                        {
                            u32 v41 = At<u32>((void*)m0, 0x9C);
                            if ((u32)(v41 + 0x1u) == 0) {
                                goto tail21;
                            }
                            EntityBase* ent2 = FindAliveTypedEntityRare((EntityWorld*)a1, v41, 0xD5DCB013u);
                            if (!ent2) {
                                goto tail21;
                            } else {
                                u64 v42 = (u64)ent2;
                                new ((frame + 0x50)) Result(Fn_Owner2F3A74_GetValue(v42));
                                u32 v47 = (u32)At<u8>(frame, 0x5C);
                                if (v47 == 0) {
                                    goto tail21;
                                }
                                u64 v48 = At<u64>((void*)m0, 0x20);
                                u64 v49 = At<u64>(frame, 0x50);
                                At<u64>(frame, 0x28) = v49;
                                u64 v50 = At<u64>((void*)v48, 0x38);
                                At<u8>(frame, 0x38) = 0x0;
                                u64 v51 = At<u64>((void*)v50, 0x3C);
                                u32 v52 = At<u32>((void*)v50, 0x44);
                                At<u64>(frame, 0x40) = 0x0;
                                At<u32>(frame, 0x24) = v52;
                                u32 v53 = At<u32>(frame, 0x58);
                                At<u64>(frame, 0x1C) = v51;
                                At<u32>(frame, 0x30) = v53;
                                At<u32>(frame, 0x34) = 0x3F000000;
                                u64 r8 = Fn_CurrentEntry7622A0(a1);
                                u32 v54 = At<u32>((void*)r8, 0x0);
                                At<u32>(frame, 0x48) = v54;
                                u64 v55 = At<u64>((void*)m0, 0x20);
                                u32 v56 = At<u32>((void*)v55, 0x18);
                                At<u32>(frame, 0x0) = 0x1;
                                At<u32>(frame, 0x4) = v56;
                                u64 r9 = Fn_71002B8AC0(a1, (frame + 0x0));
                                if ((((u32)r9 >> 0) & 1) == 0) {
                                    goto tail21;
                                }
                                m9 = 0x1;
                                goto tail22;
                            }
                        }
                        tail21:;
                        {
                            m9 = 0x0;
                        }
                        tail22:;
                        m11 = m9;
                    }
                    m35 = m11;
                    goto tail23;
                }
            }
            tail14:;
            {
                u64 v57 = At<u64>(a1, 0x6F0268);
                u64 v58 = At<u64>((void*)v57, 0x20);
                u32 m33;
                if (v58 == 0) {
                    goto tail24;
                }
                {
                    u32 v59 = At<u32>((void*)m0, 0xC8);
                    if ((u32)(v59 + 0x1u) == 0) {
                        goto tail25;
                    }
                    {
                        u64 t23 = (u64)((u64)v59 & 0x1FFFFull);
                        u64 t24 = (u64)((u64)(u64)a1 + (t23 << 4));
                        u64 t25 = (u64)((u8*)t24) + 0x570160ull;
                        u64 v60 = At<u64>((void*)t25, 0x0);
                        if (v60 == 0) {
                            goto tail25;
                        }
                        u32 v61 = At<u32>((void*)v60, 0x18);
                        u64 m20;
                        f32 m15;
                        f32 m16;
                        f32 m17;
                        if (v61 != v59) {
                            goto tail25;
                        } else {
                            u32 v62 = (u32)At<u8>((void*)v60, 0x1C);
                            u32 t26 = (u32)(v62 & 0x6u);
                            if (t26 != 0x2u) {
                                goto tail25;
                            } else {
                                u64 v63 = At<u64>((void*)v60, 0x0);
                                u64 v64 = At<u64>((void*)v63, 0x10);
                                u64 r10 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v64)(v60, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4));
                                if ((u32)r10 != 0xF0240D23u) {
                                    goto tail25;
                                } else {
                                    f32 v65 = At<f32>((void*)m0, 0x108);
                                    Floats3f r11 = Fn_710009BEF8((u8*)v60 + 0xC0, v65, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                    u64 v66 = At<u64>((void*)v58, 0x38);
                                    f32 v67 = At<f32>((void*)v66, 0x3C);
                                    f32 v68 = At<f32>((void*)v66, 0x40);
                                    f32 t27 = v68 - r11.f1;
                                    f32 t28 = v67 - r11.f0;
                                    f32 v69 = At<f32>((void*)v66, 0x44);
                                    u64 v70 = At<u64>((void*)m0, 0x30);
                                    f32 t29 = t27 * t27;
                                    f32 v71 = At<f32>((void*)v70, 0x17C);
                                    f32 t30 = v69 - r11.f2;
                                    f32 t31 = __builtin_elementwise_fma(t28, t28, t29);
                                    f32 t32 = v71 * v71;
                                    f32 t33 = __builtin_elementwise_fma(t30, t30, t31);
                                    if (t33 > t32) {
                                        goto tail24;
                                    } else {
                                        m20 = v70;
                                        m15 = t30;
                                        m16 = v69;
                                        m17 = t29;
                                        goto tail27;
                                    }
                                }
                            }
                        }
                        tail27:;
                        {
                            f32 v72 = At<f32>((void*)m0, 0x108);
                            f32 v73 = At<f32>((void*)m0, 0x104);
                            f32 t34 = v72 - v73;
                            f32 v74 = At<f32>((void*)m20, 0x16C);
                            if (!(t34 > v74)) {
                                u32 v75 = At<u32>((void*)m0, 0xC8);
                                EntityBase* ent3 = FindTypedEntityOnce((EntityWorld*)a1, v75, 0xF0240D23u);
                                if (!ent3) {
                                    goto tail33;
                                } else {
                                    u64 v76 = (u64)ent3;
                                    u32 v81 = (u32)At<u8>((void*)v76, 0x1C);
                                    u32 t39 = (u32)(v81 & 0xF8u);
                                    if (t39 != 0xD8u) {
                                        goto tail33;
                                    } else {
                                        u64 v82 = At<u64>((void*)m0, 0x30);
                                        f32 v83 = At<f32>((void*)m0, 0x110);
                                        f32 v84 = At<f32>((void*)v82, 0x184);
                                        if (!(v83 > v84)) {
                                            goto tail33;
                                        } else {
                                            goto tail24;
                                        }
                                    }
                                }
                                tail33:;
                                {
                                    u64 v85 = At<u64>((void*)m0, 0x30);
                                    u32 v86 = At<u32>((void*)m0, 0xE4);
                                    u32 v87 = At<u32>((void*)v85, 0x7C);
                                    if (v86 != v87) {
                                        goto tail32;
                                    } else {
                                        u32 v88 = At<u32>((void*)m0, 0x9C);
                                        EntityBase* ent4 = FindTypedEntityOnce((EntityWorld*)a1, v88, 0xD5DCB013u);
                                        if (!ent4) {
                                            goto tail32;
                                        } else {
                                            u64 v89 = (u64)ent4;
                                            new ((frame + 0x50)) Result(Fn_Owner2F3A74_GetValue(v89));
                                            u32 v94 = (u32)At<u8>(frame, 0x5C);
                                            if (v94 == 0) {
                                                goto tail32;
                                            } else {
                                                u64 v95 = At<u64>((void*)m0, 0x20);
                                                u64 v96 = At<u64>(frame, 0x50);
                                                At<u64>(frame, 0x28) = v96;
                                                u64 v97 = At<u64>((void*)v95, 0x38);
                                                At<u8>(frame, 0x38) = 0x0;
                                                u64 v98 = At<u64>((void*)v97, 0x3C);
                                                u32 v99 = At<u32>((void*)v97, 0x44);
                                                At<u64>(frame, 0x40) = 0x0;
                                                At<u32>(frame, 0x24) = v99;
                                                u32 v100 = At<u32>(frame, 0x58);
                                                At<u64>(frame, 0x1C) = v98;
                                                At<u32>(frame, 0x30) = v100;
                                                At<u32>(frame, 0x34) = 0x3F000000;
                                                u64 r15 = Fn_CurrentEntry7622A0(a1);
                                                u32 v101 = At<u32>((void*)r15, 0x0);
                                                At<u32>(frame, 0x48) = v101;
                                                u64 v102 = At<u64>((void*)m0, 0x20);
                                                u32 v103 = At<u32>((void*)v102, 0x18);
                                                At<u32>(frame, 0x0) = 0x1;
                                                At<u32>(frame, 0x4) = v103;
                                                u64 r16 = Fn_71002B8AC0(a1, (frame + 0x0));
                                                if ((((u32)r16 >> 0) & 1) == 0) {
                                                    goto tail32;
                                                } else {
                                                    goto tail24;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                goto tail32;
                            }
                            tail32:;
                            {
                            }
                        }
                        goto tail42;
                    }
                    tail25:;
                    {
                        u64 v104 = At<u64>((void*)m0, 0x30);
                        f32 v105 = At<f32>((void*)m0, 0x108);
                        f32 v106 = At<f32>((void*)m0, 0x104);
                        f32 t44 = v105 - v106;
                        f32 v107 = At<f32>((void*)v104, 0x16C);
                        if (!(t44 > v107)) {
                            u32 v108 = At<u32>((void*)m0, 0xC8);
                            EntityBase* ent5 = FindTypedEntityOnce((EntityWorld*)a1, v108, 0xF0240D23u);
                            if (!ent5) {
                                goto tail44;
                            } else {
                                u64 v109 = (u64)ent5;
                                u32 v114 = (u32)At<u8>((void*)v109, 0x1C);
                                u32 t49 = (u32)(v114 & 0xF8u);
                                if (t49 != 0xD8u) {
                                    goto tail44;
                                } else {
                                    u64 v115 = At<u64>((void*)m0, 0x30);
                                    f32 v116 = At<f32>((void*)m0, 0x110);
                                    f32 v117 = At<f32>((void*)v115, 0x184);
                                    if (!(v116 > v117)) {
                                        goto tail44;
                                    } else {
                                        goto tail24;
                                    }
                                }
                            }
                            tail44:;
                            {
                                u64 v118 = At<u64>((void*)m0, 0x30);
                                u32 v119 = At<u32>((void*)m0, 0xE4);
                                u32 v120 = At<u32>((void*)v118, 0x7C);
                                if (v119 != v120) {
                                    goto tail43;
                                } else {
                                    u32 v121 = At<u32>((void*)m0, 0x9C);
                                    EntityBase* ent6 = FindTypedEntityOnce((EntityWorld*)a1, v121, 0xD5DCB013u);
                                    if (!ent6) {
                                        goto tail43;
                                    } else {
                                        u64 v122 = (u64)ent6;
                                        new ((frame + 0x50)) Result(Fn_Owner2F3A74_GetValue(v122));
                                        u32 v127 = (u32)At<u8>(frame, 0x5C);
                                        if (v127 == 0) {
                                            goto tail43;
                                        } else {
                                            u64 v128 = At<u64>((void*)m0, 0x20);
                                            u64 v129 = At<u64>(frame, 0x50);
                                            At<u64>(frame, 0x28) = v129;
                                            u64 v130 = At<u64>((void*)v128, 0x38);
                                            At<u8>(frame, 0x38) = 0x0;
                                            u64 v131 = At<u64>((void*)v130, 0x3C);
                                            u32 v132 = At<u32>((void*)v130, 0x44);
                                            At<u64>(frame, 0x40) = 0x0;
                                            At<u32>(frame, 0x24) = v132;
                                            u32 v133 = At<u32>(frame, 0x58);
                                            At<u64>(frame, 0x1C) = v131;
                                            At<u32>(frame, 0x30) = v133;
                                            At<u32>(frame, 0x34) = 0x3F000000;
                                            u64 r20 = Fn_CurrentEntry7622A0(a1);
                                            u32 v134 = At<u32>((void*)r20, 0x0);
                                            At<u32>(frame, 0x48) = v134;
                                            u64 v135 = At<u64>((void*)m0, 0x20);
                                            u32 v136 = At<u32>((void*)v135, 0x18);
                                            At<u32>(frame, 0x0) = 0x1;
                                            At<u32>(frame, 0x4) = v136;
                                            u64 r21 = Fn_71002B8AC0(a1, (frame + 0x0));
                                            if ((((u32)r21 >> 0) & 1) == 0) {
                                                goto tail43;
                                            } else {
                                                goto tail24;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            goto tail43;
                        }
                        tail43:;
                        {
                        }
                    }
                    tail42:;
                    m33 = 0x0;
                    goto tail53;
                }
                tail24:;
                {
                    m33 = 0x1;
                }
                tail53:;
                m35 = m33;
            }
            tail23:;
            m37 = m35;
        }
        tail13:;
        m41 = m37;
    }
    tail3:;
    u32 t54 = (u32)(m41 & 0x1u);
    return t54;
}
