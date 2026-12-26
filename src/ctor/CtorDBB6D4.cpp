// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"

void Fn_71008C5330(void*) __asm__("Fn_71008C5330");

struct ObjDBB6D4 {
    u8 mPad00[0x18];
    u64 mUnk18;  // 0x18
};

void GetDBB6D4(ObjDBB6D4* self);

// 0x7100DBB6D4
void GetDBB6D4(ObjDBB6D4* self) {
    u8* v0 = (u8*)self->mUnk18;
    if (v0 != 0) {
        HeapFree(v0);  // warm 1
    }
    Fn_71008C5330(self);
    HeapFreeSel(self);  // inline HeapFreeSel
}
