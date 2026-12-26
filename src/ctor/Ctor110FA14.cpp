// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71013AE3A9[] __asm__("g_71013AE3A9");  // "SurfaceAnchorForward"
extern u8 G_71013AE3BE[] __asm__("g_71013AE3BE");  // "SurfaceAnchor"
extern u8 Vtable_71017F2EA0[] __asm__("g_71017F2EA0");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");
void ConstructObj70892C(void*) __asm__("_ZN9Obj70892CC1Ev");

struct Obj110FA14 {
    void* mVtable;  // 0x00
    u8 mPad08[0x138];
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
    self->mVtable = Vtable_71017F2EA0;
    ConstructObj70892C((u8*)self + 0x8);
    self->mUnk150 = 0;
    self->mUnk158 = 0;
    self->mUnk140 = 0;
    self->mUnk148 = 0;
    new ((u8*)self + 0x160) Result(MakeString(G_71013AE3A9));
    new ((u8*)self + 0x178) Result(MakeString(G_71013AE3BE));
    self->mUnk190 = 1;
}
