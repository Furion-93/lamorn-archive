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

extern u8 G_710136C1C0[] __asm__("g_710136C1C0");
Result Fn_71009F2358(void*, void*) __asm__("Fn_71009F2358");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj136C124 {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
};

void Init136C124(Obj136C124* self, u8* a1);

// 0x710136C124
void Init136C124(Obj136C124* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    Fn_PruneEntries406FE8(self);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_710136C1C0;
    u64 t0 = (u64)(a1) + 0x6F0270ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((loc28 + 0x0)) Result(Fn_71009F2358((u8*)v0 + 0x8, (loc8 + 0x0)));
    u64 v1 = At<u64>(loc28, 0x0);
    At<u64>(loc28, 0x0) = 0x0;
    u64 v2 = self->mUnk38;
    if (v2 != v1) {
        self->mUnk38 = v1;  // cold
        if (!(v2 == 0)) {  // cold
            u64 v3 = At<u64>((void*)v2, 0x0);
            u64 v4 = At<u64>((void*)v3, 0x8);
            ((void (*)(u64))v4)(v2);
            u64 v5 = At<u64>(loc28, 0x0);
            if (!(v5 == 0)) {
                At<u64>(loc28, 0x0) = 0x0;
                u64 v6 = At<u64>((void*)v5, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x8);
                ((u64 (*)(u64))v7)(v5);
            }
        }
    }
}
