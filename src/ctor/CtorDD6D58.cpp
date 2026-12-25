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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017867A8[] __asm__("g_71017867A8");
extern u8 G_71017878A0[] __asm__("g_71017878A0");
Result Fn_7100699460(void*, void*, void*) __asm__("Fn_7100699460");
u64 Fn_710069972C(void*, u64) __asm__("Fn_710069972C");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjDD6D58 {
    u8 mPad0[0x2];
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
    u8 mPad4[0x114];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
};

u64 InitDD6D58(ObjDD6D58* self, u8* a1, u32 a2, u32 a3);

// 0x7100DD6D58
u64 InitDD6D58(ObjDD6D58* self, u8* a1, u32 a2, u32 a3) {
    alignas(8) u8 loc28[0x18];
    alignas(4) u8 locC[0x1C];
    alignas(8) u8 loc0[0xC];
    u32 t0 = (u32)((u32)a3 & 0xFFu);
    self->mUnk02 = (u8)(u32)a2;
    if (t0 != 0x2u) {
        self->mUnk03 = 0x1;
        u32 v0 = At<u32>(a1, 0x8);
        u64 v1 = At<u64>(a1, 0x220);
        u64 r0 = Fn__ZnwmPKcPv(0x48, G_71013B3A56, 0x0);
        At<u8>((void*)r0, 0xA) = 0x0;
        At<void*>((void*)r0, 0x0) = G_71017867A8;
        At<u16>((void*)r0, 0x8) = 0xFF;
        At<u32>((void*)r0, 0xC) = 0xFFFFFFFF;
        At<u32>((void*)r0, 0x10) = v0;
        At<u32>((void*)r0, 0x14) = 0x3F800000;
        u64 v2 = self->mUnk118;
        u64 v3 = self->mUnk120;
        At<u8>((void*)r0, 0x28) = 0x0;
        At<u64>((void*)r0, 0x40) = 0x0;
        At<u64>((void*)r0, 0x30) = v1;
        At<u64>((void*)r0, 0x38) = 0x0;
        At<u64>((void*)r0, 0x18) = v2;
        At<u64>((void*)r0, 0x20) = v3;
        At<void*>((void*)r0, 0x0) = G_71017878A0;
        u64 v4 = self->mUnk128;
        if (v4 == r0) {
            return r0;
        } else {
            self->mUnk128 = r0;
            if (v4 != 0) {
                u64 v5 = At<u64>((void*)v4, 0x0);
                u64 v6 = At<u64>((void*)v5, 0x8);
                return ((u64 (*)(u64, u64))v6)(v4, v6);
            } else {
                return r0;
            }
        }
    } else {
        self->mUnk03 = (u8)t0;
        u32 v7 = At<u32>(a1, 0x8);
        At<u32>(locC, 0x0) = v7;
        u64 v8 = At<u64>(a1, 0x220);
        At<u64>(loc0, 0x0) = v8;
        new ((loc28 + 0x0)) Result(Fn_7100699460((locC + 0x0), (u8*)self + 0x118, (loc0 + 0x0)));
        u64 v9 = At<u64>(loc28, 0x0);
        At<u64>(loc28, 0x0) = 0x0;
        u64 v10 = self->mUnk128;
        if (!(v10 == v9)) {
            self->mUnk128 = v9;
            if (!(v10 == 0)) {
                u64 v11 = At<u64>((void*)v10, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x8);
                ((void (*)(u64))v12)(v10);
            }
        }
        u64 r4 = Fn_710069972C((loc28 + 0x0), 0x0);
        return r4;
    }
}
