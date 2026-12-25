// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013CFA08 __asm__("g_71013CFA08");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u32 G_7101A18BD8 __asm__("g_7101A18BD8");
u64 Fn_710019F8F0(u64, void*, u32, u32) __asm__("Fn_710019F8F0");
u64 Fn_7100AE44DC(void*, void*, u32) __asm__("Fn_7100AE44DC");

struct Obj1253A24 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x70];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x90];
    u32 mUnk12C;  // 0x12C
    u8 mPad130[0x9];
    u8 mUnk139;  // 0x139
};

u64 Get1253A24(Obj1253A24* self, u8* a1, u8* a2);

// 0x7101253A24
u64 Get1253A24(Obj1253A24* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xA8];
    u64 t0 = (u64)(a1) + 0x6F0938ull;
    u32 v0 = At<u32>((void*)t0, 0x0);
    if (v0 == 0) {
        u32 v1 = self->mUnk98;
        u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
        u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
        u64 v2 = At<u64>((void*)t3, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 v4 = At<u64>((void*)v3, 0x10);
        u64 r0 = ((u64 (*)(u64))v4)(v2);
        u64 v5 = At<u64>((void*)v2, 0xA8);
        u32 v6 = self->mUnk12C;
        u32 v7 = At<u32>(a2, 0x23624);
        u32 v8 = At<u32>((void*)v5, 0x10);
        u64 m78;
        if ((v8 != v7) ? v6 != v7 : 0) {
            m78 = r0;
        } else {
            u64 v9 = self->mUnk20;
            u64 v10 = At<u64>((void*)v9, 0xF0);
            u64 v11 = (u64)(s32)At<u32>((void*)v9, 0xE8);
            u64 m2;
            u64 m7;
            if ((u32)v11 == 0) {
                m2 = v10;
                goto tail0;
            }
            {
                u64 t4 = (u64)(v11 << 2);
                u64 l0 = v10;
                u64 l1 = t4;
                for (;;) {
                    u32 v12 = At<u32>((void*)l0, 0x0);
                    if (v12 == 0xF6B8017Fu) {
                        m2 = l0;
                        goto tail0;
                    } else {
                        u64 t5 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                            u64 nl1 = t5;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m7 = (u64)(u64)G_71013CE3C0;
                goto tail1;
            }
            tail0:;
            {
                u64 t6 = (u64)&((f32*)(v10))[v11];
                u64 m3;
                if ((u8*)m2 == (u8*)t6) {
                    m3 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v13 = At<u64>((void*)v9, 0xB0);
                    u64 t7 = (u64)(m2 - v10);
                    u64 t8 = (u64)(v13 + t7);
                    m3 = t8;
                }
                m7 = m3;
            }
            tail1:;
            u32 v14 = At<u32>((void*)m7, 0x0);
            u64 m70;
            if ((u32)(v14 + 0x1u) == 0) {
                goto tail2;
            }
            {
                u64 t9 = (u64)((u64)v14 & 0x1FFFFull);
                u64 t11 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t9];
                u64 v15 = At<u64>((void*)t11, 0x0);
                if (v15 == 0) {
                    goto tail2;
                }
                u32 v16 = At<u32>((void*)v15, 0x18);
                if (v16 != v14) {
                    goto tail2;
                }
                u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                u32 t12 = (u32)(v17 & 0x6u);
                if (t12 != 0x2u) {
                    goto tail2;
                }
                u64 v18 = At<u64>((void*)v15, 0x0);
                u64 v19 = At<u64>((void*)v18, 0x10);
                u32 r1 = ((u32 (*)(u64))v19)(v15);
                if (r1 != 0xF6B8017Fu) {
                    goto tail2;
                }
                u64 v20 = At<u64>((void*)v15, 0x0);
                u64 v21 = At<u64>((void*)v20, 0x10);
                u64 r2 = ((u64 (*)(u64))v21)(v15);
                if ((u32)r2 != 0xF6B8017Fu) {
                    goto tail2;
                }
                u32 v22 = (u32)At<u8>((void*)v15, 0xC2);
                if (!(v22 != 0)) {
                    goto tail2;
                }
                m70 = r2;
                goto tail8;
            }
            tail2:;
            {
                u32 v23 = (u32)self->mUnk139;
                u64 m63;
                if (v23 == 0) {
                    goto tail9;
                }
                {
                    u64 r3 = Fn_7100AE44DC(self, a1, 0x1);
                    u64 m22;
                    if ((((u32)r3 >> 0) & 1) != 0) {
                        m22 = r3;
                    } else {
                        u64 r4 = Fn_7100AE44DC(self, a1, 0x0);
                        if (!((((u32)r4 >> 0) & 1) != 0)) {
                            goto tail9;
                        }
                        m22 = r4;
                    }
                    m63 = m22;
                    goto tail10;
                }
                tail9:;
                {
                    u64 v24 = self->mUnk20;
                    u32 v25 = At<u32>(a2, 0x23624);
                    u64 v26 = At<u64>((void*)v24, 0x38);
                    u64 r5 = Fn_710019F8F0(v5, (u8*)v26 + 0x3C, 0x0, (u64)v25);
                    u64 m56;
                    if (r5 != 0) {
                        m56 = r5;
                    } else {
                        u32 v27 = G_7101A18BD8;
                        u64 v28 = (u64)Got_7101822E08;
                        for (;;) {
                            u32 t13 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t14 = (u32)(t13 + 0x1u);
                            u32 t15 = t13;
                            u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t16 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v29 = self->mUnk20;
                        u32 v30 = self->mUnk18;
                        At<u32>(loc8, 0x0) = v30;
                        u32 v31 = At<u32>((void*)v29, 0x18);
                        At<u8>(loc8, 0x3C) = 0x0;
                        At<u64>(loc8, 0x48) = 0x0;
                        At<u64>(loc8, 0x50) = v28;
                        At<u32>(loc8, 0x4) = v31;
                        At<u32>(loc8, 0x8) = v30;
                        u32 v32 = G_71013CFA08;
                        u64 v33 = At<u64>((void*)v29, 0x90);
                        At<u32>(loc8, 0x40) = v27;
                        At<u32>(loc8, 0x44) = v32;
                        for (;;) {
                            u32 t17 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t18 = (u32)(t17 + 0x1u);
                            u32 t19 = t17;
                            u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t20 != 0) {
                                continue;
                            } else {
                                break;
                            }
                        }
                        u64 v34 = At<u64>((void*)v33, 0x3FF0);
                        u64 v35 = At<u64>((void*)v33, 0x3FF8);
                        u64 v36 = At<u64>((void*)v33, 0x4000);
                        u64 t21 = (u64)(v34 + (u64)((s64)v36 >> 1));
                        u64 m34;
                        if ((((u32)v36 >> 0) & 1) == 0) {
                            m34 = v35;
                        } else {
                            u64 v37 = At<u64>((void*)t21, 0x0);
                            u64 t22 = (u64)((u8*)v37) + v35;
                            u64 v38 = At<u64>((void*)t22, 0x0);
                            m34 = v38;
                        }
                        u64 r6 = ((u64 (*)(u64, void*))m34)(t21, (loc8 + 0x0));
                        u64 v39 = At<u64>(loc8, 0x50);
                        u32 m37;
                        for (;;) {
                            u32 t23 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t24 = (u32)(t23 - 0x1u);
                            u32 t25 = t23;
                            u32 t26 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t25, t24, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t26 != 0) {
                                continue;
                            } else {
                                m37 = t24;
                                break;
                            }
                        }
                        u64 m42;
                        if ((s32)m37 <= (s32)0x0u) {
                            u64 v40 = At<u64>(loc8, 0x50);
                            u64 v41 = At<u64>((void*)v40, 0x0);
                            u64 v42 = At<u64>((void*)v41, 0x8);
                            u64 r7 = ((u64 (*)(u64))v42)(v40);
                            m42 = r7;
                        } else {
                            m42 = r6;
                        }
                        u32 m45;
                        for (;;) {
                            u32 t27 = __atomic_load_n((u32*)((u8*)v28 + 0x8), __ATOMIC_ACQUIRE);
                            u32 t28 = (u32)(t27 - 0x1u);
                            u32 t29 = t27;
                            u32 t30 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v28 + 0x8), &t29, t28, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                            if (t30 != 0) {
                                continue;
                            } else {
                                m45 = t28;
                                break;
                            }
                        }
                        u64 m50;
                        if ((s32)m45 <= (s32)0x0u) {
                            u64 v43 = At<u64>((void*)v28, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            u64 r8 = ((u64 (*)(u64))v44)(v28);
                            m50 = r8;
                        } else {
                            m50 = m42;
                        }
                        m56 = m50;
                    }
                    m63 = m56;
                }
                tail10:;
                m70 = m63;
            }
            tail8:;
            m78 = m70;
        }
        return m78;
    } else {
        return (u64)(u64)self;
    }
}
