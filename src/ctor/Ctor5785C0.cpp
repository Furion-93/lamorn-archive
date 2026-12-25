// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710179F850[] __asm__("g_710179F850");
void Fn_7100578668(void*, u64, u64) __asm__("Fn_7100578668");
void Fn_7100578698(void*, void*) __asm__("Fn_7100578698");
void Fn_71005786DC(void*, u64) __asm__("Fn_71005786DC");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj5785C0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x58];
    u32 mUnk60;  // 0x60
};

void Fn_71005785C0(Obj5785C0* self, u64 a1, u64 a2, u64 a3, u8* a4) __asm__("Fn_71005785C0");

// 0x71005785C0
void Fn_71005785C0(Obj5785C0* self, u64 a1, u64 a2, u64 a3, u8* a4) {
    alignas(8) u8 loc8[0x48];
    Fn_7100578668(self, a1, a2);
    self->mUnk00 = G_710179F850;
    At<Copy8<24>>(self, 0x24) = At<Copy8<24>>(a4, 0x0);
    Fn_71005786DC((u8*)self + 0x40, a3);
    At<u64>(loc8, 0x0) = 0x7FFFFFFF7FFFFFFF;
    At<u32>(loc8, 0x8) = 0x400;
    At<u64>(loc8, 0xC) = 0x0;
    At<u64>(loc8, 0x14) = 0x0;
    At<u64>(loc8, 0x1C) = 0x0;
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x38) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    Fn_7100578698((u8*)self + 0x50, (loc8 + 0x0));
    Fn_Free(0x0);
    Fn_Free(0x0);
    self->mUnk60 = 0x0;
}
