// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_71009F3D40(void*, void*) __asm__("Fn_71009F3D40");
u64 Fn_71009F3E94(void*) __asm__("Fn_71009F3E94");
void Fn_71009F4030(void*, void*) __asm__("Fn_71009F4030");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj9F3BD4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

void Fn_71009F3BD4(Obj9F3BD4* self, u8* a1) __asm__("Fn_71009F3BD4");

// 0x71009F3BD4
void Fn_71009F3BD4(Obj9F3BD4* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = self->mUnk10;
    u32 v1 = At<u32>(a1, 0x18);
    if (!(v0 != v1)) {
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x10) = 0x0;
        At<u64>(loc8, 0x18) = 0x0;
        At<u64>(loc8, 0x20) = 0x0;
        self->mUnk10 = 0xFFFFFFFF;
        Fn_71009F4030((u8*)self + 0x70, (loc8 + 0x0));
        u64 v2 = At<u64>(loc8, 0x18);
        Fn_Free(v2);
        u64 v3 = At<u64>(loc8, 0x8);
        Fn_Free(v3);
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0x98, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0xA8, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0xB8, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0xC8, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0xD8, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0xE8, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0xF8, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0x108, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0x118, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0x128, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        Fn_71009F3D40((u8*)self + 0x138, (loc8 + 0x0));
        Fn_71009F3E94((loc8 + 0x0));
    }
}
