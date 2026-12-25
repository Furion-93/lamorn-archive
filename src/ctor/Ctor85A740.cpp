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

Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");

struct Obj85A740 {
    u8 mData[1];
};

u32 Fn_710085A740(Obj85A740* self, u8* a1) __asm__("Fn_710085A740");

// 0x710085A740
u32 Fn_710085A740(Obj85A740* self, u8* a1) {
    alignas(16) u8 loc110[0x140];
    alignas(16) u8 loc0[0x110];
    At<u32>(a1, 0x0) = 0xFFFFFFFF;
    new ((loc110 + 0x0)) Result(Fn_71001DE51C(self));
    new ((loc0 + 0x0)) Result(Fn_71001DE28C(self));
    u32 m0;
    for (;;) {  // warm
        u64 v0 = At<u64>(loc110, 0x0);  // cold
        u64 v1 = At<u64>(loc110, 0x8);  // cold
        if (v0 == v1) {  // cold
            m0 = 0x1;  // cold
            break;  // cold
        } else {
            u64 v2 = At<u64>(loc110, 0xE8);  // cold
            if (v2 == 0) {  // cold
                m0 = 0x0;  // cold
                break;  // cold
            } else {
                u32 v3 = At<u32>((void*)v2, 0x8);  // cold
                if (((v3 >> 31) & 1) != 0) {  // cold
                    m0 = 0x0;  // cold
                    break;  // cold
                } else {
                    u32 v4 = At<u32>(a1, 0x0);  // cold
                    u32 t0 = (u32)(((s32)v3 > (s32)v4) ? v3 : v4);  // cold
                    At<u32>(a1, 0x0) = t0;  // cold
                    Fn_71002439E0((loc110 + 0x0));  // cold
                    continue;  // cold
                }
            }
        }
    }
    u32 v5 = (u32)At<u8>(loc0, 0x100);
    if (!(v5 == 0)) {
        u64 v6 = At<u64>(loc0, 0xF0);
        u32 m4;
        for (;;) {
            u32 t1 = __atomic_load_n((u32*)((u8*)v6 + 0x8), __ATOMIC_ACQUIRE);
            u32 t2 = (u32)(t1 - 0x1u);
            u32 t3 = t1;
            u32 t4 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v6 + 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t4 != 0) {
                continue;
            } else {
                m4 = t2;
                break;
            }
        }
        if ((s32)m4 <= (s32)0x0u) {
            u64 v7 = At<u64>(loc0, 0xF0);
            u64 v8 = At<u64>((void*)v7, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x8);
            ((void (*)(u64))v9)(v7);
        }
    }
    u32 v10 = (u32)At<u8>(loc110, 0x100);
    if (!(v10 == 0)) {
        u64 v11 = At<u64>(loc110, 0xF0);
        u32 m6;
        for (;;) {
            u32 t5 = __atomic_load_n((u32*)((u8*)v11 + 0x8), __ATOMIC_ACQUIRE);
            u32 t6 = (u32)(t5 - 0x1u);
            u32 t7 = t5;
            u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v11 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t8 != 0) {
                continue;
            } else {
                m6 = t6;
                break;
            }
        }
        if ((s32)m6 <= (s32)0x0u) {
            u64 v12 = At<u64>(loc110, 0xF0);
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64))v14)(v12);
        }
    }
    u32 v15 = At<u32>(a1, 0x0);
    u32 t9 = (u32)(((s32)v15 < (s32)0x0u) ? 0x0u : m0);
    return t9;
}
