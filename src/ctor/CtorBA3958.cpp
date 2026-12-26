// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B1760[] __asm__("g_71017B1760");
void DestroyArrayBundle(u64) __asm__("_ZN11ArrayBundleD1Ev");

struct ObjBA3958 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitBA3958(ObjBA3958* self);

// 0x7100BA3958
void InitBA3958(ObjBA3958* self) {
    u64 v0 = self->mUnk08;
    self->mVtable = Vtable_71017B1760;
    if (v0 == 0) {
        return;  // warm 1
    }
    u8* v1 = At<u8*>(v0, 0xD0);
    if (v1 != 0) {
        HeapFree(v1);  // warm 300
    }
    u8* v8 = At<u8*>(v0, 0xC0);
    if (v8 != 0) {
        HeapFree(v8);  // warm 100
    }
    DestroyArrayBundle(v0);
    HeapFreeSel((void*)v0);  // inline HeapFreeSel
}
