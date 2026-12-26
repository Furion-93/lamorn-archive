// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyText[] __asm__("g_71013A57F2");
extern u8 Vtable_7101821420[] __asm__("g_7101821420");

struct ObjAEBC28 {
    void* mVtable;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100AEBC28(ObjAEBC28* self) __asm__("Fn_7100AEBC28");

// 0x7100AEBC28
void Fn_7100AEBC28(ObjAEBC28* self) {
    self->mVtable = Vtable_7101821420;
    self->mUnk08 = kEmptyText;
    self->mUnk20 = 0xF42B40000;
    KEEP_STORE_ORDER();
    self->mUnk10 = 0;
    self->mUnk18 = 0;
}
