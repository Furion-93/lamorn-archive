// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017D6030[] __asm__("g_71017D6030");
void InitScales5F2E00(void*) __asm__("_Z16InitScales5F2E00P12Scales5F2E00");

struct Obj73DD88 {
    void* mVtable;  // 0x00
    u8 mPad08[0x68];
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

void Fn_710073DD88(Obj73DD88* self) __asm__("Fn_710073DD88");

// 0x710073DD88
void Fn_710073DD88(Obj73DD88* self) {
    self->mVtable = Vtable_71017D6030;
    InitScales5F2E00((u8*)self + 0x8);
    At<u64>(self, 0x8E) = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = 0;
}
