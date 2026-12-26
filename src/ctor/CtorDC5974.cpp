// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "shapes/HeapFreeCold.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 G_71018233D0[] __asm__("g_71018233D0") __attribute__((aligned(8)));
extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71000F6984(void*) __asm__("Fn_71000F6984");

struct ObjDC5974 {
    u8 mPad00[0x28];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitDC5974(ObjDC5974* self);

// 0x7100DC5974
void InitDC5974(ObjDC5974* self) {
    Fn_71000F6984((u8*)self + 0x40);
    u64 v0 = self->mUnk40;
    self->mUnk28 = 0;
    self->mUnk30 = 0;
    if (v0 != 0) {
        self->mUnk40 = 0;
        if (At<u8>(v0, 0x58) != 0) {
            ((void (*)(u64))VtableEntry(G_71018233D0, 0))(v0);
            u64 v4 = At<u64>(v0, 0x38);
            At<u64>(v0, 0x40) = 0;
            At<u64>(v0, 0x48) = 0;
            if ((s32)DROP_REF_COUNT(v4) <= 0) {
                u64 v5 = At<u64>(v0, 0x38);
                ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
            }
            At<u64>(v0, 0x30) = 0;
            At<void*>(v0, 0x38) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            At<u64>(v0, 0x50) = 0;
            At<u8>(v0, 0x58) = 0;
        }
        ReleaseRefAtWarm100((u8*)v0 + 0x38);
        HeapFree((void*)v0);
    }
    HeapFreeNonNull(self);
}
