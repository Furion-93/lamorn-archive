// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct ObjFAE15C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x98];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x28];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x50];
    u64 mUnk138;  // 0x138
};

void GetFAE15C(ObjFAE15C* self);

// 0x7100FAE15C
void GetFAE15C(ObjFAE15C* self) {
    if ((s32)DROP_REF_COUNT(self->mUnk138) <= 0) {
        u64 v1 = self->mUnk138;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnkE0) <= 0) {
        u64 v5 = self->mUnkE0;  // warm 1
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
    }
    if ((s32)DROP_REF_COUNT(self->mUnkB0) <= 0) {
        u64 v9 = self->mUnkB0;  // warm 1
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
    }
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v13 = self->mUnk10;
        ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
