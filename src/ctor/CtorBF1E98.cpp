// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710036306C(u64) __asm__("Fn_710036306C");
u64 Fn_7100363080(u64) __asm__("Fn_7100363080");
Result FetchKeyRefs(u64, u64, void*, void*) __asm__("Fn_71003B8780");
void TwoRefs5AD400_Release(void*) __asm__("_ZN13TwoRefs5AD4007ReleaseEv");

struct ObjBF1E98 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x190];
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u64 mUnk1E0;  // 0x1E0
};

void InitBF1E98(ObjBF1E98* self, u64 a1);

// 0x7100BF1E98
void InitBF1E98(ObjBF1E98* self, u64 a1) {
    alignas(8) u8 loc0[0x20];
    u8* v0 = (u8*)self->mUnk30 + 0x68;
    asm("" : "+r"(v0));
    u64 r0 = Fn_710036306C(a1);
    u64 r1 = Fn_7100363080(a1);
    new (loc0) Result(FetchKeyRefs(r0, r1, v0, self));
    if (self->mUnk1D8 != At<u64>(loc0, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk1E0) <= 0) {  // warm 10
            u64 v4 = self->mUnk1E0;  // cold
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
        }
        u64 v7 = At<u64>(loc0, 0);  // warm 10
        u64 v8 = At<u64>(loc0, 0x8);  // warm 10
        self->mUnk1D8 = v7;  // warm 10
        self->mUnk1E0 = v8;  // warm 10
        ADD_REF_COUNT(v8);  // warm 10
    }
    if (self->mUnk1C8 != At<u64>(loc0, 0x10)) {
        if ((s32)DROP_REF_COUNT(self->mUnk1D0) <= 0) {  // warm 10
            u64 v12 = self->mUnk1D0;  // cold
            ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
        }
        u64 v15 = At<u64>(loc0, 0x10);  // warm 10
        u64 v16 = At<u64>(loc0, 0x18);  // warm 10
        self->mUnk1C8 = v15;  // warm 10
        self->mUnk1D0 = v16;  // warm 10
        ADD_REF_COUNT(v16);  // warm 10
    }
    TwoRefs5AD400_Release(loc0);
}
