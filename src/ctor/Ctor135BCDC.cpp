// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineBufRelease.h"
#include "util/Heap.h"
#include "shapes/HeapFreeCold.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Obj135BCDC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u8 mPad98[0xA0];
    u64 mUnk138;  // 0x138
    u8 mPad140[0x8];
    u64 mUnk148;  // 0x148
};

void Init135BCDC(Obj135BCDC* self);

// 0x710135BCDC
void Init135BCDC(Obj135BCDC* self) {
    InlineBufRelease((u8*)self + 0x130);
    InlineBufRelease((u8*)self + 0x78);
    InlineBufRelease((u8*)self + 0x18);
    HeapFreeNonNull(self);
}
