// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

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

extern u8 G_71019D02DC[] __asm__("g_71019D02DC") __attribute__((aligned(4)));
Result Fn_71008B9EB0(u64, void*, void*) __asm__("Fn_71008B9EB0");
void Fn_710095D1F0(u64) __asm__("Fn_710095D1F0");

struct Obj8B9DEC {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x14];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u32 Fn_71008B9DEC(Obj8B9DEC* self, u64 a1, u8* a2, u8* a3) __asm__("Fn_71008B9DEC");

// 0x71008B9DEC
u32 Fn_71008B9DEC(Obj8B9DEC* self, u64 a1, u8* a2, u8* a3) {
    alignas(8) u8 loc18[0x8];
    u32 v0 = At<u32>(G_71019D02DC, 0);
    u32 v1 = At<u32>(self, 0xC);
    u64 v2 = self->mUnk00;
    u32 v3 = At<u32>(a3, 0x0);
    u32 t0 = (u32)((((v1 == v0) ? v2 == 0x0ull : 0) ? (u32)(v3 + 0x1u) == 0 : 1) ? 1 : 0);
    if (!(((v1 == v0) ? v2 == 0x0ull : 0) ? (u32)(v3 + 0x1u) == 0 : 1)) {
        u64 v4 = At<u64>(a2, 0x30);
        new ((loc18 + 0x0)) Result(Fn_71008B9EB0(a1, (u8*)v4 + 0x8, a3));
        u64 v5 = At<u64>(loc18, 0x0);
        u64 v6 = self->mUnk00;
        if (!(v6 == v5)) {
            self->mUnk00 = v5;
            if (!(v6 == 0)) {
                Fn_710095D1F0(v6);
            }
        }
        At<Copy8<16>>(self, 0xC) = At<Copy8<16>>((void*)v4, 0x8);
        u32 v9 = At<u32>((void*)v4, 0x18);
        self->mUnk1C = v9;
        u64 v10 = At<u64>((void*)v4, 0x1C);
        u64 v11 = At<u64>((void*)v4, 0x24);
        u32 v12 = At<u32>((void*)v4, 0x2C);
        self->mUnk30 = v12;
        self->mUnk20 = v10;
        self->mUnk28 = v11;
    }
    u32 t1 = (u32)(t0 ^ 0x1u);
    return t1;
}
