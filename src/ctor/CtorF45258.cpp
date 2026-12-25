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

extern u8 G_71017C6A00[] __asm__("g_71017C6A00");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_7100EFD040(void*) __asm__("Fn_7100EFD040");

struct ObjF45258 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
    u8 mUnk39;  // 0x39
};

void Fn_7100F45258(ObjF45258* self, u64 a1) __asm__("Fn_7100F45258");

// 0x7100F45258
void Fn_7100F45258(ObjF45258* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017C6A00;
    u32 v1 = (u32)At<u8>((void*)v0, 0x3A8);
    self->mUnk39 = 0x0;
    self->mUnk38 = (u8)v1;
    new ((u8*)self + 0x40) Result(Fn_7100EFD040((u8*)v0 + 0x8));
}
