// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
 return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn_BoxContains199098(u64, void*) __asm__("_Z17BoxContains199098PK14BoxOwner199098PK12BoxVec199098");
u64 Fn_IsKind199080(u64) __asm__("_Z12IsKind199080j");

struct Obj198C50 {
 u8 mPad0[0x6F0260];
 u64 mUnk6F0260;  // 0x6F0260
};

struct Ret198C50 {
 u32 mUnk00;  // 0x00
 u8 mUnk04;  // 0x04
 u8 mPad5[0x13];
};

Ret198C50 Fn_7100198C50(Obj198C50* self, u8* a1) __asm__("Fn_7100198C50");

// 0x7100198C50
Ret198C50 Fn_7100198C50(Obj198C50* self, u8* a1) {
    Ret198C50 ret;
    u32 v0 = (u32)At<u16>(a1, 0x8C);
    u64 m105;
    if (((v0 >> 7) & 1) != 0) {
        u64 t0 = (u64)(self) + 0x6F0260ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        ret.mUnk04 = 0x1;
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 v3 = At<u32>((void*)v2, 0xC);
        ret.mUnk00 = v3;
        m105 = (u64)(u64)self;
        goto tail0;
    } else {
        u64 v4 = At<u64>(a1, 0xF0);
        u64 v5 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m2;
        u64 m6;
        if ((u32)v5 == 0) {
            m2 = v4;
            goto tail1;
        }
        {
            u64 t1 = (u64)(v5 << 2);
            u64 l0 = v4;
            u64 l1 = t1;
            for (;;) {
                u32 v6 = At<u32>((void*)l0, 0x0);
                if (v6 == 0xD0368513u) {
                    m2 = l0;
                    goto tail1;
                } else {
                    u64 t2 = (u64)(l1 - 0x4ull);  // warm 300
                    if (l1 != 0x4ull) {  // warm 300
                        u64 nl0 = (u64)((u64)l0 + 0x4);
                        u64 nl1 = t2;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {  // warm 300
                        break;
                    }
                }
            }
            m6 = (u64)(u64)G_71013CE3C0;
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v4))[v5];
            u64 m3;
            if (m2 == t3) {
                m3 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v7 = At<u64>(a1, 0xB0);
                u64 t4 = (u64)(m2 - v4);
                u64 t5 = (u64)(v7 + t4);
                m3 = t5;
            }
            m6 = m3;
        }
        tail2:;
        u32 v8 = At<u32>((void*)m6, 0x0);
        u64 m102;
        EntityBase* ent0 = FindTypedEntity((EntityWorld*)self, v8, 0xD0368513u);
        if (!ent0) {
            m102 = (u64)(u64)self;
            goto tail3;
        } else {
            u64 v9 = (u64)ent0;
            u64 r1 = 0xD0368513u;
            u64 v16 = At<u64>((void*)v9, 0xA8);
            u32 v17 = At<u32>((void*)v16, 0x10);
            if ((u32)(v17 + 0x1u) == 0) {
                m102 = r1;
                goto tail3;
            } else {
                u64 v18 = At<u64>((void*)v16, 0x0);
                u64 v19 = (u64)(s32)At<u32>((void*)v18, 0x0);
                if ((u32)v19 == 0) {
                    m102 = r1;
                    goto tail3;
                } else {
                    u64 v20 = At<u64>((void*)v18, 0x8);
                    u64 t10 = (u64)(v19 << 3);
                    u64 l2 = t10;
                    u64 l3 = v20;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l3, 0x0);
                        u64 t11 = (u64)(v21 + 0x23624ull);
                        u32 v22 = At<u32>((void*)t11, 0x0);
                        if (v22 == v17) {
                            u32 v23 = At<u32>((void*)t11, 0x4);
                            EntityBase* ent1 = FindLiveEntity((EntityWorld*)self, v23);
                            if (!ent1) {
                                m102 = r1;
                                goto tail3;
                            } else {
                                u64 v24 = (u64)ent1;
                                u64 v27 = At<u64>((void*)v24, 0x20);
                                if (v27 == 0) {
                                    m102 = r1;
                                    goto tail3;
                                } else {
                                    u64 v28 = At<u64>((void*)v27, 0x90);
                                    u64 v29 = self->mUnk6F0260;
                                    u32 v30 = At<u32>((void*)v28, 0xC);
                                    u64 v31 = At<u64>((void*)v29, 0x30);
                                    u64 v32 = At<u64>((void*)v29, 0x38);
                                    u64 m95;
                                    u64 m92;
                                    u64 m91;
                                    u64 l4 = v31;
                                    for (;;) {
                                        if (l4 == v32) {
                                            u64 v33 = At<u64>((void*)v29, 0x570);
                                            u64 v34 = At<u64>((void*)v29, 0x568);
                                            u64 m67;
                                            u64 m64;
                                            u64 m63;
                                            u64 l5 = v34;
                                            for (;;) {
                                                if (l5 == v33) {
                                                    u64 v35 = At<u64>((void*)v29, 0xAA8);
                                                    u64 v36 = At<u64>((void*)v29, 0xAA0);
                                                    u64 m39;
                                                    u64 m36;
                                                    u64 m35;
                                                    u64 l6 = v36;
                                                    for (;;) {
                                                        if (l6 == v35) {
                                                            for (;;) {
                                                                u32 t16 = __atomic_load_n((u32*)(G_7101825340), __ATOMIC_ACQUIRE);
                                                                u32 t17 = (u32)(t16 + 0x1u);
                                                                u32 t18 = t16;
                                                                u32 t19 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825340), &t18, t17, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t19 != 0) {
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u64 v37 = At<u64>((void*)v27, 0x90);
                                                            m39 = v37;
                                                            m36 = (u64)(u64)G_7101825338;
                                                            m35 = r1;
                                                            break;
                                                        } else {
                                                            u64 v38 = At<u64>((void*)l6, 0x10);
                                                            u32 v39 = At<u32>((void*)v38, 0xC);
                                                            if (v39 == v30) {
                                                                u64 v40 = At<u64>((void*)l6, 0x18);
                                                                for (;;) {
                                                                    u32 t20 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
                                                                    u32 t21 = (u32)(t20 + 0x1u);
                                                                    u32 t22 = t20;
                                                                    u32 t23 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t22, t21, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                    if (t23 != 0) {
                                                                        continue;
                                                                    } else {
                                                                        break;
                                                                    }
                                                                }
                                                                u64 v41 = At<u64>((void*)v38, 0x78);
                                                                u64 t24 = (u64)(v38 + 0x3CE0ull);
                                                                u64 t25 = (u64)((v41 == 0x0ull) ? t24 : (u64)((u64)v41 + 0x1B4));
                                                                u32 v42 = At<u32>((void*)t25, 0x0);
                                                                u64 m32;
                                                                if (v42 == 0x1u) {
                                                                    u64 v43 = self->mUnk6F0260;
                                                                    u64 v44 = At<u64>((void*)v43, 0x0);
                                                                    u64 v45 = At<u64>((void*)v43, 0x8);
                                                                    for (;;) {
                                                                        u32 t26 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                                                                        u32 t27 = (u32)(t26 + 0x1u);
                                                                        u32 t28 = t26;
                                                                        u32 t29 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t28, t27, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                        if (t29 != 0) {
                                                                            continue;
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    }
                                                                    u32 m16;
                                                                    for (;;) {
                                                                        u32 t30 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
                                                                        u32 t31 = (u32)(t30 - 0x1u);
                                                                        u32 t32 = t30;
                                                                        u32 t33 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t32, t31, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                        if (t33 != 0) {
                                                                            continue;
                                                                        } else {
                                                                            m16 = t31;
                                                                            break;
                                                                        }
                                                                    }
                                                                    u64 m22;
                                                                    if ((s32)m16 <= (s32)0x0u) {
                                                                        u64 v46 = At<u64>((void*)v45, 0x0);
                                                                        u64 v47 = At<u64>((void*)v46, 0x8);
                                                                        u64 r2 = ((u64 (*)(u64))v47)(v45);
                                                                        m22 = r2;
                                                                    } else {
                                                                        m22 = v45;
                                                                    }
                                                                    if (v44 == 0) {
                                                                        goto tail11;
                                                                    } else {
                                                                        u64 v48 = At<u64>(a1, 0x38);
                                                                        f32 v49 = At<f32>((void*)v44, 0x3DBC);
                                                                        f32 v50 = At<f32>((void*)v44, 0x3DC8);
                                                                        f32 v51 = At<f32>((void*)v48, 0x3C);
                                                                        if ((v51 >= v49) ? v51 <= v50 : 0) {
                                                                            f32 v52 = At<f32>((void*)v48, 0x40);
                                                                            f32 v53 = At<f32>((void*)v44, 0x3DC0);
                                                                            f32 v54 = At<f32>((void*)v44, 0x3DCC);
                                                                            if ((v52 >= v53) ? !(v52 <= v54) : 1) {
                                                                                goto tail11;
                                                                            } else {
                                                                                f32 v55 = At<f32>((void*)v48, 0x44);
                                                                                f32 v56 = At<f32>((void*)v44, 0x3DC4);
                                                                                if (!(v55 >= v56)) {
                                                                                    goto tail11;
                                                                                } else {
                                                                                    f32 v57 = At<f32>((void*)v44, 0x3DD0);
                                                                                    if (!(v55 <= v57)) {
                                                                                        goto tail11;
                                                                                    } else {
                                                                                        u64 v58 = self->mUnk6F0260;
                                                                                        u64 v59 = At<u64>((void*)v58, 0x0);
                                                                                        m39 = v59;
                                                                                        m36 = v40;
                                                                                        m35 = m22;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            goto tail11;
                                                                        }
                                                                    }
                                                                    tail11:;
                                                                    {
                                                                        u64 v60 = self->mUnk6F0260;
                                                                        u64 v61 = At<u64>((void*)v60, 0x30);
                                                                        u64 v62 = At<u64>((void*)v60, 0x38);
                                                                        if (v61 == v62) {
                                                                            m32 = m22;
                                                                            goto tail10;
                                                                        } else {
                                                                            u64 m31;
                                                                            u64 m29;
                                                                            u64 l7 = m22;
                                                                            u64 l8 = v61;
                                                                            for (;;) {
                                                                                u64 v63 = At<u64>((void*)l8, 0x10);
                                                                                u64 m28;
                                                                                if (v63 == 0) {
                                                                                    m28 = l7;
                                                                                    goto tail16;
                                                                                } else {
                                                                                    u64 v64 = At<u64>((void*)v63, 0x78);
                                                                                    u64 t34 = (u64)(v63 + 0x3CE0ull);
                                                                                    u64 t35 = (u64)((v64 == 0x0ull) ? t34 : (u64)((u64)v64 + 0x1B4));
                                                                                    u32 v65 = At<u32>((void*)t35, 0x0);
                                                                                    u64 r3 = Fn_IsKind199080((u64)v65);
                                                                                    if ((((u32)r3 >> 0) & 1) == 0) {
                                                                                        m28 = r3;
                                                                                        goto tail16;
                                                                                    } else {
                                                                                        u64 v66 = At<u64>(a1, 0x38);
                                                                                        u64 v67 = At<u64>((void*)l8, 0x10);
                                                                                        u64 r4 = Fn_BoxContains199098(v67, (u8*)v66 + 0x3C);
                                                                                        if ((((u32)r4 >> 0) & 1) != 0) {
                                                                                            u64 v68 = At<u64>((void*)l8, 0x10);
                                                                                            m31 = v68;
                                                                                            m29 = r4;
                                                                                            break;
                                                                                        } else {
                                                                                            m28 = r4;
                                                                                            goto tail16;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                tail16:;
                                                                                {
                                                                                    u64 v69 = At<u64>((void*)l8, 0x8);
                                                                                    if (v69 != v62) {
                                                                                        u64 nl7 = m28;
                                                                                        u64 nl8 = v69;
                                                                                        l7 = nl7;
                                                                                        l8 = nl8;
                                                                                        continue;
                                                                                    } else {
                                                                                        m32 = m28;
                                                                                        goto tail10;
                                                                                    }
                                                                                }
                                                                            }
                                                                            m39 = m31;
                                                                            m36 = v40;
                                                                            m35 = m29;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    m32 = r1;
                                                                    goto tail10;
                                                                }
                                                                tail10:;
                                                                {
                                                                    u64 v70 = At<u64>((void*)v27, 0x90);
                                                                    m39 = v70;
                                                                    m36 = v40;
                                                                    m35 = m32;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 v71 = At<u64>((void*)l6, 0x8);
                                                                l6 = v71;
                                                                continue;
                                                            }
                                                        }
                                                    }
                                                    m67 = m39;
                                                    m64 = m36;
                                                    m63 = m35;
                                                    break;
                                                } else {
                                                    u64 v72 = At<u64>((void*)l5, 0x10);
                                                    u32 v73 = At<u32>((void*)v72, 0xC);
                                                    if (v73 == v30) {
                                                        u64 v74 = At<u64>((void*)l5, 0x18);
                                                        for (;;) {
                                                            u32 t36 = __atomic_load_n((u32*)((u8*)v74 + 0x8), __ATOMIC_ACQUIRE);
                                                            u32 t37 = (u32)(t36 + 0x1u);
                                                            u32 t38 = t36;
                                                            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v74 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                            if (t39 != 0) {
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        u64 v75 = At<u64>((void*)v72, 0x78);
                                                        u64 t40 = (u64)(v72 + 0x3CE0ull);
                                                        u64 t41 = (u64)((v75 == 0x0ull) ? t40 : (u64)((u64)v75 + 0x1B4));
                                                        u32 v76 = At<u32>((void*)t41, 0x0);
                                                        u64 m60;
                                                        if (v76 == 0x1u) {
                                                            u64 v77 = self->mUnk6F0260;
                                                            u64 v78 = At<u64>((void*)v77, 0x0);
                                                            u64 v79 = At<u64>((void*)v77, 0x8);
                                                            for (;;) {
                                                                u32 t42 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t43 = (u32)(t42 + 0x1u);
                                                                u32 t44 = t42;
                                                                u32 t45 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t44, t43, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t45 != 0) {
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                            u32 m44;
                                                            for (;;) {
                                                                u32 t46 = __atomic_load_n((u32*)((u8*)v79 + 0x8), __ATOMIC_ACQUIRE);
                                                                u32 t47 = (u32)(t46 - 0x1u);
                                                                u32 t48 = t46;
                                                                u32 t49 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v79 + 0x8), &t48, t47, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                                if (t49 != 0) {
                                                                    continue;
                                                                } else {
                                                                    m44 = t47;
                                                                    break;
                                                                }
                                                            }
                                                            u64 m50;
                                                            if ((s32)m44 <= (s32)0x0u) {
                                                                u64 v80 = At<u64>((void*)v79, 0x0);
                                                                u64 v81 = At<u64>((void*)v80, 0x8);
                                                                u64 r5 = ((u64 (*)(u64))v81)(v79);
                                                                m50 = r5;
                                                            } else {
                                                                m50 = v79;
                                                            }
                                                            if (v78 == 0) {
                                                                goto tail21;
                                                            } else {
                                                                u64 v82 = At<u64>(a1, 0x38);
                                                                f32 v83 = At<f32>((void*)v78, 0x3DBC);
                                                                f32 v84 = At<f32>((void*)v78, 0x3DC8);
                                                                f32 v85 = At<f32>((void*)v82, 0x3C);
                                                                if ((v85 >= v83) ? v85 <= v84 : 0) {
                                                                    f32 v86 = At<f32>((void*)v82, 0x40);
                                                                    f32 v87 = At<f32>((void*)v78, 0x3DC0);
                                                                    f32 v88 = At<f32>((void*)v78, 0x3DCC);
                                                                    if ((v86 >= v87) ? !(v86 <= v88) : 1) {
                                                                        goto tail21;
                                                                    } else {
                                                                        f32 v89 = At<f32>((void*)v82, 0x44);
                                                                        f32 v90 = At<f32>((void*)v78, 0x3DC4);
                                                                        if (!(v89 >= v90)) {
                                                                            goto tail21;
                                                                        } else {
                                                                            f32 v91 = At<f32>((void*)v78, 0x3DD0);
                                                                            if (!(v89 <= v91)) {
                                                                                goto tail21;
                                                                            } else {
                                                                                u64 v92 = self->mUnk6F0260;
                                                                                u64 v93 = At<u64>((void*)v92, 0x0);
                                                                                m67 = v93;
                                                                                m64 = v74;
                                                                                m63 = m50;
                                                                                break;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto tail21;
                                                                }
                                                            }
                                                            tail21:;
                                                            {
                                                                u64 v94 = self->mUnk6F0260;
                                                                u64 v95 = At<u64>((void*)v94, 0x30);
                                                                u64 v96 = At<u64>((void*)v94, 0x38);
                                                                if (v95 == v96) {
                                                                    m60 = m50;
                                                                    goto tail20;
                                                                } else {
                                                                    u64 m59;
                                                                    u64 m57;
                                                                    u64 l9 = m50;
                                                                    u64 l10 = v95;
                                                                    for (;;) {
                                                                        u64 v97 = At<u64>((void*)l10, 0x10);
                                                                        u64 m56;
                                                                        if (v97 == 0) {
                                                                            m56 = l9;
                                                                            goto tail26;
                                                                        } else {
                                                                            u64 v98 = At<u64>((void*)v97, 0x78);
                                                                            u64 t50 = (u64)(v97 + 0x3CE0ull);
                                                                            u64 t51 = (u64)((v98 == 0x0ull) ? t50 : (u64)((u64)v98 + 0x1B4));
                                                                            u32 v99 = At<u32>((void*)t51, 0x0);
                                                                            u64 r6 = Fn_IsKind199080((u64)v99);
                                                                            if ((((u32)r6 >> 0) & 1) == 0) {
                                                                                m56 = r6;
                                                                                goto tail26;
                                                                            } else {
                                                                                u64 v100 = At<u64>(a1, 0x38);
                                                                                u64 v101 = At<u64>((void*)l10, 0x10);
                                                                                u64 r7 = Fn_BoxContains199098(v101, (u8*)v100 + 0x3C);
                                                                                if ((((u32)r7 >> 0) & 1) != 0) {
                                                                                    u64 v102 = At<u64>((void*)l10, 0x10);
                                                                                    m59 = v102;
                                                                                    m57 = r7;
                                                                                    break;
                                                                                } else {
                                                                                    m56 = r7;
                                                                                    goto tail26;
                                                                                }
                                                                            }
                                                                        }
                                                                        tail26:;
                                                                        {
                                                                            u64 v103 = At<u64>((void*)l10, 0x8);
                                                                            if (v103 != v96) {
                                                                                u64 nl9 = m56;
                                                                                u64 nl10 = v103;
                                                                                l9 = nl9;
                                                                                l10 = nl10;
                                                                                continue;
                                                                            } else {
                                                                                m60 = m56;
                                                                                goto tail20;
                                                                            }
                                                                        }
                                                                    }
                                                                    m67 = m59;
                                                                    m64 = v74;
                                                                    m63 = m57;
                                                                    break;
                                                                }
                                                            }
                                                        } else {
                                                            m60 = r1;
                                                            goto tail20;
                                                        }
                                                        tail20:;
                                                        {
                                                            u64 v104 = At<u64>((void*)v27, 0x90);
                                                            m67 = v104;
                                                            m64 = v74;
                                                            m63 = m60;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v105 = At<u64>((void*)l5, 0x8);
                                                        l5 = v105;
                                                        continue;
                                                    }
                                                }
                                            }
                                            m95 = m67;
                                            m92 = m64;
                                            m91 = m63;
                                            break;
                                        } else {
                                            u64 v106 = At<u64>((void*)l4, 0x10);
                                            u32 v107 = At<u32>((void*)v106, 0xC);
                                            if (v107 == v30) {
                                                u64 v108 = At<u64>((void*)l4, 0x18);
                                                for (;;) {
                                                    u32 t52 = __atomic_load_n((u32*)((u8*)v108 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t53 = (u32)(t52 + 0x1u);
                                                    u32 t54 = t52;
                                                    u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v108 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t55 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v109 = At<u64>((void*)v106, 0x78);
                                                u64 t56 = (u64)(v106 + 0x3CE0ull);
                                                u64 t57 = (u64)((v109 == 0x0ull) ? t56 : (u64)((u64)v109 + 0x1B4));
                                                u32 v110 = At<u32>((void*)t57, 0x0);
                                                u64 m88;
                                                if (v110 == 0x1u) {
                                                    u64 v111 = self->mUnk6F0260;
                                                    u64 v112 = At<u64>((void*)v111, 0x0);
                                                    u64 v113 = At<u64>((void*)v111, 0x8);
                                                    for (;;) {
                                                        u32 t58 = __atomic_load_n((u32*)((u8*)v113 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t59 = (u32)(t58 + 0x1u);
                                                        u32 t60 = t58;
                                                        u32 t61 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v113 + 0x8), &t60, t59, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t61 != 0) {
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    u32 m72;
                                                    for (;;) {
                                                        u32 t62 = __atomic_load_n((u32*)((u8*)v113 + 0x8), __ATOMIC_ACQUIRE);
                                                        u32 t63 = (u32)(t62 - 0x1u);
                                                        u32 t64 = t62;
                                                        u32 t65 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v113 + 0x8), &t64, t63, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                        if (t65 != 0) {
                                                            continue;
                                                        } else {
                                                            m72 = t63;
                                                            break;
                                                        }
                                                    }
                                                    u64 m78;
                                                    if ((s32)m72 <= (s32)0x0u) {
                                                        u64 v114 = At<u64>((void*)v113, 0x0);
                                                        u64 v115 = At<u64>((void*)v114, 0x8);
                                                        u64 r8 = ((u64 (*)(u64))v115)(v113);
                                                        m78 = r8;
                                                    } else {
                                                        m78 = v113;
                                                    }
                                                    if (v112 == 0) {
                                                        goto tail31;
                                                    } else {
                                                        u64 v116 = At<u64>(a1, 0x38);
                                                        f32 v117 = At<f32>((void*)v112, 0x3DBC);
                                                        f32 v118 = At<f32>((void*)v112, 0x3DC8);
                                                        f32 v119 = At<f32>((void*)v116, 0x3C);
                                                        if ((v119 >= v117) ? v119 <= v118 : 0) {
                                                            f32 v120 = At<f32>((void*)v116, 0x40);
                                                            f32 v121 = At<f32>((void*)v112, 0x3DC0);
                                                            f32 v122 = At<f32>((void*)v112, 0x3DCC);
                                                            if ((v120 >= v121) ? !(v120 <= v122) : 1) {
                                                                goto tail31;
                                                            } else {
                                                                f32 v123 = At<f32>((void*)v116, 0x44);
                                                                f32 v124 = At<f32>((void*)v112, 0x3DC4);
                                                                if (!(v123 >= v124)) {
                                                                    goto tail31;
                                                                } else {
                                                                    f32 v125 = At<f32>((void*)v112, 0x3DD0);
                                                                    if (!(v123 <= v125)) {
                                                                        goto tail31;
                                                                    } else {
                                                                        u64 v126 = self->mUnk6F0260;
                                                                        u64 v127 = At<u64>((void*)v126, 0x0);
                                                                        m95 = v127;
                                                                        m92 = v108;
                                                                        m91 = m78;
                                                                        break;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            goto tail31;
                                                        }
                                                    }
                                                    tail31:;
                                                    {
                                                        u64 v128 = self->mUnk6F0260;
                                                        u64 v129 = At<u64>((void*)v128, 0x30);
                                                        u64 v130 = At<u64>((void*)v128, 0x38);
                                                        if (v129 == v130) {
                                                            m88 = m78;
                                                            goto tail30;
                                                        } else {
                                                            u64 m87;
                                                            u64 m85;
                                                            u64 l11 = m78;
                                                            u64 l12 = v129;
                                                            for (;;) {
                                                                u64 v131 = At<u64>((void*)l12, 0x10);
                                                                u64 m84;
                                                                if (v131 == 0) {
                                                                    m84 = l11;
                                                                    goto tail36;
                                                                } else {
                                                                    u64 v132 = At<u64>((void*)v131, 0x78);
                                                                    u64 t66 = (u64)(v131 + 0x3CE0ull);
                                                                    u64 t67 = (u64)((v132 == 0x0ull) ? t66 : (u64)((u64)v132 + 0x1B4));
                                                                    u32 v133 = At<u32>((void*)t67, 0x0);
                                                                    u64 r9 = Fn_IsKind199080((u64)v133);
                                                                    if ((((u32)r9 >> 0) & 1) == 0) {
                                                                        m84 = r9;
                                                                        goto tail36;
                                                                    } else {
                                                                        u64 v134 = At<u64>(a1, 0x38);
                                                                        u64 v135 = At<u64>((void*)l12, 0x10);
                                                                        u64 r10 = Fn_BoxContains199098(v135, (u8*)v134 + 0x3C);
                                                                        if ((((u32)r10 >> 0) & 1) != 0) {
                                                                            u64 v136 = At<u64>((void*)l12, 0x10);
                                                                            m87 = v136;
                                                                            m85 = r10;
                                                                            break;
                                                                        } else {
                                                                            m84 = r10;
                                                                            goto tail36;
                                                                        }
                                                                    }
                                                                }
                                                                tail36:;
                                                                {
                                                                    u64 v137 = At<u64>((void*)l12, 0x8);
                                                                    if (v137 != v130) {
                                                                        u64 nl11 = m84;
                                                                        u64 nl12 = v137;
                                                                        l11 = nl11;
                                                                        l12 = nl12;
                                                                        continue;
                                                                    } else {
                                                                        m88 = m84;
                                                                        goto tail30;
                                                                    }
                                                                }
                                                            }
                                                            m95 = m87;
                                                            m92 = v108;
                                                            m91 = m85;
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    m88 = r1;
                                                    goto tail30;
                                                }
                                                tail30:;
                                                {
                                                    u64 v138 = At<u64>((void*)v27, 0x90);
                                                    m95 = v138;
                                                    m92 = v108;
                                                    m91 = m88;
                                                    break;
                                                }
                                            } else {
                                                u64 v139 = At<u64>((void*)l4, 0x8);
                                                l4 = v139;
                                                continue;
                                            }
                                        }
                                    }
                                    u32 v140 = At<u32>((void*)m95, 0xC);
                                    ret.mUnk04 = 0x1;
                                    ret.mUnk00 = v140;
                                    u32 m97;
                                    for (;;) {
                                        u32 t68 = __atomic_load_n((u32*)((u8*)m92 + 0x8), __ATOMIC_ACQUIRE);
                                        u32 t69 = (u32)(t68 - 0x1u);
                                        u32 t70 = t68;
                                        u32 t71 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)m92 + 0x8), &t70, t69, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                        if (t71 != 0) {
                                            continue;
                                        } else {
                                            m97 = t69;
                                            break;
                                        }
                                    }
                                    if ((s32)m97 <= (s32)0x0u) {
                                        u64 v141 = At<u64>((void*)m92, 0x0);
                                        u64 v142 = At<u64>((void*)v141, 0x8);
                                        ((void (*)(u64, u64, f32, f32, f32))v142)(m92, v142, JUNK_S(0), JUNK_S(1), JUNK_S(2));
                                        return ret;
                                    } else {
                                        m105 = m91;
                                        goto tail0;
                                    }
                                }
                            }
                        } else {
                            u64 t72 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl2 = t72;
                                u64 nl3 = (u64)((u64)l3 + 0x8);
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                m102 = r1;
                                goto tail3;
                            }
                        }
                    }
                }
            }
        }
        tail3:;
        {
            ret.mUnk04 = 0x0;
            m105 = m102;
            goto tail0;
        }
    }
    tail0:;
    {
        return ret;
    }
}
