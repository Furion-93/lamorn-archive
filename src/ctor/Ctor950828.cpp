// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013AE259[] __asm__("g_71013AE259");  // "[SEC]"
extern u8 G_71017CFFE8[] __asm__("g_71017CFFE8");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj950828 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_7100950828(Obj950828* self) __asm__("Fn_7100950828");

// 0x7100950828
void Fn_7100950828(Obj950828* self) {
    self->mUnk00 = G_71017CFFE8;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x0;
    new ((u8*)self + 0x18) Result(Fn_MakeString(G_71013AE259));
}
