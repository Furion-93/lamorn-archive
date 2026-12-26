// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/InlineRelease.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj117ABB0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

void Init117ABB0(Obj117ABB0* self);

// 0x710117ABB0
void Init117ABB0(Obj117ABB0* self) {
    u8* v0 = (u8*)self->mUnk58;
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u8* v7 = (u8*)self->mUnk48;
    if (v7 != 0) {
        HeapFree(v7);  // cold
    }
    self->mVtable = Vtable_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    HeapFreeSel(self);  // inline HeapFreeSel
}
