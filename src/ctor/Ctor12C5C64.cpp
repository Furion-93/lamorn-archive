// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71013A5531[] __asm__("g_71013A5531");  // "alert_run_lookLean_grid.X"
extern u8 G_71013B4660[] __asm__("g_71013B4660");  // "alert_run_lookLean_grid.Y"
extern u8 G_7101815798[] __asm__("g_7101815798");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_710043E9AC(void*) __asm__("Fn_710043E9AC");
void Fn_LocoDirParams_C1Ev(void*) __asm__("_ZN13LocoDirParamsC1Ev");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj12C5C64 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x100];
    u64 mUnk108;  // 0x108
    u64 mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u64 mUnk128;  // 0x128
    u32 mUnk130;  // 0x130
    u16 mUnk134;  // 0x134
    u8 mUnk136;  // 0x136
};

void Fn_71012C5C64(Obj12C5C64* self) __asm__("Fn_71012C5C64");

// 0x71012C5C64
void Fn_71012C5C64(Obj12C5C64* self) {
    self->mUnk00 = G_7101815798;
    Fn_LocoDirParams_C1Ev((u8*)self + 0x8);
    Fn_710043E9AC((u8*)self + 0x88);
    Fn_7100226710((u8*)self + 0x90);
    new ((u8*)self + 0xC0) Result(Fn_MakeString(G_71013A5531));
    new ((u8*)self + 0xD8) Result(Fn_MakeString(G_71013B4660));
    Fn_710043E9AC((u8*)self + 0xF0);
    Fn_710043E9AC((u8*)self + 0xF8);
    Fn_710043E9AC((u8*)self + 0x100);
    self->mUnk108 = 0x3E99999A40000000;
    self->mUnk110 = 0x3F8000003F19999A;
    self->mUnk118 = 0x4140000040A00000;
    self->mUnk120 = 0x4220000041700000;
    self->mUnk128 = 0x404000003F800000;
    self->mUnk130 = 0x41800000;
    self->mUnk134 = 0x0;
    self->mUnk136 = 0x0;
}
