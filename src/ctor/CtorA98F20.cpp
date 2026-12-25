// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
Floats4f Fn_7100128C90(u64, void*) __asm__("Fn_7100128C90");
void Fn_7100128E5C(void*, u64) __asm__("Fn_7100128E5C");
void Fn_7100129120(void*) __asm__("Fn_7100129120");
void Fn_710015A99C(void*, u32, u64, u64) __asm__("Fn_710015A99C");
Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
void Fn_710028AE8C(void*, u64, u64, u64, void*) __asm__("Fn_710028AE8C");
Result Fn_710052983C(void*) __asm__("Fn_710052983C");
void Fn_Entry07EE30_C1ERK10T(void*, void*, u32, u32) __asm__("_ZN11Entry07EE30C1ERK10TSharedPtrIvEjj");
void Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_Init129400(void*, void*) __asm__("_Z10Init129400P9Obj129400m");

struct ObjA98F20 {
    u8 mData[1];
};

void InitA98F20(ObjA98F20* self, u64 a1, u8* a2);

// 0x7100A98F20
void InitA98F20(ObjA98F20* self, u64 a1, u8* a2) {
    alignas(8) u8 loc18[0x1C8];
    alignas(8) u8 loc8[0x10];
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(loc18, 0x178) = 0x0;
    At<u64>(loc18, 0x180) = v0;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u32 t4 = (u32)((u32)(u64)(u64)self << 2);
    At<u8>(loc18, 0x0) = 0x0;
    At<u64>(loc18, 0x8) = 0x0;
    Fn_710028AE8C((loc18 + 0x68), 0x2, 0x0, (u64)t4, (loc18 + 0x0));
    u32 v1 = (u32)At<u8>(loc18, 0x0);
    if (!(v1 == 0)) {
        u64 v2 = At<u64>(loc18, 0x8);
        if (!(v2 == 0)) {
            u64 v3 = At<u64>(G_710182C348, 0x10);
            u64 v4 = At<u64>(G_710182C348, 0);
            u64 t5 = (u64)(v2 - v4);
            u64 t6 = (u64)(t5 >> 17);
            u64 t7 = (u64)(t6 & 0x7FFFFFFFFFF8ull);
            u64 t8 = (u64)((u8*)v3) + t7;
            u64 v5 = At<u64>((void*)t8, 0x0);
            u64 v6 = G_710182C368;
            u64 t9 = (u64)((v5 == 0x0ull) ? v6 : v5);
            if (!(t9 == 0)) {
                u64 v7 = At<u64>((void*)t9, 0x0);
                u64 v8 = At<u64>((void*)v7, 0x30);
                ((void (*)(u64, u64))v8)(t9, v2);
            }
        }
    }
    u32 v9 = (u32)At<u8>(loc18, 0x6A);
    At<u8>(loc18, 0x8C) = 0x2;
    u32 t10 = (u32)(v9 | 0x5u);
    At<u8>(loc18, 0x6A) = (u8)t10;
    At<u32>(loc18, 0x90) = 0x4;
    new ((loc18 + 0x0)) Result(Fn_710052983C((loc18 + 0x68)));
    u64 v10 = At<u64>(loc18, 0x178);
    u64 v11 = At<u64>(loc18, 0x0);
    if (!(v10 == v11)) {
        u64 v12 = At<u64>(loc18, 0x180);
        u32 m21;
        for (;;) {
            u32 t11 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
            u32 t12 = (u32)(t11 - 0x1u);
            u32 t13 = t11;
            u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t14 != 0) {
                continue;
            } else {
                m21 = t12;
                break;
            }
        }
        if ((s32)m21 <= (s32)0x0u) {
            u64 v13 = At<u64>(loc18, 0x180);
            u64 v14 = At<u64>((void*)v13, 0x0);
            u64 v15 = At<u64>((void*)v14, 0x8);
            ((void (*)(u64))v15)(v13);
        }
        u64 v16 = At<u64>(loc18, 0x0);
        u64 v17 = At<u64>(loc18, 0x8);
        At<u64>(loc18, 0x0) = 0x0;
        At<u64>(loc18, 0x8) = v0;
        At<u64>(loc18, 0x178) = v16;
        At<u64>(loc18, 0x180) = v17;
        for (;;) {
            u32 t15 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t16 = (u32)(t15 + 0x1u);
            u32 t17 = t15;
            u32 t18 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t17, t16, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t18 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v18 = At<u64>(loc18, 0x8);
    u32 m27;
    for (;;) {
        u32 t19 = __atomic_load_n((u32*)((u8*)v18 + 0x8), __ATOMIC_ACQUIRE);
        u32 t20 = (u32)(t19 - 0x1u);
        u32 t21 = t19;
        u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v18 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t22 != 0) {
            continue;
        } else {
            m27 = t20;
            break;
        }
    }
    if ((s32)m27 <= (s32)0x0u) {
        u64 v19 = At<u64>(loc18, 0x8);
        u64 v20 = At<u64>((void*)v19, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x8);
        ((void (*)(u64))v21)(v19);
    }
    u32 v22 = (u32)At<u8>(loc18, 0x70);
    if (!(v22 == 0)) {
        u64 v23 = At<u64>(loc18, 0x78);
        if (!(v23 == 0)) {
            u64 v24 = At<u64>(G_710182C348, 0x10);
            u64 v25 = At<u64>(G_710182C348, 0);
            u64 t23 = (u64)(v23 - v25);
            u64 t24 = (u64)(t23 >> 17);
            u64 t25 = (u64)(t24 & 0x7FFFFFFFFFF8ull);
            u64 t26 = (u64)((u8*)v24) + t25;
            u64 v26 = At<u64>((void*)t26, 0x0);
            u64 v27 = G_710182C368;
            u64 t27 = (u64)((v26 == 0x0ull) ? v27 : v26);
            if (!(t27 == 0)) {
                u64 v28 = At<u64>((void*)t27, 0x0);
                u64 v29 = At<u64>((void*)v28, 0x30);
                ((void (*)(u64, u64))v29)(t27, v23);
            }
        }
    }
    Fn_7100128E5C((loc18 + 0x68), 0x1);
    Fn_710015A99C((loc18 + 0x68), 0x0, 0x5, 0xF);
    Fn_7100129120((loc18 + 0x68));
    u64 v30 = At<u64>(loc18, 0x168);
    u64 v31 = (u64)(s32)At<u32>(loc18, 0x68);
    At<u64>(loc8, 0x0) = v30;
    At<u64>(loc8, 0x8) = v31;
    new ((loc18 + 0x0)) Result(Fn_Init129400((loc8 + 0x0), (loc18 + 0x178)));
    Floats4f r10 = Fn_7100128C90(a1, (loc18 + 0x0));
    u32 v32 = (u32)At<u8>(loc18, 0x60);
    if (!(v32 == 0)) {
        u32 v33 = At<u32>(loc18, 0x0);
        if (!((s32)v33 < (s32)0x1u)) {
            f32 l0 = r10.f0;
            f32 l1 = r10.f1;
            f32 l2 = r10.f2;
            f32 l3 = r10.f3;
            u64 l4 = (u64)(u64)(loc18 + 0x8);
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            u64 l7 = (u64)(u64)(loc18 + 0x8);
            for (;;) {
                u64 v34 = At<u64>((void*)l7, 0x0);
                u64 v35 = At<u64>((void*)v34, 0x0);
                Floats4f r11 = ((Floats4f (*)(u64))v35)(l4);
                u64 v36 = (u64)(s32)At<u32>(loc18, 0x0);
                if ((s64)(u64)(u64)((u8*)l6 + 0x1) < (s64)v36) {
                    f32 nl0 = r11.f0;
                    f32 nl1 = r11.f1;
                    f32 nl2 = r11.f2;
                    f32 nl3 = r11.f3;
                    u64 nl4 = (u64)(u64)(u8*)l7 + 0x28;
                    u64 nl5 = 0x0;
                    u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                    u64 nl7 = (u64)(u64)(u8*)l7 + 0x28;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v37 = At<u64>(loc18, 0x160);
    Fn_Free(v37);
    At<u64>(loc18, 0x0) = 0x0;
    At<u64>(loc18, 0x8) = v0;
    for (;;) {
        u32 t28 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t29 = (u32)(t28 + 0x1u);
        u32 t30 = t28;
        u32 t31 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t30, t29, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t31 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 v38 = At<u64>(loc18, 0x0);
    u64 v39 = At<u64>(loc18, 0x178);
    if (!(v38 == v39)) {
        u64 v40 = At<u64>(loc18, 0x8);
        u32 m56;
        for (;;) {
            u32 t32 = __atomic_load_n((u32*)((u8*)v40 + 0x8), __ATOMIC_ACQUIRE);
            u32 t33 = (u32)(t32 - 0x1u);
            u32 t34 = t32;
            u32 t35 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v40 + 0x8), &t34, t33, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t35 != 0) {
                continue;
            } else {
                m56 = t33;
                break;
            }
        }
        if ((s32)m56 <= (s32)0x0u) {
            u64 v41 = At<u64>(loc18, 0x8);
            u64 v42 = At<u64>((void*)v41, 0x0);
            u64 v43 = At<u64>((void*)v42, 0x8);
            ((void (*)(u64))v43)(v41);
        }
        u64 v44 = At<u64>(loc18, 0x178);
        u64 v45 = At<u64>(loc18, 0x180);
        At<u64>(loc18, 0x0) = v44;
        At<u64>(loc18, 0x8) = v45;
        for (;;) {
            u32 t36 = __atomic_load_n((u32*)((u8*)v45 + 0x8), __ATOMIC_ACQUIRE);
            u32 t37 = (u32)(t36 + 0x1u);
            u32 t38 = t36;
            u32 t39 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v45 + 0x8), &t38, t37, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t39 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    Fn_Entry07EE30_C1ERK10T((loc18 + 0x68), (loc18 + 0x0), 0x0, (u64)(u32)(u64)(u64)self);
    new ((loc8 + 0x0)) Result(Fn_710017FBD0((loc18 + 0x68)));
    u64 v46 = At<u64>(a2, 0x0);
    u64 v47 = At<u64>(loc8, 0x0);
    if (!(v46 == v47)) {
        u64 v48 = At<u64>(a2, 0x8);
        u32 m75;
        for (;;) {
            u32 t40 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
            u32 t41 = (u32)(t40 - 0x1u);
            u32 t42 = t40;
            u32 t43 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t42, t41, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t43 != 0) {
                continue;
            } else {
                m75 = t41;
                break;
            }
        }
        if ((s32)m75 <= (s32)0x0u) {
            u64 v49 = At<u64>(a2, 0x8);
            u64 v50 = At<u64>((void*)v49, 0x0);
            u64 v51 = At<u64>((void*)v50, 0x8);
            ((void (*)(u64))v51)(v49);
        }
        u64 v52 = At<u64>(loc8, 0x0);
        u64 v53 = At<u64>(loc8, 0x8);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = v0;
        At<u64>(a2, 0x0) = v52;
        At<u64>(a2, 0x8) = v53;
        for (;;) {
            u32 t44 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t45 = (u32)(t44 + 0x1u);
            u32 t46 = t44;
            u32 t47 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t46, t45, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t47 != 0) {
                continue;
            } else {
                break;
            }
        }
    }
    u64 v54 = At<u64>(loc8, 0x8);
    u32 m81;
    for (;;) {
        u32 t48 = __atomic_load_n((u32*)((u8*)v54 + 0x8), __ATOMIC_ACQUIRE);
        u32 t49 = (u32)(t48 - 0x1u);
        u32 t50 = t48;
        u32 t51 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v54 + 0x8), &t50, t49, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t51 != 0) {
            continue;
        } else {
            m81 = t49;
            break;
        }
    }
    if ((s32)m81 <= (s32)0x0u) {
        u64 v55 = At<u64>(loc8, 0x8);
        u64 v56 = At<u64>((void*)v55, 0x0);
        u64 v57 = At<u64>((void*)v56, 0x8);
        ((void (*)(u64))v57)(v55);
    }
    u64 v58 = At<u64>(loc18, 0x70);
    u32 m83;
    for (;;) {
        u32 t52 = __atomic_load_n((u32*)((u8*)v58 + 0x8), __ATOMIC_ACQUIRE);
        u32 t53 = (u32)(t52 - 0x1u);
        u32 t54 = t52;
        u32 t55 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v58 + 0x8), &t54, t53, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t55 != 0) {
            continue;
        } else {
            m83 = t53;
            break;
        }
    }
    if ((s32)m83 <= (s32)0x0u) {
        u64 v59 = At<u64>(loc18, 0x70);
        u64 v60 = At<u64>((void*)v59, 0x0);
        u64 v61 = At<u64>((void*)v60, 0x8);
        ((void (*)(u64))v61)(v59);
    }
    u64 v62 = At<u64>(loc18, 0x8);
    u32 m85;
    for (;;) {
        u32 t56 = __atomic_load_n((u32*)((u8*)v62 + 0x8), __ATOMIC_ACQUIRE);
        u32 t57 = (u32)(t56 - 0x1u);
        u32 t58 = t56;
        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v62 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t59 != 0) {
            continue;
        } else {
            m85 = t57;
            break;
        }
    }
    if ((s32)m85 <= (s32)0x0u) {
        u64 v63 = At<u64>(loc18, 0x8);
        u64 v64 = At<u64>((void*)v63, 0x0);
        u64 v65 = At<u64>((void*)v64, 0x8);
        ((void (*)(u64))v65)(v63);
    }
    u64 v66 = At<u64>(loc18, 0x180);
    u32 m87;
    for (;;) {
        u32 t60 = __atomic_load_n((u32*)((u8*)v66 + 0x8), __ATOMIC_ACQUIRE);
        u32 t61 = (u32)(t60 - 0x1u);
        u32 t62 = t60;
        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v66 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t63 != 0) {
            continue;
        } else {
            m87 = t61;
            break;
        }
    }
    if ((s32)m87 <= (s32)0x0u) {
        u64 v67 = At<u64>(loc18, 0x180);
        u64 v68 = At<u64>((void*)v67, 0x0);
        u64 v69 = At<u64>((void*)v68, 0x8);
        ((void (*)(u64))v69)(v67);
    }
}
