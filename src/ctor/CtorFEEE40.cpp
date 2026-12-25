// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

extern u8 G_71017D7E38[] __asm__("g_71017D7E38");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71011283E8(void*) __asm__("Fn_71011283E8");

struct ObjFEEE40 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100FEEE40(ObjFEEE40* self, u64 a1) __asm__("Fn_7100FEEE40");

// 0x7100FEEE40
void Fn_7100FEEE40(ObjFEEE40* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017D7E38;
    new ((u8*)self + 0x38) Result(Fn_71011283E8((u8*)v0 + 0x8));
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk58 = 0x0;
    self->mUnk50 = 0x0;
}
