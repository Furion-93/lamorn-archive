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

extern u8 G_71017C8AA8[] __asm__("g_71017C8AA8");
extern u8 G_71017C8B40[] __asm__("g_71017C8B40");
Result Fn_710019E8A0(u64) __asm__("Fn_710019E8A0");
void Fn_710019E920(u64, void*, void*, u64, void*, u64) __asm__("Fn_710019E920");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");

struct Obj19E77C {
    u8 mData[1];
};

u64 Init19E77C(Obj19E77C* self, u64 a1, u64 a2, u64 a3);

// 0x710019E77C
u64 Init19E77C(Obj19E77C* self, u64 a1, u64 a2, u64 a3) {
    alignas(16) u8 frame[0x20];
    new ((frame + 0x10)) Result(Fn_710019E8A0(a2));
    u64 r1 = Fn_AllocGameMemory(0x20, 0x1, 0x6, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017C8B40;
    At<void*>((void*)r1, 0x8) = G_71017C8AA8;
    u64 v0 = At<u64>(frame, 0x10);
    u64 v1 = At<u64>(frame, 0x18);
    At<u64>((void*)r1, 0x10) = v0;
    At<u64>((void*)r1, 0x18) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    At<u64>(frame, 0x8) = r1;
    At<u8>(frame, 0x0) = 0x1;
    u64 r2 = Fn_AllocGameMemory(0x210, 0x1, 0x6, 0x0);
    u32 t4 = (u32)((u32)a3 & 0x1u);
    Fn_710019E920(r2, self, (frame + 0x0), a1, (frame + 0x10), (u64)t4);
    u32 v2 = (u32)At<u8>(frame, 0x0);
    if (v2 != 0) {
        u64 v3 = At<u64>(frame, 0x8);
        if (!(v3 == 0)) {
            u64 v4 = At<u64>((void*)v3, 0x0);
            u64 v5 = At<u64>((void*)v4, 0x8);
            ((void (*)(u64))v5)(v3);
        }
    }
    u64 v6 = At<u64>(frame, 0x18);
    u32 m7;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m7 = t6;
            break;
        }
    }
    if ((s32)m7 <= (s32)0x0u) {
        u64 v7 = At<u64>(frame, 0x18);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x8);
        ((void (*)(u64))v9)(v7);
    }
    return r2;
}
