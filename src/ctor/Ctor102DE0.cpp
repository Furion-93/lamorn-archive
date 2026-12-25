// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013C24A0[] __asm__("g_71013C24A0");
extern u8 G_7101775C88[] __asm__("g_7101775C88");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern ENGINE_API u8 Got_71018233B8[];  // GOT entry 0x71018233B8
extern u8 G_710182EB38[] __asm__("g_710182EB38");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
extern u32 G_710182EE60 __asm__("g_710182EE60");
Pair2 Fn_7100045670(void*) __asm__("Fn_7100045670");
Pair2 Fn_71001033F0(void*) __asm__("Fn_71001033F0");
Pair2 Fn_7100103500(u64, u64, void*, void*, u64) __asm__("Fn_7100103500");
Result Fn_71001036B0(u64, u64, u64, u64) __asm__("Fn_71001036B0");
Pair2 Fn_7100104948(void*, void*) __asm__("Fn_7100104948");
void Fn_7100A1FEB0(void*, u64) __asm__("Fn_7100A1FEB0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_nn_os(void*, u64, u64, u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
Pair2 Fn_nn_os_3(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj102DE0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4C];
    u64 mUnk60;  // 0x60
    u16 mUnk68;  // 0x68
    u8 mPad6A[0x6];
    u8 mUnk70;  // 0x70
};

u32 Fn_7100102DE0(Obj102DE0* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100102DE0");

// 0x7100102DE0
u32 Fn_7100102DE0(Obj102DE0* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(self, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x30);
    void* m17;
    u64 m15;
    u64 m16;
    u64 m19;
    if (v1 == 0) {
        m17 = a2;
        m15 = a1;
        m16 = (u64)(u64)a2;
        m19 = a3;
    } else {
        u64 v2 = At<u64>((void*)v1, 0x0);
        u32 v3 = At<u32>(a2, 0x10);
        u64 v4 = At<u64>((void*)v2, 0x58);
        Pair2 p0 = ((Pair2 (*)(u64, u64, void*))v4)(v1, a1, a2);
        u64 r0 = p0.x;
        u64 y0 = p0.y;
        u64 m5;
        if (r0 != (u64)v3) {
            Pair2 p1 = Fn_7100045670((u8*)self + 0x10);
            u64 r1 = p1.x;
            u64 y1 = p1.y;
            m5 = y1;
        } else {
            m5 = y0;
        }
        m17 = a2;
        m15 = m5;
        m16 = 0x0;
        m19 = 0x0;
    }
    u32 v5 = (u32)self->mUnk70;
    u64 v6 = G_7101822E08;
    u64 m216;
    u64 m218;
    u64 m224;
    u64 m374;
    if (((v5 >> 2) & 1) == 0) {
        m216 = m15;
        m218 = m16;
        m224 = m19;
        goto tail0;
    }
    {
        u64 v7 = (u64)(s32)self->mUnk10;
        u64 m174;
        u64 m171;
        u64 m173;
        u64 m179;
        u32 m178;
        u64 m175;
        if ((u32)v7 == 0) {
            goto tail1;
        }
        {
            u64 v8 = self->mUnk60;
            u64 t0 = (u64)(v7 << 4);
            u64 m144;
            u64 m141;
            u64 m143;
            u64 m149;
            u32 m148;
            u64 m145;
            u64 l0 = (u64)((u64)v8 + 0x8);
            u64 l1 = t0;
            for (;;) {
                u64 v9 = At<u64>((void*)l0, 0x0);
                u32 v10 = At<u32>((void*)v9, 0x8);
                if (v10 == 0x1u) {
                    u64 v11 = At<u64>((void*)l0, -0x8);
                    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    if (v11 == 0) {
                        m144 = v9;
                        m141 = m15;
                        m143 = m16;
                        m149 = m19;
                        m148 = 0x1;
                        m145 = 0x0;
                        break;
                    } else {
                        u64 v12 = At<u64>((void*)v11, 0x30);
                        u64 m39;
                        u64 m41;
                        u64 m42;
                        if (v12 == 0) {
                            m39 = m15;
                            m41 = m16;
                            m42 = m19;
                            goto tail2;
                        } else {
                            u32 v13 = At<u32>((void*)m17, 0x10);
                            if (v13 == 0) {
                                m39 = m15;
                                m41 = m16;
                                m42 = (u64)v13;
                                goto tail2;
                            } else {
                                u64 v14 = At<u64>((void*)m17, 0x0);
                                u64 m29;
                                u64 m26;
                                u64 m27;
                                u64 m28;
                                if (v14 != 0) {
                                    u64 v15 = At<u64>((void*)v12, 0x0);
                                    u64 v16 = At<u64>((void*)v15, 0x20);
                                    m29 = v16;
                                    m26 = v14;
                                    m27 = (u64)v13;
                                    m28 = 0x0;
                                    goto tail4;
                                } else {
                                    u64 v17 = At<u64>((void*)m17, 0x8);
                                    if (v17 != 0) {
                                        u64 v18 = At<u64>((void*)v12, 0x0);
                                        u64 v19 = At<u64>((void*)v18, 0x28);
                                        m29 = v19;
                                        m26 = v17;
                                        m27 = 0x0;
                                        m28 = (u64)v13;
                                        goto tail4;
                                    } else {
                                        m39 = v17;
                                        m41 = m16;
                                        m42 = (u64)v13;
                                        goto tail2;
                                    }
                                }
                                tail4:;
                                {
                                    Pair2 p2 = ((Pair2 (*)(u64, u64, u64, u64, u64))m29)(v12, m26, m27, m28, 0x1);
                                    u64 r2 = p2.x;
                                    u64 y2 = p2.y;
                                    if ((((u32)r2 >> 0) & 1) != 0) {
                                        m39 = y2;
                                        m41 = 0x0;
                                        m42 = 0x0;
                                        goto tail2;
                                    } else {
                                        m144 = v9;
                                        m141 = y2;
                                        m143 = 0x0;
                                        m149 = 0x0;
                                        m148 = 0x0;
                                        m145 = 0x0;
                                        break;
                                    }
                                }
                            }
                        }
                        tail2:;
                        {
                            u64 v20 = At<u64>(self, 0x0);
                            u64 m88;
                            u64 m79;
                            u64 m81;
                            u64 m83;
                            if (v20 == 0) {
                                m88 = v20;
                                m79 = m39;
                                m81 = m41;
                                m83 = m42;
                            } else {
                                Fn_nn_os(G_710182EE38, m39, m41, m42);
                                u32 v21 = G_710182EE60;
                                u64 t5 = (u64)((u64)(u64)G_710182EB38 + ((u64)v21 << 8));
                                u64 v22 = (u64)(s32)At<u32>((void*)t5, 0x80);
                                u64 v23 = (u64)(s32)At<u32>((void*)t5, 0x84);
                                u64 m57;
                                u64 m58;
                                if ((u64)((u64)v22 + 0x1) > v23) {
                                    u32 t6 = (u32)((u32)v23 << 1);
                                    u32 t7 = (u32)((t6 > 0x1u) ? t6 : 0x0u + 1);
                                    u64 t8 = (u64)(s32)t7;
                                    u64 l2 = t8;
                                    for (;;) {
                                        u64 t9 = (u64)(l2 << 1);
                                        if (l2 < (u64)((u64)v22 + 0x1)) {
                                            l2 = t9;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_7100A1FEB0((u8*)t5 + 0x80, l2);
                                    u32 v24 = At<u32>((void*)t5, 0x80);
                                    u32 v25 = At<u32>((void*)t5, 0x84);
                                    m57 = (u64)v24;
                                    m58 = (u64)v25;
                                } else {
                                    m57 = v22;
                                    m58 = v23;
                                }
                                u64 m66;
                                if ((s32)(u32)m57 >= (s32)(u32)m58) {
                                    u32 t10 = (u32)((u32)m58 << 1);
                                    u32 t11 = (u32)(((u32)m58 == 0x0u) ? 0x4u : t10);
                                    u64 t12 = (u64)(s32)t11;
                                    Fn_7100A1FEB0((u8*)t5 + 0x80, t12);
                                    u32 v26 = At<u32>((void*)t5, 0x80);
                                    m66 = (u64)v26;
                                } else {
                                    m66 = m57;
                                }
                                u64 v27 = At<u64>((void*)t5, 0x88);
                                u32 t13 = (u32)((u32)m66 + 0x1u);
                                At<u32>((void*)t5, 0x80) = t13;
                                u64 t14 = (u64)(v27 + ((u64)(s32)(u32)m66 << 4));
                                u64 v28 = At<u64>(self, 0x0);
                                At<u64>((void*)t14, 0x0) = v28;
                                u64 v29 = self->mUnk08;
                                At<u64>((void*)t14, 0x8) = v29;
                                __atomic_add_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                Pair2 p6 = Fn_nn_os_3(G_710182EE38);
                                u64 r6 = p6.x;
                                u64 y6 = p6.y;
                                u64 v30 = At<u64>(self, 0x0);
                                m88 = v30;
                                m79 = y6;
                                m81 = 0x0;
                                m83 = 0x0;
                            }
                            u64 m122;
                            u64 m124;
                            u64 m125;
                            if ((u8*)m88 == (u8*)v11) {
                                m122 = m79;
                                m124 = m81;
                                m125 = m83;
                            } else {
                                u64 v31 = self->mUnk08;
                                u32 m91;
                                u32 t20 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m91 = t20;
                                u64 m101;
                                u64 m103;
                                u64 m104;
                                if ((s32)m91 <= (s32)0x0u) {
                                    u64 v32 = self->mUnk08;
                                    u64 v33 = At<u64>((void*)v32, 0x0);
                                    u64 v34 = At<u64>((void*)v33, 0x8);
                                    Pair2 p7 = ((Pair2 (*)(u64, u64, u64, u64))v34)(v32, m79, m81, m83);
                                    u64 r7 = p7.x;
                                    u64 y7 = p7.y;
                                    m101 = y7;
                                    m103 = 0x0;
                                    m104 = 0x0;
                                } else {
                                    m101 = m79;
                                    m103 = m81;
                                    m104 = m83;
                                }
                                At<u64>(self, 0x0) = v11;
                                self->mUnk08 = v9;
                                __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m122 = m101;
                                m124 = m103;
                                m125 = m104;
                            }
                            m144 = v9;
                            m141 = m122;
                            m143 = m124;
                            m149 = m125;
                            m148 = 0x0;
                            m145 = 0x1;
                            break;
                        }
                    }
                } else {
                    u64 t27 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t27;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        goto tail1;
                    }
                }
            }
            m174 = m144;
            m171 = m141;
            m173 = m143;
            m179 = m149;
            m178 = m148;
            m175 = m145;
            goto tail8;
        }
        tail1:;
        {
            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m174 = v6;
            m171 = m15;
            m173 = m16;
            m179 = m19;
            m178 = 0x1;
            m175 = 0x1;
        }
        tail8:;
        u32 m187;
        u32 t33 = __atomic_sub_fetch((u32*)((u8*)m174 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m187 = t33;
        u64 m197;
        u64 m199;
        u64 m200;
        if ((s32)m187 <= (s32)0x0u) {
            u64 v35 = At<u64>((void*)m174, 0x0);
            u64 v36 = At<u64>((void*)v35, 0x8);
            Pair2 p8 = ((Pair2 (*)(u64, u64, u64, u64))v36)(m174, m171, m173, m179);
            u64 r8 = p8.x;
            u64 y8 = p8.y;
            m197 = y8;
            m199 = 0x0;
            m200 = 0x0;
        } else {
            m197 = m171;
            m199 = m173;
            m200 = m179;
        }
        if (!(m178 == 0)) {
            m216 = m197;
            m218 = m199;
            m224 = m200;
            goto tail0;
        }
        m374 = m175;
        goto tail9;
    }
    tail0:;
    {
        u32 v37 = At<u32>((void*)m17, 0x10);
        u32 v38 = (u32)self->mUnk68;
        void* m231;
        u32 m232;
        if (((v38 >> 1) & 1) != 0) {
            m231 = G_71013C24A0;
            goto tail10;
        }
        {
            if (((v38 >> 13) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x8);
                goto tail10;
            }
            if (((v38 >> 2) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x10);
                goto tail10;
            }
            if (((v38 >> 6) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x18);
                goto tail10;
            }
            if (((v38 >> 9) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x20);
                goto tail10;
            }
            if (((v38 >> 0) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x28);
                goto tail10;
            }
            if (((v38 >> 3) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x30);
                goto tail10;
            }
            if (((v38 >> 10) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x38);
                goto tail10;
            }
            if (((v38 >> 11) & 1) != 0) {
                m231 = (G_71013C24A0 + 0x40);
                goto tail10;
            }
            m232 = 0x200;
            goto tail11;
        }
        tail10:;
        {
            u32 v39 = At<u32>((void*)m231, 0x4);
            m232 = v39;
        }
        tail11:;
        u64 v40 = At<u64>((void*)v0, 0x30);
        u64 v41 = At<u64>((void*)v40, 0x0);
        u64 v42 = At<u64>((void*)v41, 0x68);
        u64 r9 = ((u64 (*)(u64, u64, u64, u64))v42)(v40, m216, m218, m224);
        u64 v43 = At<u64>((void*)v0, 0x30);
        u64 v44 = At<u64>((void*)v43, 0x0);
        u64 v45 = At<u64>((void*)v44, 0x60);
        u64 r10 = ((u64 (*)(u64))v45)(v43);
        new ((frame + 0x0)) Result(Fn_71001036B0((u64)v37, (u64)m232, r9, r10));
        u32 v46 = (u32)self->mUnk68;
        u64 v47 = At<u64>(self, 0x0);
        u64 m252;
        if (v47 != 0) {
            Pair2 p12 = Fn_71001033F0(self);
            u64 r12 = p12.x;
            u64 y12 = p12.y;
            u64 v48 = self->mUnk08;
            u32 m235;
            u32 t37 = __atomic_sub_fetch((u32*)((u8*)v48 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m235 = t37;
            u64 m241;
            if ((s32)m235 <= (s32)0x0u) {
                u64 v49 = self->mUnk08;
                u64 v50 = At<u64>((void*)v49, 0x0);
                u64 v51 = At<u64>((void*)v50, 0x8);
                Pair2 p13 = ((Pair2 (*)(u64))v51)(v49);
                u64 r13 = p13.x;
                u64 y13 = p13.y;
                m241 = y13;
            } else {
                m241 = y12;
            }
            At<u64>(self, 0x0) = 0x0;
            self->mUnk08 = v6;
            __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m252 = m241;
        } else {
            m252 = 0x0;
        }
        u64 v52 = At<u64>(frame, 0x0);
        u64 m331;
        u64 m341;
        u64 m333;
        u64 m345;
        u32 m344;
        if (v52 == 0) {
            m331 = m252;
            m333 = 0x0;
            goto tail12;
        }
        {
            u64 v53 = At<u64>((void*)v52, 0x0);
            u64 v54 = At<u64>((void*)v53, 0x58);
            Pair2 p14 = ((Pair2 (*)(u64))v54)(v52);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            u32 v55 = At<u32>((void*)m17, 0x10);
            if (!(r14 >= (u64)v55)) {
                m331 = y14;
                m333 = (u64)v55;
                goto tail12;
            }
            u64 m265;
            u64 m266;
            u64 m322;
            u32 m324;
            if (v55 == 0) {
                m265 = y14;
                m266 = (u64)v55;
                goto tail13;
            } else {
                u64 v56 = At<u64>(frame, 0x0);
                if (v56 == 0) {
                    m265 = y14;
                    m266 = (u64)v55;
                    goto tail13;
                } else {
                    u64 v57 = At<u64>((void*)m17, 0x0);
                    u64 m259;
                    u64 m256;
                    u64 m257;
                    u64 m258;
                    if (v57 != 0) {
                        u64 v58 = At<u64>((void*)v56, 0x0);
                        u64 v59 = At<u64>((void*)v58, 0x20);
                        m259 = v59;
                        m256 = v57;
                        m257 = (u64)v55;
                        m258 = 0x0;
                        goto tail15;
                    } else {
                        u64 v60 = At<u64>((void*)m17, 0x8);
                        if (v60 != 0) {
                            u64 v61 = At<u64>((void*)v56, 0x0);
                            u64 v62 = At<u64>((void*)v61, 0x28);
                            m259 = v62;
                            m256 = v60;
                            m257 = 0x0;
                            m258 = (u64)v55;
                            goto tail15;
                        } else {
                            m265 = v60;
                            m266 = (u64)v55;
                            goto tail13;
                        }
                    }
                    tail15:;
                    {
                        Pair2 p15 = ((Pair2 (*)(u64, u64, u64, u64, u64))m259)(v56, m256, m257, m258, 0x1);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        if ((((u32)r15 >> 0) & 1) != 0) {
                            m265 = y15;
                            m266 = 0x0;
                            goto tail13;
                        } else {
                            m331 = y15;
                            m333 = 0x0;
                            goto tail12;
                        }
                    }
                }
            }
            tail13:;
            {
                u64 v63 = (u64)Got_71018233B8;
                u64 v64 = At<u64>((void*)v63, 0x0);
                ((void (*)(void*, u64, u64, u64))v64)((frame + 0x10), m265, JUNK_X(2), m266);
                u64 r17 = Fn_AllocTagged(0x70, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
                At<u32>((void*)r17, 0x8) = 0x1;
                At<void*>((void*)r17, 0x0) = G_7101775C88;
                At<u64>((void*)r17, 0x40) = 0x0;
                At<u64>((void*)r17, 0x48) = v6;
                __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u8>((void*)r17, 0x68) = 0x0;
                At<u64>((void*)r17, 0x50) = 0x0;
                At<u64>((void*)r17, 0x58) = 0x0;
                At<u64>((void*)r17, 0x60) = 0x0;
                u64 v65 = At<u64>(self, 0x0);
                u64 m289;
                if (v65 == (u64)((u64)r17 + 0x10)) {
                    m289 = r17;
                } else {
                    u64 v66 = self->mUnk08;
                    u32 m270;
                    u32 t49 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m270 = t49;
                    if ((s32)m270 <= (s32)0x0u) {
                        u64 v67 = self->mUnk08;
                        u64 v68 = At<u64>((void*)v67, 0x0);
                        u64 v69 = At<u64>((void*)v68, 0x8);
                        ((void (*)(u64))v69)(v67);
                    }
                    At<void*>(self, 0x0) = (u8*)r17 + 0x10;
                    self->mUnk08 = r17;
                    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m289 = v6;
                }
                u32 m293;
                u32 t57 = __atomic_sub_fetch((u32*)((u8*)m289 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m293 = t57;
                if ((s32)m293 <= (s32)0x0u) {
                    u64 v70 = At<u64>((void*)m289, 0x0);
                    u64 v71 = At<u64>((void*)v70, 0x8);
                    ((void (*)(u64))v71)(m289);
                }
                u64 v72 = At<u64>(frame, 0x0);
                u64 v73 = At<u64>(self, 0x0);
                u64 v74 = At<u64>((void*)v72, 0x0);
                u64 v75 = At<u64>((void*)v74, 0x58);
                u64 r20 = ((u64 (*)(u64))v75)(v72);
                Pair2 p21 = Fn_7100103500(v73, a1, (frame + 0x10), (frame + 0x0), r20);
                u64 r21 = p21.x;
                u64 y21 = p21.y;
                u64 m315;
                if ((((u32)r21 >> 0) & 1) == 0) {
                    m315 = y21;
                } else {
                    u32 v76 = (u32)self->mUnk70;
                    self->mUnk68 = (u16)v46;
                    u64 m308;
                    if (((v76 >> 2) & 1) == 0) {
                        m308 = y21;
                    } else {
                        Pair2 p22 = Fn_7100104948((u8*)self + 0x10, self);
                        u64 r22 = p22.x;
                        u64 y22 = p22.y;
                        m308 = y22;
                    }
                    m315 = m308;
                }
                m322 = m315;
                m324 = (u32)r21;
            }
            m341 = m322;
            m345 = 0x0;
            m344 = m324;
            goto tail19;
        }
        tail12:;
        {
            m341 = m331;
            m345 = m333;
            m344 = 0x0;
        }
        tail19:;
        u64 v77 = At<u64>(frame, 0x8);
        u32 m349;
        u32 t61 = __atomic_sub_fetch((u32*)((u8*)v77 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m349 = t61;
        if ((s32)m349 <= (s32)0x0u) {
            u64 v78 = At<u64>(frame, 0x8);
            u64 v79 = At<u64>((void*)v78, 0x0);
            u64 v80 = At<u64>((void*)v79, 0x8);
            ((void (*)(u64, u64, u64, u64))v80)(v78, m341, JUNK_X(2), m345);
        }
        m374 = (u64)m344;
    }
    tail9:;
    u32 t64 = (u32)((u32)m374 & 0x1u);
    return t64;
}
