// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71017B7378[] __asm__("g_71017B7378");
void Fn_7100957954(void*) __asm__("Fn_7100957954");
Result Fn_7100957AA0() __asm__("Fn_7100957AA0");
u64 Fn_7100957C60(void*) __asm__("Fn_7100957C60");

struct Obj957900 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x2E8];
    u64 mUnk2F0;  // 0x2F0
    u64 mUnk2F8;  // 0x2F8
    u64 mUnk300;  // 0x300
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u8 mUnk320;  // 0x320
};

u64 Fn_7100957900(Obj957900* self) __asm__("Fn_7100957900");

// 0x7100957900
u64 Fn_7100957900(Obj957900* self) {
    self->mUnk00 = G_71017B7378;
    Fn_7100957954((u8*)self + 0x8);
    self->mUnk320 = 0x0;
    self->mUnk318 = 0x0;
    self->mUnk310 = 0x0;
    self->mUnk308 = 0x0;
    self->mUnk300 = 0x0;
    self->mUnk2F8 = 0x0;
    self->mUnk2F0 = 0x0;
    new ((u8*)self + 0x328) Result(Fn_7100957AA0());
    return Fn_7100957C60((u8*)self + 0x330);
}
