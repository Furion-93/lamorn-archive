// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result FetchKeyRefs(u64, u64, u64, void*) __asm__("Fn_71003B8780");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjAFFB4C;

struct Arg1_AFFB4C {
    u8 mPad00[0x6F0288];
    u64 mUnk6F0288;  // 0x6F0288
    u64 mUnk6F0290;  // 0x6F0290
};

struct Arg3_AFFB4C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg4_AFFB4C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_7100AFFB4C(ObjAFFB4C* self, Arg1_AFFB4C* a1, u64 a2, Arg3_AFFB4C* a3, Arg4_AFFB4C* a4) __asm__("Fn_7100AFFB4C");

// 0x7100AFFB4C
void Fn_7100AFFB4C(ObjAFFB4C* self, Arg1_AFFB4C* a1, u64 a2, Arg3_AFFB4C* a3, Arg4_AFFB4C* a4) {
    alignas(16) u8 frame[0x20];
    new (frame) Result(FetchKeyRefs(a1->mUnk6F0288, a1->mUnk6F0290, a2, self));
    if (a3->mUnk00 != At<u64>(frame, 0)) {
        if ((s32)DROP_REF_COUNT(a3->mUnk08) <= 0) {  // warm 10
            u64 v5 = a3->mUnk08;  // cold
            ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
        }
        u64 v8 = At<u64>(frame, 0);  // warm 10
        u64 v9 = At<u64>(frame, 0x8);  // warm 10
        a3->mUnk00 = v8;  // warm 10
        a3->mUnk08 = v9;  // warm 10
        ADD_REF_COUNT(v9);  // warm 10
    }
    if (a4->mUnk00 != At<u64>(frame, 0x10)) {
        if ((s32)DROP_REF_COUNT(a4->mUnk08) <= 0) {  // warm 10
            u64 v13 = a4->mUnk08;  // cold
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
        }
        u64 v16 = At<u64>(frame, 0x10);  // warm 10
        u64 v17 = At<u64>(frame, 0x18);  // warm 10
        a4->mUnk00 = v16;  // warm 10
        a4->mUnk08 = v17;  // warm 10
        ADD_REF_COUNT(v17);  // warm 10
    }
    TwoRefs5AD400_Release(frame);
}
