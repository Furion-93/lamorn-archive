// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F7CB[] __asm__("g_710139F7CB");  // "761388bc-974e-4b92-b00d-c312e89cd868"
extern u8 G_71013A194F[] __asm__("g_71013A194F");  // "59656033-6026-468e-8132-8f924a373e9c"
extern u8 G_7101822FD0[] __asm__("g_7101822FD0") __attribute__((aligned(8)));
extern u8 G_7101831C58[] __asm__("g_7101831C58");
extern u8 G_7101831C78[] __asm__("g_7101831C78") __attribute__((aligned(8)));
extern u8 G_7101831C80[] __asm__("g_7101831C80");
void Fn_710011235C(void*, void*, u32, u32, u64) __asm__("Fn_710011235C");
void Fn_7100112378(void*, void*) __asm__("Fn_7100112378");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
u64 Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
u64 Fn_memset(void*, int, u32) __asm__("memset");

struct Obj111884 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u16 mUnk24;  // 0x24
    u8 mPad26[0x1E2];
    void* mUnk208;  // 0x208
};

u64 Init111884(Obj111884* self, u8* a1, u8* a2, u32 a3);

// 0x7100111884
u64 Init111884(Obj111884* self, u8* a1, u8* a2, u32 a3) {
    alignas(16) u8 frame[0x40];
    self->mUnk00 = 0xFFFFFFFF;
    self->mUnk08 = 0xFFFFFFFE;
    u64 r0 = Fn_memset((u8*)self + 0x10, 0x0, 0x200);
    u64 m225;
    if ((u64)a1 == 0) {
        m225 = r0;
    } else {
        u64 v0 = At<u64>(a1, 0x0);
        u64 v1 = At<u64>((void*)v0, 0x10);
        u64 r1 = ((u64 (*)(void*, u32))v1)(a1, 0x4C464544);
        u64 m217;
        if ((((u32)r1 >> 0) & 1) == 0) {
            u64 v2 = At<u64>(a1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            u64 r2 = ((u64 (*)(void*, u32))v3)(a1, 0x5F4C494B);
            u64 m175;
            if ((((u32)r2 >> 0) & 1) == 0) {
                m175 = r2;
            } else {
                u64 v4 = At<u64>(a1, 0x8);
                u64 m167;
                if (v4 == 0) {
                    u32 v5 = (u32)At<u8>(a1, 0x59);
                    u64 m110;
                    if (v5 == 0) {
                        m110 = r2;
                    } else {
                        u64 v6 = At<u64>(a1, 0x18);
                        u64 v7 = (u64)(s32)At<u32>(a1, 0x10);
                        u64 m102;
                        if ((u32)v7 == 0) {
                            u64 t0 = (u64)(v6 + (v7 << 3));
                            u64 m61;
                            if ((u8*)v6 == (u8*)t0) {
                                m61 = r2;
                            } else {
                                u64 v8 = At<u64>((void*)v6, 0x0);
                                u64 m53;
                                if (v8 == 0) {
                                    m53 = r2;
                                } else {
                                    u64 v9 = At<u64>((void*)v8, 0x38);
                                    u64 m45;
                                    if (v9 == 0) {
                                        m45 = r2;
                                    } else {
                                        u64 m37;
                                        if ((u64)a2 == 0) {
                                            m37 = r2;
                                        } else {
                                            u64 v10 = At<u64>((void*)v9, 0x90);
                                            u64 m29;
                                            if (v10 == 0) {
                                                m29 = r2;
                                            } else {
                                                self->mUnk00 = 0x1;
                                                u32 v11 = self->mUnk08;
                                                u32 m0;
                                                if ((u32)(v11 + 0x2u) != 0) {
                                                    m0 = v11;
                                                } else {
                                                    u32 v12 = At<u32>((void*)v10, 0x1C);
                                                    self->mUnk08 = v12;
                                                    m0 = v12;
                                                }
                                                u64 v13 = At<u64>((void*)v10, 0x8);
                                                u64 v14 = At<u64>((void*)v10, 0x10);
                                                u64 v15 = self->mUnk10;
                                                u64 v16 = self->mUnk18;
                                                u64 t1 = (u64)(v15 | v13);
                                                u64 t2 = (u64)(v16 | v14);
                                                u32 v17 = self->mUnk20;
                                                u32 v18 = (u32)self->mUnk24;
                                                self->mUnk10 = t1;
                                                self->mUnk18 = t2;
                                                u32 v19 = At<u32>((void*)v10, 0x18);
                                                u32 t3 = (u32)(v17 | v19);
                                                self->mUnk20 = t3;
                                                u64 t4 = (u64)((u64)((u64)self + 0x28) + ((u64)v18 << 4));
                                                u64 v20 = At<u64>((void*)v10, 0x8);
                                                u64 v21 = At<u64>((void*)v10, 0x10);
                                                At<u64>((void*)t4, 0x0) = v20;
                                                At<u64>((void*)t4, 0x8) = v21;
                                                u32 t5 = (u32)(v18 + 0x1u);
                                                u64 t6 = (u64)((u8*)self + 0x168) + ((u64)v18 << 3);
                                                At<u64>((void*)t6, 0x0) = v10;
                                                self->mUnk24 = (u16)t5;
                                                void* m1;
                                                u32 m2;
                                                if ((u32)(m0 + 0x2u) != 0) {
                                                    m1 = a2;
                                                    m2 = m0;
                                                } else {
                                                    u32 v22 = At<u32>(a2, 0x1C);
                                                    self->mUnk08 = v22;
                                                    m1 = a2;
                                                    m2 = v22;
                                                }
                                                u64 v23 = At<u64>((void*)m1, 0x8);
                                                u64 v24 = At<u64>((void*)m1, 0x10);
                                                u64 t7 = (u64)((u64)((u64)self + 0x28) + ((u64)(u16)t5 << 4));
                                                u64 t8 = (u64)((u64)t5 & 0xFFFFull);
                                                u64 t9 = (u64)(t1 | v23);
                                                u64 t10 = (u64)(t2 | v24);
                                                self->mUnk10 = t9;
                                                self->mUnk18 = t10;
                                                u32 v25 = At<u32>((void*)m1, 0x18);
                                                u32 t11 = (u32)(t3 | v25);
                                                self->mUnk20 = t11;
                                                u64 v26 = At<u64>((void*)m1, 0x8);
                                                u64 v27 = At<u64>((void*)m1, 0x10);
                                                At<u64>((void*)t7, 0x0) = v26;
                                                At<u64>((void*)t7, 0x8) = v27;
                                                u64 t12 = (u64)((u8*)self + 0x168) + (t8 << 3);
                                                At<void*>((void*)t12, 0x0) = m1;
                                                u32 t13 = (u32)(v18 + 0x2u);
                                                self->mUnk24 = (u16)t13;
                                                if (!((u32)a3 != 0x1u)) {
                                                    u64 v28 = At<u64>(a1, 0x50);
                                                    if (!(v28 == 0)) {
                                                        if (!((u32)(m2 + 0x2u) != 0)) {
                                                            u32 v29 = At<u32>((void*)v28, 0x1C);
                                                            self->mUnk08 = v29;
                                                        }
                                                        u64 v30 = At<u64>((void*)v28, 0x8);
                                                        u64 v31 = At<u64>((void*)v28, 0x10);
                                                        u64 t14 = (u64)((u64)((u64)self + 0x28) + ((u64)(u16)t13 << 4));
                                                        u64 t15 = (u64)(t9 | v30);
                                                        u64 t16 = (u64)(t10 | v31);
                                                        self->mUnk10 = t15;
                                                        self->mUnk18 = t16;
                                                        u32 v32 = At<u32>((void*)v28, 0x18);
                                                        u32 t17 = (u32)(t11 | v32);
                                                        self->mUnk20 = t17;
                                                        u64 v33 = At<u64>((void*)v28, 0x8);
                                                        u64 v34 = At<u64>((void*)v28, 0x10);
                                                        At<u64>((void*)t14, 0x0) = v33;
                                                        At<u64>((void*)t14, 0x8) = v34;
                                                        u64 t18 = (u64)((u64)t13 & 0xFFFFull);
                                                        u64 t19 = (u64)((u8*)self + 0x168) + (t18 << 3);
                                                        At<u64>((void*)t19, 0x0) = v28;
                                                        u32 t20 = (u32)(v18 + 0x3u);
                                                        self->mUnk24 = (u16)t20;
                                                    }
                                                }
                                                u8 t21 = __atomic_load_n((u8*)(G_7101831C80 + 0x20), __ATOMIC_ACQUIRE);
                                                u64 m23;
                                                if ((((u32)t21 >> 0) & 1) == 0) {
                                                    u64 r3 = Fn___cxa_guard_acquire(G_7101831C80 + 0x20);
                                                    u64 m17;
                                                    if ((u32)r3 == 0) {
                                                        m17 = r3;
                                                    } else {
                                                        Fn_7100112378((frame + 0x0), G_71013A194F);
                                                        u64 v35 = At<u64>(G_7101822FD0, 0);
                                                        Fn_710011235C(G_7101831C80, (frame + 0x0), 0x1, 0x0, v35);
                                                        u64 r6 = Fn___cxa_guard_release(G_7101831C80 + 0x20);
                                                        m17 = r6;
                                                    }
                                                    m23 = m17;
                                                } else {
                                                    m23 = r2;
                                                }
                                                self->mUnk208 = G_7101831C80;
                                                m29 = m23;
                                            }
                                            m37 = m29;
                                        }
                                        m45 = m37;
                                    }
                                    m53 = m45;
                                }
                                m61 = m53;
                            }
                            m102 = m61;
                        } else {
                            u32 v36 = (u32)At<u8>(a1, 0x58);
                            u64 t22 = (u64)(v7 << 3);
                            u64 m94;
                            u64 l0 = v6;
                            u64 l1 = t22;
                            for (;;) {
                                u64 v37 = At<u64>((void*)l0, 0x0);
                                if (v37 == 0) {
                                    u64 t23 = (u64)(l1 - 0x8ull);
                                    if (l1 != 0x8ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x8);
                                        u64 nl1 = t23;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m94 = r2;
                                        break;
                                    }
                                } else {
                                    u32 v38 = (u32)At<u8>((void*)v37, 0x2D);
                                    if (v38 == v36) {
                                        u64 t24 = (u64)(v6 + (v7 << 3));
                                        if ((u8*)l0 == (u8*)t24) {
                                            m94 = r2;
                                            break;
                                        } else {
                                            u64 v39 = At<u64>((void*)l0, 0x0);
                                            if (v39 == 0) {
                                                m94 = r2;
                                                break;
                                            } else {
                                                u64 v40 = At<u64>((void*)v39, 0x38);
                                                if (v40 == 0) {
                                                    m94 = r2;
                                                    break;
                                                } else {
                                                    if ((u64)(u64)a2 == 0) {
                                                        m94 = r2;
                                                        break;
                                                    } else {
                                                        u64 v41 = At<u64>((void*)v40, 0x90);
                                                        if (v41 == 0) {
                                                            m94 = r2;
                                                            break;
                                                        } else {
                                                            self->mUnk00 = 0x1;
                                                            u32 v42 = self->mUnk08;
                                                            u32 m65;
                                                            if ((u32)(v42 + 0x2u) != 0) {
                                                                m65 = v42;
                                                            } else {
                                                                u32 v43 = At<u32>((void*)v41, 0x1C);
                                                                self->mUnk08 = v43;
                                                                m65 = v43;
                                                            }
                                                            u64 v44 = At<u64>((void*)v41, 0x8);
                                                            u64 v45 = At<u64>((void*)v41, 0x10);
                                                            u64 v46 = self->mUnk10;
                                                            u64 v47 = self->mUnk18;
                                                            u64 t25 = (u64)(v46 | v44);
                                                            u64 t26 = (u64)(v47 | v45);
                                                            u32 v48 = self->mUnk20;
                                                            u32 v49 = (u32)self->mUnk24;
                                                            self->mUnk10 = t25;
                                                            self->mUnk18 = t26;
                                                            u32 v50 = At<u32>((void*)v41, 0x18);
                                                            u32 t27 = (u32)(v48 | v50);
                                                            self->mUnk20 = t27;
                                                            u64 t28 = (u64)((u64)((u64)self + 0x28) + ((u64)v49 << 4));
                                                            u64 v51 = At<u64>((void*)v41, 0x8);
                                                            u64 v52 = At<u64>((void*)v41, 0x10);
                                                            At<u64>((void*)t28, 0x0) = v51;
                                                            At<u64>((void*)t28, 0x8) = v52;
                                                            u32 t29 = (u32)(v49 + 0x1u);
                                                            u64 t30 = (u64)((u8*)self + 0x168) + ((u64)v49 << 3);
                                                            At<u64>((void*)t30, 0x0) = v41;
                                                            self->mUnk24 = (u16)t29;
                                                            void* m66;
                                                            u32 m67;
                                                            if ((u32)(m65 + 0x2u) != 0) {
                                                                m66 = a2;
                                                                m67 = m65;
                                                            } else {
                                                                u32 v53 = At<u32>(a2, 0x1C);
                                                                self->mUnk08 = v53;
                                                                m66 = a2;
                                                                m67 = v53;
                                                            }
                                                            u64 v54 = At<u64>((void*)m66, 0x8);
                                                            u64 v55 = At<u64>((void*)m66, 0x10);
                                                            u64 t31 = (u64)((u64)((u64)self + 0x28) + ((u64)(u16)t29 << 4));
                                                            u64 t32 = (u64)((u64)t29 & 0xFFFFull);
                                                            u64 t33 = (u64)(t25 | v54);
                                                            u64 t34 = (u64)(t26 | v55);
                                                            self->mUnk10 = t33;
                                                            self->mUnk18 = t34;
                                                            u32 v56 = At<u32>((void*)m66, 0x18);
                                                            u32 t35 = (u32)(t27 | v56);
                                                            self->mUnk20 = t35;
                                                            u64 v57 = At<u64>((void*)m66, 0x8);
                                                            u64 v58 = At<u64>((void*)m66, 0x10);
                                                            At<u64>((void*)t31, 0x0) = v57;
                                                            At<u64>((void*)t31, 0x8) = v58;
                                                            u64 t36 = (u64)((u8*)self + 0x168) + (t32 << 3);
                                                            At<void*>((void*)t36, 0x0) = m66;
                                                            u32 t37 = (u32)(v49 + 0x2u);
                                                            self->mUnk24 = (u16)t37;
                                                            if (!((u32)a3 != 0x1u)) {
                                                                u64 v59 = At<u64>(a1, 0x50);
                                                                if (!(v59 == 0)) {
                                                                    if (!((u32)(m67 + 0x2u) != 0)) {
                                                                        u32 v60 = At<u32>((void*)v59, 0x1C);
                                                                        self->mUnk08 = v60;
                                                                    }
                                                                    u64 v61 = At<u64>((void*)v59, 0x8);
                                                                    u64 v62 = At<u64>((void*)v59, 0x10);
                                                                    u64 t38 = (u64)((u64)((u64)self + 0x28) + ((u64)(u16)t37 << 4));
                                                                    u64 t39 = (u64)(t33 | v61);
                                                                    u64 t40 = (u64)(t34 | v62);
                                                                    self->mUnk10 = t39;
                                                                    self->mUnk18 = t40;
                                                                    u32 v63 = At<u32>((void*)v59, 0x18);
                                                                    u32 t41 = (u32)(t35 | v63);
                                                                    self->mUnk20 = t41;
                                                                    u64 v64 = At<u64>((void*)v59, 0x8);
                                                                    u64 v65 = At<u64>((void*)v59, 0x10);
                                                                    At<u64>((void*)t38, 0x0) = v64;
                                                                    At<u64>((void*)t38, 0x8) = v65;
                                                                    u64 t42 = (u64)((u64)t37 & 0xFFFFull);
                                                                    u64 t43 = (u64)((u8*)self + 0x168) + (t42 << 3);
                                                                    At<u64>((void*)t43, 0x0) = v59;
                                                                    u32 t44 = (u32)(v49 + 0x3u);
                                                                    self->mUnk24 = (u16)t44;
                                                                }
                                                            }
                                                            u8 t45 = __atomic_load_n((u8*)(G_7101831C80 + 0x20), __ATOMIC_ACQUIRE);
                                                            u64 m88;
                                                            if ((((u32)t45 >> 0) & 1) == 0) {
                                                                u64 r7 = Fn___cxa_guard_acquire(G_7101831C80 + 0x20);
                                                                u64 m82;
                                                                if ((u32)r7 == 0) {
                                                                    m82 = r7;
                                                                } else {
                                                                    Fn_7100112378((frame + 0x0), G_71013A194F);
                                                                    u64 v66 = At<u64>(G_7101822FD0, 0);
                                                                    Fn_710011235C(G_7101831C80, (frame + 0x0), 0x1, 0x0, v66);
                                                                    u64 r10 = Fn___cxa_guard_release(G_7101831C80 + 0x20);
                                                                    m82 = r10;
                                                                }
                                                                m88 = m82;
                                                            } else {
                                                                m88 = r2;
                                                            }
                                                            self->mUnk208 = G_7101831C80;
                                                            m94 = m88;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        u64 t46 = (u64)(l1 - 0x8ull);
                                        if (l1 != 0x8ull) {
                                            u64 nl0 = (u64)((u64)l0 + 0x8);
                                            u64 nl1 = t46;
                                            l0 = nl0;
                                            l1 = nl1;
                                            continue;
                                        } else {
                                            m94 = r2;
                                            break;
                                        }
                                    }
                                }
                            }
                            m102 = m94;
                        }
                        m110 = m102;
                    }
                    m167 = m110;
                } else {
                    u64 v67 = At<u64>((void*)v4, 0x38);
                    u64 m159;
                    if (v67 == 0) {
                        m159 = r2;
                    } else {
                        u64 m151;
                        if ((u64)(u64)a2 == 0) {
                            m151 = r2;
                        } else {
                            u64 v68 = At<u64>((void*)v67, 0x90);
                            u64 m143;
                            if (v68 == 0) {
                                m143 = r2;
                            } else {
                                self->mUnk00 = 0x1;
                                u32 v69 = self->mUnk08;
                                u32 m114;
                                if ((u32)(v69 + 0x2u) != 0) {
                                    m114 = v69;
                                } else {
                                    u32 v70 = At<u32>((void*)v68, 0x1C);
                                    self->mUnk08 = v70;
                                    m114 = v70;
                                }
                                u64 v71 = At<u64>((void*)v68, 0x8);
                                u64 v72 = At<u64>((void*)v68, 0x10);
                                u64 v73 = self->mUnk10;
                                u64 v74 = self->mUnk18;
                                u64 t47 = (u64)(v73 | v71);
                                u64 t48 = (u64)(v74 | v72);
                                u32 v75 = self->mUnk20;
                                u32 v76 = (u32)self->mUnk24;
                                self->mUnk10 = t47;
                                self->mUnk18 = t48;
                                u32 v77 = At<u32>((void*)v68, 0x18);
                                u32 t49 = (u32)(v75 | v77);
                                self->mUnk20 = t49;
                                u64 t50 = (u64)((u64)((u64)self + 0x28) + ((u64)v76 << 4));
                                u64 v78 = At<u64>((void*)v68, 0x8);
                                u64 v79 = At<u64>((void*)v68, 0x10);
                                At<u64>((void*)t50, 0x0) = v78;
                                At<u64>((void*)t50, 0x8) = v79;
                                u32 t51 = (u32)(v76 + 0x1u);
                                u64 t52 = (u64)((u8*)self + 0x168) + ((u64)v76 << 3);
                                At<u64>((void*)t52, 0x0) = v68;
                                self->mUnk24 = (u16)t51;
                                void* m115;
                                u32 m116;
                                if ((u32)(m114 + 0x2u) != 0) {
                                    m115 = a2;
                                    m116 = m114;
                                } else {
                                    u32 v80 = At<u32>(a2, 0x1C);
                                    self->mUnk08 = v80;
                                    m115 = a2;
                                    m116 = v80;
                                }
                                u64 v81 = At<u64>((void*)m115, 0x8);
                                u64 v82 = At<u64>((void*)m115, 0x10);
                                u64 t53 = (u64)((u64)((u64)self + 0x28) + ((u64)(u16)t51 << 4));
                                u64 t54 = (u64)((u64)t51 & 0xFFFFull);
                                u64 t55 = (u64)(t47 | v81);
                                u64 t56 = (u64)(t48 | v82);
                                self->mUnk10 = t55;
                                self->mUnk18 = t56;
                                u32 v83 = At<u32>((void*)m115, 0x18);
                                u32 t57 = (u32)(t49 | v83);
                                self->mUnk20 = t57;
                                u64 v84 = At<u64>((void*)m115, 0x8);
                                u64 v85 = At<u64>((void*)m115, 0x10);
                                At<u64>((void*)t53, 0x0) = v84;
                                At<u64>((void*)t53, 0x8) = v85;
                                u64 t58 = (u64)((u8*)self + 0x168) + (t54 << 3);
                                At<void*>((void*)t58, 0x0) = m115;
                                u32 t59 = (u32)(v76 + 0x2u);
                                self->mUnk24 = (u16)t59;
                                if (!((u32)a3 != 0x1u)) {
                                    u64 v86 = At<u64>(a1, 0x50);
                                    if (!(v86 == 0)) {
                                        if (!((u32)(m116 + 0x2u) != 0)) {
                                            u32 v87 = At<u32>((void*)v86, 0x1C);
                                            self->mUnk08 = v87;
                                        }
                                        u64 v88 = At<u64>((void*)v86, 0x8);
                                        u64 v89 = At<u64>((void*)v86, 0x10);
                                        u64 t60 = (u64)((u64)((u64)self + 0x28) + ((u64)(u16)t59 << 4));
                                        u64 t61 = (u64)(t55 | v88);
                                        u64 t62 = (u64)(t56 | v89);
                                        self->mUnk10 = t61;
                                        self->mUnk18 = t62;
                                        u32 v90 = At<u32>((void*)v86, 0x18);
                                        u32 t63 = (u32)(t57 | v90);
                                        self->mUnk20 = t63;
                                        u64 v91 = At<u64>((void*)v86, 0x8);
                                        u64 v92 = At<u64>((void*)v86, 0x10);
                                        At<u64>((void*)t60, 0x0) = v91;
                                        At<u64>((void*)t60, 0x8) = v92;
                                        u64 t64 = (u64)((u64)t59 & 0xFFFFull);
                                        u64 t65 = (u64)((u8*)self + 0x168) + (t64 << 3);
                                        At<u64>((void*)t65, 0x0) = v86;
                                        u32 t66 = (u32)(v76 + 0x3u);
                                        self->mUnk24 = (u16)t66;
                                    }
                                }
                                u8 t67 = __atomic_load_n((u8*)(G_7101831C80 + 0x20), __ATOMIC_ACQUIRE);
                                u64 m137;
                                if ((((u32)t67 >> 0) & 1) == 0) {
                                    u64 r11 = Fn___cxa_guard_acquire(G_7101831C80 + 0x20);
                                    u64 m131;
                                    if ((u32)r11 == 0) {
                                        m131 = r11;
                                    } else {
                                        Fn_7100112378((frame + 0x0), G_71013A194F);
                                        u64 v93 = At<u64>(G_7101822FD0, 0);
                                        Fn_710011235C(G_7101831C80, (frame + 0x0), 0x1, 0x0, v93);
                                        u64 r14 = Fn___cxa_guard_release(G_7101831C80 + 0x20);
                                        m131 = r14;
                                    }
                                    m137 = m131;
                                } else {
                                    m137 = r2;
                                }
                                self->mUnk208 = G_7101831C80;
                                m143 = m137;
                            }
                            m151 = m143;
                        }
                        m159 = m151;
                    }
                    m167 = m159;
                }
                m175 = m167;
            }
            m217 = m175;
        } else {
            u64 v94 = At<u64>(a1, 0x38);
            u64 m210;
            if (v94 == 0) {
                m210 = r1;
            } else {
                u32 v95 = At<u32>((void*)v94, 0xF0);
                u64 m203;
                if (v95 == 0) {
                    m203 = r1;
                } else {
                    u64 v96 = At<u64>((void*)v94, 0x428);
                    u64 m196;
                    if (v96 == 0) {
                        m196 = r1;
                    } else {
                        u32 v97 = self->mUnk08;
                        self->mUnk00 = 0x0;
                        if (!((u32)(v97 + 0x2u) != 0)) {
                            u32 v98 = At<u32>((void*)v96, 0x1C);
                            self->mUnk08 = v98;
                        }
                        u64 v99 = At<u64>((void*)v96, 0x8);
                        u64 v100 = At<u64>((void*)v96, 0x10);
                        u64 v101 = self->mUnk10;
                        u64 v102 = self->mUnk18;
                        u64 t68 = (u64)(v101 | v99);
                        u64 t69 = (u64)(v102 | v100);
                        u32 v103 = (u32)self->mUnk24;
                        self->mUnk10 = t68;
                        self->mUnk18 = t69;
                        u32 v104 = self->mUnk20;
                        u32 v105 = At<u32>((void*)v96, 0x18);
                        u64 t70 = (u64)((u64)((u64)self + 0x8) + ((u64)v103 << 4));
                        u32 t71 = (u32)(v104 | v105);
                        self->mUnk20 = t71;
                        u64 v106 = At<u64>((void*)v96, 0x8);
                        u64 v107 = At<u64>((void*)v96, 0x10);
                        At<u64>((void*)t70, 0x20) = v106;
                        At<u64>((void*)t70, 0x28) = v107;
                        u64 t72 = (u64)((u64)((u64)self + 0x8) + ((u64)v103 << 3));
                        At<u64>((void*)t72, 0x160) = v96;
                        u32 t73 = (u32)(v103 + 0x1u);
                        self->mUnk24 = (u16)t73;
                        u8 t74 = __atomic_load_n((u8*)(G_7101831C78), __ATOMIC_ACQUIRE);
                        u64 m190;
                        if ((((u32)t74 >> 0) & 1) == 0) {
                            u64 r15 = Fn___cxa_guard_acquire(G_7101831C78);
                            u64 m184;
                            if ((u32)r15 == 0) {
                                m184 = r15;
                            } else {
                                Fn_7100112378((frame + 0x0), G_710139F7CB);
                                u64 v108 = At<u64>(G_7101822FD0, 0);
                                Fn_710011235C(G_7101831C58, (frame + 0x0), 0x1, 0x0, v108);
                                u64 r18 = Fn___cxa_guard_release(G_7101831C78);
                                m184 = r18;
                            }
                            m190 = m184;
                        } else {
                            m190 = r1;
                        }
                        self->mUnk208 = G_7101831C58;
                        m196 = m190;
                    }
                    m203 = m196;
                }
                m210 = m203;
            }
            m217 = m210;
        }
        m225 = m217;
    }
    return m225;
}
