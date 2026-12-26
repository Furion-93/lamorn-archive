// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");
void Free(u64) __asm__("_Z4FreePv");
void DestroyMaybeOwnedArray6F5388(void*) __asm__("_ZN21MaybeOwnedArray6F5388D2Ev");
void DestroySharedPtrArray5B3490(void*) __asm__("_ZN20SharedPtrArray5B3490D1Ev");

struct ObjBFDDF4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x28];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x298];
    u64 mUnk398;  // 0x398
    u8 mPad3A0[0x8];
    u8 mUnk3A8;  // 0x3A8
    u8 mPad3A9[0x37];
    u64 mUnk3E0;  // 0x3E0
};

u64 Fn_7100BFDDF4(ObjBFDDF4* self) __asm__("Fn_7100BFDDF4");

// 0x7100BFDDF4
u64 Fn_7100BFDDF4(ObjBFDDF4* self) {
    Free(self->mUnk3E0);
    if (self->mUnk3A8 != 0) {
        Free(self->mUnk398);
    }
    if ((s32)DROP_REF_COUNT(self->mUnkF8) <= 0) {
        u64 v4 = self->mUnkF8;  // cold
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
    }
    DestroyMaybeOwnedArray6F5388((u8*)self + 0xE0);
    DestroySharedPtrArray5B3490((u8*)self + 0xD0);
    if ((s32)DROP_REF_COUNT(self->mUnkC8) <= 0) {
        u64 v8 = self->mUnkC8;  // warm 1
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // warm 1
    }
    u64 v11 = self->mUnk88;
    if (v11 != 0) {
        self->mUnk88 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
    }
    u64 v14 = self->mUnk80;
    if (v14 != 0) {
        self->mUnk80 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // warm 1
    }
    u64 v17 = self->mUnk48;
    if (v17 != 0) {
        ((void (*)(u64, void*))VtableEntry(v17, 0x8))(v17, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_71002ED5C4(self);
}
