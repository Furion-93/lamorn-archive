// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

void DestroyJobBase(void*) __asm__("_ZN7JobBaseD2Ev");

struct ObjE80574 {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
};

void GetE80574(ObjE80574* self);

// 0x7100E80574
void GetE80574(ObjE80574* self) {
    u8* v0 = (u8*)self->mUnk80;
    if (v0 != 0) {
        HeapFree(v0);  // warm 1
    }
    DestroyJobBase(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
