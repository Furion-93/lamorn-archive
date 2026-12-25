// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 _ZN10SmallArrayIbLi32EE6InsertEPKbb(void*, void*, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbb");
void _ZN10SmallArrayIjLi32EE6InsertEPKjj(void*, void*, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjj");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj60466C {
    u8 mPad0[0xA0];
    void* mUnkA0;  // 0xA0
    u8 mPadA8[0x30];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    void* mUnkE8;  // 0xE8
    u8 mPadF0[0x8];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

u64 Fn_710060466C(Obj60466C* self, u8* a1) __asm__("Fn_710060466C");

// 0x710060466C
u64 Fn_710060466C(Obj60466C* self, u8* a1) {
    u8* early0 = (u8*)self + 0xC;
    Fn_memset(self, 0x0, 0xF8);
    u8* early2 = (u8*)self + 0xA8;
    self->mUnkA0 = early0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = (u8*)self + 0xB4;
    u64 v0 = At<u64>(a1, 0x4);
    u64 v1 = At<u64>(a1, 0xC);
    self->mUnkF8 = v0;
    self->mUnk100 = v1;
    u32 v2 = At<u32>(a1, 0x0);
    _ZN10SmallArrayIjLi32EE6InsertEPKjj(self, early0, (u64)v2);
    return _ZN10SmallArrayIbLi32EE6InsertEPKbb(early2, (u8*)self + 0xB4, 0x1);
}
