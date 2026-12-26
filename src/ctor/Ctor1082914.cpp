// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017E6168[] __asm__("g_71017E6168");

struct Obj1082914 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x98];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x40];
    u64 mUnkF8;  // 0xF8
};

void Init1082914(Obj1082914* self);

// 0x7101082914
void Init1082914(Obj1082914* self) {
    u8* v0 = (u8*)self->mUnkF8;
    self->mVtable = Vtable_71017E6168;
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u8* v7 = (u8*)self->mUnkB0;
    if (v7 != 0) {
        HeapFree(v7);  // cold
    }
    self->mVtable = Vtable_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    HeapFreeSel(self);  // inline HeapFreeSel
}
