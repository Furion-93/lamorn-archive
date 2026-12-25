// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

extern u8 G_7100A10F54[] __asm__("g_7100A10F54");
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
u64 Fn_71001ED608(u64, u64, void*, f32, f32) __asm__("Fn_71001ED608");
u64 Fn_7100278940(u64) __asm__("Fn_7100278940");
u64 Fn_7100315BF4(u64, u64, u32, u64, f32) __asm__("Fn_7100315BF4");
void Fn_7100315EF0(u64, f32) __asm__("Fn_7100315EF0");
u64 Fn_7100315F08(void*, u64) __asm__("Fn_7100315F08");
u64 Fn_7100316004(void*, u64) __asm__("Fn_7100316004");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");
u64 Fn_TargetRecordOwner_SetTarget(u64, void*) __asm__("_ZN17TargetRecordOwner9SetTargetERK12TargetRecord");

struct Obj315400 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0xA8];
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
    u8 mPadCD[0x3];
    u32 mUnkD0;  // 0xD0
};

u64 Fn_7100315400(f32 f0, f32 f1, Obj315400* self, u64 a1, u32 a2, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a3) __asm__("Fn_7100315400");

// 0x7100315400
u64 Fn_7100315400(f32 f0, f32 f1, Obj315400* self, u64 a1, u32 a2, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, u64 a3) {
    alignas(8) u8 loc8[0x38];
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnkD0;
    u32 v2 = At<u32>((void*)v0, 0xE8);
    u64 m2;
    if (((v1 >> 31) & 1) != 0) {
        goto tail0;
    }
    {
        if ((s32)v2 <= (s32)v1) {
            goto tail0;
        }
        u64 v3 = At<u64>((void*)v0, 0xF0);
        u64 t0 = (u64)(v3 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0x70u);
        m2 = t0;
        goto tail1;
    }
    tail0:;
    {
        u64 v4 = At<u64>((void*)v0, 0xF0);
        u32 t1 = (u32)(v2 - 0x1u);
        u64 t2 = (u64)(v4 + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x70u);
        m2 = t2;
    }
    tail1:;
    if ((u32)a2 != 0x1u) {
        if ((u32)a2 != 0) {
            if (!((u32)a2 != 0x2u)) {
                u64 v5 = self->mUnk00;
                u64 v6 = At<u64>((void*)v5, 0x58);
                u64 r0 = ((u64 (*)(void*))v6)(self);
                if (!((u32)r0 == 0x1u)) {
                    u32 v7 = self->mUnk18;
                    u64 m21;
                    if ((u32)(v7 + 0x1u) == 0) {
                        goto tail2;
                    }
                    {
                        u64 t3 = (u64)((u64)v7 & 0x1FFFFull);
                        u64 t4 = (u64)((u64)a1 + (t3 << 4));
                        u64 t5 = (u64)((u8*)t4) + 0x570160ull;
                        u64 v8 = At<u64>((void*)t5, 0x0);
                        if (v8 == 0) {
                            goto tail2;
                        }
                        u32 v9 = At<u32>((void*)v8, 0x18);
                        if (v9 != v7) {
                            goto tail2;
                        }
                        u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t6 = (u32)(v10 & 0x6u);
                        if (t6 != 0x2u) {
                            goto tail2;
                        }
                        u64 v11 = At<u64>((void*)v8, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x10);
                        u64 r1 = ((u64 (*)(u64))v12)(v8);
                        if ((u32)r1 != 0xBCA078F7u) {
                            goto tail2;
                        }
                        m21 = v8;
                        goto tail4;
                    }
                    tail2:;
                    {
                        m21 = 0x0;
                    }
                    tail4:;
                    u64 v13 = At<u64>(G_71013BFAC4, 0);
                    At<u64>((void*)m21, 0x334) = v13;
                    u32 v14 = At<u32>(G_71013BFAC4, 0x8);
                    At<u32>((void*)m21, 0x33C) = v14;
                }
                u64 v15 = self->mUnk00;
                u64 v16 = At<u64>((void*)v15, 0x58);
                u64 r2 = ((u64 (*)(void*))v16)(self);
                u64 m61;
                void* m72;
                if (!((u32)r2 == 0x1u)) {
                    goto tail5;
                }
                {
                    u32 v17 = self->mUnk1C;
                    u64 m38;
                    if ((u32)(v17 + 0x1u) == 0) {
                        goto tail8;
                    }
                    {
                        u64 t7 = (u64)((u64)v17 & 0x1FFFFull);
                        u64 t8 = (u64)((u64)a1 + (t7 << 4));
                        u64 t9 = (u64)((u8*)t8) + 0x570160ull;
                        u64 v18 = At<u64>((void*)t9, 0x0);
                        if (v18 == 0) {
                            goto tail8;
                        }
                        u32 v19 = At<u32>((void*)v18, 0x18);
                        if (v19 != v17) {
                            goto tail8;
                        }
                        u32 v20 = (u32)At<u8>((void*)v18, 0x1C);
                        u32 t10 = (u32)(v20 & 0x6u);
                        if (t10 != 0x2u) {
                            goto tail8;
                        }
                        m38 = v18;
                        goto tail10;
                    }
                    tail8:;
                    {
                        m38 = 0x0;
                    }
                    tail10:;
                    u64 r3 = Fn_7100278940(m38);
                    if (r3 == 0) {
                        goto tail5;
                    }
                    m72 = (u8*)r3 + 0x48;
                    goto tail11;
                }
                tail5:;
                {
                    u32 v21 = self->mUnk18;
                    if ((u32)(v21 + 0x1u) == 0) {
                        goto tail6;
                    }
                    u64 t11 = (u64)((u64)v21 & 0x1FFFFull);
                    u64 t12 = (u64)((u64)a1 + (t11 << 4));
                    u64 t13 = (u64)((u8*)t12) + 0x570160ull;
                    u64 v22 = At<u64>((void*)t13, 0x0);
                    if (v22 == 0) {
                        goto tail6;
                    }
                    u32 v23 = At<u32>((void*)v22, 0x18);
                    if (v23 != v21) {
                        goto tail6;
                    }
                    u32 v24 = (u32)At<u8>((void*)v22, 0x1C);
                    u32 t14 = (u32)(v24 & 0x6u);
                    if (t14 != 0x2u) {
                        goto tail6;
                    }
                    u64 v25 = At<u64>((void*)v22, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x10);
                    u64 r4 = ((u64 (*)(u64))v26)(v22);
                    if ((u32)r4 != 0xBCA078F7u) {
                        goto tail6;
                    }
                    m61 = v22;
                    goto tail7;
                }
                tail6:;
                {
                    m61 = 0x0;
                    goto tail7;
                }
                tail7:;
                {
                    m72 = (u8*)m61 + 0x2E8;
                    goto tail11;
                }
                tail11:;
                u64 v27 = At<u64>((void*)m72, 0x0);
                u64 v28 = At<u64>((void*)v27, 0x0);
                At<u64>((void*)v28, 0x740) = 0x0;
                At<u64>((void*)v28, 0x738) = 0x0;
                At<u64>((void*)v28, 0x730) = 0x0;
                At<u64>((void*)v28, 0x728) = 0x0;
            }
        } else {
            self->mUnkCC = 0x0;
            u64 v29 = At<u64>((void*)m2, 0x10);
            u32 m127;
            if (v29 != 0) {
                u64 r5 = Fn_7100316004(self, a1);
                u64 v30 = At<u64>((void*)r5, 0x0);
                u64 v31 = At<u64>((void*)m2, 0x0);
                u64 v32 = At<u64>((void*)m2, 0x8);
                u64 v33 = At<u64>((void*)v30, 0x8);
                At<u64>(loc8, 0x0) = v31;
                At<u64>(loc8, 0x8) = v32;
                u64 v34 = At<u64>((void*)m2, 0x10);
                At<u64>(loc8, 0x10) = v34;
                if (v32 != 0) {
                    __atomic_add_fetch((u32*)((u8*)v32 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                }
                At<u32>(loc8, 0x18) = 0x0;
                u32 v35 = At<u32>((void*)m2, 0x10);
                u32 m104;
                if ((s32)v35 < (s32)0x1u) {
                    m104 = 0x811C9DC5;
                } else {
                    u64 v36 = At<u64>((void*)m2, 0x0);
                    u32 m101;
                    u64 l0 = 0x811C9DC5;
                    u64 l1 = v36;
                    u64 l2 = (u64)v35;
                    for (;;) {
                        u32 v37 = (u32)At<u8>((void*)l1, 0x0);
                        u32 t19 = (u32)((u32)l2 - 0x1u);
                        u32 t20 = (u32)((u32)l0 ^ v37);
                        u32 t21 = (u32)(t20 * 0x1000193u);
                        if ((u32)l2 != 0x1u) {
                            u64 nl0 = (u64)t21;
                            u64 nl1 = (u64)((u64)l1 + 0x1);
                            u64 nl2 = (u64)t19;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m101 = t21;
                            break;
                        }
                    }
                    m104 = m101;
                }
                At<u32>(loc8, 0x18) = m104;
                u64 v38 = At<u64>((void*)v33, 0x8);
                u64 r6 = Fn_FindIdInSlot(v38, (u64)m104);
                self->mUnkC8 = (u32)r6;
                u64 t22 = (u64)(r6 >> 32);
                self->mUnkCC = (u8)(u32)t22;
                Fn_710041D920((loc8 + 0x0));
                u32 v39 = self->mUnkD0;
                m127 = v39;
            } else {
                m127 = v1;
            }
            if (!((u32)(m127 + 0x1u) == 0)) {
                u64 v40 = self->mUnk00;
                u64 v41 = At<u64>((void*)v40, 0x58);
                u64 r8 = ((u64 (*)(void*))v41)(self);
                if (!((u32)r8 != 0)) {
                    u32 v42 = (u32)At<u8>((void*)m2, 0x69);
                    if (!(v42 == 0)) {
                        u64 r9 = Fn_7100315F08(self, a1);
                        u64 v43 = At<u64>((void*)r9, 0x0);
                        At<void*>((void*)v43, 0x728) = self;
                        At<void*>((void*)v43, 0x730) = G_7100A10F54;
                        At<u64>((void*)v43, 0x740) = 0x0;
                        At<u64>((void*)v43, 0x738) = 0x0;
                    }
                }
            }
        }
    } else {
        f32 v44 = At<f32>((void*)m2, 0x44);
        f32 v45 = At<f32>(G_71013BEEAC, 0);
        f32 t23 = v44 + -1.0f;
        f32 t24 = __builtin_fabsf(t23);
        if (!(t24 < v45)) {
            u64 r10 = Fn_7100315F08(self, a1);
            u64 v46 = At<u64>((void*)r10, 0x0);
            Fn_7100315EF0(v46, v44);
        }
        u32 v47 = (u32)At<u8>((void*)m2, 0x69);
        if (v47 != 0) {
            u32 v48 = (u32)At<u8>((void*)m2, 0x6A);
            if (!(v48 == 0)) {
                u64 v49 = self->mUnk00;
                u64 v50 = At<u64>((void*)v49, 0x58);
                u64 r12 = ((u64 (*)(void*, f32, f32))v50)(self, JUNK_S(0), JUNK_S(1));
                if (!((u32)r12 != 0)) {
                    u64 v51 = self->mUnk00;
                    u64 v52 = At<u64>((void*)v51, 0x58);
                    u64 r13 = ((u64 (*)(void*))v52)(self);
                    u64 m218;
                    void* m225;
                    if (!((u32)r13 == 0x1u)) {
                        goto tail13;
                    }
                    {
                        u32 v53 = self->mUnk1C;
                        u64 m203;
                        if ((u32)(v53 + 0x1u) == 0) {
                            goto tail16;
                        }
                        {
                            u64 t25 = (u64)((u64)v53 & 0x1FFFFull);
                            u64 t26 = (u64)((u64)a1 + (t25 << 4));
                            u64 t27 = (u64)((u8*)t26) + 0x570160ull;
                            u64 v54 = At<u64>((void*)t27, 0x0);
                            if (v54 == 0) {
                                goto tail16;
                            }
                            u32 v55 = At<u32>((void*)v54, 0x18);
                            if (v55 != v53) {
                                goto tail16;
                            }
                            u32 v56 = (u32)At<u8>((void*)v54, 0x1C);
                            u32 t28 = (u32)(v56 & 0x6u);
                            if (t28 != 0x2u) {
                                goto tail16;
                            }
                            m203 = v54;
                            goto tail18;
                        }
                        tail16:;
                        {
                            m203 = 0x0;
                        }
                        tail18:;
                        u64 r14 = Fn_7100278940(m203);
                        if (r14 == 0) {
                            goto tail13;
                        }
                        m225 = (u8*)r14 + 0x48;
                        goto tail19;
                    }
                    tail13:;
                    {
                        u32 v57 = self->mUnk18;
                        if ((u32)(v57 + 0x1u) == 0) {
                            goto tail14;
                        }
                        u64 t29 = (u64)((u64)v57 & 0x1FFFFull);
                        u64 t30 = (u64)((u64)a1 + (t29 << 4));
                        u64 t31 = (u64)((u8*)t30) + 0x570160ull;
                        u64 v58 = At<u64>((void*)t31, 0x0);
                        if (v58 == 0) {
                            goto tail14;
                        }
                        u32 v59 = At<u32>((void*)v58, 0x18);
                        if (v59 != v57) {
                            goto tail14;
                        }
                        u32 v60 = (u32)At<u8>((void*)v58, 0x1C);
                        u32 t32 = (u32)(v60 & 0x6u);
                        if (t32 != 0x2u) {
                            goto tail14;
                        }
                        u64 v61 = At<u64>((void*)v58, 0x0);
                        u64 v62 = At<u64>((void*)v61, 0x10);
                        u64 r15 = ((u64 (*)(u64))v62)(v58);
                        if ((u32)r15 != 0xBCA078F7u) {
                            goto tail14;
                        }
                        m218 = v58;
                        goto tail15;
                    }
                    tail14:;
                    {
                        m218 = 0x0;
                        goto tail15;
                    }
                    tail15:;
                    {
                        m225 = (u8*)m218 + 0x2E8;
                        goto tail19;
                    }
                    tail19:;
                    u64 v63 = At<u64>((void*)m225, 0x0);
                    u64 v64 = At<u64>((void*)v63, 0x0);
                    u64 v65 = At<u64>((void*)v64, 0x18);
                    u64 v66 = At<u64>((void*)v65, 0x110);
                    u64 m231;
                    if (v66 == 0) {
                        m231 = (u64)((u64)v65 + 0x18);
                    } else {
                        u64 m228;
                        u64 l3 = (u64)((u64)v65 + 0x18);
                        u64 l4 = v66;
                        for (;;) {
                            u32 v67 = At<u32>((void*)l4, 0x34);
                            if (v67 != 0x4u) {
                                m228 = l3;
                                break;
                            } else {
                                u64 v68 = (u64)(s32)At<u32>((void*)l4, 0x38);
                                u64 v69 = At<u64>((void*)l3, 0xD0);
                                u64 t33 = (u64)(v69 + (v68 << 5));
                                u64 v70 = At<u64>((void*)t33, 0x8);
                                u64 v71 = At<u64>((void*)t33, 0x10);
                                u64 t34 = (u64)((v71 == 0x0ull) ? v70 : v71);
                                u64 v72 = At<u64>((void*)t34, 0xF8);
                                if (v72 != 0) {
                                    u64 nl3 = t34;
                                    u64 nl4 = v72;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m228 = t34;
                                    break;
                                }
                            }
                        }
                        m231 = m228;
                    }
                    f32 v73 = At<f32>((void*)m231, 0x140);
                    f32 v74 = At<f32>((void*)m2, 0x60);
                    if (!(!(v73 >= v74))) {
                        u32 v75 = self->mUnk18;
                        u64 m242;
                        if ((u32)(v75 + 0x1u) == 0) {
                            goto tail21;
                        }
                        {
                            u64 t35 = (u64)((u64)v75 & 0x1FFFFull);
                            u64 t36 = (u64)((u64)a1 + (t35 << 4));
                            u64 t37 = (u64)((u8*)t36) + 0x570160ull;
                            u64 v76 = At<u64>((void*)t37, 0x0);
                            if (v76 == 0) {
                                goto tail21;
                            }
                            u32 v77 = At<u32>((void*)v76, 0x18);
                            if (v77 != v75) {
                                goto tail21;
                            }
                            u32 v78 = (u32)At<u8>((void*)v76, 0x1C);
                            u32 t38 = (u32)(v78 & 0x6u);
                            if (t38 != 0x2u) {
                                goto tail21;
                            }
                            u64 v79 = At<u64>((void*)v76, 0x0);
                            u64 v80 = At<u64>((void*)v79, 0x10);
                            u64 r16 = ((u64 (*)(u64, f32, f32))v80)(v76, v73, v74);
                            if ((u32)r16 != 0xBCA078F7u) {
                                goto tail21;
                            }
                            m242 = v76;
                            goto tail23;
                        }
                        tail21:;
                        {
                            m242 = 0x0;
                        }
                        tail23:;
                        u64 v81 = At<u64>(G_71013BFAC4, 0);
                        At<u64>((void*)m242, 0x334) = v81;
                        u32 v82 = At<u32>(G_71013BFAC4, 0x8);
                        At<u32>((void*)m242, 0x33C) = v82;
                        u64 r17 = Fn_7100315F08(self, a1);
                        u64 v83 = At<u64>((void*)r17, 0x0);
                        At<u64>((void*)v83, 0x728) = 0x0;
                        At<u64>((void*)v83, 0x730) = 0x0;
                        At<u64>((void*)v83, 0x738) = 0x0;
                        At<u64>((void*)v83, 0x740) = 0x0;
                    }
                }
            }
        }
    }
    u64 v84 = self->mUnk00;
    u32 v85 = (u32)self->mUnkCC;
    u64 v86 = At<u64>((void*)v84, 0x58);
    u64 r18 = ((u64 (*)(void*, f32, f32))v86)(self, JUNK_S(0), JUNK_S(1));
    u64 m440;
    if (v85 != 0) {
        u64 m351;
        void* m358;
        u64 m340;
        u64 m342;
        u64 m348;
        u64 m354;
        if (!((u32)r18 == 0x1u)) {
            m340 = r18;
            goto tail24;
        }
        {
            u32 v87 = self->mUnk1C;
            u64 m336;
            if ((u32)(v87 + 0x1u) == 0) {
                goto tail27;
            }
            {
                u64 t39 = (u64)((u64)v87 & 0x1FFFFull);
                u64 t40 = (u64)((u64)a1 + (t39 << 4));
                u64 t41 = (u64)((u8*)t40) + 0x570160ull;
                u64 v88 = At<u64>((void*)t41, 0x0);
                if (v88 == 0) {
                    goto tail27;
                }
                u32 v89 = At<u32>((void*)v88, 0x18);
                if (v89 != v87) {
                    goto tail27;
                }
                u32 v90 = (u32)At<u8>((void*)v88, 0x1C);
                u32 t42 = (u32)(v90 & 0x6u);
                if (t42 != 0x2u) {
                    goto tail27;
                }
                m336 = v88;
                goto tail29;
            }
            tail27:;
            {
                m336 = 0x0;
            }
            tail29:;
            u64 r19 = Fn_7100278940(m336);
            if (r19 == 0) {
                m340 = r19;
                goto tail24;
            }
            m358 = (u8*)r19 + 0x48;
            m354 = r19;
            goto tail30;
        }
        tail24:;
        {
            u32 v91 = self->mUnk18;
            if ((u32)(v91 + 0x1u) == 0) {
                m342 = m340;
                goto tail25;
            }
            u64 t43 = (u64)((u64)v91 & 0x1FFFFull);
            u64 t44 = (u64)((u64)a1 + (t43 << 4));
            u64 t45 = (u64)((u8*)t44) + 0x570160ull;
            u64 v92 = At<u64>((void*)t45, 0x0);
            if (v92 == 0) {
                m342 = m340;
                goto tail25;
            }
            u32 v93 = At<u32>((void*)v92, 0x18);
            if (v93 != v91) {
                m342 = m340;
                goto tail25;
            }
            u32 v94 = (u32)At<u8>((void*)v92, 0x1C);
            u32 t46 = (u32)(v94 & 0x6u);
            if (t46 != 0x2u) {
                m342 = m340;
                goto tail25;
            }
            u64 v95 = At<u64>((void*)v92, 0x0);
            u64 v96 = At<u64>((void*)v95, 0x10);
            u64 r20 = ((u64 (*)(u64))v96)(v92);
            if ((u32)r20 != 0xBCA078F7u) {
                m342 = r20;
                goto tail25;
            }
            m351 = v92;
            m348 = r20;
            goto tail26;
        }
        tail25:;
        {
            m351 = 0x0;
            m348 = m342;
            goto tail26;
        }
        tail26:;
        {
            m358 = (u8*)m351 + 0x2E8;
            m354 = m348;
            goto tail30;
        }
        tail30:;
        u64 v97 = At<u64>((void*)m358, 0x0);
        u64 v98 = At<u64>((void*)v97, 0x0);
        u64 v99 = At<u64>((void*)v98, 0x6F8);
        f32 m371;
        f32 m372;
        u64 m373;
        if (v99 != 0) {
            f32 m364;
            f32 m365;
            u64 m366;
            u64 l5 = m354;
            u64 l6 = v99;
            for (;;) {
                u64 v100 = At<u64>((void*)l6, 0x18);
                u64 v101 = At<u64>((void*)l6, 0x20);
                u64 v102 = At<u64>((void*)l6, 0x28);
                u64 t47 = (u64)(v100 + (u64)((s64)v102 >> 1));
                u64 m360;
                if ((((u32)v102 >> 0) & 1) == 0) {
                    m360 = v101;
                } else {
                    u64 v103 = At<u64>((void*)t47, 0x0);
                    u64 t48 = (u64)((u8*)v103) + v101;
                    u64 v104 = At<u64>((void*)t48, 0x0);
                    m360 = v104;
                }
                u64 v105 = At<u64>((void*)l6, 0x10);
                Floats4f r21 = ((Floats4f (*)(u64, u64, u32, u64, f32))m360)(t47, a1, (u64)(u32)a2, a3, f0);
                u64 xj21_0 = JUNK_X(0);
                if (v105 == 0) {
                    m364 = r21.f2;
                    m365 = r21.f3;
                    m366 = xj21_0;
                    break;
                } else {
                    u64 nl5 = xj21_0;
                    u64 nl6 = v105;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                }
            }
            m371 = m364;
            m372 = m365;
            m373 = m366;
        } else {
            m371 = JUNK_S(2);
            m372 = JUNK_S(3);
            m373 = m354;
        }
        u64 m403;
        if ((u32)a2 != 0x1u) {
            u64 m394;
            if ((u32)a2 != 0) {
                m394 = m373;
            } else {
                u32 v106 = self->mUnkC8;
                u64 m385;
                if ((u32)(v106 + 0x1u) == 0) {
                    m385 = m373;
                } else {
                    u32 v107 = (u32)At<u8>((void*)v98, 0x7B5);
                    u32 m379;
                    u64 m380;
                    if (v107 != 0) {
                        u64 v108 = At<u64>((void*)v98, 0x654);
                        m379 = 0x1;
                        m380 = v108;
                    } else {
                        m379 = 0x0;
                        m380 = 0x0;
                    }
                    At<u32>(loc8, 0x0) = v106;
                    At<u64>(loc8, 0x4) = 0x3F8000003F800000;
                    At<u64>(loc8, 0xC) = 0x0;
                    At<u64>(loc8, 0x14) = 0x0;
                    At<u8>(loc8, 0x1C) = 0x0;
                    At<u8>(loc8, 0x1D) = (u8)m379;
                    At<u16>(loc8, 0x1E) = 0x0;
                    At<u64>(loc8, 0x30) = 0x0;
                    At<u64>(loc8, 0x20) = m380;
                    At<u64>(loc8, 0x28) = 0xFFFFFFFF;
                    u64 r22 = Fn_TargetRecordOwner_SetTarget(v98, (loc8 + 0x0));
                    m385 = r22;
                }
                m394 = m385;
            }
            m403 = m394;
        } else {
            u64 r23 = Fn_71001ED608(v98, a1, (u8*)v98 + 0x648, f0, f0);
            m403 = r23;
        }
        m440 = m403;
    } else {
        u64 m427;
        void* m434;
        if (!((u32)r18 == 0x1u)) {
            goto tail32;
        }
        {
            u32 v109 = self->mUnk1C;
            u64 m412;
            if ((u32)(v109 + 0x1u) == 0) {
                goto tail35;
            }
            {
                u64 t49 = (u64)((u64)v109 & 0x1FFFFull);
                u64 t50 = (u64)((u64)a1 + (t49 << 4));
                u64 t51 = (u64)((u8*)t50) + 0x570160ull;
                u64 v110 = At<u64>((void*)t51, 0x0);
                if (v110 == 0) {
                    goto tail35;
                }
                u32 v111 = At<u32>((void*)v110, 0x18);
                if (v111 != v109) {
                    goto tail35;
                }
                u32 v112 = (u32)At<u8>((void*)v110, 0x1C);
                u32 t52 = (u32)(v112 & 0x6u);
                if (t52 != 0x2u) {
                    goto tail35;
                }
                m412 = v110;
                goto tail37;
            }
            tail35:;
            {
                m412 = 0x0;
            }
            tail37:;
            u64 r24 = Fn_7100278940(m412);
            if (r24 == 0) {
                goto tail32;
            }
            m434 = (u8*)r24 + 0x48;
            goto tail38;
        }
        tail32:;
        {
            u32 v113 = self->mUnk18;
            if ((u32)(v113 + 0x1u) == 0) {
                goto tail33;
            }
            u64 t53 = (u64)((u64)v113 & 0x1FFFFull);
            u64 t54 = (u64)((u64)a1 + (t53 << 4));
            u64 t55 = (u64)((u8*)t54) + 0x570160ull;
            u64 v114 = At<u64>((void*)t55, 0x0);
            if (v114 == 0) {
                goto tail33;
            }
            u32 v115 = At<u32>((void*)v114, 0x18);
            if (v115 != v113) {
                goto tail33;
            }
            u32 v116 = (u32)At<u8>((void*)v114, 0x1C);
            u32 t56 = (u32)(v116 & 0x6u);
            if (t56 != 0x2u) {
                goto tail33;
            }
            u64 v117 = At<u64>((void*)v114, 0x0);
            u64 v118 = At<u64>((void*)v117, 0x10);
            u64 r25 = ((u64 (*)(u64))v118)(v114);
            if ((u32)r25 != 0xBCA078F7u) {
                goto tail33;
            }
            m427 = v114;
            goto tail34;
        }
        tail33:;
        {
            m427 = 0x0;
            goto tail34;
        }
        tail34:;
        {
            m434 = (u8*)m427 + 0x2E8;
            goto tail38;
        }
        tail38:;
        u64 v119 = At<u64>((void*)m434, 0x0);
        u64 r26 = Fn_7100315BF4(v119, a1, (u64)(u32)a2, a3, f0);
        m440 = r26;
    }
    return m440;
}
