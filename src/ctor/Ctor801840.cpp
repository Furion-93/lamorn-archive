// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017EDFC0[] __asm__("g_71017EDFC0");
void InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");
void InitTuning621B7C(void*) __asm__("_Z16InitTuning621B7CP12Tuning621B7C");

struct Obj801840 {
    void* mVtable;  // 0x00
    u8 mPad08[0x5C];
    u32 mUnk64;  // 0x64
    u16 mUnk68;  // 0x68
    u8 mUnk6A;  // 0x6A
};

void Fn_7100801840(Obj801840* self) __asm__("Fn_7100801840");

// 0x7100801840
void Fn_7100801840(Obj801840* self) {
    self->mVtable = Vtable_71017EDFC0;
    InitIdPair5989FC((u8*)self + 0x8);
    InitTuning621B7C((u8*)self + 0x34);
    At<u64>(self, 0x54) = FloatPair(2.0f, 10.0f);
    self->mUnk68 = 0;
    self->mUnk64 = FloatBits(1.0f);
    self->mUnk6A = 0;
    At<u64>(self, 0x5C) = FloatPair(15.0f, 2.0f);
}
