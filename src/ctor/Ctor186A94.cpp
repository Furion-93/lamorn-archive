// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_71017C8F50[] __asm__("g_71017C8F50");
void Fn_71002D702C(void*, u64) __asm__("Fn_71002D702C");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj186A94 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

u64 Fn_7100186A94(Obj186A94* self, u64 a1) __asm__("Fn_7100186A94");

// 0x7100186A94
u64 Fn_7100186A94(Obj186A94* self, u64 a1) {
    Fn_71002D702C(self, a1);
    self->mVtable = Vtable_71017C8F50;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk30 = FloatPair(0.0f, 1.0f);
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0x100000001;
    self->mUnk58 = 1;
    self->mUnk60 = 0x400000008;
    self->mUnk68 = FloatPair(0.0f, 7.0f);
    self->mUnk70 = FloatPair(1.0f, 1.0f);
    self->mUnk78 = FloatPair(1.0f, 1.0f);
    self->mUnk80 = FloatPair(1.0f, 1.0f);
    self->mUnk88 = FloatPair(1.0f, 1.0f);
    RawMemcpy((u8*)self + 0x90, kIdentity, 0x30);
    return RawMemcpy((u8*)self + 0xC0, kIdentity, 0x30);
}
