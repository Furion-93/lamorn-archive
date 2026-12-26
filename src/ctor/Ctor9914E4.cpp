// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_710181E370[] __asm__("g_710181E370");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9914E4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_71009914E4(Obj9914E4* self, u64 a1) __asm__("Fn_71009914E4");

// 0x71009914E4
void Fn_71009914E4(Obj9914E4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710181E370;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk58 = 0xFFFFFFFF;
    KEEP_STORE_ORDER();
    self->mUnk48 = 0;
    self->mUnk50 = 0;
}
