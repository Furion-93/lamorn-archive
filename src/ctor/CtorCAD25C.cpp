// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7100FCFCF0[] __asm__("g_7100FCFCF0");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE8A8 __asm__("g_71013BE8A8");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013D178C __asm__("g_71013D178C");
extern u8 G_71017725E0[] __asm__("g_71017725E0");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101946818[] __asm__("g_7101946818");
void Fn_7100015B50(void*, void*, void*) __asm__("Fn_7100015B50");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
void Fn_71002A567C(u64, void*, void*) __asm__("Fn_71002A567C");
u64 Fn_FindLinkedTarget0A6F8C(u64, void*, u32) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u64 Fn_SetSlot4D15E0(u64, void*, void*, s32, s32) __asm__("_Z13SetSlot4D15E0P12Object4D15E0P13Records4D15E0Pvii");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjCAD25C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x2B8];
    u64 mUnk2E0;  // 0x2E0
    u64 mUnk2E8;  // 0x2E8
};

u64 Fn_7100CAD25C(ObjCAD25C* self, u8* a1) __asm__("Fn_7100CAD25C");

// 0x7100CAD25C
u64 Fn_7100CAD25C(ObjCAD25C* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    u64 m420;
    if ((u32)(v5 + 0x1u) == 0) {
        m420 = (u64)(u64)self;
    } else {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        u64 m393;
        if (v6 == 0) {
            m393 = (u64)(u64)self;
        } else {
            u32 v7 = At<u32>((void*)v6, 0x18);
            u64 m366;
            if (v7 != v5) {
                m366 = (u64)(u64)self;
            } else {
                u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                u32 t8 = (u32)(v8 & 0x6u);
                u64 m339;
                if (t8 != 0x2u) {
                    m339 = (u64)(u64)self;
                } else {
                    u64 v9 = At<u64>((void*)v6, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x10);
                    u64 r0 = ((u64 (*)(u64))v10)(v6);
                    u64 m322;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m322 = r0;
                    } else {
                        u64 v11 = At<u64>(a1, 0x6F02B8);
                        u64 m306;
                        if (v11 == 0) {
                            m306 = r0;
                        } else {
                            u32 v12 = At<u32>((void*)v6, 0x140);
                            u64 m290;
                            if ((u32)(v12 + 0x1u) == 0) {
                                m290 = r0;
                            } else {
                                u64 t9 = (u64)((u64)v12 & 0x7FFull);
                                u64 t10 = (u64)&((u64*)(v11))[t9];
                                u64 v13 = At<u64>((void*)t10, 0x10);
                                u64 m275;
                                if (v13 == 0) {
                                    m275 = r0;
                                } else {
                                    u32 v14 = At<u32>((void*)v13, 0x0);
                                    u64 m260;
                                    if (v14 != v12) {
                                        m260 = r0;
                                    } else {
                                        u32 v15 = G_71013D178C;
                                        u64 r1 = Fn_FindLinkedTarget0A6F8C(v6, (u8*)a1 + 0x38, (u64)v15);
                                        if (!((u32)((u32)r1 + 0x1u) == 0)) {
                                            u32 t11 = (u32)((u32)r1 & 0x1FFFFu);
                                            u64 t12 = (u64)(((u64)t11 & 0xFFFFFFFF) << 4);
                                            u64 t13 = (u64)((u8*)a1 + 0x570160) + t12;
                                            u64 v16 = At<u64>((void*)t13, 0x0);
                                            if (!(v16 == 0)) {
                                                u32 v17 = At<u32>((void*)v16, 0x18);
                                                if (!(v17 != (u32)r1)) {
                                                    u32 v18 = (u32)At<u8>((void*)v16, 0x1C);
                                                    u32 t14 = (u32)(v18 & 0x6u);
                                                    if (!(t14 != 0x2u)) {
                                                        u64 v19 = At<u64>((void*)v16, 0x0);
                                                        u64 v20 = At<u64>((void*)v19, 0x10);
                                                        u64 r2 = ((u64 (*)(u64))v20)(v16);
                                                        if (!((u32)r2 != 0x1A4117ABu)) {
                                                            At<u8>((void*)v16, 0x15C) = 0x0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u64 v21 = self->mUnk20;
                                        u64 v22 = At<u64>((void*)v21, 0xF0);
                                        u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
                                        u64 m48;
                                        u64 m55;
                                        if ((u32)v23 == 0) {
                                            m48 = v22;
                                            goto tail2;
                                        }
                                        {
                                            u64 t15 = (u64)(v23 << 2);
                                            u64 l2 = v22;
                                            u64 l3 = t15;
                                            for (;;) {
                                                u32 v24 = At<u32>((void*)l2, 0x0);
                                                if (v24 == 0x21C57D2Bu) {
                                                    m48 = l2;
                                                    goto tail2;
                                                } else {
                                                    u64 t16 = (u64)(l3 - 0x4ull);
                                                    if (l3 != 0x4ull) {
                                                        u64 nl2 = (u64)((u64)l2 + 0x4);
                                                        u64 nl3 = t16;
                                                        l2 = nl2;
                                                        l3 = nl3;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            m55 = (u64)(u64)G_71013CE3C0;
                                            goto tail3;
                                        }
                                        tail2:;
                                        {
                                            u64 t17 = (u64)&((f32*)(v22))[v23];
                                            u64 m51;
                                            if (m48 == t17) {
                                                m51 = (u64)(u64)G_71013CE3C0;  // warm 1
                                            } else {
                                                u64 v25 = At<u64>((void*)v21, 0xB0);
                                                u64 t18 = (u64)(m48 - v22);
                                                u64 t19 = (u64)(v25 + t18);
                                                m51 = t19;
                                            }
                                            m55 = m51;
                                        }
                                        tail3:;
                                        u32 v26 = At<u32>((void*)m55, 0x0);
                                        if (!((u32)(v26 + 0x1u) == 0)) {
                                            u64 t20 = (u64)((u64)v26 & 0x1FFFFull);
                                            u64 t22 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t20];
                                            u64 v27 = At<u64>((void*)t22, 0x0);
                                            if (!(v27 == 0)) {
                                                u32 v28 = At<u32>((void*)v27, 0x18);
                                                if (!(v28 != v26)) {
                                                    u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                                    u32 t23 = (u32)(v29 & 0x6u);
                                                    if (!(t23 != 0x2u)) {
                                                        u64 v30 = At<u64>((void*)v27, 0x0);
                                                        u64 v31 = At<u64>((void*)v30, 0x10);
                                                        u64 r3 = ((u64 (*)(u64))v31)(v27);
                                                        if (!((u32)r3 != 0x21C57D2Bu)) {
                                                            u64 v32 = At<u64>((void*)v27, 0x148);
                                                            u64 v33 = At<u64>((void*)v27, 0x150);
                                                            At<u64>(loc8, 0x0) = v32;
                                                            At<u64>(loc8, 0x8) = v33;
                                                            __atomic_add_fetch((u32*)((u8*)v33 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            Fn_71002A567C(v27, a1, (loc8 + 0x0));
                                                            ReleaseRefAtWarm100((u8*)loc8 + 0x8);
                                                            u64 v38 = At<u64>(a1, 0x6F02B8);
                                                            void* m101;
                                                            if (v38 == 0) {
                                                                goto tail4;  // warm 1
                                                            }
                                                            {
                                                                u32 v39 = At<u32>((void*)v27, 0x140);
                                                                if ((u32)(v39 + 0x1u) == 0) {
                                                                    goto tail4;  // warm 1
                                                                }
                                                                u64 t32 = (u64)((u64)v39 & 0x7FFull);
                                                                u64 t33 = (u64)&((u64*)(v38))[t32];
                                                                u64 v40 = At<u64>((void*)t33, 0x10);
                                                                if (v40 == 0) {
                                                                    goto tail4;  // warm 1
                                                                }
                                                                u32 v41 = At<u32>((void*)v40, 0x0);
                                                                if (v41 != v39) {
                                                                    goto tail4;  // warm 1
                                                                }
                                                                m101 = (u8*)v40 + 0x168;
                                                                goto tail7;
                                                            }
                                                            tail4:;
                                                            {
                                                                u8 t34 = __atomic_load_n((u8*)(G_7101946818 + 0x10), __ATOMIC_ACQUIRE);
                                                                if ((((u32)t34 >> 0) & 1) == 0) {
                                                                    u64 r6 = Fn___cxa_guard_acquire(G_7101946818 + 0x10);
                                                                    if (!((u32)r6 == 0)) {
                                                                        At<u64>(G_7101946818, 0) = 0x0;
                                                                        At<void*>(G_7101946818, 0x8) = G_7101825338;
                                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
                                                                        Fn___cxa_guard_release(G_7101946818 + 0x10);
                                                                    }
                                                                }
                                                                m101 = G_7101946818;
                                                            }
                                                            tail7:;
                                                            u64 v42 = self->mUnk2E0;
                                                            u64 v43 = At<u64>((void*)m101, 0x0);
                                                            if (!(v42 == v43)) {
                                                                ReleaseRefAtWarm100((u8*)self + 0x2E8);
                                                                u64 v48 = At<u64>((void*)m101, 0x0);
                                                                self->mUnk2E0 = v48;
                                                                u64 v49 = At<u64>((void*)m101, 0x8);
                                                                self->mUnk2E8 = v49;
                                                                __atomic_add_fetch((u32*)((u8*)v49 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                            }
                                                            u64 v50 = At<u64>(a1, 0x6F02B8);
                                                            void* m153;
                                                            if (v50 == 0) {
                                                                goto tail8;  // warm 1
                                                            }
                                                            {
                                                                u32 v51 = At<u32>((void*)v27, 0x140);
                                                                if ((u32)(v51 + 0x1u) == 0) {
                                                                    goto tail8;  // warm 1
                                                                }
                                                                u64 t47 = (u64)((u64)v51 & 0x7FFull);
                                                                u64 t48 = (u64)&((u64*)(v50))[t47];
                                                                u64 v52 = At<u64>((void*)t48, 0x10);
                                                                if (v52 == 0) {
                                                                    goto tail8;  // warm 1
                                                                }
                                                                u32 v53 = At<u32>((void*)v52, 0x0);
                                                                if (v53 != v51) {
                                                                    goto tail8;  // warm 1
                                                                }
                                                                m153 = (u8*)v52 + 0x168;
                                                                goto tail11;
                                                            }
                                                            tail8:;
                                                            {
                                                                u8 t49 = __atomic_load_n((u8*)(G_7101946818 + 0x10), __ATOMIC_ACQUIRE);
                                                                if ((((u32)t49 >> 0) & 1) == 0) {
                                                                    u64 r10 = Fn___cxa_guard_acquire(G_7101946818 + 0x10);
                                                                    if (!((u32)r10 == 0)) {
                                                                        At<u64>(G_7101946818, 0) = 0x0;
                                                                        At<void*>(G_7101946818, 0x8) = G_7101825338;
                                                                        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                                                        Fn_7100015B50(G_7100FCFCF0, G_7101946818, G_71017725E0);
                                                                        Fn___cxa_guard_release(G_7101946818 + 0x10);
                                                                    }
                                                                }
                                                                m153 = G_7101946818;
                                                            }
                                                            tail11:;
                                                            u64 v54 = At<u64>((void*)m153, 0x0);
                                                            u64 v55 = At<u64>((void*)v54, 0x0);
                                                            u64 v56 = At<u64>((void*)v55, 0x18);
                                                            new ((loc8 + 0x0)) Result(((Result (*)(u64))v56)(v54));
                                                            u64 v57 = At<u64>(loc8, 0x0);
                                                            u64 v58 = At<u64>(loc8, 0x8);
                                                            At<u64>(self, 0x2F0) = v57;
                                                            u64 v59 = At<u64>(loc8, 0x10);
                                                            At<u64>(self, 0x2F8) = v58;
                                                            At<u64>(self, 0x300) = v59;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        u32 v60 = At<u32>((void*)v13, 0x14C);
                                        u64 v61 = At<u64>(a1, 0x6F02B8);
                                        u32 t54 = (u32)((v60 != 0x1u) ? 1 : 0);
                                        u64 m237;
                                        if (v61 == 0) {
                                            Fn_710017316C(a1);  // warm 1
                                            u64 v62 = At<u64>(a1, 0x6F02B8);  // warm 1
                                            m237 = v62;  // warm 1
                                        } else {
                                            m237 = v61;
                                        }
                                        At<u64>(loc8, 0x0) = m237;
                                        u64 r15 = Fn_SetSlot4D15E0(v6, (loc8 + 0x0), a1, (u64)t54, 0x0);
                                        f32 v63 = At<f32>((void*)v13, 0x118);
                                        f32 t55 = __builtin_fabsf(v63);
                                        f32 v64 = G_71013BEEAC;
                                        if (!(t55 < v64)) {
                                            u64 v65 = At<u64>((void*)v13, 0x18);  // warm 1
                                            At<u32>((void*)v13, 0x118) = 0x0;  // warm 1
                                            u64 t56 = (u64)(v65 | 0x80000ull);  // warm 1
                                            At<u64>((void*)v13, 0x18) = t56;  // warm 1
                                        }
                                        u64 v66 = At<u64>((void*)v6, 0x30);
                                        u32 v67 = (u32)At<u8>((void*)v66, 0x22D);
                                        f32 m241;
                                        f32 m242;
                                        f32 m240;
                                        if (v67 == 0) {
                                            m241 = 1.0f;  // warm 1
                                            m242 = 1.0f;  // warm 1
                                            m240 = 1.0f;  // warm 1
                                        } else {
                                            f32 v68 = At<f32>(self, 0x2F0);
                                            f32 t57 = __builtin_fabsf(v68);
                                            f32 v69 = At<f32>(self, 0x2FC);
                                            f32 t58 = __builtin_fabsf(v69);
                                            f32 v70 = At<f32>(self, 0x2F4);
                                            f32 v71 = At<f32>(self, 0x300);
                                            f32 v72 = At<f32>(self, 0x2F8);
                                            f32 v73 = At<f32>(self, 0x304);
                                            f32 t59 = t57 - t58;
                                            f32 v74 = At<f32>((void*)v13, 0x24);
                                            f32 t60 = (t59 >= 0.0f) ? t57 : t58;
                                            f32 t61 = __builtin_fabsf(v70);
                                            f32 t62 = __builtin_fabsf(v71);
                                            f32 t63 = t61 - t62;
                                            f32 t64 = t60 * t60;
                                            f32 t65 = (t63 >= 0.0f) ? t61 : t62;
                                            f32 t66 = __builtin_fabsf(v72);
                                            f32 t67 = __builtin_fabsf(v73);
                                            f32 t68 = t66 - t67;
                                            f32 t69 = (t68 >= 0.0f) ? t66 : t67;
                                            f32 v75 = G_71013BE8A8;
                                            f32 t70 = t69 * t69;
                                            f32 t71 = v74 * v75;
                                            f32 t72 = t65 * t65;
                                            f32 t73 = t72 + t70;
                                            f32 t74 = t64 + t70;
                                            f32 t75 = t64 + t72;
                                            f32 t76 = t71 * t73;
                                            f32 t77 = t71 * t74;
                                            f32 t78 = t71 * t75;
                                            m241 = t76;
                                            m242 = t77;
                                            m240 = t78;
                                        }
                                        f32 v76 = At<f32>((void*)v13, 0xFC);
                                        f32 t79 = __builtin_fabsf(v76 - m241);
                                        f32 v77 = G_71013BEE0C;
                                        if (!(t79 < v77)) {
                                            goto tail12;
                                        }
                                        {
                                            f32 v78 = At<f32>((void*)v13, 0x100);
                                            f32 t80 = __builtin_fabsf(v78 - m242);
                                            if (!(t80 < v77)) {
                                                goto tail12;
                                            }
                                            f32 v79 = At<f32>((void*)v13, 0x104);
                                            f32 t81 = __builtin_fabsf(v79 - m240);
                                            if (!(t81 < v77)) {
                                                goto tail12;
                                            }
                                            goto tail14;
                                        }
                                        tail12:;
                                        {
                                            u64 v80 = At<u64>((void*)v13, 0x18);
                                            At<f32>((void*)v13, 0xFC) = m241;
                                            At<f32>((void*)v13, 0x100) = m242;
                                            At<f32>((void*)v13, 0x104) = m240;
                                            u64 t82 = (u64)(v80 | 0x10000ull);
                                            At<u64>((void*)v13, 0x18) = t82;
                                        }
                                        tail14:;
                                        m260 = r15;
                                    }
                                    m275 = m260;
                                }
                                m290 = m275;
                            }
                            m306 = m290;
                        }
                        m322 = m306;
                    }
                    m339 = m322;
                }
                m366 = m339;
            }
            m393 = m366;
        }
        m420 = m393;
    }
    return m420;
}
