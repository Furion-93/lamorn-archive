// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B9AC0[] __asm__("g_71017B9AC0");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct ObjEA02FC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
};

void Fn_7100EA02FC(ObjEA02FC* self, u8* a1) __asm__("Fn_7100EA02FC");

// 0x7100EA02FC
void Fn_7100EA02FC(ObjEA02FC* self, u8* a1) {
    Fn_InitIdHandle(self, 0x35);
    At<u64>(self, 0x3C) = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk00 = G_71017B9AC0;
    self->mUnk10 = a1;
    self->mUnk30 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    u64 r1 = Fn_QueryOrDefault((u8*)a1 + 0xA0);
    self->mUnk48 = r1;
}
