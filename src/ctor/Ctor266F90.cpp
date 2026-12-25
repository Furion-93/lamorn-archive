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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
u64 Fn_710014F620(u64, u32, f64) __asm__("Fn_710014F620");
void Fn_7100498A30(u64, u64, void*) __asm__("Fn_7100498A30");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj266F90 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C0];
    u64 mUnk5F8;  // 0x5F8
    u8 mPad600[0x278];
    u64 mUnk878;  // 0x878
    u8 mPad880[0x98];
    u32 mUnk918;  // 0x918
    u8 mPad91C[0x4];
    u64 mUnk920;  // 0x920
    u64 mUnk928;  // 0x928
    u64 mUnk930;  // 0x930
    u64 mUnk938;  // 0x938
    u64 mUnk940;  // 0x940
    u8 mPad948[0x4E];
    u8 mUnk996;  // 0x996
    u8 mPad997[0x2F];
    u8 mUnk9C6;  // 0x9C6
    u8 mPad9C7[0xE9];
    u32 mUnkAB0;  // 0xAB0
};

void Fn_7100266F90(Obj266F90* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100266F90");

// 0x7100266F90
void Fn_7100266F90(Obj266F90* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = (u32)self->mUnk996;
    if (v0 == 0) {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x642);
        f32 m0;
        if (v2 != 0) {
            m0 = f0;
        } else {
            u64 v3 = At<u64>(a1, 0x6F02E0);
            f32 v4 = At<f32>((void*)v3, 0x4);
            m0 = v4;
        }
        u64 v5 = self->mUnk878;
        f32 m6;
        f32 m7;
        f32 m8;
        f32 m9;
        if (v5 == 0) {
            m6 = f4;
            m7 = f5;
            m8 = f6;
            m9 = f7;
        } else {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x38);
            ((u64 (*)(u64, void*, void*, f32))v7)(v5, a1, self, m0);
            m6 = 0.0f;
            m7 = 0.0f;
            m8 = 0.0f;
            m9 = 0.0f;
        }
        u32 v8 = self->mUnkAB0;
        At<u8>(frame, 0x3C) = 0x0;
        u64 m178;
        f32 m163;
        f32 m164;
        f32 m165;
        f32 m166;
        if ((u32)(v8 + 0x1u) == 0) {
            u32 v9 = self->mUnk918;  // cold
            if (!((s32)v9 < (s32)0x1u)) {  // cold
                m178 = 0x0;
                m163 = m6;
                m164 = m7;
                m165 = m8;
                m166 = m9;
                goto tail0;
            }
        } else {
            u64 t0 = (u64)((u64)v8 & 0x1FFFFull);
            u64 t1 = (u64)((u64)(u64)a1 + (t0 << 4));
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v10 = At<u64>((void*)t2, 0x0);
            f32 m64;
            f32 m65;
            f32 m66;
            f32 m67;
            if (v10 == 0) {
                m64 = m6;
                m65 = m7;
                m66 = m8;
                m67 = m9;
            } else {
                u32 v11 = At<u32>((void*)v10, 0x18);
                f32 m53;
                f32 m54;
                f32 m55;
                f32 m56;
                if (v11 != v8) {
                    m53 = m6;
                    m54 = m7;
                    m55 = m8;
                    m56 = m9;
                } else {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t3 = (u32)(v12 & 0x6u);
                    f32 m42;
                    f32 m43;
                    f32 m44;
                    f32 m45;
                    if (t3 != 0x2u) {
                        m42 = m6;
                        m43 = m7;
                        m44 = m8;
                        m45 = m9;
                    } else {
                        u64 v13 = At<u64>((void*)v10, 0x20);
                        f32 m31;
                        f32 m32;
                        f32 m33;
                        f32 m34;
                        if (v13 == 0) {
                            m31 = m6;
                            m32 = m7;
                            m33 = m8;
                            m34 = m9;
                        } else {
                            u64 v14 = At<u64>((void*)v13, 0x38);
                            f32 v15 = At<f32>(self, 0xAB4);
                            f32 v16 = At<f32>(G_71013BEE0C, 0);
                            f32 v17 = At<f32>(self, 0xAB8);
                            f32 v18 = At<f32>(self, 0xABC);
                            f32 v19 = At<f32>((void*)v14, 0x3C);
                            f32 v20 = At<f32>((void*)v14, 0x40);
                            f32 t4 = __builtin_fabsf(v19 - v15);
                            f32 v21 = At<f32>((void*)v14, 0x44);
                            f32 m19;
                            f32 m23;
                            if (!(t4 < v16)) {
                                m19 = t4;
                                goto tail1;
                            }
                            {
                                f32 t5 = __builtin_fabsf(v20 - v17);
                                if (!(t5 < v16)) {
                                    m19 = t5;
                                    goto tail1;
                                }
                                f32 t6 = __builtin_fabsf(v21 - v18);
                                if (!(t6 < v16)) {
                                    m19 = t6;
                                    goto tail1;
                                }
                                m23 = t6;
                                goto tail3;
                            }
                            tail1:;
                            {
                                f32 t7 = v19 - v15;
                                f32 t8 = v20 - v17;
                                u32 v22 = At<u32>((void*)v14, 0x44);
                                f32 t9 = v21 - v18;
                                u64 v23 = At<u64>((void*)v14, 0x3C);
                                At<u8>(frame, 0x3C) = 0x1;
                                At<u64>(self, 0xAB4) = v23;
                                At<u32>(self, 0xABC) = v22;
                                At<f32>(frame, 0x30) = t7;
                                At<f32>(frame, 0x34) = t8;
                                At<f32>(frame, 0x38) = t9;
                                m23 = m19;
                            }
                            tail3:;
                            m31 = v17;
                            m32 = v20;
                            m33 = v16;
                            m34 = m23;
                        }
                        m42 = m31;
                        m43 = m32;
                        m44 = m33;
                        m45 = m34;
                    }
                    m53 = m42;
                    m54 = m43;
                    m55 = m44;
                    m56 = m45;
                }
                m64 = m53;
                m65 = m54;
                m66 = m55;
                m67 = m56;
            }
            u32 v24 = self->mUnk918;
            if (!((s32)v24 <= (s32)0x0u)) {
                u64 v25 = self->mUnk920;
                u64 t10 = (u64)((u64)v24 << 4);
                f32 m111;
                f32 m112;
                f32 m113;
                f32 m114;
                f32 l0 = m64;
                f32 l1 = m65;
                f32 l2 = m66;
                f32 l3 = m67;
                u64 l5 = v25;
                u64 l6 = t10;
                for (;;) {
                    u64 v26 = At<u64>((void*)l5, 0x0);
                    f32 m99;
                    f32 m100;
                    f32 m101;
                    f32 m102;
                    if (v26 == 0) {
                        m99 = l0;
                        m100 = l1;
                        m101 = l2;
                        m102 = l3;
                    } else {
                        u32 v27 = (u32)At<u8>(frame, 0x3C);
                        u64 v28 = At<u64>((void*)v26, 0x0);
                        f32 m87;
                        f32 m88;
                        f32 m89;
                        f32 m90;
                        if (v27 == 0) {
                            u32 v29 = (u32)At<u8>((void*)v28, 0xAC);
                            f32 m75;
                            f32 m76;
                            f32 m77;
                            f32 m78;
                            if (v29 == 0) {
                                m75 = l0;
                                m76 = l1;
                                m77 = l2;
                                m78 = l3;
                            } else {
                                u64 v30 = At<u64>((void*)v28, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x128);
                                ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v31)(v28, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), l0, l1, l2, l3);
                                m75 = 0.0f;
                                m76 = 0.0f;
                                m77 = 0.0f;
                                m78 = 0.0f;
                            }
                            m87 = m75;
                            m88 = m76;
                            m89 = m77;
                            m90 = m78;
                        } else {
                            u64 v32 = At<u64>((void*)v28, 0x0);
                            u64 v33 = At<u64>((void*)v32, 0x120);
                            ((u64 (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v33)(v28, (frame + 0x30), JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), l0, l1, l2, l3);
                            m87 = 0.0f;
                            m88 = 0.0f;
                            m89 = 0.0f;
                            m90 = 0.0f;
                        }
                        m99 = m87;
                        m100 = m88;
                        m101 = m89;
                        m102 = m90;
                    }
                    u64 t11 = (u64)(l6 - 0x10ull);
                    if (l6 != 0x10ull) {
                        f32 nl0 = m99;
                        f32 nl1 = m100;
                        f32 nl2 = m101;
                        f32 nl3 = m102;
                        u64 nl5 = (u64)((u64)l5 + 0x10);
                        u64 nl6 = t11;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m111 = m99;
                        m112 = m100;
                        m113 = m101;
                        m114 = m102;
                        break;
                    }
                }
                u32 v34 = (u32)self->mUnk9C6;
                u64 m146;
                if (v34 == 0) {
                    m146 = 0x0;
                } else {
                    u32 v35 = (u32)At<u8>(frame, 0x3C);
                    u64 m142;
                    if (v35 == 0) {
                        m142 = 0x0;
                    } else {
                        u64 v36 = At<u64>(a1, 0x6F02B8);
                        u64 m138;
                        if (v36 == 0) {
                            m138 = v36;
                        } else {
                            u64 v37 = self->mUnk5F8;
                            u32 v38 = At<u32>((void*)v37, 0x140);
                            u64 m134;
                            if ((u32)(v38 + 0x1u) == 0) {
                                goto tail4;
                            }
                            {
                                u64 t12 = (u64)((u64)v38 & 0x7FFull);
                                u64 t13 = (u64)&((u64*)(v36 + 0x10))[t12];
                                u64 v39 = At<u64>((void*)t13, 0x0);
                                if (v39 == 0) {
                                    goto tail4;
                                }
                                u32 v40 = At<u32>((void*)v39, 0x0);
                                if (v40 != v38) {
                                    goto tail4;
                                }
                                u32 v41 = At<u32>((void*)v39, 0x138);
                                u64 m126;
                                if ((u32)(v41 + 0x1u) == 0) {
                                    m126 = 0x1;
                                } else {
                                    u32 v42 = At<u32>((void*)v39, 0x10);
                                    if (!(v42 != 0x1u)) {
                                        goto tail4;
                                    }
                                    u64 t14 = (u64)((u64)v41 & 0x7FFull);
                                    u64 t15 = (u64)&((u64*)(v36 + 0x10))[t14];
                                    u64 v43 = At<u64>((void*)t15, 0x0);
                                    u64 m123;
                                    if (v43 == 0) {
                                        m123 = v43;
                                    } else {
                                        u32 v44 = At<u32>((void*)v43, 0x0);
                                        if (v44 != v41) {
                                            goto tail4;
                                        }
                                        u32 v45 = At<u32>((void*)v43, 0x4);
                                        if ((u32)(v45 + 0x1u) == 0) {
                                            goto tail4;
                                        }
                                        EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v45);
                                        if (!ent0) {
                                            goto tail4;
                                        } else {
                                            u64 v46 = (u64)ent0;
                                            u64 v49 = At<u64>((void*)v46, 0x20);
                                            u64 m120;
                                            if (v49 == 0) {
                                                m120 = v49;
                                            } else {
                                                u32 v50 = At<u32>((void*)v49, 0x18);
                                                u32 v51 = self->mUnkAB0;
                                                u32 t20 = (u32)((v50 == v51) ? 1 : 0);
                                                m120 = (u64)t20;
                                            }
                                            m123 = m120;
                                        }
                                    }
                                    m126 = m123;
                                }
                                m134 = m126;
                                goto tail6;
                            }
                            tail4:;
                            {
                                m134 = 0x0;
                            }
                            tail6:;
                            m138 = m134;
                        }
                        m142 = m138;
                    }
                    m146 = m142;
                }
                m178 = m146;
                m163 = m111;
                m164 = m112;
                m165 = m113;
                m166 = m114;
                goto tail0;
            }
        }
        goto tail7;
        tail0:;
        {
            u64 v52 = self->mUnk928;
            u64 v53 = self->mUnk930;
            u64 v54 = self->mUnk938;
            u64 m271;
            if (v52 != 0) {
                u64 t21 = (u64)(v54 & 0x1ull);
                m271 = t21;
                goto tail8;
            }
            {
                u64 t22 = (u64)(v54 & 0x1ull);
                u64 t23 = (u64)(t22 | v53);
                u32 t24 = (u32)(((v54 != 0x0ull) ? t23 == 0x0ull : 1) ? 1 : 0);
                if (v53 != 0) {
                    m271 = t22;
                    goto tail8;
                }
                if (t24 == 0) {
                    m271 = t22;
                    goto tail8;
                }
                u64 v55 = self->mUnk940;
                if (v55 != 0) {
                    m271 = t22;
                    goto tail8;
                }
                u64 v56 = (u64)(s32)self->mUnk918;
                if (!((u32)v56 == 0)) {
                    u64 v57 = self->mUnk20;
                    f64 t25 = (f64)m0;
                    u64 v58 = self->mUnk920;
                    u64 t26 = (u64)(v56 << 4);
                    u64 v59 = At<u64>((void*)v57, 0x38);
                    u64 v60 = At<u64>((void*)v57, 0x90);
                    u64 t27 = (u64)(v60 + 0x3ECFull);
                    u32 v61 = (u32)At<u8>((void*)t27, 0x0);
                    u32 v62 = (u32)At<u8>((void*)t27, 0x1);
                    u32 v63 = (u32)At<u8>(a1, 0x6F0928);
                    u32 t28 = (u32)(((v61 != 0x0u) ? v62 == 0x0u : 0) ? 1 : 0);
                    u32 t29 = (u32)(t28 & v63);
                    if ((((u32)m178 >> 0) & 1) == 0) {
                        u64 l8 = v58;
                        u64 l9 = t26;
                        for (;;) {
                            u64 v64 = At<u64>((void*)l8, 0x0);
                            if (!(v64 == 0)) {
                                u32 v65 = (u32)self->mUnk9C6;
                                if (!(v65 != 0)) {
                                    Fn_7100498A30(v64, v59, (u8*)v59 + 0x30);
                                }
                                u64 v66 = At<u64>((void*)v64, 0x0);
                                u64 v67 = At<u64>((void*)v66, 0x0);
                                u64 v68 = At<u64>((void*)v67, 0x80);
                                u64 r4 = ((u64 (*)(u64, f32, f32, f32, f32, f32, f32, f32, f32))v68)(v66, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6), JUNK_S(7));
                                if (!((((u32)r4 >> 0) & 1) == 0)) {
                                    Fn_710014F620(v64, (u64)t29, t25);
                                }
                            }
                            u64 t30 = (u64)(l9 - 0x10ull);
                            if (l9 != 0x10ull) {
                                u64 nl8 = (u64)((u64)l8 + 0x10);
                                u64 nl9 = t30;
                                l8 = nl8;
                                l9 = nl9;
                                continue;
                            } else {
                                break;
                            }
                        }
                    } else {
                        u64 l11 = v58;
                        u64 l12 = t26;
                        for (;;) {
                            u64 v69 = At<u64>((void*)l11, 0x0);
                            if (!(v69 == 0)) {
                                u32 v70 = (u32)self->mUnk9C6;
                                u64 m211;
                                if (v70 == 0) {
                                    m211 = v59;
                                } else {
                                    Fn_memcpy((frame + 0x0), v59, 0x30);
                                    u64 v71 = At<u64>((void*)v69, 0x0);
                                    f32 v72 = At<f32>(frame, 0x30);
                                    f32 v73 = At<f32>(frame, 0x34);
                                    u64 v74 = At<u64>((void*)v71, 0x18);
                                    u64 v75 = At<u64>((void*)v71, 0x38);
                                    u32 v76 = At<u32>((void*)v74, 0x2C);
                                    u64 t31 = (u64)((u64)v76 & 0x7FFull);
                                    u64 t32 = (u64)&((f32*)(v75))[t31];
                                    f32 v77 = At<f32>((void*)t32, 0x0);
                                    f32 v78 = At<f32>((void*)t32, 0x4);
                                    f32 t33 = v78 + v73;
                                    f32 v79 = At<f32>((void*)t32, 0x8);
                                    f32 t34 = v77 + v72;
                                    f32 v80 = At<f32>(frame, 0x38);
                                    At<f32>(frame, 0x1C) = t33;
                                    At<f32>(frame, 0xC) = t34;
                                    f32 t35 = v79 + v80;
                                    At<f32>(frame, 0x2C) = t35;
                                    m211 = (u64)(u64)(frame + 0x0);
                                }
                                Fn_7100498A30(v69, m211, (u8*)v59 + 0x30);
                                u64 v81 = At<u64>((void*)v69, 0x0);
                                u64 v82 = At<u64>((void*)v81, 0x0);
                                u64 v83 = At<u64>((void*)v82, 0x80);
                                u64 r8 = ((u64 (*)(u64))v83)(v81);
                                if (!((((u32)r8 >> 0) & 1) == 0)) {
                                    Fn_710014F620(v69, (u64)t29, t25);
                                }
                            }
                            u64 t36 = (u64)(l12 - 0x10ull);
                            if (l12 != 0x10ull) {
                                u64 nl11 = (u64)((u64)l11 + 0x10);
                                u64 nl12 = t36;
                                l11 = nl11;
                                l12 = nl12;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
                goto tail11;
            }
            tail8:;
            {
                u64 t37 = (u64)(v52 + (u64)((s64)v54 >> 1));
                u64 m274;
                if (m271 == 0) {
                    m274 = v53;
                } else {
                    u64 v84 = At<u64>((void*)t37, 0x0);
                    u64 t38 = (u64)((u8*)v84) + v53;
                    u64 v85 = At<u64>((void*)t38, 0x0);
                    m274 = v85;
                }
                ((u64 (*)(u64, void*, void*, f32, f32, f32, f32, f32, f32, f32, f32))m274)(t37, a1, (u8*)self + 0x918, m0, JUNK_S(1), JUNK_S(2), JUNK_S(3), m163, m164, m165, m166);
            }
            tail11:;
        }
        tail7:;
        return;
    } else {
        return;
    }
}
