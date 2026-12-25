// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180F158[] __asm__("g_710180F158");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj9960F4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x98];
    u32 mUnkD0;  // 0xD0
    u8 mUnkD4;  // 0xD4
    u8 mPadD5[0x3];
    u32 mUnkD8;  // 0xD8
};

void Fn_71009960F4(Obj9960F4* self, u64 a1) __asm__("Fn_71009960F4");

// 0x71009960F4
void Fn_71009960F4(Obj9960F4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180F158;
    Fn_memset((u8*)self + 0x38, 0x0, 0x98);
    self->mUnkD0 = 0xFFFFFFFF;
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x28);
    self->mUnkD8 = 0xFFFFFFFF;
    self->mUnkD4 = (u8)v1;
}
