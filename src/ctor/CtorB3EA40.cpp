// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017EDA60[] __asm__("g_71017EDA60");
void ClearWord(void*) __asm__("Fn_710043E9AC");
void InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct ObjB3EA40 {
    void* mVtable;  // 0x00
    u8 mPad08[0x5C];
    u32 mUnk64;  // 0x64
    u8 mUnk68;  // 0x68
};

void Fn_7100B3EA40(ObjB3EA40* self) __asm__("Fn_7100B3EA40");

// 0x7100B3EA40
void Fn_7100B3EA40(ObjB3EA40* self) {
    self->mVtable = Vtable_71017EDA60;
    InitIdPair5989FC((u8*)self + 0x8);
    ClearWord((u8*)self + 0x34);
    ClearWord((u8*)self + 0x3C);
    ClearWord((u8*)self + 0x44);
    self->mUnk64 = 0;
    At<u64>(self, 0x4C) = FloatPair(5.0f, 15.0f);
    At<u64>(self, 0x5C) = 0x13F800000;
    self->mUnk68 = 0;
    At<u64>(self, 0x54) = FloatPair(40.0f, 60.0f);
}
