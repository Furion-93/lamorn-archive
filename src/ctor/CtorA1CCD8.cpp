// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013B325E[] __asm__("g_71013B325E");  // "FE_NewGame"
extern u8 G_71013B3269[] __asm__("g_71013B3269");  // "FE_CompletedGame"
extern u8 G_71017DA848[] __asm__("g_71017DA848");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA1CCD8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u8 mUnk70;  // 0x70
};

void Fn_7100A1CCD8(ObjA1CCD8* self) __asm__("Fn_7100A1CCD8");

// 0x7100A1CCD8
void Fn_7100A1CCD8(ObjA1CCD8* self) {
    self->mUnk00 = G_71017DA848;
    new ((u8*)self + 0x8) Result(Fn_MakeString(G_71013B325E));
    new ((u8*)self + 0x20) Result(Fn_MakeString(G_71013B3269));
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0xFFFFFFFF00000000;
    self->mUnk70 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
}
