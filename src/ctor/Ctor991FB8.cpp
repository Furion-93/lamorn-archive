// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_7101816888[] __asm__("g_7101816888");

struct Obj991FB8 {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
};

void Fn_7100991FB8(Obj991FB8* self) __asm__("Fn_7100991FB8");

// 0x7100991FB8
void Fn_7100991FB8(Obj991FB8* self) {
    self->mUnk30 = 0;
    self->mUnk3C = 0;
    self->mVtable = Vtable_7101816888;
    self->mUnk08 = kEmptyText;
    KEEP_STORE_ORDER();
    self->mUnk38 = FloatBits(25.0f);
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    self->mUnk20 = kEmptyText;
    self->mUnk28 = 0;
}
