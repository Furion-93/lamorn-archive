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

extern ENGINE_API u8 G_7100D64FCC[] __asm__("g_7100D64FCC");
extern u8 G_71013CEE04[] __asm__("g_71013CEE04");
extern u8 G_71017778E8[] __asm__("g_71017778E8");
extern u8 G_7101777908[] __asm__("g_7101777908");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_710182C348[] __asm__("g_710182C348");
extern u64 G_710182C368 __asm__("g_710182C368");
extern u8 G_7101874AD0[] __asm__("g_7101874AD0");
Result Fn_71001392A0(void*, void*, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100186000(void*, u64, void*) __asm__("Fn_7100186000");
void Fn_7100186820(void*, u64) __asm__("Fn_7100186820");
void Fn_SmallByteBuffer186660_Resize(void*, u64) __asm__("_ZN21SmallByteBuffer1866606ResizeEm");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj469B90 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Ret469B90 {
    u8 mPad0[0x18];
};

Ret469B90 Init469B90(Obj469B90* self);

// 0x7100469B90
Ret469B90 Init469B90(Obj469B90* self) {
    alignas(16) u8 frame[0x4A0];
    Ret469B90 ret;
    At<u64>(frame, 0x8) = 0x0;
    At<u32>(frame, 0x10) = 0x0;
    At<u8>(frame, 0x14) = 0x0;
    At<u32>(frame, 0x18) = 0x0;
    At<u8>(frame, 0x1C) = 0x0;
    At<u32>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x428) = 0x0;
    At<u64>(frame, 0x430) = 0x0;
    At<void*>(frame, 0x438) = (frame + 0x24);
    At<u32>(frame, 0x440) = 0x0;
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), 0x18);
    u64 v0 = At<u64>(frame, 0x438);
    At<u16>((void*)v0, 0x10) = 0x0;
    At<void*>((void*)v0, 0x0) = G_71017778E8;
    At<u64>((void*)v0, 0x8) = 0xFFFF00000000003E;
    At<u32>((void*)v0, 0x14) = 0x6;
    u32 v1 = At<u32>(frame, 0x10);
    u32 m0;
    if (v1 == 0) {
        m0 = 0x1;
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        u64 v3 = At<u64>(frame, 0x438);
        u64 t0 = (u64)(v3 + v2);
        At<u16>((void*)t0, 0xE) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        u32 v4 = At<u32>(frame, 0x10);
        u32 t1 = (u32)(v4 + 0x1u);
        m0 = t1;
    }
    At<u32>(frame, 0x10) = m0;
    for (;;) {
        u32 t2 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t3 = (u32)(t2 + 0x1u);
        u32 t4 = t2;
        u32 t5 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t4, t3, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t5 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(frame, 0x448) = 0x0;
    At<void*>(frame, 0x450) = G_7101825338;
    for (;;) {
        u32 t6 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t7 = (u32)(t6 + 0x1u);
        u32 t8 = t6;
        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t9 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u8>(frame, 0x478) = 0x0;
    At<u8>(frame, 0x498) = 0x0;
    Fn_7100186000((frame + 0x8), 0x18, (frame + 0x448));
    u32 v5 = (u32)At<u8>(frame, 0x498);
    if (v5 != 0) {
        u64 v6 = At<u64>(frame, 0x488);
        u32 m7;
        for (;;) {
            u32 t10 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
            u32 t11 = (u32)(t10 - 0x1u);
            u32 t12 = t10;
            u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t13 != 0) {
                continue;
            } else {
                m7 = t11;
                break;
            }
        }
        if (!((s32)m7 > (s32)0x0u)) {
            u64 v7 = At<u64>(frame, 0x488);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64))v9)(v7);
        }
    }
    u64 v10 = At<u64>(frame, 0x450);
    u32 m21;
    for (;;) {
        u32 t14 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);
        u32 t15 = (u32)(t14 - 0x1u);
        u32 t16 = t14;
        u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t17 != 0) {
            continue;
        } else {
            m21 = t15;
            break;
        }
    }
    if ((s32)m21 <= (s32)0x0u) {
        u64 v11 = At<u64>(frame, 0x450);
        u64 v12 = At<u64>((void*)v11, 0x0);
        u64 v13 = At<u64>((void*)v12, 0x8);
        ((void (*)(u64))v13)(v11);
    }
    u64 v14 = (u64)(s32)At<u32>(frame, 0x18);
    u32 v15 = (u32)At<u8>(frame, 0x1C);
    u64 t18 = (u64)((u64)(u64)((u8*)v14 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t19 = (u64)(t18 + 0x28ull);
    if (v15 != 0) {
        u64 v16 = (u64)(s32)At<u32>(frame, 0x42C);
        if (!(t19 <= v16)) {
            u64 t20 = (u64)(v16 << 1);
            u64 t21 = (u64)(t19 - v14);
            u64 t22 = (u64)((t21 > t20) ? t21 : t20);
            u64 l0 = t22;
            for (;;) {
                u64 t23 = (u64)(l0 << 1);
                if (l0 < t19) {
                    l0 = t23;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x18), l0);
        }
    } else {
        if (t19 > 0x400ull) {
            u64 t24 = (u64)(t19 - v14);
            u64 t25 = (u64)((t24 > 0x800ull) ? t24 : 0x800ull);
            u64 l1 = t25;
            for (;;) {
                u64 t26 = (u64)(l1 << 1);
                if (l1 < t19) {
                    l1 = t26;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x18), l1);
        }
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), t19);
    u64 v17 = At<u64>(frame, 0x438);
    u64 t27 = (u64)(v17 + t18);
    At<u16>((void*)t27, 0x10) = 0x0;
    At<void*>((void*)t27, 0x0) = G_7101777908;
    At<u64>((void*)t27, 0x8) = 0xFFFF00030000002F;
    u64 v18 = self->mUnk00;
    u64 v19 = self->mUnk08;
    At<u64>((void*)t27, 0x1C) = v19;
    At<u64>((void*)t27, 0x14) = v18;
    u32 v20 = At<u32>(frame, 0x10);
    u32 m45;
    if (v20 == 0) {
        m45 = 0x1;
    } else {
        u64 v21 = At<u64>(frame, 0x8);
        u64 v22 = At<u64>(frame, 0x438);
        u64 t28 = (u64)(v22 + v21);
        At<u16>((void*)t28, 0xE) = (u16)(u32)t18;
        u64 t29 = (u64)((u64)(u64)((u8*)v14 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x8) = t29;
        u32 v23 = At<u32>(frame, 0x10);
        u32 t30 = (u32)(v23 + 0x1u);
        m45 = t30;
    }
    At<u32>(frame, 0x10) = m45;
    u64 v24 = (u64)(s32)At<u32>(frame, 0x18);
    u32 v25 = (u32)At<u8>(frame, 0x1C);
    u64 t31 = (u64)((u64)(u64)((u8*)v24 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t32 = (u64)(t31 + 0x28ull);
    if (v25 != 0) {
        u64 v26 = (u64)(s32)At<u32>(frame, 0x42C);
        if (!(t32 <= v26)) {
            u64 t33 = (u64)(v26 << 1);
            u64 t34 = (u64)(t32 - v24);
            u64 t35 = (u64)((t34 > t33) ? t34 : t33);
            u64 l2 = t35;
            for (;;) {
                u64 t36 = (u64)(l2 << 1);
                if (l2 < t32) {
                    l2 = t36;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x18), l2);
        }
    } else {
        if (t32 > 0x400ull) {
            u64 t37 = (u64)(t32 - v24);
            u64 t38 = (u64)((t37 > 0x800ull) ? t37 : 0x800ull);
            u64 l3 = t38;
            for (;;) {
                u64 t39 = (u64)(l3 << 1);
                if (l3 < t32) {
                    l3 = t39;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x18), l3);
        }
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), t32);
    u64 v27 = At<u64>(frame, 0x438);
    u64 t40 = (u64)(v27 + t31);
    At<u16>((void*)t40, 0x10) = 0x0;
    At<void*>((void*)t40, 0x0) = G_7101777908;
    At<u64>((void*)t40, 0x8) = 0xFFFF00030000002E;
    At<u64>((void*)t40, 0x14) = 0x3F8000003F800000;
    At<u64>((void*)t40, 0x1C) = 0x3F800000;
    u32 v28 = At<u32>(frame, 0x10);
    u32 m67;
    if (v28 == 0) {
        m67 = 0x1;
    } else {
        u64 v29 = At<u64>(frame, 0x8);
        u64 v30 = At<u64>(frame, 0x438);
        u64 t41 = (u64)(v30 + v29);
        At<u16>((void*)t41, 0xE) = (u16)(u32)t31;
        u64 t42 = (u64)((u64)(u64)((u8*)v24 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x8) = t42;
        u32 v31 = At<u32>(frame, 0x10);
        u32 t43 = (u32)(v31 + 0x1u);
        m67 = t43;
    }
    At<u32>(frame, 0x10) = m67;
    u64 v32 = (u64)(s32)At<u32>(frame, 0x18);
    u32 v33 = (u32)At<u8>(frame, 0x1C);
    u64 t44 = (u64)((u64)(u64)((u8*)v32 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
    u64 t45 = (u64)(t44 + 0x28ull);
    if (v33 != 0) {
        u64 v34 = (u64)(s32)At<u32>(frame, 0x42C);
        if (!(t45 <= v34)) {
            u64 t46 = (u64)(v34 << 1);
            u64 t47 = (u64)(t45 - v32);
            u64 t48 = (u64)((t47 > t46) ? t47 : t46);
            u64 l4 = t48;
            for (;;) {
                u64 t49 = (u64)(l4 << 1);
                if (l4 < t45) {
                    l4 = t49;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x18), l4);
        }
    } else {
        if (t45 > 0x400ull) {
            u64 t50 = (u64)(t45 - v32);
            u64 t51 = (u64)((t50 > 0x800ull) ? t50 : 0x800ull);
            u64 l5 = t51;
            for (;;) {
                u64 t52 = (u64)(l5 << 1);
                if (l5 < t45) {
                    l5 = t52;
                    continue;
                } else {
                    break;
                }
            }
            Fn_7100186820((frame + 0x18), l5);
        }
    }
    Fn_SmallByteBuffer186660_Resize((frame + 0x18), t45);
    u64 v35 = At<u64>(frame, 0x438);
    u64 t53 = (u64)(v35 + t44);
    At<u16>((void*)t53, 0x10) = 0x0;
    At<void*>((void*)t53, 0x0) = G_7101777908;
    At<u64>((void*)t53, 0x8) = 0xFFFF000300000034;
    At<u64>((void*)t53, 0x14) = 0x0;
    At<u64>((void*)t53, 0x1C) = 0x3F80000000000000;
    u32 v36 = At<u32>(frame, 0x10);
    u32 m89;
    if (v36 == 0) {
        m89 = 0x1;
    } else {
        u64 v37 = At<u64>(frame, 0x8);
        u64 v38 = At<u64>(frame, 0x438);
        u64 t54 = (u64)(v38 + v37);
        At<u16>((void*)t54, 0xE) = (u16)(u32)t44;
        u64 t55 = (u64)((u64)(u64)((u8*)v32 + 0x7) & 0xFFF8ull);
        At<u64>(frame, 0x8) = t55;
        u32 v39 = At<u32>(frame, 0x10);
        u32 t56 = (u32)(v39 + 0x1u);
        m89 = t56;
    }
    At<u32>(frame, 0x10) = m89;
    u32 m92;
    for (;;) {
        u32 t57 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t58 = (u32)(t57 - 0x1u);
        u32 t59 = t57;
        u32 t60 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t59, t58, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t60 != 0) {
            continue;
        } else {
            m92 = t58;
            break;
        }
    }
    if ((s32)m92 <= (s32)0x0u) {
        u64 v40 = At<u64>(G_7101825338, 0);
        u64 v41 = At<u64>((void*)v40, 0x8);
        ((void (*)(void*))v41)(G_7101825338);
    }
    u8 t61 = __atomic_load_n((u8*)(G_7101874AD0 + 0x20), __ATOMIC_ACQUIRE);
    if ((((u32)t61 >> 0) & 1) == 0) {
        u64 r14 = Fn___cxa_guard_acquire(G_7101874AD0 + 0x20);
        if (!((u32)r14 == 0)) {
            u64 v42 = At<u64>(G_71013CEE04, 0);
            u64 v43 = At<u64>(G_71013CEE04, 0x8);
            At<u32>(G_7101874AD0, 0x10) = 0x1;
            At<u64>(G_7101874AD0, 0) = v42;
            At<u64>(G_7101874AD0, 0x8) = v43;
            At<void*>(G_7101874AD0, 0x18) = G_7100D64FCC;
            Fn___cxa_guard_release(G_7101874AD0 + 0x20);
        }
    }
    new (&ret) Result(Fn_71001392A0((frame + 0x8), G_7101874AD0, 0x0, 0x0));
    u32 v44 = At<u32>(frame, 0x10);
    if (!(v44 == 0)) {
        u64 v45 = At<u64>(frame, 0x438);
        if (!(v45 == 0)) {
            u64 l6 = v45;
            for (;;) {
                u64 v46 = At<u64>((void*)l6, 0x0);
                u32 v47 = (u32)At<u16>((void*)l6, 0xE);
                u64 v48 = At<u64>(frame, 0x438);
                u64 t62 = (u64)(v48 + (u64)v47);
                u64 v49 = At<u64>((void*)v46, 0x0);
                ((void (*)(u64))v49)(l6);
                if (((u64)v47 != 0xFFFFull) ? v48 != 0x0ull : 0) {
                    l6 = t62;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v50 = At<u64>(frame, 0x430);
    if (v50 != 0) {
        u64 v51 = At<u64>(G_710182C348, 0x10);
        u64 v52 = At<u64>(G_710182C348, 0);
        u64 t63 = (u64)(v50 - v52);
        u64 t64 = (u64)(t63 >> 17);
        u64 t65 = (u64)(t64 & 0x7FFFFFFFFFF8ull);
        u64 t66 = (u64)((u8*)v51) + t65;
        u64 v53 = At<u64>((void*)t66, 0x0);
        u64 v54 = G_710182C368;
        u64 t67 = (u64)((v53 == 0x0ull) ? v54 : v53);
        if (!(t67 == 0)) {
            u64 v55 = At<u64>((void*)t67, 0x0);
            u64 v56 = At<u64>((void*)v55, 0x30);
            ((void (*)(u64, u64))v56)(t67, v50);
        }
    }
    return ret;
}
