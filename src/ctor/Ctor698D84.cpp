// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_710182C000[] __asm__("g_710182C000");
extern u8 G_710182C860[] __asm__("g_710182C860") __attribute__((aligned(8)));
extern u8 G_7101833058[] __asm__("g_7101833058");
extern u8 G_7101850000[] __asm__("g_7101850000");
extern u8 G_7101850DD8[] __asm__("g_7101850DD8") __attribute__((aligned(8)));
extern u8 G_7101850DDC[] __asm__("g_7101850DDC") __attribute__((aligned(4)));
extern u8 G_710187C000[] __asm__("g_710187C000");
extern u8 G_710187C9A0[] __asm__("g_710187C9A0") __attribute__((aligned(8)));
u64 Fn_memmove(void*, void*, u64, u64) __asm__("memmove");

struct Obj698D84 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mPad20[0x10];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0x528];
    u64 mUnk568;  // 0x568
    u64 mUnk570;  // 0x570
    u8 mPad578[0x528];
    u64 mUnkAA0;  // 0xAA0
    u64 mUnkAA8;  // 0xAA8
    u8 mPadAB0[0x618];
    u64 mUnk10C8;  // 0x10C8
};

void Fn_7100698D84(Obj698D84* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100698D84");

// 0x7100698D84
void Fn_7100698D84(Obj698D84* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk00;
    void* m83;
    void* m82;
    if (v0 == 0) {
        m83 = a2;
        m82 = a2;
        goto tail0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0xC);
        u32 v2 = At<u32>(a2, 0x0);
        if (v1 != v2) {
            u64 v3 = At<u64>((void*)v0, 0x78);
            u64 t0 = (u64)(v0 + 0x3CE0ull);
            u64 t1 = (u64)((v3 == 0x0ull) ? t0 : (u64)((u64)v3 + 0x1B4));
            u32 v4 = At<u32>((void*)t1, 0x0);
            if (v4 == 0x8u) {
                At<u8>(G_710182C860, 0) = 0x0;
            }
            m83 = a2;
            m82 = a2;
            goto tail0;
        } else {
            if (!((u32)a3 != 0x1u)) {
                u64 v5 = self->mUnk10;
                if (!(v5 == v0)) {
                    u64 v6 = self->mUnk18;
                    u32 m2;
                    u32 t3 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m2 = t3;
                    if ((s32)m2 <= (s32)0x0u) {
                        u64 v7 = self->mUnk18;
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        ((u64 (*)(u64))v9)(v7);
                    }
                    u64 v10 = self->mUnk00;
                    u64 v11 = self->mUnk08;
                    self->mUnk10 = v10;
                    self->mUnk18 = v11;
                    __atomic_add_fetch((u32*)((u8*)v11 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
            }
            goto tail1;
        }
        tail1:;
        {
            return;
        }
    }
    tail0:;
    {
        u64 v12 = self->mUnk08;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 v13 = self->mUnk30;
        u64 v14 = self->mUnk38;
        void* m125;
        u64 m124;
        u64 m123;
        if (v13 == v14) {
            goto tail4;
        }
        {
            u32 v15 = At<u32>((void*)m83, 0x0);
            void* m90;
            u64 m89;
            u64 m88;
            u64 l0 = v13;
            for (;;) {
                u64 v16 = At<u64>((void*)l0, 0x10);
                u32 v17 = At<u32>((void*)v16, 0xC);
                if (v17 == v15) {
                    u64 v18 = At<u64>((void*)l0, 0x18);
                    m90 = (u8*)v18 + 0x8;
                    m89 = v16;
                    m88 = v18;
                    break;
                } else {
                    u64 v19 = At<u64>((void*)l0, 0x8);
                    if (v19 != v14) {
                        l0 = v19;
                        continue;
                    } else {
                        goto tail4;
                    }
                }
            }
            m125 = m90;
            m124 = m89;
            m123 = m88;
            goto tail5;
        }
        tail4:;
        {
            u64 v20 = self->mUnk570;
            u64 v21 = self->mUnk568;
            void* m119;
            u64 m118;
            u64 m117;
            if (v21 == v20) {
                goto tail6;
            }
            {
                u32 v22 = At<u32>((void*)m83, 0x0);
                void* m98;
                u64 m97;
                u64 m96;
                u64 l1 = v21;
                for (;;) {
                    u64 v23 = At<u64>((void*)l1, 0x10);
                    u32 v24 = At<u32>((void*)v23, 0xC);
                    if (v24 == v22) {
                        u64 v25 = At<u64>((void*)l1, 0x18);
                        m98 = (u8*)v25 + 0x8;
                        m97 = v23;
                        m96 = v25;
                        break;
                    } else {
                        u64 v26 = At<u64>((void*)l1, 0x8);
                        if (v26 != v20) {
                            l1 = v26;
                            continue;
                        } else {
                            goto tail6;
                        }
                    }
                }
                m119 = m98;
                m118 = m97;
                m117 = m96;
                goto tail7;
            }
            tail6:;
            {
                u64 v27 = self->mUnkAA8;
                u64 v28 = self->mUnkAA0;
                u64 v29 = At<u64>(G_7101822E08, 0);
                u64 m106;
                void* m113;
                u64 m107;
                u64 m112;
                u64 m111;
                if (v28 == v27) {
                    m106 = v29;
                    m107 = 0x0;
                    goto tail8;
                }
                {
                    u32 v30 = At<u32>((void*)m83, 0x0);
                    u64 l2 = v28;
                    for (;;) {
                        u64 v31 = At<u64>((void*)l2, 0x10);
                        u32 v32 = At<u32>((void*)v31, 0xC);
                        if (v32 == v30) {
                            u64 v33 = At<u64>((void*)l2, 0x18);
                            m106 = v33;
                            m107 = v31;
                            goto tail8;
                        } else {
                            u64 v34 = At<u64>((void*)l2, 0x8);
                            if (v34 != v27) {
                                l2 = v34;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m113 = (u8*)v29 + 0x8;
                    m112 = 0x0;
                    m111 = v29;
                    goto tail9;
                }
                tail8:;
                {
                    m113 = (u8*)m106 + 0x8;
                    m112 = m107;
                    m111 = m106;
                }
                tail9:;
                m119 = m113;
                m118 = m112;
                m117 = m111;
            }
            tail7:;
            m125 = m119;
            m124 = m118;
            m123 = m117;
        }
        tail5:;
        __atomic_add_fetch((u32*)((u8*)m125), 0x1u, __ATOMIC_ACQ_REL);
        u64 v35 = self->mUnk00;
        u64 m167;
        u64 m162;
        u64 m166;
        if (v35 != m124) {
            u64 v36 = self->mUnk08;
            u32 m128;
            u32 t19 = __atomic_sub_fetch((u32*)((u8*)v36 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m128 = t19;
            u64 m144;
            u64 m139;
            u64 m143;
            if ((s32)m128 <= (s32)0x0u) {
                u64 v37 = self->mUnk08;
                At<u32>(frame, 0x1C) = (u32)a3;
                u64 v38 = At<u64>((void*)v37, 0x0);
                u64 v39 = At<u64>((void*)v38, 0x8);
                Pair2 p1 = ((Pair2 (*)(u64))v39)(v37);
                u64 y1 = p1.y;
                u32 v40 = At<u32>(frame, 0x1C);
                m144 = (u64)v40;
                m139 = y1;
                m143 = 0x0;
            } else {
                m144 = a3;
                m139 = (u64)(u64)a1;
                m143 = (u64)(u64)m82;
            }
            self->mUnk00 = m124;
            self->mUnk08 = m123;
            __atomic_add_fetch((u32*)((u8*)m123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m167 = m144;
            m162 = m139;
            m166 = m143;
        } else {
            m167 = a3;
            m162 = (u64)(u64)a1;
            m166 = (u64)(u64)m82;
        }
        u32 m175;
        u32 t27 = __atomic_sub_fetch((u32*)((u8*)m123 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m175 = t27;
        u64 m191;
        u64 m185;
        u64 m189;
        if ((s32)m175 <= (s32)0x0u) {
            u64 v41 = At<u64>((void*)m123, 0x0);
            u64 v42 = At<u64>((void*)v41, 0x8);
            Pair2 p2 = ((Pair2 (*)(u64, u64, u64, u64))v42)(m123, m162, m166, m167);
            u64 y2 = p2.y;
            m191 = (u64)(u32)m167;
            m185 = y2;
            m189 = 0x0;
        } else {
            m191 = m167;
            m185 = m162;
            m189 = m166;
        }
        u64 v43 = self->mUnk00;
        if (!(v43 == 0)) {
            u64 v44 = At<u64>((void*)v43, 0x78);
            u64 t30 = (u64)(v43 + 0x3CE0ull);
            u64 t31 = (u64)((v44 == 0x0ull) ? t30 : (u64)((u64)v44 + 0x1B4));
            u32 v45 = At<u32>((void*)t31, 0x0);
            if (v45 == 0x8u) {
                At<u8>(G_710182C860, 0) = 0x1;
            }
        }
        u64 m264;
        u64 m265;
        u64 m263;
        if ((u32)m191 != 0x1u) {
            m264 = v43;
            m265 = m191;
            m263 = m189;
        } else {
            u64 v46 = self->mUnk10;
            u64 m242;
            u64 m243;
            u64 m241;
            if (v46 != v43) {
                u64 v47 = self->mUnk18;
                u32 m204;
                u32 t33 = __atomic_sub_fetch((u32*)((u8*)v47 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m204 = t33;
                u64 m219;
                u64 m218;
                if ((s32)m204 <= (s32)0x0u) {
                    u64 v48 = self->mUnk18;
                    u64 v49 = At<u64>((void*)v48, 0x0);
                    u64 v50 = At<u64>((void*)v49, 0x8);
                    ((u64 (*)(u64, u64, u64, u64))v50)(v48, m185, m189, m191);
                    m219 = 0x0;
                    m218 = 0x0;
                } else {
                    m219 = m191;
                    m218 = m189;
                }
                u64 v51 = self->mUnk00;
                u64 v52 = self->mUnk08;
                self->mUnk10 = v51;
                self->mUnk18 = v52;
                __atomic_add_fetch((u32*)((u8*)v52 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v53 = self->mUnk00;
                m242 = v53;
                m243 = m219;
                m241 = m218;
            } else {
                m242 = v43;
                m243 = m191;
                m241 = m189;
            }
            m264 = m242;
            m265 = m243;
            m263 = m241;
        }
        u32 v54 = (u32)At<u8>(G_7101850DDC, 0);
        if (!(v54 != 0)) {
            u64 v55 = At<u64>((void*)m264, 0x10);
            u64 v56 = At<u64>((void*)m264, 0x18);
            At<u64>(G_7101833058, 0) = v55;
            At<u64>(G_7101833058, 0x8) = v56;
            At<u8>(G_7101850DD8, 0) = 0x1;
        }
        u64 v57 = At<u64>((void*)m264, 0x3E38);
        u64 v58 = At<u64>((void*)m264, 0x3E40);
        u64 m299;
        u64 m301;
        u64 m298;
        if (v57 == v58) {
            m299 = m264;
            m301 = m265;
            m298 = m263;
        } else {
            u64 l4 = v57;
            for (;;) {
                u64 v59 = At<u64>((void*)l4, 0x10);
                u64 v60 = At<u64>((void*)l4, 0x18);
                u64 v61 = At<u64>((void*)l4, 0x20);
                u64 t40 = (u64)(v59 + (u64)((s64)v61 >> 1));
                u64 m275;
                if ((((u32)v61 >> 0) & 1) == 0) {
                    m275 = v60;
                } else {
                    u64 v62 = At<u64>((void*)t40, 0x0);
                    u64 t41 = (u64)((u8*)v62) + v60;
                    u64 v63 = At<u64>((void*)t41, 0x0);
                    m275 = v63;
                }
                u64 v64 = At<u64>((void*)l4, 0x8);
                ((u64 (*)(u64, void*, u64, u64))m275)(t40, a1, m264, 0x4);
                u64 v65 = At<u64>((void*)m264, 0x3E40);
                if (v64 != v65) {
                    u64 nl4 = v64;
                    l4 = nl4;
                    continue;
                } else {
                    break;
                }
            }
            u64 v66 = self->mUnk00;
            m299 = v66;
            m301 = 0x0;
            m298 = 0x0;
        }
        u64 v67 = At<u64>((void*)m299, 0x78);
        u64 m308;
        if (v67 == 0) {
            u64 t42 = (u64)(m299 + 0x3CD0ull);
            m308 = t42;
        } else {
            m308 = (u64)((u64)v67 + 0xC8);
        }
        u64 v68 = At<u64>((void*)m308, 0x0);
        u64 m350;
        u64 m346;
        if (!(v68 == 0)) {
            goto tail10;
        }
        {
            u64 v69 = At<u64>((void*)m308, 0x8);
            if (v69 != 0) {
                goto tail10;
            }
            m350 = m301;
            m346 = m298;
            goto tail11;
        }
        tail10:;
        {
            u64 v70 = At<u64>(G_710187C9A0, 0);
            u64 m326;
            u64 m323;
            if (v70 == 0) {
                m326 = m301;
                m323 = m298;
            } else {
                u64 v71 = At<u64>((void*)m299, 0x10);
                u64 v72 = At<u64>((void*)m299, 0x18);
                Fn_memmove((u8*)v70 + 0x2B0, (u8*)v70 + 0x2A0, 0x30, m301);
                At<u64>((void*)v70, 0x2A0) = v71;
                At<u64>((void*)v70, 0x2A8) = v72;
                m326 = 0x0;
                m323 = 0x0;
            }
            m350 = m326;
            m346 = m323;
        }
        tail11:;
        u64 v73 = self->mUnk10C8;
        u64 m381;
        u64 m379;
        if (v73 == 0) {
            m381 = m350;
            m379 = m346;
        } else {
            u64 l6 = v73;
            for (;;) {
                u64 v74 = At<u64>((void*)l6, 0x18);
                u64 v75 = At<u64>((void*)l6, 0x20);
                u64 v76 = At<u64>((void*)l6, 0x28);
                u64 t43 = (u64)(v74 + (u64)((s64)v76 >> 1));
                u64 m357;
                if ((((u32)v76 >> 0) & 1) == 0) {
                    m357 = v75;
                } else {
                    u64 v77 = At<u64>((void*)t43, 0x0);
                    u64 t44 = (u64)((u8*)v77) + v75;
                    u64 v78 = At<u64>((void*)t44, 0x0);
                    m357 = v78;
                }
                u64 v79 = At<u64>((void*)l6, 0x10);
                ((u64 (*)(u64, void*, u64, u64))m357)(t43, a1, JUNK_X(2), JUNK_X(3));
                if (v79 != 0) {
                    u64 nl6 = v79;
                    l6 = nl6;
                    continue;
                } else {
                    break;
                }
            }
            m381 = 0x0;
            m379 = 0x0;
        }
        u64 t45 = (u64)(a1) + 0x6F0270ull;
        u64 v80 = At<u64>((void*)t45, 0x0);
        u64 m401;
        u64 m402;
        if (v80 == 0) {
            m401 = m379;
            m402 = m381;
        } else {
            u64 v81 = At<u64>((void*)v80, 0x0);
            u32 v82 = At<u32>((void*)m83, 0x0);
            u64 v83 = At<u64>((void*)v81, 0x58);
            ((u64 (*)(u64, void*, u64, u64))v83)(v80, a1, (u64)v82, m381);
            m401 = 0x0;
            m402 = 0x0;
        }
        u64 m455;
        u64 m458;
        if (v0 == 0) {
            m455 = m401;
            m458 = m402;
        } else {
            u64 v84 = At<u64>((void*)v0, 0x3E38);
            u64 v85 = At<u64>((void*)v0, 0x3E40);
            u64 m432;
            u64 m435;
            if (v84 == v85) {
                m432 = m401;
                m435 = m402;
            } else {
                u64 l8 = v84;
                for (;;) {
                    u64 v86 = At<u64>((void*)l8, 0x10);
                    u64 v87 = At<u64>((void*)l8, 0x18);
                    u64 v88 = At<u64>((void*)l8, 0x20);
                    u64 t46 = (u64)(v86 + (u64)((s64)v88 >> 1));
                    u64 m409;
                    if ((((u32)v88 >> 0) & 1) == 0) {
                        m409 = v87;
                    } else {
                        u64 v89 = At<u64>((void*)t46, 0x0);
                        u64 t47 = (u64)((u8*)v89) + v87;
                        u64 v90 = At<u64>((void*)t47, 0x0);
                        m409 = v90;
                    }
                    u64 v91 = At<u64>((void*)l8, 0x8);
                    ((u64 (*)(u64, void*, u64, u64))m409)(t46, a1, v0, 0x5);
                    u64 v92 = At<u64>((void*)v0, 0x3E40);
                    if (v91 != v92) {
                        u64 nl8 = v91;
                        l8 = nl8;
                        continue;
                    } else {
                        break;
                    }
                }
                m432 = 0x0;
                m435 = 0x0;
            }
            m455 = m432;
            m458 = m435;
        }
        u32 m465;
        u32 t49 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m465 = t49;
        if ((s32)m465 <= (s32)0x0u) {
            u64 v93 = At<u64>((void*)v12, 0x0);
            u64 v94 = At<u64>((void*)v93, 0x8);
            ((u64 (*)(u64, u64, u64, u64))v94)(v12, v94, m455, m458);
            return;
        } else {
            return;
        }
    }
}
