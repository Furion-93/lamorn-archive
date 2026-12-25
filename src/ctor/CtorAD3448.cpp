// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013AA2B0[] __asm__("g_71013AA2B0");  // "FE_DialogCopy"
extern u8 G_71013BAABE[] __asm__("g_71013BAABE");  // "FE_DialogErase"
extern u8 G_71017D5660[] __asm__("g_71017D5660");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjAD3448 {
    void* mUnk00;  // 0x00
};

void Fn_7100AD3448(ObjAD3448* self) __asm__("Fn_7100AD3448");

// 0x7100AD3448
void Fn_7100AD3448(ObjAD3448* self) {
    self->mUnk00 = G_71017D5660;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013AA2B0));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013BAABE));
}
