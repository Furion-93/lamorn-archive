// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013AE3A9[] __asm__("g_71013AE3A9");  // "SurfaceAnchorForward"
extern u8 G_71013AE3BE[] __asm__("g_71013AE3BE");  // "SurfaceAnchor"
extern u8 G_71017F2EA0[] __asm__("g_71017F2EA0");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_Obj70892C_C1Ev(void*) __asm__("_ZN9Obj70892CC1Ev");

struct Obj110FA14 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x138];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u8 mPad160[0x30];
    u8 mUnk190;  // 0x190
};

void Fn_710110FA14(Obj110FA14* self) __asm__("Fn_710110FA14");

// 0x710110FA14
void Fn_710110FA14(Obj110FA14* self) {
    self->mUnk00 = G_71017F2EA0;
    Fn_Obj70892C_C1Ev((u8*)self + 0x8);
    self->mUnk150 = 0x0;
    self->mUnk158 = 0x0;
    self->mUnk140 = 0x0;
    self->mUnk148 = 0x0;
    new ((u8*)self + 0x160) Result(Fn_MakeString(G_71013AE3A9));
    new ((u8*)self + 0x178) Result(Fn_MakeString(G_71013AE3BE));
    self->mUnk190 = 0x1;
}
