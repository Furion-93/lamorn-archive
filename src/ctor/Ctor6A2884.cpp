// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C97D0[] __asm__("g_71017C97D0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710058BBB4(void*) __asm__("Fn_710058BBB4");

struct Obj6A2884 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
};

void Fn_71006A2884(Obj6A2884* self, u64 a1) __asm__("Fn_71006A2884");

// 0x71006A2884
void Fn_71006A2884(Obj6A2884* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017C97D0;
    self->mUnk38 = 0xFFFFFFFF;
    u32 v1 = At<u32>((void*)v0, 0x30);
    self->mUnk40 = v1;
    new ((u8*)self + 0x48) Result(Fn_710058BBB4((u8*)v0 + 0x38));
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
}
