// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D8C98[] __asm__("g_71017D8C98");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void Fn_710094D840(void*) __asm__("Fn_710094D840");

struct Obj94D7E8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x1C];
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u16 mUnk38;  // 0x38
};

void Fn_710094D7E8(Obj94D7E8* self) __asm__("Fn_710094D7E8");

// 0x710094D7E8
void Fn_710094D7E8(Obj94D7E8* self) {
    self->mVtable = Vtable_71017D8C98;
    Fn_710094D840((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u64 v1 = At<u64>(r1, 0x8);
    u32 v2 = At<u32>(r1, 0x10);
    u64 v0 = At<u64>(r1, 0);
    self->mUnk38 = 0;
    At<u64>(self, 0x1C) = v1;
    self->mUnk24 = v2;
    At<u64>(self, 0x14) = v0;
    self->mUnk28 = FloatPair(0.0f, 10.0f);
    self->mUnk30 = FloatPair(1000.0f, 0.25f);
}
