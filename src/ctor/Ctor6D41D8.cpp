// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017CC228[] __asm__("g_71017CC228");
void InitIdRefs50D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");

struct Obj6D41D8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x80];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Fn_71006D41D8(Obj6D41D8* self) __asm__("Fn_71006D41D8");

// 0x71006D41D8
void Fn_71006D41D8(Obj6D41D8* self) {
    self->mVtable = Vtable_71017CC228;
    InitIdRefs50D52C((u8*)self + 0x8);
    At<u64>(self, 0xA7) = 0;
    self->mUnk98 = 0;
    self->mUnkA0 = 0;
    self->mUnk88 = 0;
    self->mUnk90 = 0;
}
