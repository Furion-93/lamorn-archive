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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_71001392A0(void*, u64, u64, u64) __asm__("Fn_71001392A0");
void Fn_7100185F04(void*) __asm__("Fn_7100185F04");
void Fn_7100185F34(void*, u64, void*) __asm__("Fn_7100185F34");
u64 Fn_710082DBF0() __asm__("Fn_710082DBF0");
void Fn_NodePool_Clear(void*) __asm__("_ZN8NodePool5ClearEv");

struct Obj82DAEC {
    u64 mUnk00;  // 0x00
};

void Fn_710082DAEC(Obj82DAEC* self) __asm__("Fn_710082DAEC");

// 0x710082DAEC
void Fn_710082DAEC(Obj82DAEC* self) {
    alignas(16) u8 frame[0x450];
    self->mUnk00 = 0x0;
    Fn_7100185F04((frame + 0x10));
    At<u64>(frame, 0x0) = 0x0;
    At<void*>(frame, 0x8) = G_7101825338;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    Fn_7100185F34((frame + 0x10), 0x18, (frame + 0x0));
    u64 v0 = At<u64>(frame, 0x8);
    u32 m3;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m3 = t5;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>(frame, 0x8);
        u64 v2 = At<u64>((void*)v1, 0x0);
        u64 v3 = At<u64>((void*)v2, 0x8);
        ((void (*)(u64))v3)(v1);
    }
    u64 r3 = Fn_710082DBF0();
    new ((frame + 0x0)) Result(Fn_71001392A0((frame + 0x10), r3, 0x0, 0x0));
    u64 v4 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x0) = 0x0;
    u64 v5 = self->mUnk00;
    if (v5 != v4) {
        self->mUnk00 = v4;
        if (!(v5 == 0)) {
            u64 v6 = At<u64>((void*)v5, 0x0);
            u64 v7 = At<u64>((void*)v6, 0x8);
            ((void (*)(u64))v7)(v5);
            u64 v8 = At<u64>(frame, 0x0);
            if (!(v8 == 0)) {
                At<u64>(frame, 0x0) = 0x0;
                u64 v9 = At<u64>((void*)v8, 0x0);
                u64 v10 = At<u64>((void*)v9, 0x8);
                ((void (*)(u64))v10)(v8);
            }
        }
    }
    Fn_NodePool_Clear((frame + 0x10));
}
