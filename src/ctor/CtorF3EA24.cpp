// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct ObjF3EA24 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x20];
    u64 mUnk38;  // 0x38
};

void GetF3EA24(ObjF3EA24* self);

// 0x7100F3EA24
void GetF3EA24(ObjF3EA24* self) {
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk38, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk38;
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
    }
    u64 v4 = self->mUnk10;
    if (v4 != 0) {
        u32 t4 = __atomic_fetch_sub(&At<u32>(v4, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 1
        if ((t4 != 1) == 0) {  // warm 1
            u8* v5 = (u8*)self->mUnk10;  // warm 1
            if (v5 != 0) {  // warm 1
                HeapFree(v5);  // warm 1
            }
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
