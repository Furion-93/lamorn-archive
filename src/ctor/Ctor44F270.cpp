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

extern u8 G_7100C33D34[] __asm__("g_7100C33D34");
Result Fn_710044F2C8(u64) __asm__("Fn_710044F2C8");
void Fn_7100698BBC(u64, void*) __asm__("Fn_7100698BBC");

struct Obj44F270 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xD8];
    u8 mUnk100;  // 0x100
};

void Init44F270(Obj44F270* self, u64 a1);

// 0x710044F270
void Init44F270(Obj44F270* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    new ((frame + 0x0)) Result(Fn_710044F2C8(a1));
    u32 v0 = (u32)At<u8>(frame, 0x8);
    u64 v1 = self->mUnk20;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    self->mUnk100 = (u8)v0;
    u64 v2 = At<u64>((void*)v1, 0x90);
    At<void*>(frame, 0x0) = self;
    At<void*>(frame, 0x8) = G_7100C33D34;
    Fn_7100698BBC(v2, (frame + 0x0));
}
