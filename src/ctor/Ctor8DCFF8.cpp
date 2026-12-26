// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71018179C8[] __asm__("g_71018179C8");
u64 GetNoRef() __asm__("Fn_71001CFE90");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdPair5989FC(void*) __asm__("_Z16InitIdPair5989FCP12IdPair5989FC");

struct Obj8DCFF8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x3C];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mUnkCC;  // 0xCC
};

void Fn_71008DCFF8(Obj8DCFF8* self) __asm__("Fn_71008DCFF8");

// 0x71008DCFF8
void Fn_71008DCFF8(Obj8DCFF8* self) {
    self->mVtable = Vtable_71018179C8;
    InitIdPair5989FC((u8*)self + 0x8);
    u64 r1 = GetNoRef();
    u64 v2 = At<u64>(r1, 0x8);
    u32 v0 = At<u32>(r1, 0x10);
    At<u64>(self, 0x34) = At<u64>(r1, 0);
    At<u64>(self, 0x3C) = v2;
    self->mUnk44 = v0;
    ResetValueRange((u8*)self + 0x48);
    self->mUnk78 = FloatPair(500.0f, 75.0f);
    self->mUnk80 = FloatPair(15.0f, 100.0f);
    self->mUnk88 = FloatPair(50.0f, 1.5f);
    self->mUnkC8 = 0;
    self->mUnkCC = 0;
    self->mUnk90 = FloatPair(0.8f, 0.5f);
    self->mUnk98 = FloatBits(9.0f);
    self->mUnkA0 = FloatPair(0.0f, 15.0f);
    self->mUnkA8 = FloatPair(0.0f, 50.0f);
    self->mUnkB0 = FloatPair(2000.0f, 500.0f);
    self->mUnkB8 = FloatPair(500.0f, 3.0f);
    self->mUnkC0 = FloatPair(15.0f, 100.0f);
}
