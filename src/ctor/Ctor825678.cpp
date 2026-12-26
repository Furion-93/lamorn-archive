// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017C0B80[] __asm__("g_71017C0B80");

struct Obj825678 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x4];
    u8 mUnk1D;  // 0x1D
};

void Fn_7100825678(Obj825678* self) __asm__("Fn_7100825678");

// 0x7100825678
void Fn_7100825678(Obj825678* self) {
    self->mUnk18 = 0;
    self->mVtable = Vtable_71017C0B80;
    KEEP_STORE_ORDER();
    At<u32>(self, 0x19) = 0x1010001;
    self->mUnk1D = 1;
    self->mUnk08 = 0;
    self->mUnk10 = 0;
}
