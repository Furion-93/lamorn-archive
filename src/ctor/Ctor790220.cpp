// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, void*, u64) __asm__("Fn_71003B8780");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct Obj790220 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

struct Arg1_790220 {
    u8 mPad00[0x6F0288];
    u64 mUnk6F0288;  // 0x6F0288
    u64 mUnk6F0290;  // 0x6F0290
};

void Fn_7100790220(Obj790220* self, Arg1_790220* a1) __asm__("Fn_7100790220");

// 0x7100790220
void Fn_7100790220(Obj790220* self, Arg1_790220* a1) {
    alignas(16) u8 frame[0x20];
    new (frame) Result(FetchKeyRefs(a1->mUnk6F0288, a1->mUnk6F0290, ((u8*)self->mUnk10) + 0x8, 0));
    if (self->mUnk20 != At<u64>(frame, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk28) <= 0) {  // warm 10
            u64 v6 = self->mUnk28;  // cold
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
        }
        u64 v9 = At<u64>(frame, 0);  // warm 10
        u64 v10 = At<u64>(frame, 0x8);  // warm 10
        self->mUnk20 = v9;  // warm 10
        self->mUnk28 = v10;  // warm 10
        ADD_REF_COUNT(v10);  // warm 10
    }
    if (self->mUnk30 != At<u64>(frame, 0x10)) {
        if ((s32)DROP_REF_COUNT(self->mUnk38) <= 0) {  // warm 10
            u64 v14 = self->mUnk38;  // cold
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
        }
        u64 v17 = At<u64>(frame, 0x10);  // warm 10
        u64 v18 = At<u64>(frame, 0x18);  // warm 10
        self->mUnk30 = v17;  // warm 10
        self->mUnk38 = v18;  // warm 10
        ADD_REF_COUNT(v18);  // warm 10
    }
    TwoRefs5AD400_Release(frame);
}
