// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013B3994[] __asm__("g_71013B3994");  // "LassoPull_Direction"
extern u8 G_71013B92DC[] __asm__("g_71013B92DC");  // "LassoPull_Percent"
extern u8 G_7101821920[] __asm__("g_7101821920");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj136BA38 {
    void* mUnk00;  // 0x00
};

void Fn_710136BA38(Obj136BA38* self) __asm__("Fn_710136BA38");

// 0x710136BA38
void Fn_710136BA38(Obj136BA38* self) {
    self->mUnk00 = G_7101821920;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013B3994));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013B92DC));
}
