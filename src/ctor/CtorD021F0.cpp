// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_7100D0288C[] __asm__("g_7100D0288C");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE978[] __asm__("g_71017BE978");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101A81138[] __asm__("g_7101A81138");
Result Fn_71001A574C(u64, void*, u64, u64, u64, u64, void*) __asm__("Fn_71001A574C");
void Fn_71001F43E4(void*) __asm__("Fn_71001F43E4");
u64 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_71006AD7E0(void*, void*) __asm__("Fn_71006AD7E0");
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD021F0 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u8 mUnk60;  // 0x60
    u8 mPad61[0xF];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x8];
    u8 mUnk80;  // 0x80
    u8 mUnk81;  // 0x81
};

u64 Fn_7100D021F0(ObjD021F0* self, u8* a1) __asm__("Fn_7100D021F0");

// 0x7100D021F0
u64 Fn_7100D021F0(ObjD021F0* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m649;
    if (t0 != 0xD8u) {
        u32 v1 = (u32)self->mUnk60;
        if (v1 != 0) {
            u64 v2 = self->mUnk48;
            if (!(v2 == 0)) {
                u32 v3 = self->mUnk58;
                u32 v4 = self->mUnk5C;
                Fn_RemoveSlotEntry(v2, (u64)v3, (u64)v4);
            }
            u64 v5 = self->mUnk50;
            u32 m7;
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m7 = t2;
            if (!((s32)m7 > (s32)0x0u)) {
                u64 v6 = self->mUnk50;
                u64 v7 = At<u64>((void*)v6, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x8);
                ((void (*)(u64))v8)(v6);
            }
        }
        u64 v9 = self->mUnk40;
        self->mUnk60 = 0x0;
        u64 m24;
        if (v9 != 0) {
            self->mUnk40 = 0x0;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            u64 r2 = ((u64 (*)(u64))v11)(v9);
            m24 = r2;
        } else {
            m24 = v9;
        }
        u32 v12 = (u32)self->mUnk81;
        u64 m131;
        if (v12 == 0) {
            m131 = m24;
        } else {
            self->mUnk81 = 0x0;
            u64 v13 = At<u64>(a1, 0x6F0268);
            u64 v14 = At<u64>((void*)v13, 0x20);
            u64 m123;
            if (v14 == 0) {
                m123 = m24;
            } else {
                u64 v15 = At<u64>((void*)v14, 0xF0);
                u64 v16 = (u64)(s32)At<u32>((void*)v14, 0xE8);
                u64 m37;
                u64 t8 = (u64)(v16 << 2);
                u8* e1 = (u8*)((u64)((u8*)v15 + (t8)));
                if ((u8*)v15 == e1) {
                    u64 t5 = (u64)(v15 + (v16 << 2));
                    u64 m26;
                    if ((u8*)v15 == (u8*)t5) {
                        m26 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v17 = At<u64>((void*)v14, 0xB0);
                        u64 t6 = (u64)(v15 - v15);
                        u64 t7 = (u64)(v17 + t6);
                        m26 = t7;
                    }
                    m37 = m26;
                } else {
                    u64 m30;
                    u8* l0 = (u8*)(v15);
                    for (;;) {
                        u32 v18 = At<u32>(l0, 0x0);
                        if (v18 == 0xB4E2EE7Cu) {
                            u64 t9 = (u64)&((f32*)(v15))[v16];
                            if ((u64)l0 == t9) {
                                m30 = (u64)(u64)G_71013CE3C0;
                                break;
                            } else {
                                u64 v19 = At<u64>((void*)v14, 0xB0);
                                u64 t10 = (u64)((u64)l0 - v15);
                                u64 t11 = (u64)(v19 + t10);
                                m30 = t11;
                                break;
                            }
                        } else {
                            u8* nl0 = l0 + 0x4;
                            if (nl0 != e1) {
                                l0 = nl0;
                                continue;
                            } else {
                                m30 = (u64)(u64)G_71013CE3C0;
                                break;
                            }
                        }
                    }
                    m37 = m30;
                }
                u32 v20 = At<u32>((void*)m37, 0x0);
                u64 m115;
                if ((u32)(v20 + 0x1u) == 0) {
                    m115 = m24;
                } else {
                    u64 t13 = (u64)((u64)v20 & 0x1FFFFull);
                    u64 t14 = (u64)((u64)(u64)a1 + (t13 << 4));
                    u64 t15 = (u64)((u8*)t14) + 0x570160ull;
                    u64 v21 = At<u64>((void*)t15, 0x0);
                    u64 m108;
                    if (v21 == 0) {
                        m108 = m24;
                    } else {
                        u32 v22 = At<u32>((void*)v21, 0x18);
                        u64 m101;
                        if (v22 != v20) {
                            m101 = m24;
                        } else {
                            u32 v23 = (u32)At<u8>((void*)v21, 0x1C);
                            u32 t16 = (u32)(v23 & 0x6u);
                            u64 m94;
                            if (t16 != 0x2u) {
                                m94 = m24;
                            } else {
                                u64 v24 = At<u64>((void*)v21, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x10);
                                u64 r3 = ((u64 (*)(u64))v25)(v21);
                                u64 m87;
                                if ((u32)r3 != 0xB4E2EE7Cu) {
                                    m87 = r3;
                                } else {
                                    u32 v26 = (u32)self->mUnk81;
                                    u32 v27 = self->mUnk18;
                                    u64 m80;
                                    if (v26 == 0) {
                                        u64 v28 = At<u64>((void*)v21, 0x448);
                                        u32 v29 = At<u32>((void*)v21, 0x3A8);
                                        if (v29 == 0) {
                                            u64 t17 = (u64)(v28 + ((u64)(s32)v29 << 2));
                                            if (!(v28 == t17)) {
                                                u32 m42;
                                                if ((u64)((u64)v28 + 0x4) == t17) {
                                                    m42 = v29;
                                                } else {
                                                    u32 t18 = (u32)(v29 - 0x1u);
                                                    u64 t19 = (u64)((u8*)v28) + ((u64)(s32)t18 << 2);
                                                    u32 v30 = At<u32>((void*)t19, 0x0);
                                                    At<u32>((void*)v28, 0x0) = v30;
                                                    u32 v31 = At<u32>((void*)v21, 0x3A8);
                                                    m42 = v31;
                                                }
                                                u32 t20 = (u32)(m42 - 0x1u);
                                                At<u32>((void*)v21, 0x3A8) = t20;
                                                u32 v32 = (u32)At<u8>((void*)v21, 0x3AC);
                                                u64 t21 = (u64)((v32 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                u64 t22 = (u64)((u8*)v21) + t21;
                                                u32 v33 = At<u32>((void*)t22, 0x0);
                                                u32 t23 = (u32)(v33 - 0x1u);
                                                u64 t24 = (u64)((u8*)v21) + t21;
                                                At<u32>((void*)t24, 0x0) = t23;
                                            }
                                        } else {
                                            u64 t25 = (u64)(s32)v29;
                                            u64 t26 = (u64)(t25 << 2);
                                            u64 l2 = v28;
                                            u64 l3 = t26;
                                            for (;;) {
                                                u32 v34 = At<u32>((void*)l2, 0x0);
                                                if (v34 == v27) {
                                                    u64 t27 = (u64)(v28 + ((u64)(s32)v29 << 2));
                                                    if (l2 == t27) {
                                                        break;
                                                    } else {
                                                        u32 m46;
                                                        if ((u64)((u64)l2 + 0x4) == t27) {
                                                            m46 = v29;
                                                        } else {
                                                            u32 t28 = (u32)(v29 - 0x1u);
                                                            u64 t29 = (u64)((u8*)v28) + ((u64)(s32)t28 << 2);
                                                            u32 v35 = At<u32>((void*)t29, 0x0);
                                                            At<u32>((void*)l2, 0x0) = v35;
                                                            u32 v36 = At<u32>((void*)v21, 0x3A8);
                                                            m46 = v36;
                                                        }
                                                        u32 t30 = (u32)(m46 - 0x1u);
                                                        At<u32>((void*)v21, 0x3A8) = t30;
                                                        u32 v37 = (u32)At<u8>((void*)v21, 0x3AC);
                                                        u64 t31 = (u64)((v37 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                        u64 t32 = (u64)((u8*)v21) + t31;
                                                        u32 v38 = At<u32>((void*)t32, 0x0);
                                                        u32 t33 = (u32)(v38 - 0x1u);
                                                        u64 t34 = (u64)((u8*)v21) + t31;
                                                        At<u32>((void*)t34, 0x0) = t33;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t35 = (u64)(l3 - 0x4ull);
                                                    if (l3 != 0x4ull) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                        u64 nl3 = t35;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m80 = r3;
                                    } else {
                                        u64 v39 = At<u64>((void*)v21, 0x448);
                                        At<u32>(loc8, 0x0) = v27;
                                        u64 v40 = (u64)(s32)At<u32>((void*)v21, 0x3A8);
                                        u64 m73;
                                        if ((u32)v40 == 0) {
                                            u64 t36 = (u64)(v39 + (v40 << 2));
                                            u64 m59;
                                            if (v39 != t36) {
                                                m59 = r3;
                                            } else {
                                                Fn_71001F43E4((u8*)v21 + 0x3A8);
                                                u64 r5 = Fn_710026DFF8((u8*)v21 + 0x3A8, (loc8 + 0x0));
                                                m59 = r5;
                                            }
                                            m73 = m59;
                                        } else {
                                            u64 t37 = (u64)(v40 << 2);
                                            u64 m66;
                                            u64 l4 = v39;
                                            u64 l5 = t37;
                                            for (;;) {
                                                u32 v41 = At<u32>((void*)l4, 0x0);
                                                if (v41 == v27) {
                                                    u64 t38 = (u64)(v39 + (v40 << 2));
                                                    if (l4 != t38) {
                                                        m66 = r3;
                                                        break;
                                                    } else {
                                                        Fn_71001F43E4((u8*)v21 + 0x3A8);
                                                        u64 r7 = Fn_710026DFF8((u8*)v21 + 0x3A8, (loc8 + 0x0));
                                                        m66 = r7;
                                                        break;
                                                    }
                                                } else {
                                                    u64 t39 = (u64)(l5 - 0x4ull);
                                                    if (l5 != 0x4ull) {
                                                        u64 nl4 = (u64)((u64)l4 + 0x4);
                                                        u64 nl5 = t39;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        Fn_71001F43E4((u8*)v21 + 0x3A8);
                                                        u64 r9 = Fn_710026DFF8((u8*)v21 + 0x3A8, (loc8 + 0x0));
                                                        m66 = r9;
                                                        break;
                                                    }
                                                }
                                            }
                                            m73 = m66;
                                        }
                                        m80 = m73;
                                    }
                                    m87 = m80;
                                }
                                m94 = m87;
                            }
                            m101 = m94;
                        }
                        m108 = m101;
                    }
                    m115 = m108;
                }
                m123 = m115;
            }
            m131 = m123;
        }
        m649 = m131;
    } else {
        u64 v42 = self->mUnk30;
        u32 v43 = (u32)At<u8>((void*)v42, 0x54);
        u64 m645;
        if (v43 == 0) {
            u32 v44 = (u32)self->mUnk60;
            u64 m163;
            if (v44 == 0) {
                u64 v45 = self->mUnk70;
                u64 m161;
                if (v45 == 0) {
                    m161 = v45;
                } else {
                    u64 v46 = self->mUnk20;
                    u64 v47 = At<u64>(a1, 0x6F0268);
                    u32 v48 = self->mUnk18;
                    u64 v49 = At<u64>((void*)v47, 0x7B0);
                    u64 v50 = At<u64>((void*)v46, 0x90);
                    u32 v51 = At<u32>((void*)v50, 0xC);
                    u64 v52 = At<u64>((void*)v45, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x28);
                    u64 r10 = ((u64 (*)(u64, void*))v53)(v45, a1);
                    u64 v54 = At<u64>((void*)v46, 0x38);
                    new ((loc8 + 0x0)) Result(Fn_71001A574C(v49, G_7101A81138, (u64)v48, (u64)v51, r10, v54, (u8*)v54 + 0x30));
                    u32 v55 = (u32)self->mUnk60;
                    if (v55 != 0) {
                        Fn_71006AD7E0((u8*)self + 0x48, (loc8 + 0x0));
                    } else {
                        u64 v56 = At<u64>(loc8, 0x0);
                        u64 v57 = At<u64>(loc8, 0x8);
                        u64 v58 = G_7101822E08;
                        self->mUnk48 = v56;
                        self->mUnk50 = v57;
                        At<u64>(loc8, 0x0) = 0x0;
                        At<u64>(loc8, 0x8) = v58;
                        __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u32 v59 = At<u32>(loc8, 0x10);
                        u32 v60 = At<u32>(loc8, 0x14);
                        self->mUnk58 = v59;
                        self->mUnk5C = v60;
                        __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        u64 v61 = At<u64>(loc8, 0x0);
                        if (v61 != 0) {
                            u64 v62 = At<u64>(loc8, 0x8);
                            u32 m140;
                            u32 t49 = __atomic_sub_fetch((u32*)((u8*)v62 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m140 = t49;
                            if ((s32)m140 <= (s32)0x0u) {
                                u64 v63 = At<u64>(loc8, 0x8);
                                u64 v64 = At<u64>((void*)v63, 0x0);
                                u64 v65 = At<u64>((void*)v64, 0x8);
                                ((void (*)(u64))v65)(v63);
                            }
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = v58;
                            __atomic_add_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        }
                        u32 m149;
                        u32 t57 = __atomic_sub_fetch((u32*)((u8*)v58 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m149 = t57;
                        if ((s32)m149 <= (s32)0x0u) {
                            u64 v66 = At<u64>((void*)v58, 0x0);
                            u64 v67 = At<u64>((void*)v66, 0x8);
                            ((void (*)(u64))v67)(v58);
                        }
                        self->mUnk60 = 0x1;
                    }
                    u64 v68 = At<u64>(loc8, 0x0);
                    if (!(v68 == 0)) {
                        u32 v69 = At<u32>(loc8, 0x10);
                        u32 v70 = At<u32>(loc8, 0x14);
                        Fn_RemoveSlotEntry(v68, (u64)v69, (u64)v70);
                    }
                    u64 v71 = At<u64>(loc8, 0x8);
                    u32 m155;
                    u32 t61 = __atomic_sub_fetch((u32*)((u8*)v71 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m155 = t61;
                    if ((s32)m155 <= (s32)0x0u) {
                        u64 v72 = At<u64>(loc8, 0x8);
                        u64 v73 = At<u64>((void*)v72, 0x0);
                        u64 v74 = At<u64>((void*)v73, 0x8);
                        ((void (*)(u64))v74)(v72);
                    }
                    u64 v75 = self->mUnk20;
                    u64 r17 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                    At<void*>((void*)r17, 0x0) = G_71017BE978;
                    At<u64>((void*)r17, 0x8) = 0x0;
                    At<u64>((void*)r17, 0x10) = 0x0;
                    At<void*>((void*)r17, 0x18) = self;
                    At<void*>((void*)r17, 0x20) = G_7100D0288C;
                    At<u64>((void*)r17, 0x28) = 0x0;
                    At<u64>((void*)r17, 0x30) = 0x0;
                    At<void*>((void*)r17, 0x38) = (u8*)v75 + 0x178;
                    u64 v76 = At<u64>((void*)v75, 0x180);
                    At<u64>((void*)r17, 0x8) = v76;
                    At<u64>((void*)r17, 0x10) = 0x0;
                    if (v76 != 0) {
                        At<u64>((void*)v76, 0x10) = r17;
                    }
                    u64 v77 = At<u64>((void*)v75, 0x188);
                    At<void*>((void*)v75, 0x188) = (u8*)v77 + 0x1;
                    u64 v78 = At<u64>((void*)v75, 0x178);
                    if (!(v78 != 0)) {
                        At<u64>((void*)v75, 0x178) = r17;
                    }
                    u64 v79 = At<u64>((void*)v75, 0x180);
                    if (!(v79 != v76)) {
                        At<u64>((void*)v75, 0x180) = r17;
                    }
                    u64 v80 = self->mUnk40;
                    u64 m159;
                    if (v80 == r17) {
                        m159 = r17;
                    } else {
                        self->mUnk40 = r17;
                        u64 m157;
                        if (v80 == 0) {
                            m157 = r17;
                        } else {
                            u64 v81 = At<u64>((void*)v80, 0x0);
                            u64 v82 = At<u64>((void*)v81, 0x8);
                            u64 r18 = ((u64 (*)(u64))v82)(v80);
                            m157 = r18;
                        }
                        m159 = m157;
                    }
                    m161 = m159;
                }
                m163 = m161;
            } else {
                m163 = (u64)(u64)self;
            }
            u32 v83 = (u32)self->mUnk80;
            u32 v84 = (u32)self->mUnk81;
            u64 m246;
            if (v84 != v83) {
                self->mUnk81 = (u8)v83;
                u64 v85 = At<u64>(a1, 0x6F0268);
                u64 v86 = At<u64>((void*)v85, 0x20);
                u64 m242;
                if (v86 == 0) {
                    m242 = m163;
                } else {
                    u64 v87 = At<u64>((void*)v86, 0xF0);
                    u64 v88 = (u64)(s32)At<u32>((void*)v86, 0xE8);
                    u64 m176;
                    u64 t67 = (u64)(v88 << 2);
                    u8* e7 = (u8*)((u64)((u8*)v87 + (t67)));
                    if ((u8*)v87 == e7) {
                        u64 t64 = (u64)(v87 + (v88 << 2));
                        u64 m165;
                        if (v87 == t64) {
                            m165 = (u64)(u64)G_71013CE3C0;
                        } else {
                            u64 v89 = At<u64>((void*)v86, 0xB0);
                            u64 t65 = (u64)(v87 - v87);
                            u64 t66 = (u64)(v89 + t65);
                            m165 = t66;
                        }
                        m176 = m165;
                    } else {
                        u64 m169;
                        u8* l6 = (u8*)(v87);
                        for (;;) {
                            u32 v90 = At<u32>(l6, 0x0);
                            if (v90 == 0xB4E2EE7Cu) {
                                u64 t68 = (u64)(v87 + (v88 << 2));
                                if ((u64)l6 == t68) {
                                    m169 = (u64)(u64)G_71013CE3C0;
                                    break;
                                } else {
                                    u64 v91 = At<u64>((void*)v86, 0xB0);
                                    u64 t69 = (u64)((u64)l6 - v87);
                                    u64 t70 = (u64)(v91 + t69);
                                    m169 = t70;
                                    break;
                                }
                            } else {
                                u8* nl6 = l6 + 0x4;
                                if (nl6 != e7) {
                                    l6 = nl6;
                                    continue;
                                } else {
                                    m169 = (u64)(u64)G_71013CE3C0;
                                    break;
                                }
                            }
                        }
                        m176 = m169;
                    }
                    u32 v92 = At<u32>((void*)m176, 0x0);
                    u64 m238;
                    if ((u32)(v92 + 0x1u) == 0) {
                        m238 = m163;
                    } else {
                        u64 t72 = (u64)((u64)v92 & 0x1FFFFull);
                        u64 t73 = (u64)((u64)(u64)a1 + (t72 << 4));
                        u64 t74 = (u64)((u8*)t73) + 0x570160ull;
                        u64 v93 = At<u64>((void*)t74, 0x0);
                        u64 m235;
                        if (v93 == 0) {
                            m235 = m163;
                        } else {
                            u32 v94 = At<u32>((void*)v93, 0x18);
                            u64 m232;
                            if (v94 != v92) {
                                m232 = m163;
                            } else {
                                u32 v95 = (u32)At<u8>((void*)v93, 0x1C);
                                u32 t75 = (u32)(v95 & 0x6u);
                                u64 m229;
                                if (t75 != 0x2u) {
                                    m229 = m163;
                                } else {
                                    u64 v96 = At<u64>((void*)v93, 0x0);
                                    u64 v97 = At<u64>((void*)v96, 0x10);
                                    u64 r19 = ((u64 (*)(u64))v97)(v93);
                                    u64 m226;
                                    if ((u32)r19 != 0xB4E2EE7Cu) {
                                        m226 = r19;
                                    } else {
                                        u32 v98 = (u32)self->mUnk81;
                                        u32 v99 = self->mUnk18;
                                        u64 m219;
                                        if (v98 == 0) {
                                            u64 v100 = At<u64>((void*)v93, 0x448);
                                            u32 v101 = At<u32>((void*)v93, 0x3A8);
                                            if (v101 == 0) {
                                                u64 t76 = (u64)(v100 + ((u64)(s32)v101 << 2));
                                                if (!(v100 == t76)) {
                                                    u32 m181;
                                                    if ((u64)((u64)v100 + 0x4) == t76) {
                                                        m181 = v101;
                                                    } else {
                                                        u32 t77 = (u32)(v101 - 0x1u);
                                                        u64 t78 = (u64)((u8*)v100) + ((u64)(s32)t77 << 2);
                                                        u32 v102 = At<u32>((void*)t78, 0x0);
                                                        At<u32>((void*)v100, 0x0) = v102;
                                                        u32 v103 = At<u32>((void*)v93, 0x3A8);
                                                        m181 = v103;
                                                    }
                                                    u32 t79 = (u32)(m181 - 0x1u);
                                                    At<u32>((void*)v93, 0x3A8) = t79;
                                                    u32 v104 = (u32)At<u8>((void*)v93, 0x3AC);
                                                    u64 t80 = (u64)((v104 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                    u64 t81 = (u64)((u8*)v93) + t80;
                                                    u32 v105 = At<u32>((void*)t81, 0x0);
                                                    u32 t82 = (u32)(v105 - 0x1u);
                                                    u64 t83 = (u64)((u8*)v93) + t80;
                                                    At<u32>((void*)t83, 0x0) = t82;
                                                }
                                            } else {
                                                u64 t84 = (u64)(s32)v101;
                                                u64 t85 = (u64)(t84 << 2);
                                                u64 l8 = v100;
                                                u64 l9 = t85;
                                                for (;;) {
                                                    u32 v106 = At<u32>((void*)l8, 0x0);
                                                    if (v106 == v99) {
                                                        u64 t86 = (u64)(v100 + ((u64)(s32)v101 << 2));
                                                        if (l8 == t86) {
                                                            break;
                                                        } else {
                                                            u32 m185;
                                                            if ((u64)((u64)l8 + 0x4) == t86) {
                                                                m185 = v101;
                                                            } else {
                                                                u32 t87 = (u32)(v101 - 0x1u);
                                                                u64 t88 = (u64)((u8*)v100) + ((u64)(s32)t87 << 2);
                                                                u32 v107 = At<u32>((void*)t88, 0x0);
                                                                At<u32>((void*)l8, 0x0) = v107;
                                                                u32 v108 = At<u32>((void*)v93, 0x3A8);
                                                                m185 = v108;
                                                            }
                                                            u32 t89 = (u32)(m185 - 0x1u);
                                                            At<u32>((void*)v93, 0x3A8) = t89;
                                                            u32 v109 = (u32)At<u8>((void*)v93, 0x3AC);
                                                            u64 t90 = (u64)((v109 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                            u64 t91 = (u64)((u8*)v93) + t90;
                                                            u32 v110 = At<u32>((void*)t91, 0x0);
                                                            u32 t92 = (u32)(v110 - 0x1u);
                                                            u64 t93 = (u64)((u8*)v93) + t90;
                                                            At<u32>((void*)t93, 0x0) = t92;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t94 = (u64)(l9 - 0x4ull);
                                                        if (l9 != 0x4ull) {
                                                            u64 nl8 = (u64)((u64)l8 + 0x4);
                                                            u64 nl9 = t94;
                                                            l8 = nl8;
                                                            l9 = nl9;
                                                            continue;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                            m219 = r19;
                                        } else {
                                            u64 v111 = At<u64>((void*)v93, 0x448);
                                            At<u32>(loc8, 0x0) = v99;
                                            u64 v112 = (u64)(s32)At<u32>((void*)v93, 0x3A8);
                                            u64 m212;
                                            if ((u32)v112 == 0) {
                                                u64 t95 = (u64)(v111 + (v112 << 2));
                                                u64 m198;
                                                if (v111 != t95) {
                                                    m198 = r19;
                                                } else {
                                                    Fn_71001F43E4((u8*)v93 + 0x3A8);
                                                    u64 r21 = Fn_710026DFF8((u8*)v93 + 0x3A8, (loc8 + 0x0));
                                                    m198 = r21;
                                                }
                                                m212 = m198;
                                            } else {
                                                u64 t96 = (u64)(v112 << 2);
                                                u64 m205;
                                                u64 l10 = v111;
                                                u64 l11 = t96;
                                                for (;;) {
                                                    u32 v113 = At<u32>((void*)l10, 0x0);
                                                    if (v113 == v99) {
                                                        u64 t97 = (u64)(v111 + (v112 << 2));
                                                        if (l10 != t97) {
                                                            m205 = r19;
                                                            break;
                                                        } else {
                                                            Fn_71001F43E4((u8*)v93 + 0x3A8);
                                                            u64 r23 = Fn_710026DFF8((u8*)v93 + 0x3A8, (loc8 + 0x0));
                                                            m205 = r23;
                                                            break;
                                                        }
                                                    } else {
                                                        u64 t98 = (u64)(l11 - 0x4ull);
                                                        if (l11 != 0x4ull) {
                                                            u64 nl10 = (u64)((u64)l10 + 0x4);
                                                            u64 nl11 = t98;
                                                            l10 = nl10;
                                                            l11 = nl11;
                                                            continue;
                                                        } else {
                                                            Fn_71001F43E4((u8*)v93 + 0x3A8);
                                                            u64 r25 = Fn_710026DFF8((u8*)v93 + 0x3A8, (loc8 + 0x0));
                                                            m205 = r25;
                                                            break;
                                                        }
                                                    }
                                                }
                                                m212 = m205;
                                            }
                                            m219 = m212;
                                        }
                                        m226 = m219;
                                    }
                                    m229 = m226;
                                }
                                m232 = m229;
                            }
                            m235 = m232;
                        }
                        m238 = m235;
                    }
                    m242 = m238;
                }
                m246 = m242;
            } else {
                m246 = m163;
            }
            m645 = m246;
        } else {
            u64 v114 = At<u64>(a1, 0x6F0260);
            u64 v115 = At<u64>((void*)v114, 0x0);
            u64 v116 = At<u64>((void*)v114, 0x8);
            __atomic_add_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m253;
            u32 t104 = __atomic_sub_fetch((u32*)((u8*)v116 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m253 = t104;
            u64 m258;
            if ((s32)m253 <= (s32)0x0u) {
                u64 v117 = At<u64>((void*)v116, 0x0);
                u64 v118 = At<u64>((void*)v117, 0x8);
                u64 r26 = ((u64 (*)(u64))v118)(v116);
                m258 = r26;
            } else {
                m258 = v116;
            }
            u64 m640;
            if (v115 == 0) {
                u32 v119 = (u32)self->mUnk60;
                u64 m289;
                if (v119 == 0) {
                    u64 v120 = self->mUnk70;
                    u64 m286;
                    if (v120 == 0) {
                        m286 = v120;
                    } else {
                        u64 v121 = self->mUnk20;
                        u64 v122 = At<u64>(a1, 0x6F0268);
                        u32 v123 = self->mUnk18;
                        u64 v124 = At<u64>((void*)v122, 0x7B0);
                        u64 v125 = At<u64>((void*)v121, 0x90);
                        u32 v126 = At<u32>((void*)v125, 0xC);
                        u64 v127 = At<u64>((void*)v120, 0x0);
                        u64 v128 = At<u64>((void*)v127, 0x28);
                        u64 r27 = ((u64 (*)(u64, void*))v128)(v120, a1);
                        u64 v129 = At<u64>((void*)v121, 0x38);
                        new ((loc8 + 0x0)) Result(Fn_71001A574C(v124, G_7101A81138, (u64)v123, (u64)v126, r27, v129, (u8*)v129 + 0x30));
                        u32 v130 = (u32)self->mUnk60;
                        if (v130 != 0) {
                            Fn_71006AD7E0((u8*)self + 0x48, (loc8 + 0x0));
                        } else {
                            u64 v131 = At<u64>(loc8, 0x0);
                            u64 v132 = At<u64>(loc8, 0x8);
                            u64 v133 = G_7101822E08;
                            self->mUnk48 = v131;
                            self->mUnk50 = v132;
                            At<u64>(loc8, 0x0) = 0x0;
                            At<u64>(loc8, 0x8) = v133;
                            __atomic_add_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u32 v134 = At<u32>(loc8, 0x10);
                            u32 v135 = At<u32>(loc8, 0x14);
                            self->mUnk58 = v134;
                            self->mUnk5C = v135;
                            __atomic_add_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            u64 v136 = At<u64>(loc8, 0x0);
                            if (v136 != 0) {
                                u64 v137 = At<u64>(loc8, 0x8);
                                u32 m265;
                                u32 t116 = __atomic_sub_fetch((u32*)((u8*)v137 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m265 = t116;
                                if ((s32)m265 <= (s32)0x0u) {
                                    u64 v138 = At<u64>(loc8, 0x8);
                                    u64 v139 = At<u64>((void*)v138, 0x0);
                                    u64 v140 = At<u64>((void*)v139, 0x8);
                                    ((void (*)(u64))v140)(v138);
                                }
                                At<u64>(loc8, 0x0) = 0x0;
                                At<u64>(loc8, 0x8) = v133;
                                __atomic_add_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            }
                            u32 m274;
                            u32 t124 = __atomic_sub_fetch((u32*)((u8*)v133 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m274 = t124;
                            if ((s32)m274 <= (s32)0x0u) {
                                u64 v141 = At<u64>((void*)v133, 0x0);
                                u64 v142 = At<u64>((void*)v141, 0x8);
                                ((void (*)(u64))v142)(v133);
                            }
                            self->mUnk60 = 0x1;
                        }
                        u64 v143 = At<u64>(loc8, 0x0);
                        if (!(v143 == 0)) {
                            u32 v144 = At<u32>(loc8, 0x10);
                            u32 v145 = At<u32>(loc8, 0x14);
                            Fn_RemoveSlotEntry(v143, (u64)v144, (u64)v145);
                        }
                        u64 v146 = At<u64>(loc8, 0x8);
                        u32 m280;
                        u32 t128 = __atomic_sub_fetch((u32*)((u8*)v146 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m280 = t128;
                        if ((s32)m280 <= (s32)0x0u) {
                            u64 v147 = At<u64>(loc8, 0x8);
                            u64 v148 = At<u64>((void*)v147, 0x0);
                            u64 v149 = At<u64>((void*)v148, 0x8);
                            ((void (*)(u64))v149)(v147);
                        }
                        u64 v150 = self->mUnk20;
                        u64 r34 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                        At<void*>((void*)r34, 0x0) = G_71017BE978;
                        At<u64>((void*)r34, 0x8) = 0x0;
                        At<u64>((void*)r34, 0x10) = 0x0;
                        At<void*>((void*)r34, 0x18) = self;
                        At<void*>((void*)r34, 0x20) = G_7100D0288C;
                        At<u64>((void*)r34, 0x28) = 0x0;
                        At<u64>((void*)r34, 0x30) = 0x0;
                        At<void*>((void*)r34, 0x38) = (u8*)v150 + 0x178;
                        u64 v151 = At<u64>((void*)v150, 0x180);
                        At<u64>((void*)r34, 0x8) = v151;
                        At<u64>((void*)r34, 0x10) = 0x0;
                        if (v151 != 0) {
                            At<u64>((void*)v151, 0x10) = r34;
                        }
                        u64 v152 = At<u64>((void*)v150, 0x188);
                        At<void*>((void*)v150, 0x188) = (u8*)v152 + 0x1;
                        u64 v153 = At<u64>((void*)v150, 0x178);
                        if (!(v153 != 0)) {
                            At<u64>((void*)v150, 0x178) = r34;
                        }
                        u64 v154 = At<u64>((void*)v150, 0x180);
                        if (!(v154 != v151)) {
                            At<u64>((void*)v150, 0x180) = r34;
                        }
                        u64 v155 = self->mUnk40;
                        u64 m284;
                        if (v155 == r34) {
                            m284 = r34;
                        } else {
                            self->mUnk40 = r34;
                            u64 m282;
                            if (v155 == 0) {
                                m282 = r34;
                            } else {
                                u64 v156 = At<u64>((void*)v155, 0x0);
                                u64 v157 = At<u64>((void*)v156, 0x8);
                                u64 r35 = ((u64 (*)(u64))v157)(v155);
                                m282 = r35;
                            }
                            m284 = m282;
                        }
                        m286 = m284;
                    }
                    m289 = m286;
                } else {
                    m289 = m258;
                }
                u32 v158 = (u32)self->mUnk80;
                u32 v159 = (u32)self->mUnk81;
                u64 m374;
                if (v159 != v158) {
                    self->mUnk81 = (u8)v158;
                    u64 v160 = At<u64>(a1, 0x6F0268);
                    u64 v161 = At<u64>((void*)v160, 0x20);
                    u64 m369;
                    if (v161 == 0) {
                        m369 = m289;
                    } else {
                        u64 v162 = At<u64>((void*)v161, 0xF0);
                        u64 v163 = (u64)(s32)At<u32>((void*)v161, 0xE8);
                        u64 m303;
                        if ((u32)v163 == 0) {
                            u64 t131 = (u64)(v162 + (v163 << 2));
                            u64 m292;
                            if (v162 == t131) {
                                m292 = (u64)(u64)G_71013CE3C0;
                            } else {
                                u64 v164 = At<u64>((void*)v161, 0xB0);
                                u64 t132 = (u64)(v162 - v162);
                                u64 t133 = (u64)(v164 + t132);
                                m292 = t133;
                            }
                            m303 = m292;
                        } else {
                            u64 t134 = (u64)(v163 << 2);
                            u64 m296;
                            u64 l12 = v162;
                            u64 l13 = t134;
                            for (;;) {
                                u32 v165 = At<u32>((void*)l12, 0x0);
                                if (v165 == 0xB4E2EE7Cu) {
                                    u64 t135 = (u64)(v162 + (v163 << 2));
                                    if (l12 == t135) {
                                        m296 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v166 = At<u64>((void*)v161, 0xB0);
                                        u64 t136 = (u64)(l12 - v162);
                                        u64 t137 = (u64)(v166 + t136);
                                        m296 = t137;
                                        break;
                                    }
                                } else {
                                    u64 t138 = (u64)(l13 - 0x4ull);
                                    if (l13 != 0x4ull) {
                                        u64 nl12 = (u64)((u64)l12 + 0x4);
                                        u64 nl13 = t138;
                                        l12 = nl12;
                                        l13 = nl13;
                                        continue;
                                    } else {
                                        m296 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m303 = m296;
                        }
                        u32 v167 = At<u32>((void*)m303, 0x0);
                        u64 m365;
                        if ((u32)(v167 + 0x1u) == 0) {
                            m365 = m289;
                        } else {
                            u64 t139 = (u64)((u64)v167 & 0x1FFFFull);
                            u64 t140 = (u64)((u64)(u64)a1 + (t139 << 4));
                            u64 t141 = (u64)((u8*)t140) + 0x570160ull;
                            u64 v168 = At<u64>((void*)t141, 0x0);
                            u64 m362;
                            if (v168 == 0) {
                                m362 = m289;
                            } else {
                                u32 v169 = At<u32>((void*)v168, 0x18);
                                u64 m359;
                                if (v169 != v167) {
                                    m359 = m289;
                                } else {
                                    u32 v170 = (u32)At<u8>((void*)v168, 0x1C);
                                    u32 t142 = (u32)(v170 & 0x6u);
                                    u64 m356;
                                    if (t142 != 0x2u) {
                                        m356 = m289;
                                    } else {
                                        u64 v171 = At<u64>((void*)v168, 0x0);
                                        u64 v172 = At<u64>((void*)v171, 0x10);
                                        u64 r36 = ((u64 (*)(u64))v172)(v168);
                                        u64 m353;
                                        if ((u32)r36 != 0xB4E2EE7Cu) {
                                            m353 = r36;
                                        } else {
                                            u32 v173 = (u32)self->mUnk81;
                                            u32 v174 = self->mUnk18;
                                            u64 m346;
                                            if (v173 == 0) {
                                                u64 v175 = At<u64>((void*)v168, 0x448);
                                                u32 v176 = At<u32>((void*)v168, 0x3A8);
                                                if (v176 == 0) {
                                                    u64 t143 = (u64)(v175 + ((u64)(s32)v176 << 2));
                                                    if (!(v175 == t143)) {
                                                        u32 m308;
                                                        if ((u64)((u64)v175 + 0x4) == t143) {
                                                            m308 = v176;
                                                        } else {
                                                            u32 t144 = (u32)(v176 - 0x1u);
                                                            u64 t145 = (u64)((u8*)v175) + ((u64)(s32)t144 << 2);
                                                            u32 v177 = At<u32>((void*)t145, 0x0);
                                                            At<u32>((void*)v175, 0x0) = v177;
                                                            u32 v178 = At<u32>((void*)v168, 0x3A8);
                                                            m308 = v178;
                                                        }
                                                        u32 t146 = (u32)(m308 - 0x1u);
                                                        At<u32>((void*)v168, 0x3A8) = t146;
                                                        u32 v179 = (u32)At<u8>((void*)v168, 0x3AC);
                                                        u64 t147 = (u64)((v179 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                        u64 t148 = (u64)((u8*)v168) + t147;
                                                        u32 v180 = At<u32>((void*)t148, 0x0);
                                                        u32 t149 = (u32)(v180 - 0x1u);
                                                        u64 t150 = (u64)((u8*)v168) + t147;
                                                        At<u32>((void*)t150, 0x0) = t149;
                                                    }
                                                } else {
                                                    u64 t151 = (u64)(s32)v176;
                                                    u64 t152 = (u64)(t151 << 2);
                                                    u64 l14 = v175;
                                                    u64 l15 = t152;
                                                    for (;;) {
                                                        u32 v181 = At<u32>((void*)l14, 0x0);
                                                        if (v181 == v174) {
                                                            u64 t153 = (u64)(v175 + ((u64)(s32)v176 << 2));
                                                            if (l14 == t153) {
                                                                break;
                                                            } else {
                                                                u32 m312;
                                                                if ((u64)((u64)l14 + 0x4) == t153) {
                                                                    m312 = v176;
                                                                } else {
                                                                    u32 t154 = (u32)(v176 - 0x1u);
                                                                    u64 t155 = (u64)((u8*)v175) + ((u64)(s32)t154 << 2);
                                                                    u32 v182 = At<u32>((void*)t155, 0x0);
                                                                    At<u32>((void*)l14, 0x0) = v182;
                                                                    u32 v183 = At<u32>((void*)v168, 0x3A8);
                                                                    m312 = v183;
                                                                }
                                                                u32 t156 = (u32)(m312 - 0x1u);
                                                                At<u32>((void*)v168, 0x3A8) = t156;
                                                                u32 v184 = (u32)At<u8>((void*)v168, 0x3AC);
                                                                u64 t157 = (u64)((v184 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                                u64 t158 = (u64)((u8*)v168) + t157;
                                                                u32 v185 = At<u32>((void*)t158, 0x0);
                                                                u32 t159 = (u32)(v185 - 0x1u);
                                                                u64 t160 = (u64)((u8*)v168) + t157;
                                                                At<u32>((void*)t160, 0x0) = t159;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t161 = (u64)(l15 - 0x4ull);
                                                            if (l15 != 0x4ull) {
                                                                u64 nl14 = (u64)((u64)l14 + 0x4);
                                                                u64 nl15 = t161;
                                                                l14 = nl14;
                                                                l15 = nl15;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                                m346 = r36;
                                            } else {
                                                u64 v186 = At<u64>((void*)v168, 0x448);
                                                At<u32>(loc8, 0x0) = v174;
                                                u64 v187 = (u64)(s32)At<u32>((void*)v168, 0x3A8);
                                                u64 m339;
                                                if ((u32)v187 == 0) {
                                                    u64 t162 = (u64)(v186 + (v187 << 2));
                                                    u64 m325;
                                                    if (v186 != t162) {
                                                        m325 = r36;
                                                    } else {
                                                        Fn_71001F43E4((u8*)v168 + 0x3A8);
                                                        u64 r38 = Fn_710026DFF8((u8*)v168 + 0x3A8, (loc8 + 0x0));
                                                        m325 = r38;
                                                    }
                                                    m339 = m325;
                                                } else {
                                                    u64 t163 = (u64)(v187 << 2);
                                                    u64 m332;
                                                    u64 l16 = v186;
                                                    u64 l17 = t163;
                                                    for (;;) {
                                                        u32 v188 = At<u32>((void*)l16, 0x0);
                                                        if (v188 == v174) {
                                                            u64 t164 = (u64)(v186 + (v187 << 2));
                                                            if (l16 != t164) {
                                                                m332 = r36;
                                                                break;
                                                            } else {
                                                                Fn_71001F43E4((u8*)v168 + 0x3A8);
                                                                u64 r40 = Fn_710026DFF8((u8*)v168 + 0x3A8, (loc8 + 0x0));
                                                                m332 = r40;
                                                                break;
                                                            }
                                                        } else {
                                                            u64 t165 = (u64)(l17 - 0x4ull);
                                                            if (l17 != 0x4ull) {
                                                                u64 nl16 = (u64)((u64)l16 + 0x4);
                                                                u64 nl17 = t165;
                                                                l16 = nl16;
                                                                l17 = nl17;
                                                                continue;
                                                            } else {
                                                                Fn_71001F43E4((u8*)v168 + 0x3A8);
                                                                u64 r42 = Fn_710026DFF8((u8*)v168 + 0x3A8, (loc8 + 0x0));
                                                                m332 = r42;
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m339 = m332;
                                                }
                                                m346 = m339;
                                            }
                                            m353 = m346;
                                        }
                                        m356 = m353;
                                    }
                                    m359 = m356;
                                }
                                m362 = m359;
                            }
                            m365 = m362;
                        }
                        m369 = m365;
                    }
                    m374 = m369;
                } else {
                    m374 = m289;
                }
                m640 = m374;
            } else {
                u64 v189 = self->mUnk20;
                u64 v190 = At<u64>((void*)v189, 0x90);
                u64 t166 = (u64)((u8*)v190) + 0x3ED3ull;
                u32 v191 = (u32)At<u8>((void*)t166, 0x0);
                u64 t167 = (u64)((u8*)v115) + 0x3ED3ull;
                u32 v192 = (u32)At<u8>((void*)t167, 0x0);
                u32 t168 = (u32)((v191 == 0x0u) ? 1 : 0);
                u32 t169 = (u32)((v192 != 0x0u) ? 1 : 0);
                u64 m635;
                if (t168 == t169) {
                    u32 v193 = (u32)self->mUnk60;
                    if (v193 != 0) {
                        u64 v194 = self->mUnk48;
                        if (!(v194 == 0)) {
                            u32 v195 = self->mUnk58;
                            u32 v196 = self->mUnk5C;
                            Fn_RemoveSlotEntry(v194, (u64)v195, (u64)v196);
                        }
                        u64 v197 = self->mUnk50;
                        u32 m386;
                        u32 t171 = __atomic_sub_fetch((u32*)((u8*)v197 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m386 = t171;
                        if (!((s32)m386 > (s32)0x0u)) {
                            u64 v198 = self->mUnk50;
                            u64 v199 = At<u64>((void*)v198, 0x0);
                            u64 v200 = At<u64>((void*)v199, 0x8);
                            ((void (*)(u64))v200)(v198);
                        }
                    }
                    u64 v201 = self->mUnk40;
                    self->mUnk60 = 0x0;
                    u64 m403;
                    if (v201 != 0) {
                        self->mUnk40 = 0x0;
                        u64 v202 = At<u64>((void*)v201, 0x0);
                        u64 v203 = At<u64>((void*)v202, 0x8);
                        u64 r45 = ((u64 (*)(u64))v203)(v201);
                        m403 = r45;
                    } else {
                        m403 = v201;
                    }
                    u32 v204 = (u32)self->mUnk81;
                    u64 m511;
                    if (v204 == 0) {
                        m511 = m403;
                    } else {
                        self->mUnk81 = 0x0;
                        u64 v205 = At<u64>(a1, 0x6F0268);
                        u64 v206 = At<u64>((void*)v205, 0x20);
                        u64 m502;
                        if (v206 == 0) {
                            m502 = m403;
                        } else {
                            u64 v207 = At<u64>((void*)v206, 0xF0);
                            u64 v208 = (u64)(s32)At<u32>((void*)v206, 0xE8);
                            u64 m416;
                            if ((u32)v208 == 0) {
                                u64 t174 = (u64)(v207 + (v208 << 2));
                                u64 m405;
                                if (v207 == t174) {
                                    m405 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v209 = At<u64>((void*)v206, 0xB0);
                                    u64 t175 = (u64)(v207 - v207);
                                    u64 t176 = (u64)(v209 + t175);
                                    m405 = t176;
                                }
                                m416 = m405;
                            } else {
                                u64 t177 = (u64)(v208 << 2);
                                u64 m409;
                                u64 l18 = v207;
                                u64 l19 = t177;
                                for (;;) {
                                    u32 v210 = At<u32>((void*)l18, 0x0);
                                    if (v210 == 0xB4E2EE7Cu) {
                                        u64 t178 = (u64)(v207 + (v208 << 2));
                                        if (l18 == t178) {
                                            m409 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v211 = At<u64>((void*)v206, 0xB0);
                                            u64 t179 = (u64)(l18 - v207);
                                            u64 t180 = (u64)(v211 + t179);
                                            m409 = t180;
                                            break;
                                        }
                                    } else {
                                        u64 t181 = (u64)(l19 - 0x4ull);
                                        if (l19 != 0x4ull) {
                                            u64 nl18 = (u64)((u64)l18 + 0x4);
                                            u64 nl19 = t181;
                                            l18 = nl18;
                                            l19 = nl19;
                                            continue;
                                        } else {
                                            m409 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m416 = m409;
                            }
                            u32 v212 = At<u32>((void*)m416, 0x0);
                            u64 m494;
                            if ((u32)(v212 + 0x1u) == 0) {
                                m494 = m403;
                            } else {
                                u64 t182 = (u64)((u64)v212 & 0x1FFFFull);
                                u64 t183 = (u64)((u64)(u64)a1 + (t182 << 4));
                                u64 t184 = (u64)((u8*)t183) + 0x570160ull;
                                u64 v213 = At<u64>((void*)t184, 0x0);
                                u64 m487;
                                if (v213 == 0) {
                                    m487 = m403;
                                } else {
                                    u32 v214 = At<u32>((void*)v213, 0x18);
                                    u64 m480;
                                    if (v214 != v212) {
                                        m480 = m403;
                                    } else {
                                        u32 v215 = (u32)At<u8>((void*)v213, 0x1C);
                                        u32 t185 = (u32)(v215 & 0x6u);
                                        u64 m473;
                                        if (t185 != 0x2u) {
                                            m473 = m403;
                                        } else {
                                            u64 v216 = At<u64>((void*)v213, 0x0);
                                            u64 v217 = At<u64>((void*)v216, 0x10);
                                            u64 r46 = ((u64 (*)(u64))v217)(v213);
                                            u64 m466;
                                            if ((u32)r46 != 0xB4E2EE7Cu) {
                                                m466 = r46;
                                            } else {
                                                u32 v218 = (u32)self->mUnk81;
                                                u32 v219 = self->mUnk18;
                                                u64 m459;
                                                if (v218 == 0) {
                                                    u64 v220 = At<u64>((void*)v213, 0x448);
                                                    u32 v221 = At<u32>((void*)v213, 0x3A8);
                                                    if (v221 == 0) {
                                                        u64 t186 = (u64)(v220 + ((u64)(s32)v221 << 2));
                                                        if (!(v220 == t186)) {
                                                            u32 m421;
                                                            if ((u64)((u64)v220 + 0x4) == t186) {
                                                                m421 = v221;
                                                            } else {
                                                                u32 t187 = (u32)(v221 - 0x1u);
                                                                u64 t188 = (u64)((u8*)v220) + ((u64)(s32)t187 << 2);
                                                                u32 v222 = At<u32>((void*)t188, 0x0);
                                                                At<u32>((void*)v220, 0x0) = v222;
                                                                u32 v223 = At<u32>((void*)v213, 0x3A8);
                                                                m421 = v223;
                                                            }
                                                            u32 t189 = (u32)(m421 - 0x1u);
                                                            At<u32>((void*)v213, 0x3A8) = t189;
                                                            u32 v224 = (u32)At<u8>((void*)v213, 0x3AC);
                                                            u64 t190 = (u64)((v224 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                            u64 t191 = (u64)((u8*)v213) + t190;
                                                            u32 v225 = At<u32>((void*)t191, 0x0);
                                                            u32 t192 = (u32)(v225 - 0x1u);
                                                            u64 t193 = (u64)((u8*)v213) + t190;
                                                            At<u32>((void*)t193, 0x0) = t192;
                                                        }
                                                    } else {
                                                        u64 t194 = (u64)(s32)v221;
                                                        u64 t195 = (u64)(t194 << 2);
                                                        u64 l20 = v220;
                                                        u64 l21 = t195;
                                                        for (;;) {
                                                            u32 v226 = At<u32>((void*)l20, 0x0);
                                                            if (v226 == v219) {
                                                                u64 t196 = (u64)(v220 + ((u64)(s32)v221 << 2));
                                                                if (l20 == t196) {
                                                                    break;
                                                                } else {
                                                                    u32 m425;
                                                                    if ((u64)((u64)l20 + 0x4) == t196) {
                                                                        m425 = v221;
                                                                    } else {
                                                                        u32 t197 = (u32)(v221 - 0x1u);
                                                                        u64 t198 = (u64)((u8*)v220) + ((u64)(s32)t197 << 2);
                                                                        u32 v227 = At<u32>((void*)t198, 0x0);
                                                                        At<u32>((void*)l20, 0x0) = v227;
                                                                        u32 v228 = At<u32>((void*)v213, 0x3A8);
                                                                        m425 = v228;
                                                                    }
                                                                    u32 t199 = (u32)(m425 - 0x1u);
                                                                    At<u32>((void*)v213, 0x3A8) = t199;
                                                                    u32 v229 = (u32)At<u8>((void*)v213, 0x3AC);
                                                                    u64 t200 = (u64)((v229 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                                    u64 t201 = (u64)((u8*)v213) + t200;
                                                                    u32 v230 = At<u32>((void*)t201, 0x0);
                                                                    u32 t202 = (u32)(v230 - 0x1u);
                                                                    u64 t203 = (u64)((u8*)v213) + t200;
                                                                    At<u32>((void*)t203, 0x0) = t202;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t204 = (u64)(l21 - 0x4ull);
                                                                if (l21 != 0x4ull) {
                                                                    u64 nl20 = (u64)((u64)l20 + 0x4);
                                                                    u64 nl21 = t204;
                                                                    l20 = nl20;
                                                                    l21 = nl21;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    m459 = r46;
                                                } else {
                                                    u64 v231 = At<u64>((void*)v213, 0x448);
                                                    At<u32>(loc8, 0x0) = v219;
                                                    u64 v232 = (u64)(s32)At<u32>((void*)v213, 0x3A8);
                                                    u64 m452;
                                                    if ((u32)v232 == 0) {
                                                        u64 t205 = (u64)(v231 + (v232 << 2));
                                                        u64 m438;
                                                        if (v231 != t205) {
                                                            m438 = r46;
                                                        } else {
                                                            Fn_71001F43E4((u8*)v213 + 0x3A8);
                                                            u64 r48 = Fn_710026DFF8((u8*)v213 + 0x3A8, (loc8 + 0x0));
                                                            m438 = r48;
                                                        }
                                                        m452 = m438;
                                                    } else {
                                                        u64 t206 = (u64)(v232 << 2);
                                                        u64 m445;
                                                        u64 l22 = v231;
                                                        u64 l23 = t206;
                                                        for (;;) {
                                                            u32 v233 = At<u32>((void*)l22, 0x0);
                                                            if (v233 == v219) {
                                                                u64 t207 = (u64)(v231 + (v232 << 2));
                                                                if (l22 != t207) {
                                                                    m445 = r46;
                                                                    break;
                                                                } else {
                                                                    Fn_71001F43E4((u8*)v213 + 0x3A8);
                                                                    u64 r50 = Fn_710026DFF8((u8*)v213 + 0x3A8, (loc8 + 0x0));
                                                                    m445 = r50;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t208 = (u64)(l23 - 0x4ull);
                                                                if (l23 != 0x4ull) {
                                                                    u64 nl22 = (u64)((u64)l22 + 0x4);
                                                                    u64 nl23 = t208;
                                                                    l22 = nl22;
                                                                    l23 = nl23;
                                                                    continue;
                                                                } else {
                                                                    Fn_71001F43E4((u8*)v213 + 0x3A8);
                                                                    u64 r52 = Fn_710026DFF8((u8*)v213 + 0x3A8, (loc8 + 0x0));
                                                                    m445 = r52;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m452 = m445;
                                                    }
                                                    m459 = m452;
                                                }
                                                m466 = m459;
                                            }
                                            m473 = m466;
                                        }
                                        m480 = m473;
                                    }
                                    m487 = m480;
                                }
                                m494 = m487;
                            }
                            m502 = m494;
                        }
                        m511 = m502;
                    }
                    m635 = m511;
                } else {
                    u32 v234 = (u32)self->mUnk60;
                    u64 m545;
                    if (v234 == 0) {
                        u64 v235 = self->mUnk70;
                        u64 m542;
                        if (v235 == 0) {
                            m542 = v235;
                        } else {
                            u64 v236 = self->mUnk20;
                            u64 v237 = At<u64>(a1, 0x6F0268);
                            u32 v238 = self->mUnk18;
                            u64 v239 = At<u64>((void*)v237, 0x7B0);
                            u64 v240 = At<u64>((void*)v236, 0x90);
                            u32 v241 = At<u32>((void*)v240, 0xC);
                            u64 v242 = At<u64>((void*)v235, 0x0);
                            u64 v243 = At<u64>((void*)v242, 0x28);
                            u64 r53 = ((u64 (*)(u64, void*))v243)(v235, a1);
                            u64 v244 = At<u64>((void*)v236, 0x38);
                            new ((loc8 + 0x0)) Result(Fn_71001A574C(v239, G_7101A81138, (u64)v238, (u64)v241, r53, v244, (u8*)v244 + 0x30));
                            u32 v245 = (u32)self->mUnk60;
                            if (v245 != 0) {
                                Fn_71006AD7E0((u8*)self + 0x48, (loc8 + 0x0));
                            } else {
                                u64 v246 = At<u64>(loc8, 0x0);
                                u64 v247 = At<u64>(loc8, 0x8);
                                u64 v248 = G_7101822E08;
                                self->mUnk48 = v246;
                                self->mUnk50 = v247;
                                At<u64>(loc8, 0x0) = 0x0;
                                At<u64>(loc8, 0x8) = v248;
                                __atomic_add_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u32 v249 = At<u32>(loc8, 0x10);
                                u32 v250 = At<u32>(loc8, 0x14);
                                self->mUnk58 = v249;
                                self->mUnk5C = v250;
                                __atomic_add_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v251 = At<u64>(loc8, 0x0);
                                if (v251 != 0) {
                                    u64 v252 = At<u64>(loc8, 0x8);
                                    u32 m521;
                                    u32 t218 = __atomic_sub_fetch((u32*)((u8*)v252 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                    m521 = t218;
                                    if ((s32)m521 <= (s32)0x0u) {
                                        u64 v253 = At<u64>(loc8, 0x8);
                                        u64 v254 = At<u64>((void*)v253, 0x0);
                                        u64 v255 = At<u64>((void*)v254, 0x8);
                                        ((void (*)(u64))v255)(v253);
                                    }
                                    At<u64>(loc8, 0x0) = 0x0;
                                    At<u64>(loc8, 0x8) = v248;
                                    __atomic_add_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                }
                                u32 m530;
                                u32 t226 = __atomic_sub_fetch((u32*)((u8*)v248 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m530 = t226;
                                if ((s32)m530 <= (s32)0x0u) {
                                    u64 v256 = At<u64>((void*)v248, 0x0);
                                    u64 v257 = At<u64>((void*)v256, 0x8);
                                    ((void (*)(u64))v257)(v248);
                                }
                                self->mUnk60 = 0x1;
                            }
                            u64 v258 = At<u64>(loc8, 0x0);
                            if (!(v258 == 0)) {
                                u32 v259 = At<u32>(loc8, 0x10);
                                u32 v260 = At<u32>(loc8, 0x14);
                                Fn_RemoveSlotEntry(v258, (u64)v259, (u64)v260);
                            }
                            u64 v261 = At<u64>(loc8, 0x8);
                            u32 m536;
                            u32 t230 = __atomic_sub_fetch((u32*)((u8*)v261 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m536 = t230;
                            if ((s32)m536 <= (s32)0x0u) {
                                u64 v262 = At<u64>(loc8, 0x8);
                                u64 v263 = At<u64>((void*)v262, 0x0);
                                u64 v264 = At<u64>((void*)v263, 0x8);
                                ((void (*)(u64))v264)(v262);
                            }
                            u64 v265 = self->mUnk20;
                            u64 r60 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
                            At<void*>((void*)r60, 0x0) = G_71017BE978;
                            At<u64>((void*)r60, 0x8) = 0x0;
                            At<u64>((void*)r60, 0x10) = 0x0;
                            At<void*>((void*)r60, 0x18) = self;
                            At<void*>((void*)r60, 0x20) = G_7100D0288C;
                            At<u64>((void*)r60, 0x28) = 0x0;
                            At<u64>((void*)r60, 0x30) = 0x0;
                            At<void*>((void*)r60, 0x38) = (u8*)v265 + 0x178;
                            u64 v266 = At<u64>((void*)v265, 0x180);
                            At<u64>((void*)r60, 0x8) = v266;
                            At<u64>((void*)r60, 0x10) = 0x0;
                            if (v266 != 0) {
                                At<u64>((void*)v266, 0x10) = r60;
                            }
                            u64 v267 = At<u64>((void*)v265, 0x188);
                            At<void*>((void*)v265, 0x188) = (u8*)v267 + 0x1;
                            u64 v268 = At<u64>((void*)v265, 0x178);
                            if (!(v268 != 0)) {
                                At<u64>((void*)v265, 0x178) = r60;
                            }
                            u64 v269 = At<u64>((void*)v265, 0x180);
                            if (!(v269 != v266)) {
                                At<u64>((void*)v265, 0x180) = r60;
                            }
                            u64 v270 = self->mUnk40;
                            u64 m540;
                            if (v270 == r60) {
                                m540 = r60;
                            } else {
                                self->mUnk40 = r60;
                                u64 m538;
                                if (v270 == 0) {
                                    m538 = r60;
                                } else {
                                    u64 v271 = At<u64>((void*)v270, 0x0);
                                    u64 v272 = At<u64>((void*)v271, 0x8);
                                    u64 r61 = ((u64 (*)(u64))v272)(v270);
                                    m538 = r61;
                                }
                                m540 = m538;
                            }
                            m542 = m540;
                        }
                        m545 = m542;
                    } else {
                        m545 = m258;
                    }
                    u32 v273 = (u32)self->mUnk80;
                    u32 v274 = (u32)self->mUnk81;
                    u64 m630;
                    if (v274 != v273) {
                        self->mUnk81 = (u8)v273;
                        u64 v275 = At<u64>(a1, 0x6F0268);
                        u64 v276 = At<u64>((void*)v275, 0x20);
                        u64 m625;
                        if (v276 == 0) {
                            m625 = m545;
                        } else {
                            u64 v277 = At<u64>((void*)v276, 0xF0);
                            u64 v278 = (u64)(s32)At<u32>((void*)v276, 0xE8);
                            u64 m559;
                            if ((u32)v278 == 0) {
                                u64 t233 = (u64)(v277 + (v278 << 2));
                                u64 m548;
                                if (v277 == t233) {
                                    m548 = (u64)(u64)G_71013CE3C0;
                                } else {
                                    u64 v279 = At<u64>((void*)v276, 0xB0);
                                    u64 t234 = (u64)(v277 - v277);
                                    u64 t235 = (u64)(v279 + t234);
                                    m548 = t235;
                                }
                                m559 = m548;
                            } else {
                                u64 t236 = (u64)(v278 << 2);
                                u64 m552;
                                u64 l24 = v277;
                                u64 l25 = t236;
                                for (;;) {
                                    u32 v280 = At<u32>((void*)l24, 0x0);
                                    if (v280 == 0xB4E2EE7Cu) {
                                        u64 t237 = (u64)(v277 + (v278 << 2));
                                        if (l24 == t237) {
                                            m552 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        } else {
                                            u64 v281 = At<u64>((void*)v276, 0xB0);
                                            u64 t238 = (u64)(l24 - v277);
                                            u64 t239 = (u64)(v281 + t238);
                                            m552 = t239;
                                            break;
                                        }
                                    } else {
                                        u64 t240 = (u64)(l25 - 0x4ull);
                                        if (l25 != 0x4ull) {
                                            u64 nl24 = (u64)((u64)l24 + 0x4);
                                            u64 nl25 = t240;
                                            l24 = nl24;
                                            l25 = nl25;
                                            continue;
                                        } else {
                                            m552 = (u64)(u64)G_71013CE3C0;
                                            break;
                                        }
                                    }
                                }
                                m559 = m552;
                            }
                            u32 v282 = At<u32>((void*)m559, 0x0);
                            u64 m621;
                            if ((u32)(v282 + 0x1u) == 0) {
                                m621 = m545;
                            } else {
                                u64 t241 = (u64)((u64)v282 & 0x1FFFFull);
                                u64 t242 = (u64)((u64)(u64)a1 + (t241 << 4));
                                u64 t243 = (u64)((u8*)t242) + 0x570160ull;
                                u64 v283 = At<u64>((void*)t243, 0x0);
                                u64 m618;
                                if (v283 == 0) {
                                    m618 = m545;
                                } else {
                                    u32 v284 = At<u32>((void*)v283, 0x18);
                                    u64 m615;
                                    if (v284 != v282) {
                                        m615 = m545;
                                    } else {
                                        u32 v285 = (u32)At<u8>((void*)v283, 0x1C);
                                        u32 t244 = (u32)(v285 & 0x6u);
                                        u64 m612;
                                        if (t244 != 0x2u) {
                                            m612 = m545;
                                        } else {
                                            u64 v286 = At<u64>((void*)v283, 0x0);
                                            u64 v287 = At<u64>((void*)v286, 0x10);
                                            u64 r62 = ((u64 (*)(u64))v287)(v283);
                                            u64 m609;
                                            if ((u32)r62 != 0xB4E2EE7Cu) {
                                                m609 = r62;
                                            } else {
                                                u32 v288 = (u32)self->mUnk81;
                                                u32 v289 = self->mUnk18;
                                                u64 m602;
                                                if (v288 == 0) {
                                                    u64 v290 = At<u64>((void*)v283, 0x448);
                                                    u32 v291 = At<u32>((void*)v283, 0x3A8);
                                                    if (v291 == 0) {
                                                        u64 t245 = (u64)(v290 + ((u64)(s32)v291 << 2));
                                                        if (!(v290 == t245)) {
                                                            u32 m564;
                                                            if ((u64)((u64)v290 + 0x4) == t245) {
                                                                m564 = v291;
                                                            } else {
                                                                u32 t246 = (u32)(v291 - 0x1u);
                                                                u64 t247 = (u64)((u8*)v290) + ((u64)(s32)t246 << 2);
                                                                u32 v292 = At<u32>((void*)t247, 0x0);
                                                                At<u32>((void*)v290, 0x0) = v292;
                                                                u32 v293 = At<u32>((void*)v283, 0x3A8);
                                                                m564 = v293;
                                                            }
                                                            u32 t248 = (u32)(m564 - 0x1u);
                                                            At<u32>((void*)v283, 0x3A8) = t248;
                                                            u32 v294 = (u32)At<u8>((void*)v283, 0x3AC);
                                                            u64 t249 = (u64)((v294 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                            u64 t250 = (u64)((u8*)v283) + t249;
                                                            u32 v295 = At<u32>((void*)t250, 0x0);
                                                            u32 t251 = (u32)(v295 - 0x1u);
                                                            u64 t252 = (u64)((u8*)v283) + t249;
                                                            At<u32>((void*)t252, 0x0) = t251;
                                                        }
                                                    } else {
                                                        u64 t253 = (u64)(s32)v291;
                                                        u64 t254 = (u64)(t253 << 2);
                                                        u64 l26 = v290;
                                                        u64 l27 = t254;
                                                        for (;;) {
                                                            u32 v296 = At<u32>((void*)l26, 0x0);
                                                            if (v296 == v289) {
                                                                u64 t255 = (u64)(v290 + ((u64)(s32)v291 << 2));
                                                                if (l26 == t255) {
                                                                    break;
                                                                } else {
                                                                    u32 m568;
                                                                    if ((u64)((u64)l26 + 0x4) == t255) {
                                                                        m568 = v291;
                                                                    } else {
                                                                        u32 t256 = (u32)(v291 - 0x1u);
                                                                        u64 t257 = (u64)((u8*)v290) + ((u64)(s32)t256 << 2);
                                                                        u32 v297 = At<u32>((void*)t257, 0x0);
                                                                        At<u32>((void*)l26, 0x0) = v297;
                                                                        u32 v298 = At<u32>((void*)v283, 0x3A8);
                                                                        m568 = v298;
                                                                    }
                                                                    u32 t258 = (u32)(m568 - 0x1u);
                                                                    At<u32>((void*)v283, 0x3A8) = t258;
                                                                    u32 v299 = (u32)At<u8>((void*)v283, 0x3AC);
                                                                    u64 t259 = (u64)((v299 == 0x0u) ? 0x3B0ull : 0x438ull);
                                                                    u64 t260 = (u64)((u8*)v283) + t259;
                                                                    u32 v300 = At<u32>((void*)t260, 0x0);
                                                                    u32 t261 = (u32)(v300 - 0x1u);
                                                                    u64 t262 = (u64)((u8*)v283) + t259;
                                                                    At<u32>((void*)t262, 0x0) = t261;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t263 = (u64)(l27 - 0x4ull);
                                                                if (l27 != 0x4ull) {
                                                                    u64 nl26 = (u64)((u64)l26 + 0x4);
                                                                    u64 nl27 = t263;
                                                                    l26 = nl26;
                                                                    l27 = nl27;
                                                                    continue;
                                                                } else {
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    m602 = r62;
                                                } else {
                                                    u64 v301 = At<u64>((void*)v283, 0x448);
                                                    At<u32>(loc8, 0x0) = v289;
                                                    u64 v302 = (u64)(s32)At<u32>((void*)v283, 0x3A8);
                                                    u64 m595;
                                                    if ((u32)v302 == 0) {
                                                        u64 t264 = (u64)(v301 + (v302 << 2));
                                                        u64 m581;
                                                        if (v301 != t264) {
                                                            m581 = r62;
                                                        } else {
                                                            Fn_71001F43E4((u8*)v283 + 0x3A8);
                                                            u64 r64 = Fn_710026DFF8((u8*)v283 + 0x3A8, (loc8 + 0x0));
                                                            m581 = r64;
                                                        }
                                                        m595 = m581;
                                                    } else {
                                                        u64 t265 = (u64)(v302 << 2);
                                                        u64 m588;
                                                        u64 l28 = v301;
                                                        u64 l29 = t265;
                                                        for (;;) {
                                                            u32 v303 = At<u32>((void*)l28, 0x0);
                                                            if (v303 == v289) {
                                                                u64 t266 = (u64)(v301 + (v302 << 2));
                                                                if (l28 != t266) {
                                                                    m588 = r62;
                                                                    break;
                                                                } else {
                                                                    Fn_71001F43E4((u8*)v283 + 0x3A8);
                                                                    u64 r66 = Fn_710026DFF8((u8*)v283 + 0x3A8, (loc8 + 0x0));
                                                                    m588 = r66;
                                                                    break;
                                                                }
                                                            } else {
                                                                u64 t267 = (u64)(l29 - 0x4ull);
                                                                if (l29 != 0x4ull) {
                                                                    u64 nl28 = (u64)((u64)l28 + 0x4);
                                                                    u64 nl29 = t267;
                                                                    l28 = nl28;
                                                                    l29 = nl29;
                                                                    continue;
                                                                } else {
                                                                    Fn_71001F43E4((u8*)v283 + 0x3A8);
                                                                    u64 r68 = Fn_710026DFF8((u8*)v283 + 0x3A8, (loc8 + 0x0));
                                                                    m588 = r68;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                        m595 = m588;
                                                    }
                                                    m602 = m595;
                                                }
                                                m609 = m602;
                                            }
                                            m612 = m609;
                                        }
                                        m615 = m612;
                                    }
                                    m618 = m615;
                                }
                                m621 = m618;
                            }
                            m625 = m621;
                        }
                        m630 = m625;
                    } else {
                        m630 = m545;
                    }
                    m635 = m630;
                }
                m640 = m635;
            }
            m645 = m640;
        }
        m649 = m645;
    }
    return m649;
}
