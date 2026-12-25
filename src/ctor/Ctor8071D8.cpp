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

Result Fn_7100807260(void*, void*) __asm__("Fn_7100807260");

struct Obj8071D8 {
    u8 mPad0[0x90];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
};

u32 Fn_71008071D8(Obj8071D8* self, u64 a1) __asm__("Fn_71008071D8");

// 0x71008071D8
u32 Fn_71008071D8(Obj8071D8* self, u64 a1) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    u32 v0 = self->mUnk90;
    u64 v1 = self->mUnkA8;
    if ((v0 != 0x0u) ? v1 == 0x0ull : 1) {
        return 0x0;
    } else {
        u32 m0;
        u64 l0 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == (u32)a1) {
                At<void*>(loc10, 0x0) = (u8*)self + 0x90;
                At<u64>(loc10, 0x8) = l0;
                new ((loc0 + 0x0)) Result(Fn_7100807260((u8*)self + 0x90, (loc10 + 0x0)));
                m0 = 0x1;
                break;
            } else {
                u64 v3 = self->mUnk98;
                u64 v4 = self->mUnkA0;
                u64 v5 = self->mUnkB0;
                u64 t0 = (u64)(v4 + v3 * 0xCull);
                u64 t1 = (u64)(((u64)(u64)((u8*)l0 + 0xC) == t0) ? v4 : (u64)(u64)((u8*)l0 + 0xC));
                if ((t1 != v5) ? t1 != 0x0ull : 0) {
                    l0 = t1;
                    continue;
                } else {
                    m0 = 0x0;
                    break;
                }
            }
        }
        return m0;
    }
}
