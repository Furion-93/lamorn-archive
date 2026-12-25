// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0") NOCAPTURE;
void Fn_7100B6C420(void*, u64) __asm__("Fn_7100B6C420");
void Fn_7100B6C4A4(void*, u64) __asm__("Fn_7100B6C4A4");
Pair2 Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et") NOCAPTURE;
void Fn_AllocFlagsScope_D1Ev(void*, u64) __asm__("_ZN15AllocFlagsScopeD1Ev") NOCAPTURE;
void Fn_AllocScopeGuard_D1Ev(void*) __asm__("_ZN15AllocScopeGuardD1Ev") NOCAPTURE;
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void Fn_PushAllocScope(void*, u64, void*, void*, void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_") NOCAPTURE;
Pair2 Fn_ReserveHeapU64(void*, u64) __asm__("_Z14ReserveHeapU64P12PolicyVectorIm16HeapInlinePolicyEm");
Floats4f Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjB6BF64 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u64 mUnk60;  // 0x60
    u8 mPad68[0x60];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x30];
    u32 mUnk108;  // 0x108
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
};

u32 InitB6BF64(ObjB6BF64* self);

// 0x7100B6BF64
u32 InitB6BF64(ObjB6BF64* self) {
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0x48];
    u64 v0 = self->mUnk30;
    Fn_PushAllocScope((loc18 + 0x18), v0, (u8*)self + 0x8, (u8*)self + 0xC, (u8*)self + 0x1C);
    u64 r1 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r1 | 0x400u);
    Pair2 p2 = Fn_AllocFlagsScope_C1Et((loc18 + 0x16), (u64)t0);
    u64 r2 = p2.x;
    u64 y2 = p2.y;
    u32 v1 = self->mUnkC8;
    u32 v2 = self->mUnk10C;
    u32 m50;
    u64 m48;
    u64 m49;
    if (v2 >= v1) {
        m50 = v1;
        m48 = r2;
        m49 = y2;
    } else {
        u64 t1 = (u64)(s32)v1;
        u64 t2 = (u64)(t1 << 4);
        Floats4f r3 = {}; u64 x3 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t2, G_71013B3A56, 0x0);
        u64 v3 = self->mUnk110;
        u64 v4 = (u64)(s32)self->mUnk108;
        u64 m31;
        u64 m29;
        u64 m30;
        if ((u32)v4 != 0) {
            u64 t3 = (u64)(v3 + (v4 << 4));
            u64 v5 = (u64)Got_7101822E08;
            u64 l0 = x3;
            u64 l1 = v3;
            for (;;) {
                u64 v6 = At<u64>((void*)l1, 0x0);
                At<u64>((void*)l0, 0x0) = v6;
                u64 v7 = At<u64>((void*)l1, 0x8);
                At<u64>((void*)l0, 0x8) = v7;
                At<u64>((void*)l1, 0x0) = 0x0;
                At<u64>((void*)l1, 0x8) = v5;
                for (;;) {
                    u32 t4 = __atomic_load_n((u32*)((u8*)v5 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = (u32)(t4 + 0x1u);
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                if ((u64)(u64)((u8*)l1 + 0x10) != t3) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
            u64 v8 = self->mUnk110;
            u64 v9 = (u64)(s32)self->mUnk108;
            u64 m24;
            u64 m22;
            u64 m23;
            if ((u32)v9 == 0) {
                m24 = v8;
                m22 = 0x0;
                m23 = 0x0;
            } else {
                u64 t8 = (u64)(v8 + (v9 << 4));
                u64 m16;
                u64 m17;
                f32 l2 = r3.f0;
                f32 l3 = r3.f1;
                f32 l4 = r3.f2;
                f32 l5 = r3.f3;
                u64 l6 = 0x0;
                u64 l7 = 0x0;
                u64 l8 = v8;
                for (;;) {
                    u64 v10 = At<u64>((void*)l8, 0x8);
                    u32 m5;
                    for (;;) {
                        u32 t9 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t10 = (u32)(t9 - 0x1u);
                        u32 t11 = t9;
                        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t12 != 0) {
                            continue;
                        } else {
                            m5 = t10;
                            break;
                        }
                    }
                    u64 m10;
                    u64 m11;
                    if ((s32)m5 <= (s32)0x0u) {
                        u64 v11 = At<u64>((void*)l8, 0x8);
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        Pair2 p4 = ((Pair2 (*)(u64))v13)(v11);
                        u64 r4 = p4.x;
                        u64 y4 = p4.y;
                        m10 = r4;
                        m11 = y4;
                    } else {
                        m10 = l6;
                        m11 = l7;
                    }
                    if ((u64)(u64)((u8*)l8 + 0x10) != t8) {
                        u64 nl6 = m10;
                        u64 nl7 = m11;
                        u64 nl8 = (u64)(u64)(u8*)l8 + 0x10;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        continue;
                    } else {
                        m16 = m10;
                        m17 = m11;
                        break;
                    }
                }
                u64 v14 = self->mUnk110;
                m24 = v14;
                m22 = m16;
                m23 = m17;
            }
            m31 = m24;
            m29 = m22;
            m30 = m23;
        } else {
            m31 = v3;
            m29 = 0x0;
            m30 = 0x0;
        }
        u64 m42;
        u64 m43;
        if (m31 != 0) {
            u64 v15 = At<u64>(G_710182C348, 0x10);
            u64 v16 = At<u64>(G_710182C348, 0);
            u64 t13 = (u64)(m31 - v16);
            u64 t14 = (u64)(t13 >> 17);
            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
            u64 t16 = (u64)((u8*)v15) + t15;
            u64 v17 = At<u64>((void*)t16, 0x0);
            u64 v18 = G_710182C368;
            u64 t17 = (u64)((v17 == 0x0ull) ? v18 : v17);
            u64 m36;
            u64 m37;
            if (t17 == 0) {
                m36 = t17;
                m37 = m30;
            } else {
                u64 v19 = At<u64>((void*)t17, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x30);
                Pair2 p5 = ((Pair2 (*)(u64, u64))v20)(t17, m31);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                m36 = r5;
                m37 = y5;
            }
            m42 = m36;
            m43 = m37;
        } else {
            m42 = m29;
            m43 = m30;
        }
        self->mUnk10C = v1;
        u32 v21 = self->mUnkC8;
        self->mUnk110 = x3;
        m50 = v21;
        m48 = m42;
        m49 = m43;
    }
    u32 v22 = self->mUnk4C;
    u32 m73;
    u64 m71;
    u64 m72;
    if (v22 >= m50) {
        m73 = m50;
        m71 = m48;
        m72 = m49;
    } else {
        u64 t18 = (u64)((u64)((s64)(u64)((u64)m50 << 32) >> 32) << 3);
        u64 r6 = ((u64 (*)(u64, void*, u32))Fn__ZnamPKcPv)(t18, G_71013B3A56, 0x0);
        u64 v23 = self->mUnk50;
        u64 v24 = (u64)(s32)self->mUnk48;
        u64 m53;
        if ((u32)v24 != 0) {
            u64 t19 = (u64)(v24 << 3);
            u64 l9 = v23;
            u64 l10 = t19;
            u64 l11 = r6;
            for (;;) {
                u64 v25 = At<u64>((void*)l9, 0x0);
                u64 t20 = (u64)(l10 - 0x8ull);
                At<u64>((void*)l11, 0x0) = v25;
                if (l10 != 0x8ull) {
                    u64 nl9 = (u64)(u64)(u8*)l9 + 0x8;
                    u64 nl10 = t20;
                    u64 nl11 = (u64)(u64)(u8*)l11 + 0x8;
                    l9 = nl9;
                    l10 = nl10;
                    l11 = nl11;
                    continue;
                } else {
                    break;
                }
            }
            u64 v26 = self->mUnk50;
            m53 = v26;
        } else {
            m53 = v23;
        }
        u64 m65;
        u64 m66;
        if (m53 != 0) {
            u64 v27 = At<u64>(G_710182C348, 0x10);
            u64 v28 = At<u64>(G_710182C348, 0);
            u64 t21 = (u64)(m53 - v28);
            u64 t22 = (u64)(t21 >> 17);
            u64 t23 = (u64)(t22 & 0x7FFFFFFFFFF8ull);
            u64 t24 = (u64)((u8*)v27) + t23;
            u64 v29 = At<u64>((void*)t24, 0x0);
            u64 v30 = G_710182C368;
            u64 t25 = (u64)((v29 == 0x0ull) ? v30 : v29);
            u64 m59;
            u64 m60;
            if (t25 == 0) {
                m59 = t25;
                m60 = m53;
            } else {
                u64 v31 = At<u64>((void*)t25, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x30);
                Pair2 p7 = ((Pair2 (*)(u64, u64))v32)(t25, m53);
                u64 r7 = p7.x;
                u64 y7 = p7.y;
                m59 = r7;
                m60 = y7;
            }
            m65 = m59;
            m66 = m60;
        } else {
            m65 = r6;
            m66 = m53;
        }
        self->mUnk4C = m50;
        u32 v33 = self->mUnkC8;
        self->mUnk50 = r6;
        m73 = v33;
        m71 = m65;
        m72 = m66;
    }
    u32 v34 = self->mUnk5C;
    u32 m96;
    u64 m94;
    u64 m95;
    if (v34 >= m73) {
        m96 = m73;
        m94 = m71;
        m95 = m72;
    } else {
        u64 t26 = (u64)((u64)((s64)(u64)((u64)m73 << 32) >> 32) << 3);
        u64 r8 = ((u64 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t26, G_71013B3A56, 0x0);
        u64 v35 = self->mUnk60;
        u64 v36 = (u64)(s32)self->mUnk58;
        u64 m76;
        if ((u32)v36 != 0) {
            u64 t27 = (u64)(v36 << 3);
            u64 l12 = v35;
            u64 l13 = t27;
            u64 l14 = r8;
            for (;;) {
                u64 v37 = At<u64>((void*)l12, 0x0);
                u64 t28 = (u64)(l13 - 0x8ull);
                At<u64>((void*)l14, 0x0) = v37;
                if (l13 != 0x8ull) {
                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x8;
                    u64 nl13 = t28;
                    u64 nl14 = (u64)(u64)(u8*)l14 + 0x8;
                    l12 = nl12;
                    l13 = nl13;
                    l14 = nl14;
                    continue;
                } else {
                    break;
                }
            }
            u64 v38 = self->mUnk60;
            m76 = v38;
        } else {
            m76 = v35;
        }
        u64 m88;
        u64 m89;
        if (m76 != 0) {
            u64 v39 = At<u64>(G_710182C348, 0x10);
            u64 v40 = At<u64>(G_710182C348, 0);
            u64 t29 = (u64)(m76 - v40);
            u64 t30 = (u64)(t29 >> 17);
            u64 t31 = (u64)(t30 & 0x7FFFFFFFFFF8ull);
            u64 t32 = (u64)((u8*)v39) + t31;
            u64 v41 = At<u64>((void*)t32, 0x0);
            u64 v42 = G_710182C368;
            u64 t33 = (u64)((v41 == 0x0ull) ? v42 : v41);
            u64 m82;
            u64 m83;
            if (t33 == 0) {
                m82 = t33;
                m83 = m76;
            } else {
                u64 v43 = At<u64>((void*)t33, 0x0);
                u64 v44 = At<u64>((void*)v43, 0x30);
                Pair2 p9 = ((Pair2 (*)(u64, u64))v44)(t33, m76);
                u64 r9 = p9.x;
                u64 y9 = p9.y;
                m82 = r9;
                m83 = y9;
            }
            m88 = m82;
            m89 = m83;
        } else {
            m88 = r8;
            m89 = m76;
        }
        self->mUnk5C = m73;
        u32 v45 = self->mUnkC8;
        self->mUnk60 = r8;
        m96 = v45;
        m94 = m88;
        m95 = m89;
    }
    u64 m134;
    if (m96 == 0) {
        m134 = m95;
    } else {
        u64 v46 = self->mUnkD0;
        u64 v47 = (u64)Got_7101822E08;
        u64 t34 = (u64)(v46 + (u64)(s64)(s32)m96 * (u64)(s64)(s32)0x70u);
        u64 m127;
        u64 l15 = m94;
        u64 l16 = v46;
        for (;;) {
            u32 v48 = self->mUnk38;
            u32 v49 = At<u32>((void*)l16, 0x10);
            u32 v50 = At<u32>((void*)l16, 0x14);
            At<u32>(locC, 0x8) = 0x4;
            At<u64>(locC, 0x0) = 0x10C00000001;
            u32 t35 = (u32)((v49 > v48) ? v49 : v48);
            new ((loc18 + 0x0)) Result(Fn_71001036B0((u64)v50, (u64)t35, (locC + 0x8), (locC + 0x0)));
            u32 v51 = self->mUnk108;
            u32 v52 = self->mUnk10C;
            u32 m97;
            if ((s32)v51 >= (s32)v52) {
                u32 t36 = (u32)(v52 << 1);
                u32 t37 = (u32)((v52 == 0x0u) ? 0x4u : t36);
                u64 t38 = (u64)(s32)t37;
                Fn_7100B6C4A4((u8*)self + 0x108, t38);
                u32 v53 = self->mUnk108;
                m97 = v53;
            } else {
                m97 = v51;
            }
            u64 v54 = self->mUnk110;
            u32 t39 = (u32)(m97 + 0x1u);
            self->mUnk108 = t39;
            u64 t40 = (u64)(v54 + ((u64)(s32)m97 << 4));
            u64 v55 = At<u64>(loc18, 0x0);
            At<u64>((void*)t40, 0x0) = v55;
            u64 v56 = At<u64>(loc18, 0x8);
            At<u64>((void*)t40, 0x8) = v56;
            At<u64>(loc18, 0x0) = 0x0;
            At<u64>(loc18, 0x8) = v47;
            for (;;) {
                u32 t41 = __atomic_load_n((u32*)((u8*)v47 + 0x8), __ATOMIC_ACQUIRE);
                u32 t42 = (u32)(t41 + 0x1u);
                u32 t43 = t41;
                u32 t44 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v47 + 0x8), &t43, t42, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t44 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u64 v57 = self->mUnk110;
            u64 v58 = (u64)(s32)self->mUnk108;
            u64 t45 = (u64)(v57 + (v58 << 4));
            u64 v59 = At<u64>((void*)t45, -0x10);
            u64 v60 = At<u64>((void*)v59, 0x0);
            u64 v61 = At<u64>((void*)v60, 0x70);
            u64 r12 = ((u64 (*)(u64))v61)(v59);
            u32 v62 = self->mUnk48;
            u32 v63 = self->mUnk4C;
            u32 m106;
            if ((s32)v62 >= (s32)v63) {
                u32 t46 = (u32)(v63 << 1);
                u32 t47 = (u32)((v63 == 0x0u) ? 0x4u : t46);
                u64 t48 = (u64)(s32)t47;
                Fn_7100B6C420((u8*)self + 0x48, t48);
                u32 v64 = self->mUnk48;
                m106 = v64;
            } else {
                m106 = v62;
            }
            u64 v65 = self->mUnk50;
            u32 t49 = (u32)(m106 + 0x1u);
            self->mUnk48 = t49;
            u64 t50 = (u64)((u8*)v65) + ((u64)(s32)m106 << 3);
            At<u64>((void*)t50, 0x0) = r12;
            u64 v66 = self->mUnk110;
            u64 v67 = (u64)(s32)self->mUnk108;
            u64 t51 = (u64)(v66 + (v67 << 4));
            u64 v68 = At<u64>((void*)t51, -0x10);
            u64 v69 = At<u64>((void*)v68, 0x0);
            u64 v70 = At<u64>((void*)v69, 0x58);
            Pair2 p14 = ((Pair2 (*)(u64))v70)(v68);
            u64 r14 = p14.x;
            u64 y14 = p14.y;
            u32 v71 = self->mUnk58;
            u32 v72 = self->mUnk5C;
            u32 m113;
            u64 m111;
            u64 m112;
            if ((s32)v71 >= (s32)v72) {
                u32 t52 = (u32)(v72 << 1);
                u32 t53 = (u32)((v72 == 0x0u) ? 0x4u : t52);
                u64 t54 = (u64)(s32)t53;
                Pair2 p15 = Fn_ReserveHeapU64((u8*)self + 0x58, t54);
                u64 r15 = p15.x;
                u64 y15 = p15.y;
                u32 v73 = self->mUnk58;
                m113 = v73;
                m111 = r15;
                m112 = y15;
            } else {
                m113 = v71;
                m111 = r14;
                m112 = y14;
            }
            u64 v74 = self->mUnk60;
            u32 t55 = (u32)(m113 + 0x1u);
            self->mUnk58 = t55;
            u64 t56 = (u64)((u8*)v74) + ((u64)(s32)m113 << 3);
            At<u64>((void*)t56, 0x0) = r14;
            u64 v75 = At<u64>(loc18, 0x8);
            u32 m115;
            for (;;) {
                u32 t57 = __atomic_load_n((u32*)((u8*)v75 + 0x8), __ATOMIC_ACQUIRE);
                u32 t58 = (u32)(t57 - 0x1u);
                u32 t59 = t57;
                u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v75 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t60 != 0) {
                    continue;
                } else {
                    m115 = t58;
                    break;
                }
            }
            u64 m120;
            u64 m121;
            if ((s32)m115 <= (s32)0x0u) {
                u64 v76 = At<u64>(loc18, 0x8);
                u64 v77 = At<u64>((void*)v76, 0x0);
                u64 v78 = At<u64>((void*)v77, 0x8);
                Pair2 p16 = ((Pair2 (*)(u64))v78)(v76);
                u64 r16 = p16.x;
                u64 y16 = p16.y;
                m120 = r16;
                m121 = y16;
            } else {
                m120 = m111;
                m121 = m112;
            }
            if ((u64)(u64)((u8*)l16 + 0x70) != t34) {
                u64 nl15 = m120;
                u64 nl16 = (u64)(u64)(u8*)l16 + 0x70;
                l15 = nl15;
                l16 = nl16;
                continue;
            } else {
                m127 = m121;
                break;
            }
        }
        m134 = m127;
    }
    Fn_AllocFlagsScope_D1Ev((loc18 + 0x16), m134);
    Fn_AllocScopeGuard_D1Ev((loc18 + 0x18));
    return 0x1;
}
