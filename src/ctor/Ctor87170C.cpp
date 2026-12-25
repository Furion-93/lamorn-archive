// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_71002D6A30() __asm__("Fn_71002D6A30");
void Fn_71002D6A88(void*) __asm__("Fn_71002D6A88");
void Fn_71002D6B00(void*, void*) __asm__("Fn_71002D6B00");
void Fn_Init2D5E58(void*, u64) __asm__("_Z10Init2D5E58P9Obj2D5E58m");

struct Obj87170C {
    u8 mPad0[0x210];
    u32 mUnk210;  // 0x210
    u8 mUnk214;  // 0x214
    u8 mPad215[0x27];
    u32 mUnk23C;  // 0x23C
};

void Fn_710087170C(Obj87170C* self) __asm__("Fn_710087170C");

// 0x710087170C
void Fn_710087170C(Obj87170C* self) {
    alignas(8) u8 loc18[0x18];
    Fn_Init2D5E58((u8*)self + 0x210, 0x3);
    for (;;) {
        u32 v0 = (u32)self->mUnk214;
        u32 v1 = self->mUnk23C;
        u32 v2 = self->mUnk210;
        u32 t0 = (u32)((v0 == 0x0u) ? 0x3u : v1);
        if ((s32)v2 < (s32)t0) {
            new ((loc18 + 0x0)) Result(Fn_71002D6A30());  // cold
            Fn_71002D6B00((u8*)self + 0x210, (loc18 + 0x0));  // cold
            Fn_71002D6A88((loc18 + 0x0));  // cold
            continue;  // cold
        } else {
            break;
        }
    }
}
