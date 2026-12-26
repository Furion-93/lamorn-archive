// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013A5531[] __asm__("g_71013A5531");  // "alert_run_lookLean_grid.X"
extern u8 G_71013B4660[] __asm__("g_71013B4660");  // "alert_run_lookLean_grid.Y"
extern u8 Vtable_7101815798[] __asm__("g_7101815798");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void ConstructLocoDirParams(void*) __asm__("_ZN13LocoDirParamsC1Ev");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct Obj12C5C64 {
    void* mVtable;  // 0x00
    u8 mPad08[0x100];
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
    self->mVtable = Vtable_7101815798;
    ConstructLocoDirParams((u8*)self + 0x8);
    ClearWord((u8*)self + 0x88);
    ResetValueRange((u8*)self + 0x90);
    new ((u8*)self + 0xC0) Result(MakeString(G_71013A5531));
    new ((u8*)self + 0xD8) Result(MakeString(G_71013B4660));
    ClearWord((u8*)self + 0xF0);
    ClearWord((u8*)self + 0xF8);
    ClearWord((u8*)self + 0x100);
    self->mUnk108 = FloatPair(2.0f, 0.3f);
    self->mUnk110 = FloatPair(0.6f, 1.0f);
    self->mUnk118 = FloatPair(5.0f, 12.0f);
    self->mUnk120 = FloatPair(15.0f, 40.0f);
    self->mUnk128 = FloatPair(1.0f, 3.0f);
    self->mUnk130 = FloatBits(16.0f);
    self->mUnk134 = 0;
    self->mUnk136 = 0;
}
