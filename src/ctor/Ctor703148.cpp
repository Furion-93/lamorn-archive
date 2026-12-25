// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_71000895C0(u64, void*) __asm__("Fn_71000895C0");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
u64 Fn_71001276C0(void*, void*, u64, void*) __asm__("Fn_71001276C0") NOCAPTURE;
u64 Fn_7100703588(u64, void*) __asm__("Fn_7100703588");

struct Obj703148 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x1];
    u8 mUnk5A;  // 0x5A
};

void Fn_7100703148(Obj703148* self, u8* a1) __asm__("Fn_7100703148");

// 0x7100703148
void Fn_7100703148(Obj703148* self, u8* a1) {
    alignas(8) u8 loc8[0x58];
    u32 v0 = self->mUnk38;
    void* m31;
    if (!((u32)(v0 + 0x1u) != 0)) {
        m31 = a1;
        goto tail0;
    }
    {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x3DE);
        if (!(v2 != 0)) {
            u64 t0 = (u64)(a1) + 0x6F0298ull;
            u64 v3 = At<u64>((void*)t0, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            u64 v5 = At<u64>((void*)v4, 0x190);
            if (v5 == 0) {
                goto tail1;
            }
            {
                u32 v6 = At<u32>((void*)v5, 0x18);
                if (!(v6 == v0)) {
                    goto tail1;
                }
                goto tail2;
            }
            tail1:;
            {
                u32 v7 = G_71019C7180;
                u64 v8 = (u64)Got_7101822E08;
                for (;;) {
                    u32 t1 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t2 = (u32)(t1 + 0x1u);
                    u32 t3 = t1;
                    u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t4 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                At<u8>(loc8, 0x3C) = 0x0;
                u32 v9 = G_71019C7168;
                At<u32>(loc8, 0x0) = 0xFFFFFFFF;
                At<u32>(loc8, 0x4) = v0;
                At<u32>(loc8, 0x8) = 0xFFFFFFFF;
                At<u32>(loc8, 0x40) = v7;
                At<u32>(loc8, 0x44) = v9;
                At<u64>(loc8, 0x48) = 0x0;
                At<u64>(loc8, 0x50) = v8;
                for (;;) {
                    u32 t5 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t6 = (u32)(t5 + 0x1u);
                    u32 t7 = t5;
                    u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t8 != 0) {
                        continue;
                    } else {
                        break;
                    }
                }
                u32 m6;
                for (;;) {
                    u32 t9 = __atomic_load_n((u32*)((u8*)v8 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = (u32)(t9 - 0x1u);
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v8 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    } else {
                        m6 = t10;
                        break;
                    }
                }
                if ((s32)m6 <= (s32)0x0u) {
                    u64 v10 = At<u64>((void*)v8, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x8);
                    ((void (*)(u64))v11)(v8);
                }
                Fn_71000C4740((u8*)a1 + 0x6F0180, (loc8 + 0x0));
                u64 v12 = At<u64>(loc8, 0x50);
                u32 m14;
                for (;;) {
                    u32 t13 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                    u32 t14 = (u32)(t13 - 0x1u);
                    u32 t15 = t13;
                    u32 t16 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t15, t14, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t16 != 0) {
                        continue;
                    } else {
                        m14 = t14;
                        break;
                    }
                }
                if ((s32)m14 <= (s32)0x0u) {
                    u64 v13 = At<u64>(loc8, 0x50);
                    u64 v14 = At<u64>((void*)v13, 0x0);
                    u64 v15 = At<u64>((void*)v14, 0x8);
                    ((u64 (*)(u64))v15)(v13);
                }
                self->mUnk38 = 0xFFFFFFFF;
                m31 = a1;
                goto tail0;
            }
            tail2:;
        }
        goto tail3;
    }
    tail0:;
    {
        u32 v16 = (u32)self->mUnk58;
        if (v16 != 0) {
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71001276C0(self, (u8*)m31 + 0x38, 0xB3E4F2F1, (loc8 + 0x0));
            u64 v17 = At<u64>(loc8, 0x8);
            u32 v18 = At<u32>(loc8, 0x0);
            u64 m40;
            if (v18 != 0) {
                u64 m37;
                u64 l0 = v17;
                for (;;) {
                    u32 v19 = At<u32>((void*)l0, 0x0);
                    u64 r4 = Fn_71000895C0((u64)v19, m31);
                    if (!(r4 == 0)) {
                        u64 r5 = Fn_7100703588(r4, m31);
                        if (!(r5 == 0)) {
                            u64 v20 = At<u64>((void*)r5, 0x0);
                            u64 v21 = At<u64>((void*)v20, 0x108);
                            ((void (*)(u64, void*))v21)(r5, m31);
                        }
                    }
                    u64 v22 = At<u64>(loc8, 0x8);
                    u64 v23 = (u64)(s32)At<u32>(loc8, 0x0);
                    u64 t17 = (u64)(v22 + (v23 << 2));
                    if ((u64)((u64)l0 + 0x4) == t17) {
                        m37 = v22;
                        break;
                    } else {
                        l0 = (u64)((u64)l0 + 0x4);
                        continue;
                    }
                }
                m40 = m37;
            } else {
                m40 = v17;
            }
            if (m40 != 0) {
                u64 v24 = At<u64>(G_710182C348, 0x10);
                u64 v25 = At<u64>(G_710182C348, 0);
                u64 t18 = (u64)(m40 - v25);
                u64 t19 = (u64)(t18 >> 17);
                u64 t20 = (u64)(t19 & 0x7FFFFFFFFFF8ull);
                u64 t21 = (u64)((u8*)v24) + t20;
                u64 v26 = At<u64>((void*)t21, 0x0);
                u64 v27 = At<u64>(G_710182C348, 0x20);
                u64 t22 = (u64)((v26 == 0x0ull) ? v27 : v26);
                if (!(t22 == 0)) {
                    u64 v28 = At<u64>((void*)t22, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x30);
                    ((void (*)(u64, u64))v29)(t22, m40);
                }
            }
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71001276C0(self, (u8*)m31 + 0x38, 0x6FC92A10, (loc8 + 0x0));
            u64 v30 = At<u64>(loc8, 0x8);
            u32 v31 = At<u32>(loc8, 0x0);
            u64 m55;
            if (v31 != 0) {
                u64 m52;
                u64 l1 = v30;
                for (;;) {
                    u32 v32 = At<u32>((void*)l1, 0x0);
                    u64 r9 = Fn_71000895C0((u64)v32, m31);
                    if (!(r9 == 0)) {
                        u64 r10 = Fn_7100703588(r9, m31);
                        if (!(r10 == 0)) {
                            u64 v33 = At<u64>((void*)r10, 0x0);
                            u64 v34 = At<u64>((void*)v33, 0x108);
                            ((void (*)(u64, void*))v34)(r10, m31);
                        }
                    }
                    u64 v35 = At<u64>(loc8, 0x8);
                    u64 v36 = (u64)(s32)At<u32>(loc8, 0x0);
                    u64 t23 = (u64)(v35 + (v36 << 2));
                    if ((u64)((u64)l1 + 0x4) == t23) {
                        m52 = v35;
                        break;
                    } else {
                        l1 = (u64)((u64)l1 + 0x4);
                        continue;
                    }
                }
                m55 = m52;
            } else {
                m55 = v30;
            }
            if (m55 != 0) {
                u64 v37 = At<u64>(G_710182C348, 0x10);
                u64 v38 = At<u64>(G_710182C348, 0);
                u64 t24 = (u64)(m55 - v38);
                u64 t25 = (u64)(t24 >> 17);
                u64 t26 = (u64)(t25 & 0x7FFFFFFFFFF8ull);
                u64 t27 = (u64)((u8*)v37) + t26;
                u64 v39 = At<u64>((void*)t27, 0x0);
                u64 v40 = At<u64>(G_710182C348, 0x20);
                u64 t28 = (u64)((v39 == 0x0ull) ? v40 : v39);
                if (!(t28 == 0)) {
                    u64 v41 = At<u64>((void*)t28, 0x0);
                    u64 v42 = At<u64>((void*)v41, 0x30);
                    ((void (*)(u64, u64))v42)(t28, m55);
                }
            }
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71001276C0(self, (u8*)m31 + 0x38, 0x8484A64, (loc8 + 0x0));
            u64 v43 = At<u64>(loc8, 0x8);
            u32 v44 = At<u32>(loc8, 0x0);
            u64 m70;
            if (v44 != 0) {
                u64 m67;
                u64 l2 = v43;
                for (;;) {
                    u32 v45 = At<u32>((void*)l2, 0x0);
                    u64 r14 = Fn_71000895C0((u64)v45, m31);
                    if (!(r14 == 0)) {
                        u64 r15 = Fn_7100703588(r14, m31);
                        if (!(r15 == 0)) {
                            u64 v46 = At<u64>((void*)r15, 0x0);
                            u64 v47 = At<u64>((void*)v46, 0x108);
                            ((void (*)(u64, void*))v47)(r15, m31);
                        }
                    }
                    u64 v48 = At<u64>(loc8, 0x8);
                    u64 v49 = (u64)(s32)At<u32>(loc8, 0x0);
                    u64 t29 = (u64)(v48 + (v49 << 2));
                    if ((u64)((u64)l2 + 0x4) == t29) {
                        m67 = v48;
                        break;
                    } else {
                        l2 = (u64)((u64)l2 + 0x4);
                        continue;
                    }
                }
                m70 = m67;
            } else {
                m70 = v43;
            }
            if (m70 != 0) {
                u64 v50 = At<u64>(G_710182C348, 0x10);
                u64 v51 = At<u64>(G_710182C348, 0);
                u64 t30 = (u64)(m70 - v51);
                u64 t31 = (u64)(t30 >> 17);
                u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                u64 t33 = (u64)((u8*)v50) + t32;
                u64 v52 = At<u64>((void*)t33, 0x0);
                u64 v53 = At<u64>(G_710182C348, 0x20);
                u64 t34 = (u64)((v52 == 0x0ull) ? v53 : v52);
                if (!(t34 == 0)) {
                    u64 v54 = At<u64>((void*)t34, 0x0);
                    u64 v55 = At<u64>((void*)v54, 0x30);
                    ((void (*)(u64, u64))v55)(t34, m70);
                }
            }
            At<u64>(loc8, 0x0) = 0x0;
            At<u64>(loc8, 0x8) = 0x0;
            Fn_71001276C0(self, (u8*)m31 + 0x38, 0x92994180, (loc8 + 0x0));
            u64 v56 = At<u64>(loc8, 0x8);
            u32 v57 = At<u32>(loc8, 0x0);
            u64 m85;
            if (v57 != 0) {
                u64 m82;
                u64 l3 = v56;
                for (;;) {
                    u32 v58 = At<u32>((void*)l3, 0x0);
                    u64 r19 = Fn_71000895C0((u64)v58, m31);
                    if (!(r19 == 0)) {
                        u64 r20 = Fn_7100703588(r19, m31);
                        if (!(r20 == 0)) {
                            u64 v59 = At<u64>((void*)r20, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x108);
                            ((u64 (*)(u64, void*))v60)(r20, m31);
                        }
                    }
                    u64 v61 = At<u64>(loc8, 0x8);
                    u64 v62 = (u64)(s32)At<u32>(loc8, 0x0);
                    u64 t35 = (u64)(v61 + (v62 << 2));
                    if ((u64)((u64)l3 + 0x4) == t35) {
                        m82 = v61;
                        break;
                    } else {
                        l3 = (u64)((u64)l3 + 0x4);
                        continue;
                    }
                }
                m85 = m82;
            } else {
                m85 = v56;
            }
            if (m85 != 0) {
                u64 v63 = At<u64>(G_710182C348, 0x10);
                u64 v64 = At<u64>(G_710182C348, 0);
                u64 t36 = (u64)(m85 - v64);
                u64 t37 = (u64)(t36 >> 17);
                u64 t38 = (u64)(t37 & 0x7FFFFFFFFFF8ull);
                u64 t39 = (u64)((u8*)v63) + t38;
                u64 v65 = At<u64>((void*)t39, 0x0);
                u64 v66 = At<u64>(G_710182C348, 0x20);
                u64 t40 = (u64)((v65 == 0x0ull) ? v66 : v65);
                if (!(t40 == 0)) {
                    u64 v67 = At<u64>((void*)t40, 0x0);
                    u64 v68 = At<u64>((void*)v67, 0x30);
                    ((u64 (*)(u64, u64))v68)(t40, m85);
                }
            }
            self->mUnk58 = 0x0;
        }
        self->mUnk5A = 0x0;
    }
    tail3:;
}
