// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

extern u8 Vtable_71017BA578[] __asm__("g_71017BA578");
void DestroyTableOwnerUnkF0(void*) __asm__("_ZN15TableOwnerUnkF0D1Ev");

struct ObjEAA0B8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void InitEAA0B8(ObjEAA0B8* self);

// 0x7100EAA0B8
void InitEAA0B8(ObjEAA0B8* self) {
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017BA578;
    if (v0 != 0) {
        HeapFree(v0);  // cold
    }
    u8* v7 = (u8*)self->mUnk20;
    if (v7 != 0) {
        HeapFree(v7);  // cold
    }
    DestroyTableOwnerUnkF0((u8*)self + 0x8);
    HeapFreeSel(self);  // inline HeapFreeSel
}
