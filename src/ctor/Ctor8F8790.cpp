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

u64 Fn_71003B892C(u64, void*, u64) __asm__("Fn_71003B892C");
Result Fn_710055D100(void*, u64, void*, u64) __asm__("Fn_710055D100");

struct Obj8F8790 {
    u8 mData[1];
};

struct Ret8F8790 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret8F8790 Fn_71008F8790(Obj8F8790* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71008F8790");

// 0x71008F8790
Ret8F8790 Fn_71008F8790(Obj8F8790* self, u64 a1, u8* a2, u64 a3) {
    Ret8F8790 ret;
    u32 v0 = (u32)At<u8>(a2, 0x78);
    if (v0 == 0) {
        new (&ret) Result(Fn_710055D100(self, a1, (u8*)a2 + 0x48, a3));  // cold
        return ret;  // cold
    } else {
        u64 r1 = Fn_71003B892C(a1, a2, a3);
        u64 v1 = At<u64>((void*)r1, 0x0);
        ret.mUnk00 = v1;
        u64 v2 = At<u64>((void*)r1, 0x8);
        ret.mUnk08 = v2;
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        return ret;
    }
}
