// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 Vtable_71017B15B0[] __asm__("g_71017B15B0");
extern u8 Vtable_71017B1608[] __asm__("g_71017B1608");
void DestroyArrayBundle(u64) __asm__("_ZN11ArrayBundleD1Ev");
void DestroyDtor36B6E4(void*) __asm__("_ZN2b510Dtor36B6E4D1Ev");

struct ObjE39B9C {
    void* mVtable;  // 0x00
    u8 mPad08[0x130];
    u64 mUnk138;  // 0x138
};

void InitE39B9C(ObjE39B9C* self);

// 0x7100E39B9C
void InitE39B9C(ObjE39B9C* self) {
    u64 v0 = self->mUnk138;
    self->mVtable = Vtable_71017B1608;
    if (v0 != 0) {
        self->mUnk138 = 0;
        DestroyArrayBundle(v0);
        HeapFree((void*)v0);
    }
    self->mVtable = Vtable_71017B15B0;
    DestroyDtor36B6E4((u8*)self + 0x10);
    HeapFree(self);
}
