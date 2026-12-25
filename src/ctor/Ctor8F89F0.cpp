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

Result Fn_710055D100(void*, u64, void*, u64) __asm__("Fn_710055D100");
u64 Fn_Get3B8A84(u64, void*, u64) __asm__("_Z9Get3B8A84P9Obj3B8A84Ph");

struct Obj8F89F0 {
    u8 mData[1];
};

struct Ret8F89F0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret8F89F0 Fn_71008F89F0(Obj8F89F0* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71008F89F0");

// 0x71008F89F0
Ret8F89F0 Fn_71008F89F0(Obj8F89F0* self, u64 a1, u8* a2, u64 a3) {
    Ret8F89F0 ret;
    u32 v0 = (u32)At<u8>(a2, 0x78);
    if (v0 != 0) {
        u64 r0 = Fn_Get3B8A84(a1, a2, a3);
        u64 v1 = At<u64>((void*)r0, 0x0);
        ret.mUnk00 = v1;
        u64 v2 = At<u64>((void*)r0, 0x8);
        ret.mUnk08 = v2;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 + 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;  // cold
            } else {
                break;
            }
        }
        return ret;
    } else {
        new (&ret) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x18, a3));
        return ret;
    }
}
