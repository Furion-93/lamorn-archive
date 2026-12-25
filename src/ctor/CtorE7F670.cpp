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
extern u8 G_7101876210[] __asm__("g_7101876210");
extern u8 G_7101877130[] __asm__("g_7101877130");

struct ObjE7F670 {
    u8 mData[1];
};

struct RetE7F670 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE7F670 InitE7F670(ObjE7F670* self);

// 0x7100E7F670
RetE7F670 InitE7F670(ObjE7F670* self) {
    RetE7F670 ret;
    u64 v0 = (u64)(s32)At<u32>(G_7101876210, 0);
    if ((u32)v0 == 0) {
        ret.mUnk00 = 0x0;
        ret.mUnk08 = G_7101825338;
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
        return ret;
    } else {
        u64 v1 = At<u64>(G_7101877130, 0);
        u64 t4 = (u64)(v0 << 9);
        u64 t5 = (u64)(t4 - (v0 << 5));
        u64 l0 = t5;
        u64 l1 = v1;
        for (;;) {  // warm
            u64 t10 = (u64)(l0 - 0x1E0ull);  // cold
            u64 nl1 = (u64)(u64)(u8*)l1 + 0x1E0;  // cold
            u32 v2 = At<u32>((void*)l1, 0x0);  // cold
            if (v2 == (u32)(u64)(u64)self) {  // cold
                u64 v3 = At<u64>((void*)l1, 0x18);  // cold
                if (v3 == 0) {  // cold
                    ret.mUnk00 = 0x0;  // cold
                    ret.mUnk08 = G_7101825338;  // cold
                    for (;;) {  // cold
                        u32 t6 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);  // cold
                        u32 t7 = (u32)(t6 + 0x1u);  // cold
                        u32 t8 = t6;  // cold
                        u32 t9 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t8, t7, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // cold
                        if (t9 != 0) {  // cold
                            continue;  // cold
                        } else {
                            break;  // cold
                        }
                    }
                    return ret;  // cold
                } else {
                    new (&ret) Result(((Result (*)(u64))v3)(v3));  // cold
                    return ret;  // cold
                }
            } else {
                if (l0 != 0x1E0ull) {  // cold
                    u64 nl0 = t10;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    continue;  // cold
                } else {
                    ret.mUnk00 = 0x0;
                    ret.mUnk08 = G_7101825338;
                    bool again;
#pragma nounroll
                    do {
                        u32 t11 = __atomic_load_n((u32*)(G_7101825338 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t12 = (u32)(t11 + 0x1u);
                        u32 t13 = t11;
                        u32 t14 = (u32)!__atomic_compare_exchange_n((u32*)(G_7101825338 + 0x8), &t13, t12, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        again = t14 != 0;
                    } while (again);
                    return ret;  // cold
                }
            }
        }
    }
}
