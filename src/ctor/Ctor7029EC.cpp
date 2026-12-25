// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv INCONCLUSIVE 97 / 97 % (eqbatch, big budget, weak notes only); mutations: different 3 (25.0 %), inconclusive 9 (75.0 %).
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71000688C4(u64, u64, void*, u64) __asm__("Fn_71000688C4");
u64 Fn_710042FD18(void*, void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*, void*) __asm__("Fn_7100507A34");
void Fn_7100507C00(u64, u64, u64, void*) __asm__("Fn_7100507C00");
void Fn_71005C33F8(u64, u64, u64, void*) __asm__("Fn_71005C33F8");
u64 Fn_7100703148(void*, void*) __asm__("Fn_7100703148");
u64 Fn_7100703694(u64, u64) __asm__("Fn_7100703694");
u64 Fn_71007036C8(void*, void*) __asm__("Fn_71007036C8");
u64 Fn_71007037B4(void*) __asm__("Fn_71007037B4");
u64 Fn_710070380C(void*, void*) __asm__("Fn_710070380C");
u64 Fn_ActivateObject3C29A0(void*, void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_FireConnection(void*, void*, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 Fn_Node55868C_ClearPending(void*, void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj7029EC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1D];
    u8 mUnk59;  // 0x59
    u8 mUnk5A;  // 0x5A
};

u64 Fn_71007029EC(Obj7029EC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007029EC");

// 0x71007029EC
u64 Fn_71007029EC(Obj7029EC* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = At<u32>(a2, 0x40);
    u32 m234;
    u64 m226;
    if ((s32)v0 <= (s32)0x5844454Bu) {
        if ((s32)v0 > (s32)0xB58BCC96u) {
            if ((s32)v0 > (s32)0x4201B88u) {
                if ((s32)v0 <= (s32)0x41435455u) {
                    if (v0 == 0x4201B89u) {
                        return Fn_71007037B4(self);
                    } else {
                        if (v0 != 0x41434D50u) {
                            goto tail2;
                        } else {
                            return Fn_ActivateObject3C29A0(self, a1, a2);
                        }
                    }
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self, a1, a2);
                    } else {
                        if (v0 == 0x49434D50u) {
                            return Fn_Node55868C_ClearPending(self, a1, a2);
                        } else {
                            if (v0 != 0x49435456u) {
                                goto tail2;
                            } else {
                                return Fn_71005072C4(self, a1, a2);
                            }
                        }
                    }
                }
            } else {
                if (v0 != 0xDC7388B9u) {
                    if (v0 != 0xB58BCC97u) {
                        goto tail2;
                    } else {
                        return Fn_710070380C(self, a1);
                    }
                } else {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        goto tail4;
                    } else {
                        u32 v2 = (u32)self->mUnk5A;
                        if (v2 != 0) {
                            u64 v3 = At<u64>(a1, 0x6F0298);
                            u64 v4 = At<u64>((void*)v3, 0x8);
                            u32 v5 = self->mUnk18;
                            return Fn_7100703694(v4, (u64)v5);
                        } else {
                            u64 v6 = At<u64>(a1, 0x6F0298);
                            u32 v7 = At<u32>(a2, 0x8);
                            u32 v8 = self->mUnk18;
                            u64 v9 = At<u64>((void*)v6, 0x8);
                            u64 v10 = At<u64>((void*)v9, 0x198);
                            Fn_71000688C4(v10, (u64)v8, a1, (u64)v7);
                            u64 v11 = self->mUnk20;
                            u32 v12 = self->mUnk18;
                            At<u32>(loc8, 0x0) = v12;
                            u64 v13 = At<u64>((void*)v11, 0x38);
                            At<u8>(loc8, 0x34) = 0x1;
                            u64 r8 = Fn_memcpy((loc8 + 0x4), v13, 0x30);
                            At<u64>(loc8, 0x38) = 0x0;
                            At<void*>(loc8, 0x40) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v14 = self->mUnk10;
                            u64 v15 = (u64)(s32)At<u32>((void*)v14, 0x30);
                            u64 m21;
                            if ((u32)v15 == 0) {
                                m21 = r8;
                            } else {
                                u64 v16 = At<u64>((void*)v14, 0x38);
                                u64 t5 = (u64)(v15 << 6);
                                u64 m13;
                                u64 l0 = v16;
                                u64 l1 = t5;
                                for (;;) {
                                    u32 v17 = At<u32>((void*)l0, 0x0);
                                    u64 m6;
                                    if (v17 == 0xEDDE967Au) {
                                        u64 r9 = Fn_FireConnection(self, a1, l0, (loc8 + 0x38), (loc8 + 0x0));
                                        m6 = r9;
                                    } else {
                                        m6 = 0x0;
                                    }
                                    u64 t6 = (u64)(l1 - 0x40ull);
                                    if (l1 != 0x40ull) {
                                        u64 nl0 = (u64)((u64)l0 + 0x40);
                                        u64 nl1 = t6;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m13 = m6;
                                        break;
                                    }
                                }
                                m21 = m13;
                            }
                            u64 v18 = At<u64>(loc8, 0x40);
                            u32 m31;
                            u32 t8 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m31 = t8;
                            m234 = m31;
                            m226 = m21;
                            goto tail0;
                        }
                    }
                    tail4:;
                    {
                        return (u64)(u64)self;
                    }
                }
            }
            tail2:;
            {
                return Fn_710042FD18(self, a1, a2);
            }
        } else {
            if (v0 != 0xA1012B6Fu) {
                if (v0 != 0x9F8B2810u) {
                    return Fn_710042FD18(self, a1, a2);
                } else {
                    return Fn_71007036C8(self, a1);
                }
            } else {
                u32 v19 = (u32)self->mUnk1C;
                u32 t11 = (u32)(v19 & 0xF8u);
                u64 m93;
                f32 m85;
                f32 m86;
                f32 m87;
                f32 m88;
                if (t11 != 0xD8u) {
                    m93 = (u64)(u64)self;
                    m85 = f0;
                    m86 = f1;
                    m87 = f2;
                    m88 = f3;
                } else {
                    u64 t12 = (u64)(a1) + 0x6F0298ull;
                    u64 v20 = At<u64>((void*)t12, 0x0);
                    u64 v21 = At<u64>((void*)v20, 0x8);
                    u32 v22 = At<u32>(a2, 0x0);
                    u64 m82;
                    if ((u32)(v22 + 0x1u) == 0) {
                        goto tail7;
                    }
                    {
                        u64 t13 = (u64)((u64)v22 & 0x1FFFFull);
                        u64 t14 = (u64)((u64)(u64)a1 + (t13 << 4));
                        u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                        u64 v23 = At<u64>((void*)t15, 0x0);
                        if (v23 == 0) {
                            goto tail7;
                        }
                        u32 v24 = At<u32>((void*)v23, 0x18);
                        if (v24 != v22) {
                            goto tail7;
                        }
                        u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
                        u32 t16 = (u32)(v25 & 0x6u);
                        if (t16 != 0x2u) {
                            goto tail7;
                        }
                        u64 v26 = At<u64>((void*)v23, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x10);
                        u64 r13 = ((u64 (*)(u64))v27)(v23);
                        if ((u32)r13 != 0x89F426F2u) {
                            goto tail7;
                        }
                        u32 v28 = self->mUnk18;
                        if (!((u32)(v28 + 0x1u) == 0)) {
                            u32 v29 = At<u32>((void*)v21, 0x6C);
                            if (!(v29 == v28)) {
                                u32 v30 = At<u32>(a2, 0x0);
                                At<u32>((void*)v21, 0x64) = v28;
                                At<u32>((void*)v21, 0x68) = v30;
                            }
                        }
                        self->mUnk5A = 0x1;
                        m82 = r13;
                        goto tail11;
                    }
                    tail7:;
                    {
                        u64 v31 = At<u64>((void*)v21, 0x198);
                        u32 v32 = self->mUnk18;
                        u32 v33 = At<u32>(a2, 0x8);
                        Fn_7100507C00(v31, (u64)v32, (u64)v33, a1);
                        u64 v34 = self->mUnk20;
                        u32 v35 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v35;
                        u64 v36 = At<u64>((void*)v34, 0x38);
                        At<u8>(loc8, 0x34) = 0x1;
                        u64 r15 = Fn_memcpy((loc8 + 0x4), v36, 0x30);
                        At<u64>(loc8, 0x38) = 0x0;
                        At<void*>(loc8, 0x40) = G_7101825338;
                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v37 = self->mUnk10;
                        u64 v38 = (u64)(s32)At<u32>((void*)v37, 0x30);
                        u64 m71;
                        if ((u32)v38 == 0) {
                            m71 = r15;
                        } else {
                            u64 v39 = At<u64>((void*)v37, 0x38);
                            u64 t21 = (u64)(v38 << 6);
                            u64 m63;
                            u64 l2 = v39;
                            u64 l3 = t21;
                            for (;;) {
                                u32 v40 = At<u32>((void*)l2, 0x0);
                                u64 m56;
                                if (v40 == 0x63FCC3E4u) {
                                    u64 r16 = Fn_FireConnection(self, a1, l2, (loc8 + 0x38), (loc8 + 0x0));
                                    m56 = r16;
                                } else {
                                    m56 = 0x0;
                                }
                                u64 t22 = (u64)(l3 - 0x40ull);
                                if (l3 != 0x40ull) {
                                    u64 nl2 = (u64)((u64)l2 + 0x40);
                                    u64 nl3 = t22;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    m63 = m56;
                                    break;
                                }
                            }
                            m71 = m63;
                        }
                        u64 v41 = At<u64>(loc8, 0x40);
                        u32 m81;
                        u32 t24 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m81 = t24;
                        m234 = m81;
                        m226 = m71;
                        goto tail0;
                    }
                    tail11:;
                    m93 = m82;
                    m85 = 0.0f;
                    m86 = 0.0f;
                    m87 = 0.0f;
                    m88 = 0.0f;
                }
                return m93;
            }
        }
    } else {
        u64 m205;
        f32 m197;
        f32 m198;
        f32 m199;
        f32 m200;
        if (v0 != 0x5844454Cu) {
            if (v0 != 0x6D49C7D5u) {
                if (v0 != 0x734D508Du) {
                    return Fn_710042FD18(self, a1, a2);
                } else {
                    u32 v42 = (u32)self->mUnk1C;
                    u32 t27 = (u32)(v42 & 0xF8u);
                    if (!(t27 != 0xD8u)) {
                        u32 v43 = (u32)self->mUnk59;
                        u32 t28 = (u32)(v43 ^ 0x1u);
                        self->mUnk59 = (u8)t28;
                    }
                    m205 = (u64)(u64)self;
                    m197 = f0;
                    m198 = f1;
                    m199 = f2;
                    m200 = f3;
                    goto tail12;
                }
            } else {
                u64 v44 = self->mUnk30;
                u32 v45 = (u32)At<u8>((void*)v44, 0x3DE);
                if (v45 != 0) {
                    m205 = (u64)(u64)self;
                    m197 = f0;
                    m198 = f1;
                    m199 = f2;
                    m200 = f3;
                    goto tail12;
                } else {
                    u32 v46 = (u32)self->mUnk1C;
                    u32 t29 = (u32)(v46 & 0xF8u);
                    if (t29 != 0xD8u) {
                        m205 = (u64)(u64)self;
                        m197 = f0;
                        m198 = f1;
                        m199 = f2;
                        m200 = f3;
                        goto tail12;
                    } else {
                        u64 t30 = (u64)(a1) + 0x6F0298ull;
                        u64 v47 = At<u64>((void*)t30, 0x0);
                        u64 v48 = At<u64>((void*)v47, 0x8);
                        u32 v49 = (u32)self->mUnk5A;
                        if (v49 != 0) {
                            u32 v50 = self->mUnk18;
                            return Fn_7100703694(v48, (u64)v50);
                        } else {
                            u64 v51 = At<u64>((void*)v48, 0x198);
                            u32 v52 = self->mUnk18;
                            u32 v53 = At<u32>(a2, 0x8);
                            Fn_71005C33F8(v51, (u64)v52, (u64)v53, a1);
                            u64 v54 = self->mUnk20;
                            u32 v55 = self->mUnk18;
                            At<u32>(loc8, 0x0) = v55;
                            u64 v56 = At<u64>((void*)v54, 0x38);
                            At<u8>(loc8, 0x34) = 0x1;
                            u64 r20 = Fn_memcpy((loc8 + 0x4), v56, 0x30);
                            At<u64>(loc8, 0x38) = 0x0;
                            At<void*>(loc8, 0x40) = G_7101825338;
                            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v57 = self->mUnk10;
                            u64 v58 = (u64)(s32)At<u32>((void*)v57, 0x30);
                            u64 m127;
                            if ((u32)v58 == 0) {
                                m127 = r20;
                            } else {
                                u64 v59 = At<u64>((void*)v57, 0x38);
                                u64 t35 = (u64)(v58 << 6);
                                u64 m119;
                                u64 l4 = v59;
                                u64 l5 = t35;
                                for (;;) {
                                    u32 v60 = At<u32>((void*)l4, 0x0);
                                    u64 m112;
                                    if (v60 == 0xEDDE967Au) {
                                        u64 r21 = Fn_FireConnection(self, a1, l4, (loc8 + 0x38), (loc8 + 0x0));
                                        m112 = r21;
                                    } else {
                                        m112 = 0x0;
                                    }
                                    u64 t36 = (u64)(l5 - 0x40ull);
                                    if (l5 != 0x40ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x40);
                                        u64 nl5 = t36;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m119 = m112;
                                        break;
                                    }
                                }
                                m127 = m119;
                            }
                            u64 v61 = At<u64>(loc8, 0x40);
                            u32 m137;
                            u32 t38 = __atomic_sub_fetch((u32*)((u8*)v61 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m137 = t38;
                            m234 = m137;
                            m226 = m127;
                            goto tail0;
                        }
                    }
                }
            }
        } else {
            u32 v62 = (u32)self->mUnk5A;
            f32 m180;
            f32 m181;
            f32 m182;
            f32 m183;
            f32 m184;
            f32 m185;
            f32 m186;
            f32 m187;
            u64 m188;
            if (v62 != 0) {
                u64 v63 = At<u64>(a1, 0x6F0298);
                u32 v64 = self->mUnk18;
                u64 v65 = At<u64>((void*)v63, 0x8);
                u64 r22 = Fn_7100703694(v65, (u64)v64);
                m180 = f0;
                m181 = f1;
                m182 = f2;
                m183 = f3;
                m184 = f4;
                m185 = f5;
                m186 = f6;
                m187 = f7;
                m188 = r22;
            } else {
                u64 v66 = At<u64>(a1, 0x6F0298);
                u32 v67 = At<u32>(a2, 0x8);
                u32 v68 = self->mUnk18;
                u64 v69 = At<u64>((void*)v66, 0x8);
                u64 v70 = At<u64>((void*)v69, 0x198);
                Fn_71000688C4(v70, (u64)v68, a1, (u64)v67);
                u64 v71 = self->mUnk20;
                u32 v72 = self->mUnk18;
                At<u32>(loc8, 0x0) = v72;
                u64 v73 = At<u64>((void*)v71, 0x38);
                At<u8>(loc8, 0x34) = 0x1;
                Floats4f r24 = ((Floats4f (*)(void*, u64, u64))Fn_memcpy)((loc8 + 0x4), v73, 0x30);
                u64 xj24_0 = JUNK_X(0);
                At<u64>(loc8, 0x38) = 0x0;
                At<void*>(loc8, 0x40) = G_7101825338;
                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v74 = self->mUnk10;
                u64 v75 = (u64)(s32)At<u32>((void*)v74, 0x30);
                f32 m155;
                f32 m156;
                f32 m157;
                f32 m158;
                u64 m159;
                if ((u32)v75 == 0) {
                    m155 = r24.f0;
                    m156 = r24.f1;
                    m157 = r24.f2;
                    m158 = r24.f3;
                    m159 = xj24_0;
                } else {
                    u64 v76 = At<u64>((void*)v74, 0x38);
                    u64 t45 = (u64)(v75 << 6);
                    f32 m147;
                    f32 m148;
                    f32 m149;
                    f32 m150;
                    u64 m151;
                    u64 l6 = v76;
                    u64 l7 = t45;
                    for (;;) {
                        u32 v77 = At<u32>((void*)l6, 0x0);
                        f32 m140;
                        f32 m141;
                        f32 m142;
                        f32 m143;
                        u64 m144;
                        if (v77 == 0xEDDE967Au) {
                            Floats4f r25 = ((Floats4f (*)(void*, void*, u64, void*, void*))Fn_FireConnection)(self, a1, l6, (loc8 + 0x38), (loc8 + 0x0));
                            u64 xj25_0 = JUNK_X(0);
                            m140 = r25.f0;
                            m141 = r25.f1;
                            m142 = r25.f2;
                            m143 = r25.f3;
                            m144 = xj25_0;
                        } else {
                            m140 = 0.0f;
                            m141 = 0.0f;
                            m142 = 0.0f;
                            m143 = 0.0f;
                            m144 = 0x0;
                        }
                        u64 t46 = (u64)(l7 - 0x40ull);
                        if (l7 != 0x40ull) {
                            u64 nl6 = (u64)((u64)l6 + 0x40);
                            u64 nl7 = t46;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m147 = m140;
                            m148 = m141;
                            m149 = m142;
                            m150 = m143;
                            m151 = m144;
                            break;
                        }
                    }
                    m155 = m147;
                    m156 = m148;
                    m157 = m149;
                    m158 = m150;
                    m159 = m151;
                }
                u64 v78 = At<u64>(loc8, 0x40);
                u32 m169;
                u32 t48 = __atomic_sub_fetch((u32*)((u8*)v78 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m169 = t48;
                f32 m170;
                f32 m171;
                f32 m172;
                f32 m173;
                u64 m174;
                if ((s32)m169 <= (s32)0x0u) {
                    u64 v79 = At<u64>(loc8, 0x40);
                    u64 v80 = At<u64>((void*)v79, 0x0);
                    u64 v81 = At<u64>((void*)v80, 0x8);
                    Floats4f r26 = ((Floats4f (*)(u64))v81)(v79);
                    u64 xj26_0 = JUNK_X(0);
                    m170 = r26.f0;
                    m171 = r26.f1;
                    m172 = r26.f2;
                    m173 = r26.f3;
                    m174 = xj26_0;
                } else {
                    m170 = m155;
                    m171 = m156;
                    m172 = m157;
                    m173 = m158;
                    m174 = m159;
                }
                m180 = m170;
                m181 = m171;
                m182 = m172;
                m183 = m173;
                m184 = 0.0f;
                m185 = 0.0f;
                m186 = 0.0f;
                m187 = 0.0f;
                m188 = m174;
            }
            u64 v82 = At<u64>(a1, 0x6F0298);
            u32 v83 = self->mUnk38;
            u64 v84 = At<u64>((void*)v82, 0x8);
            u32 v85 = At<u32>((void*)v84, 0x8);
            if (v85 == v83) {
                m205 = m188;
                m197 = m180;
                m198 = m181;
                m199 = m182;
                m200 = m183;
                goto tail12;
            } else {
                return Fn_7100703148(self, a1);
            }
        }
        tail12:;
        {
            return m205;
        }
    }
    tail0:;
    {
        u64 m239;
        if ((s32)m234 <= (s32)0x0u) {
            u64 v86 = At<u64>(loc8, 0x40);
            u64 v87 = At<u64>((void*)v86, 0x0);
            u64 v88 = At<u64>((void*)v87, 0x8);
            u64 r28 = ((u64 (*)(u64))v88)(v86);
            m239 = r28;
        } else {
            m239 = m226;
        }
        return m239;
    }
}
