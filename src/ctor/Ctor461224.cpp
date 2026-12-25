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

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_710182D500 __asm__("g_710182D500");
extern u8 G_710182E000[] __asm__("g_710182E000");
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
extern u64 G_710182E500 __asm__("g_710182E500");
extern u64 G_710182E538 __asm__("g_710182E538");
extern u64 G_710182E540 __asm__("g_710182E540");
u64 Fn_7100016CB0(u64) __asm__("Fn_7100016CB0");
u64 Fn_7100016F54(u64, u64) __asm__("Fn_7100016F54");
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");

struct Obj461224 {
    u8 mData[1];
};

u64 Init461224(Obj461224* self);

// 0x7100461224
u64 Init461224(Obj461224* self) {
    alignas(16) u8 loc10[0x40];
    alignas(8) u8 loc8[0x8];
    u64 v0 = G_710182E538;
    u64 m0;
    if (v0 == 0) {
        m0 = v0;
    } else {
        u64 v1 = At<u64>((void*)v0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x58);
        u64 r0 = ((u64 (*)(u64))v2)(v0);
        m0 = r0;
    }
    u64 m16;
    if ((u32)m0 < (u32)(u64)(u64)self) {
        u64 v3 = G_710182E4F0;
        u64 r1 = Fn_7100016F54(v3, 0x19);
        u64 t0 = (u64)(s32)(u32)r1;
        At<u32>(loc10, 0x2C) = 0x3;
        u64 r2 = Fn_7100016CB0((u64)(u32)(u64)(u64)self);
        At<u32>(loc8, 0x0) = 0x0;
        At<u32>(loc8, 0x4) = (u32)r2;
        new ((loc10 + 0x0)) Result(Fn_71001036B0((u64)(u32)(u64)(u64)self, t0, (loc10 + 0x2C), (loc8 + 0x0)));
        u64 v4 = G_710182E538;
        u64 v5 = At<u64>(loc10, 0x0);
        if (!(v4 == v5)) {
            u64 v6 = G_710182E540;
            u32 m2;
            for (;;) {
                u32 t1 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = (u32)(t1 - 0x1u);
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 != 0) {
                    continue;
                } else {
                    m2 = t2;
                    break;
                }
            }
            if ((s32)m2 <= (s32)0x0u) {
                u64 v7 = G_710182E540;
                u64 v8 = At<u64>((void*)v7, 0x0);
                u64 v9 = At<u64>((void*)v8, 0x8);
                ((void (*)(u64))v9)(v7);
            }
            u64 v10 = At<u64>(loc10, 0x0);
            u64 v11 = At<u64>(loc10, 0x8);
            u64 v12 = (u64)Got_7101822E08;
            G_710182E538 = v10;
            G_710182E540 = v11;
            At<u64>(loc10, 0x0) = 0x0;
            At<u64>(loc10, 0x8) = v12;
            for (;;) {
                u32 t5 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
                u32 t6 = (u32)(t5 + 0x1u);
                u32 t7 = t5;
                u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t8 != 0) {
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v13 = At<u64>(loc10, 0x8);
        u32 m13;
        for (;;) {
            u32 t9 = __atomic_load_n((u32*)((u8*)v13 + 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = (u32)(t9 - 0x1u);
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v13 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 != 0) {
                continue;
            } else {
                m13 = t10;
                break;
            }
        }
        if ((s32)m13 <= (s32)0x0u) {
            u64 v14 = At<u64>(loc10, 0x8);
            u64 v15 = At<u64>((void*)v14, 0x0);
            u64 v16 = At<u64>((void*)v15, 0x8);
            ((void (*)(u64))v16)(v14);
        }
        u64 v17 = G_710182E538;
        u64 v18 = G_710182E500;
        u64 v19 = At<u64>((void*)v18, 0x978);
        u64 v20 = At<u64>((void*)v17, 0x0);
        u64 v21 = At<u64>((void*)v20, 0x10);
        u64 r6 = ((u64 (*)(u64))v21)(v17);
        u64 v22 = G_710182E538;
        u64 v23 = At<u64>((void*)v22, 0x0);
        u64 v24 = At<u64>((void*)v23, 0x50);
        u64 r7 = ((u64 (*)(u64))v24)(v22);
        u64 v25 = G_710182E538;
        u64 v26 = At<u64>((void*)v25, 0x0);
        u64 v27 = At<u64>((void*)v26, 0x58);
        u64 r8 = ((u64 (*)(u64))v27)(v25);
        u64 v28 = G_710182D500;
        u64 r9 = ((u64 (*)(void*, u64, u64, u64))v28)((u8*)v19 + 0x28, r6, r7, r8);
        m16 = r9;
    } else {
        m16 = m0;
    }
    return m16;
}
