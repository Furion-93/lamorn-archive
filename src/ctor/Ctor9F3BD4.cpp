// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009F3D40(void*, void*) __asm__("Fn_71009F3D40");
u64 Fn_71009F3E94(void*) __asm__("Fn_71009F3E94");
void Fn_71009F4030(void*, void*) __asm__("Fn_71009F4030");
void Free(u64) __asm__("_Z4FreePv");

struct Obj9F3BD4 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg1_9F3BD4 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

void Fn_71009F3BD4(Obj9F3BD4* self, Arg1_9F3BD4* a1) __asm__("Fn_71009F3BD4");

// 0x71009F3BD4
void Fn_71009F3BD4(Obj9F3BD4* self, Arg1_9F3BD4* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = self->mUnk10;
    u32 v1 = a1->mUnk18;
    if (v0 == v1) {
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        At<u64>(loc8, 0x20) = 0;
        self->mUnk10 = 0xFFFFFFFF;
        Fn_71009F4030((u8*)self + 0x70, loc8);
        Free(At<u64>(loc8, 0x18));
        Free(At<u64>(loc8, 0x8));
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0x98, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0xA8, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0xB8, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0xC8, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0xD8, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0xE8, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0xF8, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0x108, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0x118, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0x128, loc8);
        Fn_71009F3E94(loc8);
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        Fn_71009F3D40((u8*)self + 0x138, loc8);
        Fn_71009F3E94(loc8);
    }
}
