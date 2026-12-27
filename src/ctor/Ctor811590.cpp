// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, void*, u64) __asm__("Fn_71003B8780");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj811590 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

void Init811590(Obj811590* self, u8* a1);

// 0x7100811590
void Init811590(Obj811590* self, u8* a1) {
    alignas(16) u8 loc20[0x20];
    alignas(16) u8 loc0[0x20];
    new (loc20) Result(FetchKeyRefs(At<u64>(a1, 0x6F0288), At<u64>(a1, 0x6F0290), (u8*)self->mUnk10 + 0x108, 0));
    if (self->mUnk18 != At<u64>(loc20, 0)) {
        ReleaseRefAtWarm1((u8*)self + 0x20);  // cold
        u64 v9 = At<u64>(loc20, 0);  // cold
        u64 v10 = At<u64>(loc20, 0x8);  // cold
        self->mUnk18 = v9;  // cold
        self->mUnk20 = v10;  // cold
        ADD_REF_COUNT(v10);  // cold
    }
    if (self->mUnk28 != At<u64>(loc20, 0x10)) {
        ReleaseRefAtWarm1((u8*)self + 0x30);  // cold
        u64 v17 = At<u64>(loc20, 0x10);  // cold
        u64 v18 = At<u64>(loc20, 0x18);  // cold
        self->mUnk28 = v17;  // cold
        self->mUnk30 = v18;  // cold
        ADD_REF_COUNT(v18);  // cold
    }
    new (loc0) Result(FetchKeyRefs(At<u64>(a1, 0x6F0288), At<u64>(a1, 0x6F0290), (u8*)self->mUnk10 + 0x188, 0));
    if (self->mUnk38 != At<u64>(loc0, 0)) {
        ReleaseRefAtWarm1((u8*)self + 0x40);  // cold
        u64 v28 = At<u64>(loc0, 0);  // cold
        u64 v29 = At<u64>(loc0, 0x8);  // cold
        self->mUnk38 = v28;  // cold
        self->mUnk40 = v29;  // cold
        ADD_REF_COUNT(v29);  // cold
    }
    if (self->mUnk48 != At<u64>(loc0, 0x10)) {
        ReleaseRefAtWarm1((u8*)self + 0x50);  // cold
        u64 v36 = At<u64>(loc0, 0x10);  // cold
        u64 v37 = At<u64>(loc0, 0x18);  // cold
        self->mUnk48 = v36;  // cold
        self->mUnk50 = v37;  // cold
        ADD_REF_COUNT(v37);  // cold
    }
    TwoRefs5AD400_Release(loc0);
    TwoRefs5AD400_Release(loc20);
}
