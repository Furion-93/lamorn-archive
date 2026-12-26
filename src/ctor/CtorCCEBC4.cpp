// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjCCEBC4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
};

void InitCCEBC4(ObjCCEBC4* self, u8* a1);

// 0x7100CCEBC4
void InitCCEBC4(ObjCCEBC4* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(a1, 0x6F0288);
    new (frame) Result(FetchKeyRefs(v0, At<u64>(a1, 0x6F0290), ((u8*)self->mUnk30) + 0x30, self));
    if (self->mUnkD0 != At<u64>(frame, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnkD8) <= 0) {  // warm 10
            u64 v6 = self->mUnkD8;  // cold
            ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
        }
        u64 v9 = At<u64>(frame, 0);  // warm 10
        u64 v10 = At<u64>(frame, 0x8);  // warm 10
        self->mUnkD0 = v9;  // warm 10
        self->mUnkD8 = v10;  // warm 10
        ADD_REF_COUNT(v10);  // warm 10
    }
    if (self->mUnkE0 != At<u64>(frame, 0x10)) {
        if ((s32)DROP_REF_COUNT(self->mUnkE8) <= 0) {  // warm 10
            u64 v14 = self->mUnkE8;  // cold
            ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // cold
        }
        u64 v17 = At<u64>(frame, 0x10);  // warm 10
        u64 v18 = At<u64>(frame, 0x18);  // warm 10
        self->mUnkE0 = v17;  // warm 10
        self->mUnkE8 = v18;  // warm 10
        ADD_REF_COUNT(v18);  // warm 10
    }
    TwoRefs5AD400_Release(frame);
}
