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

extern u64 G_710182CAF8 __asm__("g_710182CAF8");
Result Fn_710004E550(void*, u64, u64) __asm__("Fn_710004E550");
void Fn_71000639AC(u64) __asm__("Fn_71000639AC");
void Fn_ThreadYield() __asm__("_Z11ThreadYieldv");
u64 Fn_nn_os(u64) __asm__("_ZN2nn2os16SignalLightEventEPNS0_14LightEventTypeE");

struct Obj4E470 {
    u8 mData[1];
};

u64 Fn_710004E470(Obj4E470* self, u64 a1, u64 a2) __asm__("Fn_710004E470");

// 0x710004E470
u64 Fn_710004E470(Obj4E470* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x40];
    u64 l0 = (u64)(u64)self;
    for (;;) {
        u64 v0 = At<u64>((void*)l0, 0x0);
        if (v0 != 0) {
            l0 = v0;
            continue;
        } else {
            break;
        }
    }
    Fn_71000639AC(l0);
    new ((frame + 0x28)) Result(Fn_710004E550((u8*)l0 + 0x50, a1, a2));
    u64 v1 = At<u64>(frame, 0x28);
    u64 v2 = G_710182CAF8;
    u64 v3 = At<u64>((void*)v2, 0x0);
    u32 t0 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
    u32 t1 = __atomic_load_n((u32*)((u8*)v3 + 0x4004), __ATOMIC_ACQUIRE);
    u32 t2 = (u32)(t0 + 0x1u);
    u32 t3 = (u32)(t2 & 0x7FFu);
    u64 m11;
    if (t3 == t1) {
        u64 m8;
        u64 l1 = v3;
        for (;;) {
            At<u64>(frame, 0x8) = l1;
            Fn_ThreadYield();
            u64 v4 = At<u64>(frame, 0x8);
            u32 t4 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
            u32 t5 = (u32)(t4 + 0x1u);
            u32 t6 = __atomic_load_n((u32*)((u8*)v3 + 0x4004), __ATOMIC_ACQUIRE);
            u32 t7 = (u32)(t5 & 0x7FFu);
            if (t7 != t6) {
                m8 = v4;
                break;
            } else {
                l1 = v4;
                continue;
            }
        }
        m11 = m8;
    } else {
        m11 = v3;
    }
    u32 t8 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
    u64 t9 = (u64)((u8*)m11) + ((u64)(u32)t8 << 3);
    At<u64>((void*)t9, 0x0) = v1;
    u32 t10 = __atomic_load_n((u32*)((u8*)v3 + 0x4000), __ATOMIC_ACQUIRE);
    u32 t11 = (u32)(t10 + 0x1u);
    u32 t12 = (u32)(t11 & 0x7FFu);
    u32 t13 = (__atomic_store_n((u32*)((u8*)v3 + 0x4000), t12, __ATOMIC_RELEASE), 0u);
    u64 v5 = G_710182CAF8;
    u64 v6 = At<u64>((void*)v5, 0x30);
    return Fn_nn_os(v6);
}
