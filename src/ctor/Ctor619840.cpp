// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

extern u8 G_710059AAE8[] __asm__("g_710059AAE8");
extern u8 G_710059AAF0[] __asm__("g_710059AAF0");
extern u8 G_71005F8420[] __asm__("g_71005F8420");
extern u8 G_7100BDF15C[] __asm__("g_7100BDF15C");
extern u8 G_7100BDF248[] __asm__("g_7100BDF248");
extern u8 G_7100BDF2B4[] __asm__("g_7100BDF2B4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017B7988[] __asm__("g_71017B7988");
Result Fn_71003E6A4C(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
Result Fn_7100619D7C(u64, void*) __asm__("Fn_7100619D7C") NOCAPTURE;
void Fn_7100619DCC(u64, void*) __asm__("Fn_7100619DCC") NOCAPTURE;
void Fn_7100622D80(u64, void*, u64) __asm__("Fn_7100622D80") NOCAPTURE;
Result Fn_CallbackOwner619F84_AddCallback(u64, void*) __asm__("_ZN19CallbackOwner619F8411AddCallbackERK14InlineCallback") NOCAPTURE;
u64 Fn_CastEntity54BD10(u64) __asm__("_Z16CastEntity54BD10P10EntityBase");
u64 Fn_CastEntity619D84(u64) __asm__("_Z16CastEntity619D84P10EntityBase");
u64 Fn_Get54BB7C(void*, u64) __asm__("_Z9Get54BB7CP9Obj54BB7Cm");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u64) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj619840 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x94];
    u32 mUnkBC;  // 0xBC
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xC];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Init619840(Obj619840* self, u64 a1);

// 0x7100619840
u64 Init619840(Obj619840* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];  // warm 300
        u64 m0;  // warm 300
        if ((u8*)v1 == (u8*)t0) {  // warm 300
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // warm 300
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // warm 300
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x8F6C4769u) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if ((u8*)l0 == (u8*)t4) {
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
                    u64 nl0 = (u64)((u64)l0 + 0x4);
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
    if ((u32)(v6 + 0x1u) == 0) {
        u32 v7 = self->mUnkBC;
        u64 m21;
        u64 m18;
        EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v7);
        if (!ent0) {
            m18 = 0x0;
        } else {
            u64 m16;
            u64 m15;
            u64 v8 = (u64)ent0;
            m15 = v8;
            m16 = m15;
            m18 = m16;
        }
        m21 = m18;
        u64 r0 = Fn_CastEntity54BD10(m21);
        if (r0 == 0) {
            u32 v11 = self->mUnkC0;
            EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, v11, 0xE7D5ED8Bu);
            if (ent1) {
                u64 v12 = (u64)ent1;
                At<void*>(loc8, 0x28) = self;
                At<void*>(loc8, 0x30) = G_710059AAE8;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = 0x0;
                new ((loc8 + 0x0)) Result(Fn_71003E6A4C(v12, (loc8 + 0x28)));
                u64 v17 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v18 = self->mUnkD0;
                if (!((u8*)v18 == (u8*)v17)) {
                    self->mUnkD0 = v17;
                    if (!(v18 == 0)) {
                        u64 v19 = At<u64>((void*)v18, 0x0);
                        u64 v20 = At<u64>((void*)v19, 0x8);
                        ((void (*)(u64))v20)(v18);
                        u64 v21 = At<u64>(loc8, 0x0);
                        if (!(v21 == 0)) {
                            At<u64>(loc8, 0x0) = 0x0;
                            u64 v22 = At<u64>((void*)v21, 0x0);
                            u64 v23 = At<u64>((void*)v22, 0x8);
                            ((void (*)(u64))v23)(v21);
                        }
                    }
                }
            }
        } else {
            At<void*>(loc8, 0x28) = self;
            At<void*>(loc8, 0x30) = G_710059AAF0;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = 0x0;
            Fn_7100619DCC(r0, (loc8 + 0x28));
        }
    } else {
        u64 t16 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t17 = (u64)((Stride<16>*)(u64)a1 + t16);
        u64 t18 = (u64)((u8*)t17) + 0x570160ull;
        u64 v24 = At<u64>((void*)t18, 0x0);
        if (v24 == 0) {
            u32 v25 = self->mUnkBC;
            u64 m45;
            u64 m42;
            EntityBase* ent2 = FindLiveEntity((EntityWorld*)a1, v25);
            if (!ent2) {
                m42 = 0x0;
            } else {
                u64 m40;
                u64 m39;
                u64 v26 = (u64)ent2;
                m39 = v26;
                m40 = m39;
                m42 = m40;
            }
            m45 = m42;
            u64 r6 = Fn_CastEntity54BD10(m45);
            if (r6 == 0) {
                u32 v29 = self->mUnkC0;
                EntityBase* ent3 = FindTypedEntityEven((EntityWorld*)a1, v29, 0xE7D5ED8Bu);
                if (ent3) {
                    u64 v30 = (u64)ent3;
                    At<void*>(loc8, 0x28) = self;
                    At<void*>(loc8, 0x30) = G_710059AAE8;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = 0x0;
                    new ((loc8 + 0x0)) Result(Fn_71003E6A4C(v30, (loc8 + 0x28)));
                    u64 v35 = At<u64>(loc8, 0x0);
                    At<u64>(loc8, 0x0) = 0x0;
                    u64 v36 = self->mUnkD0;
                    if (!((u8*)v36 == (u8*)v35)) {
                        self->mUnkD0 = v35;
                        if (!(v36 == 0)) {
                            u64 v37 = At<u64>((void*)v36, 0x0);
                            u64 v38 = At<u64>((void*)v37, 0x8);
                            ((void (*)(u64))v38)(v36);
                            u64 v39 = At<u64>(loc8, 0x0);
                            if (!(v39 == 0)) {
                                At<u64>(loc8, 0x0) = 0x0;
                                u64 v40 = At<u64>((void*)v39, 0x0);
                                u64 v41 = At<u64>((void*)v40, 0x8);
                                ((void (*)(u64))v41)(v39);
                            }
                        }
                    }
                }
            } else {
                At<void*>(loc8, 0x28) = self;
                At<void*>(loc8, 0x30) = G_710059AAF0;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = 0x0;
                Fn_7100619DCC(r6, (loc8 + 0x28));
            }
        } else {
            u32 v42 = At<u32>((void*)v24, 0x18);
            if (v42 != v6) {
                u32 v43 = self->mUnkBC;
                u64 m70;
                u64 m67;
                EntityBase* ent4 = FindLiveEntity((EntityWorld*)a1, v43);
                if (!ent4) {
                    m67 = 0x0;
                } else {
                    u64 m65;
                    u64 m64;
                    u64 v44 = (u64)ent4;
                    m64 = v44;
                    m65 = m64;
                    m67 = m65;
                }
                m70 = m67;
                u64 r12 = Fn_CastEntity54BD10(m70);
                if (r12 == 0) {
                    u32 v47 = self->mUnkC0;
                    EntityBase* ent5 = FindTypedEntityEven((EntityWorld*)a1, v47, 0xE7D5ED8Bu);
                    if (ent5) {
                        u64 v48 = (u64)ent5;
                        At<void*>(loc8, 0x28) = self;
                        At<void*>(loc8, 0x30) = G_710059AAE8;
                        At<u64>(loc8, 0x38) = 0x0;
                        At<u64>(loc8, 0x40) = 0x0;
                        new ((loc8 + 0x0)) Result(Fn_71003E6A4C(v48, (loc8 + 0x28)));
                        u64 v53 = At<u64>(loc8, 0x0);
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v54 = self->mUnkD0;
                        if (!((u8*)v54 == (u8*)v53)) {
                            self->mUnkD0 = v53;
                            if (!(v54 == 0)) {
                                u64 v55 = At<u64>((void*)v54, 0x0);
                                u64 v56 = At<u64>((void*)v55, 0x8);
                                ((void (*)(u64))v56)(v54);
                                u64 v57 = At<u64>(loc8, 0x0);
                                if (!(v57 == 0)) {
                                    At<u64>(loc8, 0x0) = 0x0;
                                    u64 v58 = At<u64>((void*)v57, 0x0);
                                    u64 v59 = At<u64>((void*)v58, 0x8);
                                    ((void (*)(u64))v59)(v57);
                                }
                            }
                        }
                    }
                } else {
                    At<void*>(loc8, 0x28) = self;
                    At<void*>(loc8, 0x30) = G_710059AAF0;
                    At<u64>(loc8, 0x38) = 0x0;
                    At<u64>(loc8, 0x40) = 0x0;
                    Fn_7100619DCC(r12, (loc8 + 0x28));
                }
            } else {
                u32 v60 = (u32)At<u8>((void*)v24, 0x1C);
                u32 t35 = (u32)(v60 & 0x6u);
                if (t35 != 0x2u) {
                    u32 v61 = self->mUnkBC;
                    u64 m95;
                    u64 m92;
                    EntityBase* ent6 = FindLiveEntity((EntityWorld*)a1, v61);
                    if (!ent6) {
                        m92 = 0x0;
                    } else {
                        u64 m90;
                        u64 m89;
                        u64 v62 = (u64)ent6;
                        m89 = v62;
                        m90 = m89;
                        m92 = m90;
                    }
                    m95 = m92;
                    u64 r18 = Fn_CastEntity54BD10(m95);
                    if (r18 == 0) {
                        u32 v65 = self->mUnkC0;
                        EntityBase* ent7 = FindTypedEntityEven((EntityWorld*)a1, v65, 0xE7D5ED8Bu);
                        if (ent7) {
                            u64 v66 = (u64)ent7;
                            At<void*>(loc8, 0x28) = self;
                            At<void*>(loc8, 0x30) = G_710059AAE8;
                            At<u64>(loc8, 0x38) = 0x0;
                            At<u64>(loc8, 0x40) = 0x0;
                            new ((loc8 + 0x0)) Result(Fn_71003E6A4C(v66, (loc8 + 0x28)));
                            u64 v71 = At<u64>(loc8, 0x0);
                            At<u64>(loc8, 0x0) = 0x0;
                            u64 v72 = self->mUnkD0;
                            if (!((u8*)v72 == (u8*)v71)) {
                                self->mUnkD0 = v71;
                                if (!(v72 == 0)) {
                                    u64 v73 = At<u64>((void*)v72, 0x0);
                                    u64 v74 = At<u64>((void*)v73, 0x8);
                                    ((void (*)(u64))v74)(v72);
                                    u64 v75 = At<u64>(loc8, 0x0);
                                    if (!(v75 == 0)) {
                                        At<u64>(loc8, 0x0) = 0x0;
                                        u64 v76 = At<u64>((void*)v75, 0x0);
                                        u64 v77 = At<u64>((void*)v76, 0x8);
                                        ((void (*)(u64))v77)(v75);
                                    }
                                }
                            }
                        }
                    } else {
                        At<void*>(loc8, 0x28) = self;
                        At<void*>(loc8, 0x30) = G_710059AAF0;
                        At<u64>(loc8, 0x38) = 0x0;
                        At<u64>(loc8, 0x40) = 0x0;
                        Fn_7100619DCC(r18, (loc8 + 0x28));
                    }
                } else {
                    u64 v78 = At<u64>((void*)v24, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x10);
                    u64 r24 = ((u64 (*)(u64))v79)(v24);
                    if ((u32)r24 != 0x8F6C4769u) {
                        u32 v80 = self->mUnkBC;
                        u64 m120;
                        u64 m117;
                        EntityBase* ent8 = FindLiveEntity((EntityWorld*)a1, v80);
                        if (!ent8) {
                            m117 = 0x0;
                        } else {
                            u64 m115;
                            u64 m114;
                            u64 v81 = (u64)ent8;
                            m114 = v81;
                            m115 = m114;
                            m117 = m115;
                        }
                        m120 = m117;
                        u64 r25 = Fn_CastEntity54BD10(m120);
                        if (r25 == 0) {
                            u32 v84 = self->mUnkC0;
                            EntityBase* ent9 = FindTypedEntityEven((EntityWorld*)a1, v84, 0xE7D5ED8Bu);
                            if (ent9) {
                                u64 v85 = (u64)ent9;
                                At<void*>(loc8, 0x28) = self;
                                At<void*>(loc8, 0x30) = G_710059AAE8;
                                At<u64>(loc8, 0x38) = 0x0;
                                At<u64>(loc8, 0x40) = 0x0;
                                new ((loc8 + 0x0)) Result(Fn_71003E6A4C(v85, (loc8 + 0x28)));
                                u64 v90 = At<u64>(loc8, 0x0);
                                At<u64>(loc8, 0x0) = 0x0;
                                u64 v91 = self->mUnkD0;
                                if (!((u8*)v91 == (u8*)v90)) {
                                    self->mUnkD0 = v90;
                                    if (!(v91 == 0)) {
                                        u64 v92 = At<u64>((void*)v91, 0x0);
                                        u64 v93 = At<u64>((void*)v92, 0x8);
                                        ((void (*)(u64))v93)(v91);
                                        u64 v94 = At<u64>(loc8, 0x0);
                                        if (!(v94 == 0)) {
                                            At<u64>(loc8, 0x0) = 0x0;
                                            u64 v95 = At<u64>((void*)v94, 0x0);
                                            u64 v96 = At<u64>((void*)v95, 0x8);
                                            ((void (*)(u64))v96)(v94);
                                        }
                                    }
                                }
                            }
                        } else {
                            At<void*>(loc8, 0x28) = self;
                            At<void*>(loc8, 0x30) = G_710059AAF0;
                            At<u64>(loc8, 0x38) = 0x0;
                            At<u64>(loc8, 0x40) = 0x0;
                            Fn_7100619DCC(r25, (loc8 + 0x28));
                        }
                    } else {
                        At<void*>(loc8, 0x28) = self;
                        At<void*>(loc8, 0x30) = G_710059AAF0;
                        At<u64>(loc8, 0x38) = 0x0;
                        At<u64>(loc8, 0x40) = 0x0;
                        Fn_IdCallbackOwner40DB38_Add(v24, (loc8 + 0x28), 0x1);
                    }
                }
            }
        }
    }
    u64 v97 = self->mUnk20;
    u64 v98 = At<u64>((void*)v97, 0xF0);
    u32 v99 = At<u32>((void*)v97, 0xE8);
    u64 t52 = (u64)(s32)v99;
    u64 m153;
    if (v99 == 0) {
        u64 t53 = (u64)(v98 + ((u64)(s32)v99 << 2));
        u64 m147;
        if ((u8*)v98 == (u8*)t53) {
            m147 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 t54 = (u64)(v98 - v98);
            u64 v100 = At<u64>((void*)v97, 0xB0);
            u64 t55 = (u64)(v100 + t54);
            m147 = t55;
        }
        m153 = m147;
    } else {
        u64 t56 = (u64)(t52 << 2);
        u64 m149;
        u64 l2 = v98;
        u64 l3 = t56;
        for (;;) {
            u32 v101 = At<u32>((void*)l2, 0x0);
            if (v101 == 0x16169AEAu) {
                u64 t57 = (u64)(v98 + ((u64)(s32)v99 << 2));
                if ((u8*)l2 == (u8*)t57) {
                    m149 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 t58 = (u64)(l2 - v98);
                    u64 v102 = At<u64>((void*)v97, 0xB0);
                    u64 t59 = (u64)(v102 + t58);
                    m149 = t59;
                    break;
                }
            } else {
                u64 t60 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t60;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m149 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m153 = m149;
    }
    u32 v103 = At<u32>((void*)m153, 0x0);
    if ((u32)(v103 + 0x1u) != 0) {
        u64 t61 = (u64)((u64)v103 & 0x1FFFFull);
        u64 t62 = (u64)((Stride<16>*)(u64)a1 + t61);
        u64 t63 = (u64)((u8*)t62) + 0x570160ull;
        u64 v104 = At<u64>((void*)t63, 0x0);
        u64 m158;
        if (v104 == 0) {
            m158 = 0x0;
        } else {
            u32 v105 = At<u32>((void*)v104, 0x18);
            u64 m156;
            if (v105 != v103) {
                m156 = 0x0;
            } else {
                u32 v106 = (u32)At<u8>((void*)v104, 0x1C);
                u32 t64 = (u32)(v106 & 0x6u);
                u64 m155;
                if (t64 != 0x2u) {
                    m155 = 0x0;
                } else {
                    m155 = v104;
                }
                m156 = m155;
            }
            m158 = m156;
        }
        u64 r32 = Fn_CastEntity619D84(m158);
        if (r32 == 0) {
            u64 v107 = self->mUnk20;
            u32 v108 = At<u32>((void*)v107, 0xE8);
            u64 v109 = At<u64>((void*)v107, 0xF0);
            u64 t65 = (u64)(s32)v108;
            u64 m171;
            if (v108 == 0) {
                u64 t66 = (u64)&((f32*)(v109))[t65];
                u64 m160;
                if ((u8*)v109 == (u8*)t66) {
                    m160 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v110 = At<u64>((void*)v107, 0xB0);
                    u64 t67 = (u64)(v109 - v109);
                    u64 t68 = (u64)(v110 + t67);
                    m160 = t68;
                }
                m171 = m160;
            } else {
                u64 t69 = (u64)(t65 << 2);
                u64 m164;
                u64 l4 = v109;
                u64 l5 = t69;
                for (;;) {
                    u32 v111 = At<u32>((void*)l4, 0x0);
                    if (v111 == 0xC7DA72Du) {
                        u64 t70 = (u64)(v109 + (t65 << 2));
                        if ((u8*)l4 == (u8*)t70) {
                            m164 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v112 = At<u64>((void*)v107, 0xB0);
                            u64 t71 = (u64)(l4 - v109);
                            u64 t72 = (u64)(v112 + t71);
                            m164 = t72;
                            break;
                        }
                    } else {
                        u64 t73 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)((u64)l4 + 0x4);
                            u64 nl5 = t73;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m164 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m171 = m164;
            }
            u32 v113 = At<u32>((void*)m171, 0x0);
            EntityBase* ent10 = FindTypedEntityEven((EntityWorld*)a1, v113, 0xC7DA72Du);
            if (ent10) {
                u64 v114 = (u64)ent10;
                At<void*>(loc8, 0x28) = self;
                At<void*>(loc8, 0x30) = G_7100BDF2B4;
                At<u64>(loc8, 0x38) = 0x0;
                At<u64>(loc8, 0x40) = 0x0;
                new ((loc8 + 0x0)) Result(Fn_7100619D7C(v114, (loc8 + 0x28)));
                u64 v119 = At<u64>(loc8, 0x0);
                At<u64>(loc8, 0x0) = 0x0;
                u64 v120 = self->mUnkD8;
                if ((u8*)v120 != (u8*)v119) {
                    self->mUnkD8 = v119;
                    if (!(v120 == 0)) {
                        u64 v121 = At<u64>((void*)v120, 0x0);
                        u64 v122 = At<u64>((void*)v121, 0x8);
                        ((void (*)(u64))v122)(v120);
                        u64 v123 = At<u64>(loc8, 0x0);
                        if (!(v123 == 0)) {
                            At<u64>(loc8, 0x0) = 0x0;
                            u64 v124 = At<u64>((void*)v123, 0x0);
                            u64 v125 = At<u64>((void*)v124, 0x8);
                            ((void (*)(u64))v125)(v123);
                        }
                    }
                }
            }
        } else {
            At<void*>(loc8, 0x28) = self;
            At<void*>(loc8, 0x30) = G_7100BDF15C;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = 0x0;
            Fn_7100622D80(r32, (loc8 + 0x28), 0x1);
            u64 v126 = At<u64>((void*)r32, 0x50);
            At<void*>(loc8, 0x0) = self;
            At<void*>(loc8, 0x8) = G_7100BDF248;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            new ((loc8 + 0x20)) Result(Fn_CallbackOwner619F84_AddCallback(v126, (loc8 + 0x0)));
            u64 v127 = At<u64>(loc8, 0x20);
            u64 v128 = self->mUnkF0;
            if (!((u8*)v128 == (u8*)v127)) {
                self->mUnkF0 = v127;
                if (v128 != 0) {
                    u64 v129 = At<u64>((void*)v128, 0x0);
                    u64 v130 = At<u64>((void*)v129, 0x8);
                    ((void (*)(u64))v130)(v128);
                }
            }
        }
    } else {
        u64 m203;
        if (v99 == 0) {
            u64 t78 = (u64)(v98 + (t52 << 2));
            u64 m192;
            if ((u8*)v98 == (u8*)t78) {
                m192 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v131 = At<u64>((void*)v97, 0xB0);
                u64 t79 = (u64)(v98 - v98);
                u64 t80 = (u64)(v131 + t79);
                m192 = t80;
            }
            m203 = m192;
        } else {
            u64 t81 = (u64)(t52 << 2);
            u64 m196;
            u64 l6 = v98;
            u64 l7 = t81;
            for (;;) {
                u32 v132 = At<u32>((void*)l6, 0x0);
                if (v132 == 0xC7DA72Du) {
                    u64 t82 = (u64)(v98 + (t52 << 2));
                    if ((u8*)l6 == (u8*)t82) {
                        m196 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v133 = At<u64>((void*)v97, 0xB0);
                        u64 t83 = (u64)(l6 - v98);
                        u64 t84 = (u64)(v133 + t83);
                        m196 = t84;
                        break;
                    }
                } else {
                    u64 t85 = (u64)(l7 - 0x4ull);
                    if (l7 != 0x4ull) {
                        u64 nl6 = (u64)((u64)l6 + 0x4);
                        u64 nl7 = t85;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m196 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m203 = m196;
        }
        u32 v134 = At<u32>((void*)m203, 0x0);
        EntityBase* ent11 = FindTypedEntityEven((EntityWorld*)a1, v134, 0xC7DA72Du);
        if (ent11) {
            u64 v135 = (u64)ent11;
            At<void*>(loc8, 0x28) = self;
            At<void*>(loc8, 0x30) = G_7100BDF2B4;
            At<u64>(loc8, 0x38) = 0x0;
            At<u64>(loc8, 0x40) = 0x0;
            new ((loc8 + 0x0)) Result(Fn_7100619D7C(v135, (loc8 + 0x28)));
            u64 v140 = At<u64>(loc8, 0x0);
            At<u64>(loc8, 0x0) = 0x0;
            u64 v141 = self->mUnkD8;
            if ((u8*)v141 != (u8*)v140) {
                self->mUnkD8 = v140;
                if (!(v141 == 0)) {
                    u64 v142 = At<u64>((void*)v141, 0x0);
                    u64 v143 = At<u64>((void*)v142, 0x8);
                    ((void (*)(u64))v143)(v141);
                    u64 v144 = At<u64>(loc8, 0x0);
                    if (!(v144 == 0)) {
                        At<u64>(loc8, 0x0) = 0x0;
                        u64 v145 = At<u64>((void*)v144, 0x0);
                        u64 v146 = At<u64>((void*)v145, 0x8);
                        ((void (*)(u64))v146)(v144);
                    }
                }
            }
        }
    }
    u64 r44 = Fn_Get54BB7C(self, a1);
    u64 m227;
    if (r44 == 0) {
        m227 = r44;
    } else {
        u64 r45 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r45, 0x0) = G_71017B7988;
        At<u64>((void*)r45, 0x8) = 0x0;
        At<u64>((void*)r45, 0x10) = 0x0;
        At<void*>((void*)r45, 0x18) = self;
        At<void*>((void*)r45, 0x20) = G_71005F8420;
        At<u64>((void*)r45, 0x28) = 0x0;
        At<u64>((void*)r45, 0x30) = 0x0;
        At<void*>((void*)r45, 0x38) = (u8*)r44 + 0x4B0;
        u64 v147 = At<u64>((void*)r44, 0x4B8);
        At<u64>((void*)r45, 0x8) = v147;
        At<u64>((void*)r45, 0x10) = 0x0;
        if (!(v147 == 0)) {
            At<u64>((void*)v147, 0x10) = r45;
        }
        u64 v148 = At<u64>((void*)r44, 0x4C0);
        At<void*>((void*)r44, 0x4C0) = (u8*)v148 + 0x1;
        u64 v149 = At<u64>((void*)r44, 0x4B0);
        if (!(v149 != 0)) {
            At<u64>((void*)r44, 0x4B0) = r45;
        }
        u64 v150 = At<u64>((void*)r44, 0x4B8);
        if (!((u8*)v150 != (u8*)v147)) {
            At<u64>((void*)r44, 0x4B8) = r45;
        }
        u64 v151 = self->mUnkE8;
        u64 m225;
        if ((u8*)v151 != (u8*)r45) {
            self->mUnkE8 = r45;
            u64 m223;
            if (v151 == 0) {
                m223 = r45;
            } else {
                u64 v152 = At<u64>((void*)v151, 0x0);
                u64 v153 = At<u64>((void*)v152, 0x8);
                u64 r46 = ((u64 (*)(u64))v153)(v151);
                m223 = r46;
            }
            m225 = m223;
        } else {
            m225 = r45;
        }
        m227 = m225;
    }
    return m227;
}
