// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101821FB0[] __asm__("g_7101821FB0");  // "8AP"
void InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct Obj9FEC40 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

void Fn_71009FEC40(Obj9FEC40* self, u64 a1) __asm__("Fn_71009FEC40");

// 0x71009FEC40
void Fn_71009FEC40(Obj9FEC40* self, u64 a1) {
    InitIdHandle(self, 0x44);
    self->mUnk24 = 0;
    self->mVtable = Vtable_7101821FB0;
    KEEP_STORE_ORDER();
    self->mUnk20 = FloatBits(1.0f);
    self->mUnk10 = a1;
    self->mUnk18 = 0;
}
