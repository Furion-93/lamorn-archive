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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
void Fn_710051E104(void*, void*) __asm__("Fn_710051E104");
Result Fn_EulerMatrixDDA9E4(void*) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");

struct ObjEA21C4 {
    u8 mPad0[0x38];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    f32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

void InitEA21C4(ObjEA21C4* self, u8* a1);

// 0x7100EA21C4
void InitEA21C4(ObjEA21C4* self, u8* a1) {
    alignas(4) u8 locC[0x24];
    u64 v0 = self->mUnk40;
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    f32 r0 = ((f32 (*)(u64))v2)(v0);
    f32 t0 = __builtin_fabsf(r0);
    f32 v3 = At<f32>(G_71013BEA10, 0);
    if (!(!(t0 < v3))) {
        u32 v4 = self->mUnk38;
        if (!(v4 == 0)) {
            self->mUnk38 = 0x0;
            self->mUnk4C = 0x1;
        }
    }
    f32 v5 = self->mUnk48;
    u32 v6 = (u32)At<u8>(a1, 0x14);
    if (!(v6 != 0)) {
        At<u64>(a1, 0x4) = 0x0;
        At<u64>(a1, 0xC) = 0x0;
        At<u8>(a1, 0x14) = 0x1;
    }
    f32 v7 = At<f32>(G_71013BEF24, 0);
    f32 t1 = r0 * v7;
    f32 t2 = t1 + v5;
    At<f32>(a1, 0xC) = t2;
    new ((locC + 0x0)) Result(Fn_EulerMatrixDDA9E4((u8*)a1 + 0x4));
    Fn_710051E104((u8*)a1 + 0x48, (locC + 0x0));
}
