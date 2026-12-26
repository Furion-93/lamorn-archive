// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 Vtable_71017B15B0[] __asm__("g_71017B15B0");
extern u8 Vtable_71017B1660[] __asm__("g_71017B1660");
void DestroyArrayBundleOwner5D6D9C(u64) __asm__("_ZN22ArrayBundleOwner5D6D9CD2Ev");
void DestroyDtor36B6E4(void*) __asm__("_ZN2b510Dtor36B6E4D1Ev");

struct ObjE3A014 {
    void* mVtable;  // 0x00
    u8 mPad08[0x130];
    u64 mUnk138;  // 0x138
};

void InitE3A014(ObjE3A014* self);

// 0x7100E3A014
void InitE3A014(ObjE3A014* self) {
    u64 v0 = self->mUnk138;
    self->mVtable = Vtable_71017B1660;
    if (v0 != 0) {
        self->mUnk138 = 0;
        DestroyArrayBundleOwner5D6D9C(v0);
        HeapFree((void*)v0);
    }
    self->mVtable = Vtable_71017B15B0;
    DestroyDtor36B6E4((u8*)self + 0x10);
    HeapFree(self);
}
