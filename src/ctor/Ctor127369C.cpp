// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_7101275910(void*, u64, u64, u64) __asm__("Fn_7101275910");
Result Fn_ResolveValueIdA61F04(void*, u64, u64) __asm__("_Z20ResolveValueIdA61F04P11OwnerA620DCP11EntityWorldPPv");

struct Obj127369C {
    u8 mPad0[0xAA0];
    u64 mUnkAA0;  // 0xAA0
    u8 mPadAA8[0x8];
    u64 mUnkAB0;  // 0xAB0
};

void Fn_710127369C(Obj127369C* self, u64 a1, u64 a2) __asm__("Fn_710127369C");

// 0x710127369C
void Fn_710127369C(Obj127369C* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    new ((loc8 + 0x0)) Result(Fn_ResolveValueIdA61F04(self, a1, a2));
    u32 v0 = At<u32>(loc8, 0x0);
    if (!((u32)(v0 + 0x1u) == 0)) {
        u32 v1 = At<u32>(loc8, 0x4);
        if (v1 != 0x1344B4AAu) {
            Fn_7101275910(self, a1, (u64)v0, (u64)(u64)(loc8 + 0x4));
        } else {
            u64 m1;
            void* m0;
            if (((v0 >> 31) & 1) != 0) {
                m1 = (u64)(u64)G_71013CB294;  // cold
                m0 = self;  // cold
            } else {
                u64 v2 = self->mUnkAB0;
                u64 v3 = self->mUnkAA0;
                u64 t0 = (u64)((u8*)v2) + ((u64)v0 << 2);
                u64 v4 = (u64)(s32)At<u32>((void*)t0, 0x0);
                u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu);
                u64 t2 = (u64)(t1 + 0x28ull);
                m1 = t2;
                m0 = self;
            }
            u32 v5 = At<u32>((void*)m1, 0x0);
            if (v5 != 0x1344B4AAu) {
                Fn_7101275910(m0, a1, (u64)v0, m1);
            }
        }
    }
}
