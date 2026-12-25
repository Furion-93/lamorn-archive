// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
void Fn_71006460E8(void*, void*) __asm__("Fn_71006460E8");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj645FB0 {
    u8 mData[1];
};

struct Ret645FB0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret645FB0 Fn_7100645FB0(Obj645FB0* self) __asm__("Fn_7100645FB0");

// 0x7100645FB0
Ret645FB0 Fn_7100645FB0(Obj645FB0* self) {
    Ret645FB0 ret;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    ret.mUnk00 = v0;
    ret.mUnk08 = v1;
    ret.mUnk10 = v2;
    Fn_memset((u8*)&ret + 0x18, 0x0, 0x42);
    Fn_71006460E8(self, &ret);
    return ret;
}
