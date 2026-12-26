// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

extern u8 Vtable_71017B8460[] __asm__("g_71017B8460");

struct ObjE8B984 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u8 mUnk10;  // 0x10
    u8 mPad11[0x7];
    u64 mUnk18;  // 0x18
};

void InitE8B984(ObjE8B984* self);

// 0x7100E8B984
void InitE8B984(ObjE8B984* self) {
    self->mVtable = Vtable_71017B8460;
    if (self->mUnk10 != 0) {
        u8* v1 = (u8*)self->mUnk18;  // warm 1
        if (v1 != 0) {  // warm 1
            HeapFree(v1);  // warm 1
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
