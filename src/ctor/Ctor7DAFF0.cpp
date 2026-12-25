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

extern u8 G_7101787768[] __asm__("g_7101787768");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_71007DB774(void*, void*) __asm__("Fn_71007DB774");
Result Fn_71007DB970(u64, void*, void*) __asm__("Fn_71007DB970");
Result Fn_71007DBAA0(u64, void*) __asm__("Fn_71007DBAA0");
Result Fn_71007DBB80(u64, void*) __asm__("Fn_71007DBB80");
Result Fn_71007DBC00(u64) __asm__("Fn_71007DBC00");
Result Fn_71007DBFD0(void*) __asm__("Fn_71007DBFD0");
Result Fn_71007DC040(u64, void*) __asm__("Fn_71007DC040");
Result Fn_71008B73A0(u64, void*) __asm__("Fn_71008B73A0");
Result Fn_71008B8FA0(u64) __asm__("Fn_71008B8FA0");
Result Fn_71008B9010(u64) __asm__("Fn_71008B9010");
Result Fn_71008B9080(u64, void*, void*) __asm__("Fn_71008B9080");

struct Obj7DAFF0 {
    u8 mData[1];
};

u32 Init7DAFF0(Obj7DAFF0* self, u64 a1, u8* a2);

// 0x71007DAFF0
u32 Init7DAFF0(Obj7DAFF0* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0xE8];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u32 t0 = (u32)((u32)r0 & 0xFFu);
    u32 m202;
    if (t0 != 0xAu) {
        u32 m176;
        if (t0 > 0x9u) {
            m176 = 0x0;
        } else {
            u32 m168;
            switch (t0) {
            case 8:
                {
                    m168 = 0x0;
                }
                break;
            case 3:
                {
                    u64 v2 = At<u64>(a2, 0x0);
                    u64 v3 = At<u64>((void*)v2, 0x10);
                    u64 r1 = ((u64 (*)(void*))v3)(a2);
                    u32 t1 = (u32)((u32)r1 & 0xFFu);
                    u64 t2 = (u64)((t1 == 0x3u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71007DBAA0(t2, (u8*)self + 0x10));
                    u64 v4 = At<u64>(loc8, 0x40);
                    u64 v5 = At<u64>(loc8, 0x48);
                    u64 v6 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0xC8) = v4;
                    At<u64>(loc8, 0xD0) = v5;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v6;
                    for (;;) {
                        u32 t3 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t4 = (u32)(t3 + 0x1u);
                        u32 t5 = t3;
                        u32 t6 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t5, t4, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t6 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r3 = Fn_71007DB774(self, (loc8 + 0xC8));
                    u64 v7 = At<u64>(loc8, 0xD0);
                    u32 m3;
                    for (;;) {
                        u32 t7 = __atomic_load_n((u32*)((u8*)v7 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t8 = (u32)(t7 - 0x1u);
                        u32 t9 = t7;
                        u32 t10 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v7 + 0x8), &t9, t8, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t10 != 0) {
                            continue;
                        } else {
                            m3 = t8;
                            break;
                        }
                    }
                    if (!((s32)m3 > (s32)0x0u)) {
                        u64 v8 = At<u64>(loc8, 0xD0);
                        u64 v9 = At<u64>((void*)v8, 0x0);
                        u64 v10 = At<u64>((void*)v9, 0x8);
                        ((void (*)(u64))v10)(v8);
                    }
                    u64 v11 = At<u64>(loc8, 0x48);
                    u32 m11;
                    for (;;) {
                        u32 t11 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 - 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t14 != 0) {
                            continue;
                        } else {
                            m11 = t12;
                            break;
                        }
                    }
                    if ((s32)m11 <= (s32)0x0u) {
                        u64 v12 = At<u64>(loc8, 0x48);
                        u64 v13 = At<u64>((void*)v12, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x8);
                        ((void (*)(u64))v14)(v12);
                    }
                    m168 = (u32)r3;
                }
                break;
            case 2:
                {
                    u64 v15 = At<u64>(a2, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x10);
                    u64 r6 = ((u64 (*)(void*))v16)(a2);
                    u32 t15 = (u32)((u32)r6 & 0xFFu);
                    u64 t16 = (u64)((t15 == 0x2u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71007DBB80(t16, (u8*)self + 0x40));
                    u64 v17 = At<u64>(loc8, 0x40);
                    u64 v18 = At<u64>(loc8, 0x48);
                    u64 v19 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0xD8) = v17;
                    At<u64>(loc8, 0xE0) = v18;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v19;
                    for (;;) {
                        u32 t17 = __atomic_load_n((u32*)((u8*)v19 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t18 = (u32)(t17 + 0x1u);
                        u32 t19 = t17;
                        u32 t20 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v19 + 0x8), &t19, t18, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t20 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r8 = Fn_71007DB774(self, (loc8 + 0xD8));
                    u64 v20 = At<u64>(loc8, 0xE0);
                    u32 m21;
                    for (;;) {
                        u32 t21 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t22 = (u32)(t21 - 0x1u);
                        u32 t23 = t21;
                        u32 t24 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t23, t22, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t24 != 0) {
                            continue;
                        } else {
                            m21 = t22;
                            break;
                        }
                    }
                    if (!((s32)m21 > (s32)0x0u)) {
                        u64 v21 = At<u64>(loc8, 0xE0);
                        u64 v22 = At<u64>((void*)v21, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x8);
                        ((void (*)(u64))v23)(v21);
                    }
                    u64 v24 = At<u64>(loc8, 0x48);
                    u32 m29;
                    for (;;) {
                        u32 t25 = __atomic_load_n((u32*)((u8*)v24 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t26 = (u32)(t25 - 0x1u);
                        u32 t27 = t25;
                        u32 t28 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v24 + 0x8), &t27, t26, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t28 != 0) {
                            continue;
                        } else {
                            m29 = t26;
                            break;
                        }
                    }
                    if ((s32)m29 <= (s32)0x0u) {
                        u64 v25 = At<u64>(loc8, 0x48);
                        u64 v26 = At<u64>((void*)v25, 0x0);
                        u64 v27 = At<u64>((void*)v26, 0x8);
                        ((void (*)(u64))v27)(v25);
                    }
                    m168 = (u32)r8;
                }
                break;
            case 1:
                {
                    u64 v28 = At<u64>(a2, 0x0);
                    u64 v29 = At<u64>((void*)v28, 0x10);
                    u64 r11 = ((u64 (*)(void*))v29)(a2);
                    u32 t29 = (u32)((u32)r11 & 0xFFu);
                    u64 t30 = (u64)((t29 == 0x1u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71007DBC00(t30));
                    u64 v30 = At<u64>(loc8, 0x40);
                    u64 v31 = At<u64>(loc8, 0x48);
                    u64 v32 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x98) = v30;
                    At<u64>(loc8, 0xA0) = v31;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v32;
                    for (;;) {
                        u32 t31 = __atomic_load_n((u32*)((u8*)v32 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t32 = (u32)(t31 + 0x1u);
                        u32 t33 = t31;
                        u32 t34 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v32 + 0x8), &t33, t32, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t34 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r13 = Fn_71007DB774(self, (loc8 + 0x98));
                    u64 v33 = At<u64>(loc8, 0xA0);
                    u32 m39;
                    for (;;) {
                        u32 t35 = __atomic_load_n((u32*)((u8*)v33 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t36 = (u32)(t35 - 0x1u);
                        u32 t37 = t35;
                        u32 t38 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v33 + 0x8), &t37, t36, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t38 != 0) {
                            continue;
                        } else {
                            m39 = t36;
                            break;
                        }
                    }
                    if (!((s32)m39 > (s32)0x0u)) {
                        u64 v34 = At<u64>(loc8, 0xA0);
                        u64 v35 = At<u64>((void*)v34, 0x0);
                        u64 v36 = At<u64>((void*)v35, 0x8);
                        ((void (*)(u64))v36)(v34);
                    }
                    u64 v37 = At<u64>(loc8, 0x48);
                    u32 m47;
                    for (;;) {
                        u32 t39 = __atomic_load_n((u32*)((u8*)v37 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t40 = (u32)(t39 - 0x1u);
                        u32 t41 = t39;
                        u32 t42 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v37 + 0x8), &t41, t40, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t42 != 0) {
                            continue;
                        } else {
                            m47 = t40;
                            break;
                        }
                    }
                    if ((s32)m47 <= (s32)0x0u) {
                        u64 v38 = At<u64>(loc8, 0x48);
                        u64 v39 = At<u64>((void*)v38, 0x0);
                        u64 v40 = At<u64>((void*)v39, 0x8);
                        ((void (*)(u64))v40)(v38);
                    }
                    m168 = (u32)r13;
                }
                break;
            case 5:
                {
                    At<void*>(loc8, 0x40) = G_7101787768;
                    At<u64>(loc8, 0x48) = 0xC47A0000;
                    At<u64>(loc8, 0x50) = 0x3F547AE13FBEB852;
                    At<u64>(loc8, 0x58) = 0x3BE56042C522A000;
                    At<u64>(loc8, 0x60) = 0x3C34395843480000;
                    At<u64>(loc8, 0x68) = 0x42C8000042C80000;
                    At<u32>(loc8, 0x70) = 0x459C4000;
                    new ((loc8 + 0x78)) Result(Fn_71007DBFD0((loc8 + 0x40)));
                    u64 v41 = At<u64>(loc8, 0x78);
                    u64 v42 = At<u64>(loc8, 0x80);
                    u64 v43 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x88) = v41;
                    At<u64>(loc8, 0x90) = v42;
                    At<u64>(loc8, 0x78) = 0x0;
                    At<u64>(loc8, 0x80) = v43;
                    for (;;) {
                        u32 t43 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t44 = (u32)(t43 + 0x1u);
                        u32 t45 = t43;
                        u32 t46 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t45, t44, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t46 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r17 = Fn_71007DB774(self, (loc8 + 0x88));
                    u64 v44 = At<u64>(loc8, 0x90);
                    u32 m57;
                    for (;;) {
                        u32 t47 = __atomic_load_n((u32*)((u8*)v44 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t48 = (u32)(t47 - 0x1u);
                        u32 t49 = t47;
                        u32 t50 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v44 + 0x8), &t49, t48, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t50 != 0) {
                            continue;
                        } else {
                            m57 = t48;
                            break;
                        }
                    }
                    if (!((s32)m57 > (s32)0x0u)) {
                        u64 v45 = At<u64>(loc8, 0x90);
                        u64 v46 = At<u64>((void*)v45, 0x0);
                        u64 v47 = At<u64>((void*)v46, 0x8);
                        ((void (*)(u64))v47)(v45);
                    }
                    u64 v48 = At<u64>(loc8, 0x80);
                    u32 m65;
                    for (;;) {
                        u32 t51 = __atomic_load_n((u32*)((u8*)v48 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t52 = (u32)(t51 - 0x1u);
                        u32 t53 = t51;
                        u32 t54 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v48 + 0x8), &t53, t52, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t54 != 0) {
                            continue;
                        } else {
                            m65 = t52;
                            break;
                        }
                    }
                    if (!((s32)m65 > (s32)0x0u)) {
                        u64 v49 = At<u64>(loc8, 0x80);
                        u64 v50 = At<u64>((void*)v49, 0x0);
                        u64 v51 = At<u64>((void*)v50, 0x8);
                        ((void (*)(u64))v51)(v49);
                    }
                    m168 = (u32)r17;
                }
                break;
            case 0:
                {
                    u64 v52 = At<u64>(a2, 0x0);
                    u64 v53 = At<u64>((void*)v52, 0x10);
                    u64 r20 = ((u64 (*)(void*))v53)(a2);
                    u64 t55 = (u64)(((u32)((u32)r20 & 0xFFu) == 0) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71007DC040(t55, (u8*)self + 0x40));
                    u64 v54 = At<u64>(loc8, 0x40);
                    u64 v55 = At<u64>(loc8, 0x48);
                    u64 v56 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0xA8) = v54;
                    At<u64>(loc8, 0xB0) = v55;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v56;
                    for (;;) {
                        u32 t56 = __atomic_load_n((u32*)((u8*)v56 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t57 = (u32)(t56 + 0x1u);
                        u32 t58 = t56;
                        u32 t59 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v56 + 0x8), &t58, t57, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t59 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r22 = Fn_71007DB774(self, (loc8 + 0xA8));
                    u64 v57 = At<u64>(loc8, 0xB0);
                    u32 m75;
                    for (;;) {
                        u32 t60 = __atomic_load_n((u32*)((u8*)v57 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t61 = (u32)(t60 - 0x1u);
                        u32 t62 = t60;
                        u32 t63 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v57 + 0x8), &t62, t61, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t63 != 0) {
                            continue;
                        } else {
                            m75 = t61;
                            break;
                        }
                    }
                    if (!((s32)m75 > (s32)0x0u)) {
                        u64 v58 = At<u64>(loc8, 0xB0);
                        u64 v59 = At<u64>((void*)v58, 0x0);
                        u64 v60 = At<u64>((void*)v59, 0x8);
                        ((void (*)(u64))v60)(v58);
                    }
                    u64 v61 = At<u64>(loc8, 0x48);
                    u32 m83;
                    for (;;) {
                        u32 t64 = __atomic_load_n((u32*)((u8*)v61 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t65 = (u32)(t64 - 0x1u);
                        u32 t66 = t64;
                        u32 t67 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v61 + 0x8), &t66, t65, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t67 != 0) {
                            continue;
                        } else {
                            m83 = t65;
                            break;
                        }
                    }
                    if ((s32)m83 <= (s32)0x0u) {
                        u64 v62 = At<u64>(loc8, 0x48);
                        u64 v63 = At<u64>((void*)v62, 0x0);
                        u64 v64 = At<u64>((void*)v63, 0x8);
                        ((void (*)(u64))v64)(v62);
                    }
                    m168 = (u32)r22;
                }
                break;
            case 4:
                {
                    u64 v65 = At<u64>(a2, 0x0);
                    u64 v66 = At<u64>((void*)v65, 0x10);
                    u64 r25 = ((u64 (*)(void*))v66)(a2);
                    u32 t68 = (u32)((u32)r25 & 0xFFu);
                    u64 t69 = (u64)((t68 == 0x4u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71008B73A0(t69, (u8*)self + 0x40));
                    u64 v67 = At<u64>(loc8, 0x40);
                    u64 v68 = At<u64>(loc8, 0x48);
                    u64 v69 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0xB8) = v67;
                    At<u64>(loc8, 0xC0) = v68;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v69;
                    for (;;) {
                        u32 t70 = __atomic_load_n((u32*)((u8*)v69 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t71 = (u32)(t70 + 0x1u);
                        u32 t72 = t70;
                        u32 t73 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v69 + 0x8), &t72, t71, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t73 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r27 = Fn_71007DB774(self, (loc8 + 0xB8));
                    u64 v70 = At<u64>(loc8, 0xC0);
                    u32 m93;
                    for (;;) {
                        u32 t74 = __atomic_load_n((u32*)((u8*)v70 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t75 = (u32)(t74 - 0x1u);
                        u32 t76 = t74;
                        u32 t77 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v70 + 0x8), &t76, t75, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t77 != 0) {
                            continue;
                        } else {
                            m93 = t75;
                            break;
                        }
                    }
                    if (!((s32)m93 > (s32)0x0u)) {
                        u64 v71 = At<u64>(loc8, 0xC0);
                        u64 v72 = At<u64>((void*)v71, 0x0);
                        u64 v73 = At<u64>((void*)v72, 0x8);
                        ((void (*)(u64))v73)(v71);
                    }
                    u64 v74 = At<u64>(loc8, 0x48);
                    u32 m101;
                    for (;;) {
                        u32 t78 = __atomic_load_n((u32*)((u8*)v74 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t79 = (u32)(t78 - 0x1u);
                        u32 t80 = t78;
                        u32 t81 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v74 + 0x8), &t80, t79, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t81 != 0) {
                            continue;
                        } else {
                            m101 = t79;
                            break;
                        }
                    }
                    if ((s32)m101 <= (s32)0x0u) {
                        u64 v75 = At<u64>(loc8, 0x48);
                        u64 v76 = At<u64>((void*)v75, 0x0);
                        u64 v77 = At<u64>((void*)v76, 0x8);
                        ((void (*)(u64))v77)(v75);
                    }
                    m168 = (u32)r27;
                }
                break;
            case 6:
                {
                    u64 v78 = At<u64>(a2, 0x0);
                    u64 v79 = At<u64>((void*)v78, 0x10);
                    u64 r30 = ((u64 (*)(void*))v79)(a2);
                    u32 t82 = (u32)((u32)r30 & 0xFFu);
                    u64 t83 = (u64)((t82 == 0x6u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71008B8FA0(t83));
                    u64 v80 = At<u64>(loc8, 0x40);
                    u64 v81 = At<u64>(loc8, 0x48);
                    u64 v82 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x30) = v80;
                    At<u64>(loc8, 0x38) = v81;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v82;
                    for (;;) {
                        u32 t84 = __atomic_load_n((u32*)((u8*)v82 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t85 = (u32)(t84 + 0x1u);
                        u32 t86 = t84;
                        u32 t87 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v82 + 0x8), &t86, t85, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t87 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r32 = Fn_71007DB774(self, (loc8 + 0x30));
                    u64 v83 = At<u64>(loc8, 0x38);
                    u32 m111;
                    for (;;) {
                        u32 t88 = __atomic_load_n((u32*)((u8*)v83 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t89 = (u32)(t88 - 0x1u);
                        u32 t90 = t88;
                        u32 t91 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v83 + 0x8), &t90, t89, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t91 != 0) {
                            continue;
                        } else {
                            m111 = t89;
                            break;
                        }
                    }
                    if (!((s32)m111 > (s32)0x0u)) {
                        u64 v84 = At<u64>(loc8, 0x38);
                        u64 v85 = At<u64>((void*)v84, 0x0);
                        u64 v86 = At<u64>((void*)v85, 0x8);
                        ((void (*)(u64))v86)(v84);
                    }
                    u64 v87 = At<u64>(loc8, 0x48);
                    u32 m119;
                    for (;;) {
                        u32 t92 = __atomic_load_n((u32*)((u8*)v87 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t93 = (u32)(t92 - 0x1u);
                        u32 t94 = t92;
                        u32 t95 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v87 + 0x8), &t94, t93, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t95 != 0) {
                            continue;
                        } else {
                            m119 = t93;
                            break;
                        }
                    }
                    if ((s32)m119 <= (s32)0x0u) {
                        u64 v88 = At<u64>(loc8, 0x48);
                        u64 v89 = At<u64>((void*)v88, 0x0);
                        u64 v90 = At<u64>((void*)v89, 0x8);
                        ((void (*)(u64))v90)(v88);
                    }
                    m168 = (u32)r32;
                }
                break;
            case 7:
                {
                    u64 v91 = At<u64>(a2, 0x0);
                    u64 v92 = At<u64>((void*)v91, 0x10);
                    u64 r35 = ((u64 (*)(void*))v92)(a2);
                    u32 t96 = (u32)((u32)r35 & 0xFFu);
                    u64 t97 = (u64)((t96 == 0x7u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71008B9010(t97));
                    u64 v93 = At<u64>(loc8, 0x40);
                    u64 v94 = At<u64>(loc8, 0x48);
                    u64 v95 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x20) = v93;
                    At<u64>(loc8, 0x28) = v94;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v95;
                    for (;;) {
                        u32 t98 = __atomic_load_n((u32*)((u8*)v95 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t99 = (u32)(t98 + 0x1u);
                        u32 t100 = t98;
                        u32 t101 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v95 + 0x8), &t100, t99, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t101 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r37 = Fn_71007DB774(self, (loc8 + 0x20));
                    u64 v96 = At<u64>(loc8, 0x28);
                    u32 m129;
                    for (;;) {
                        u32 t102 = __atomic_load_n((u32*)((u8*)v96 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t103 = (u32)(t102 - 0x1u);
                        u32 t104 = t102;
                        u32 t105 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v96 + 0x8), &t104, t103, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t105 != 0) {
                            continue;
                        } else {
                            m129 = t103;
                            break;
                        }
                    }
                    if (!((s32)m129 > (s32)0x0u)) {
                        u64 v97 = At<u64>(loc8, 0x28);
                        u64 v98 = At<u64>((void*)v97, 0x0);
                        u64 v99 = At<u64>((void*)v98, 0x8);
                        ((void (*)(u64))v99)(v97);
                    }
                    u64 v100 = At<u64>(loc8, 0x48);
                    u32 m137;
                    for (;;) {
                        u32 t106 = __atomic_load_n((u32*)((u8*)v100 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t107 = (u32)(t106 - 0x1u);
                        u32 t108 = t106;
                        u32 t109 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v100 + 0x8), &t108, t107, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t109 != 0) {
                            continue;
                        } else {
                            m137 = t107;
                            break;
                        }
                    }
                    if ((s32)m137 <= (s32)0x0u) {
                        u64 v101 = At<u64>(loc8, 0x48);
                        u64 v102 = At<u64>((void*)v101, 0x0);
                        u64 v103 = At<u64>((void*)v102, 0x8);
                        ((void (*)(u64))v103)(v101);
                    }
                    m168 = (u32)r37;
                }
                break;
            case 9:
                {
                    u64 v104 = At<u64>(a2, 0x0);
                    u64 v105 = At<u64>((void*)v104, 0x10);
                    u64 r40 = ((u64 (*)(void*))v105)(a2);
                    u32 t110 = (u32)((u32)r40 & 0xFFu);
                    u64 t111 = (u64)((t110 == 0x9u) ? (u64)(u64)a2 : 0x0ull);
                    new ((loc8 + 0x40)) Result(Fn_71008B9080(t111, (u8*)self + 0x10, (u8*)self + 0x40));
                    u64 v106 = At<u64>(loc8, 0x40);
                    u64 v107 = At<u64>(loc8, 0x48);
                    u64 v108 = (u64)Got_7101822E08;
                    At<u64>(loc8, 0x10) = v106;
                    At<u64>(loc8, 0x18) = v107;
                    At<u64>(loc8, 0x40) = 0x0;
                    At<u64>(loc8, 0x48) = v108;
                    for (;;) {
                        u32 t112 = __atomic_load_n((u32*)((u8*)v108 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t113 = (u32)(t112 + 0x1u);
                        u32 t114 = t112;
                        u32 t115 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v108 + 0x8), &t114, t113, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t115 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                    u64 r42 = Fn_71007DB774(self, (loc8 + 0x10));
                    u64 v109 = At<u64>(loc8, 0x18);
                    u32 m147;
                    for (;;) {
                        u32 t116 = __atomic_load_n((u32*)((u8*)v109 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t117 = (u32)(t116 - 0x1u);
                        u32 t118 = t116;
                        u32 t119 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v109 + 0x8), &t118, t117, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t119 != 0) {
                            continue;
                        } else {
                            m147 = t117;
                            break;
                        }
                    }
                    if (!((s32)m147 > (s32)0x0u)) {
                        u64 v110 = At<u64>(loc8, 0x18);
                        u64 v111 = At<u64>((void*)v110, 0x0);
                        u64 v112 = At<u64>((void*)v111, 0x8);
                        ((void (*)(u64))v112)(v110);
                    }
                    u64 v113 = At<u64>(loc8, 0x48);
                    u32 m155;
                    for (;;) {
                        u32 t120 = __atomic_load_n((u32*)((u8*)v113 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t121 = (u32)(t120 - 0x1u);
                        u32 t122 = t120;
                        u32 t123 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v113 + 0x8), &t122, t121, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t123 != 0) {
                            continue;
                        } else {
                            m155 = t121;
                            break;
                        }
                    }
                    if ((s32)m155 <= (s32)0x0u) {
                        u64 v114 = At<u64>(loc8, 0x48);
                        u64 v115 = At<u64>((void*)v114, 0x0);
                        u64 v116 = At<u64>((void*)v115, 0x8);
                        ((void (*)(u64))v116)(v114);
                    }
                    m168 = (u32)r42;
                }
                break;
            }
            m176 = m168;
        }
        m202 = m176;
    } else {
        u64 v117 = At<u64>(a2, 0x0);
        u64 v118 = At<u64>((void*)v117, 0x10);
        u64 r45 = ((u64 (*)(void*))v118)(a2);
        u32 t124 = (u32)((u32)r45 & 0xFFu);
        u64 t125 = (u64)((t124 == 0xAu) ? (u64)(u64)a2 : 0x0ull);
        new ((loc8 + 0x40)) Result(Fn_71007DB970(t125, (u8*)self + 0x10, (u8*)self + 0x40));
        u64 v119 = At<u64>(loc8, 0x40);
        u64 v120 = At<u64>(loc8, 0x48);
        u64 v121 = (u64)Got_7101822E08;
        At<u64>(loc8, 0x0) = v119;
        At<u64>(loc8, 0x8) = v120;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x48) = v121;
        for (;;) {
            u32 t126 = __atomic_load_n((u32*)((u8*)v121 + 0x8), __ATOMIC_ACQUIRE);
            u32 t127 = (u32)(t126 + 0x1u);
            u32 t128 = t126;
            u32 t129 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v121 + 0x8), &t128, t127, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t129 != 0) {
                continue;
            } else {
                break;
            }
        }
        u64 r47 = Fn_71007DB774(self, (loc8 + 0x0));
        u64 v122 = At<u64>(loc8, 0x8);
        u32 m181;
        for (;;) {
            u32 t130 = __atomic_load_n((u32*)((u8*)v122 + 0x8), __ATOMIC_ACQUIRE);
            u32 t131 = (u32)(t130 - 0x1u);
            u32 t132 = t130;
            u32 t133 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v122 + 0x8), &t132, t131, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t133 != 0) {
                continue;
            } else {
                m181 = t131;
                break;
            }
        }
        if (!((s32)m181 > (s32)0x0u)) {
            u64 v123 = At<u64>(loc8, 0x8);
            u64 v124 = At<u64>((void*)v123, 0x0);
            u64 v125 = At<u64>((void*)v124, 0x8);
            ((void (*)(u64))v125)(v123);
        }
        u64 v126 = At<u64>(loc8, 0x48);
        u32 m189;
        for (;;) {
            u32 t134 = __atomic_load_n((u32*)((u8*)v126 + 0x8), __ATOMIC_ACQUIRE);
            u32 t135 = (u32)(t134 - 0x1u);
            u32 t136 = t134;
            u32 t137 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v126 + 0x8), &t136, t135, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t137 != 0) {
                continue;
            } else {
                m189 = t135;
                break;
            }
        }
        if ((s32)m189 <= (s32)0x0u) {
            u64 v127 = At<u64>(loc8, 0x48);
            u64 v128 = At<u64>((void*)v127, 0x0);
            u64 v129 = At<u64>((void*)v128, 0x8);
            ((void (*)(u64))v129)(v127);
        }
        m202 = (u32)r47;
    }
    return m202;
}
