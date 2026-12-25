// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180EE58[] __asm__("g_710180EE58");
u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_ReservePodElems9F74C8(void*, u64) __asm__("_Z21ReservePodElems9F74C8P12PodElemArrayILm24EEm");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj9F7444 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xA8];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u64 mUnkD0;  // 0xD0
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x4];
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x4];
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0x3];
    u32 mUnkF0;  // 0xF0
    u8 mPadF4[0x4];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
};

u64 Fn_71009F7444(Obj9F7444* self, u64 a1) __asm__("Fn_71009F7444");

// 0x71009F7444
u64 Fn_71009F7444(Obj9F7444* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710180EE58;
    Fn_memset((u8*)self + 0x38, 0x0, 0x78);
    self->mUnkB0 = 0x100000001;
    u64 r2 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r2, 0x10);
    u64 v1 = At<u64>((void*)r2, 0x0);
    u64 v2 = At<u64>((void*)r2, 0x8);
    self->mUnkF8 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnkB8 = v1;
    self->mUnkC0 = v2;
    self->mUnkC8 = v0;
    self->mUnkCC = 0xFFFFFFFF;
    self->mUnkE0 = 0x0;
    self->mUnkEC = 0x0;
    self->mUnkF0 = 0x0;
    At<u64>(self, 0x10F) = 0x0;
    self->mUnk100 = 0x0;
    At<u64>(self, 0x108) = 0x0;
    return Fn_ReservePodElems9F74C8((u8*)self + 0x78, 0x40);
}
