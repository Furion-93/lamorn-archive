// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_71017750A8[] __asm__("g_71017750A8");
extern u8 Vtable_7101807340[] __asm__("g_7101807340");
void InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
void ConstructJob8AC2D0(void*) __asm__("_ZN9Job8AC2D0C1Ev");

struct Obj8AC270 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x58];
    u8 mUnk70;  // 0x70
};

void Fn_71008AC270(Obj8AC270* self) __asm__("Fn_71008AC270");

// 0x71008AC270
void Fn_71008AC270(Obj8AC270* self) {
    self->mUnk10 = 0;
    self->mVtable = Vtable_71017750A8;
    self->mUnk08 = 0;
    InitResourceListA((u8*)self + 0x8, 0x20);
    self->mUnk70 = 0;
    self->mUnk10 = 0x100000001;
    self->mVtable = Vtable_7101807340;
    ConstructJob8AC2D0((u8*)self + 0x18);
    self->mUnk70 = 1;
}
