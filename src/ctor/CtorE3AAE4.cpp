// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B1760[] __asm__("g_71017B1760");
void DestroyArrayBundle(u64) __asm__("_ZN11ArrayBundleD1Ev");

struct ObjE3AAE4 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitE3AAE4(ObjE3AAE4* self);

// 0x7100E3AAE4
void InitE3AAE4(ObjE3AAE4* self) {
    u64 v0 = self->mUnk08;
    self->mVtable = Vtable_71017B1760;
    if (v0 != 0) {
        u8* v1 = At<u8*>(v0, 0xD0);
        if (v1 != 0) {
            HeapFree(v1);  // cold
        }
        u8* v8 = At<u8*>(v0, 0xC0);
        if (v8 != 0) {
            HeapFree(v8);  // cold
        }
        DestroyArrayBundle(v0);
        HeapFree((void*)v0);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
