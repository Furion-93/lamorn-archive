// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_ResolveBindings5C5690(u64, void*) __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");

struct ObjBD7C50 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Fn_7100BD7C50(ObjBD7C50* self) __asm__("Fn_7100BD7C50");

// 0x7100BD7C50
void Fn_7100BD7C50(ObjBD7C50* self) {
    alignas(8) u8 loc80[0x10];
    alignas(8) u8 loc8[0x71];
    At<u32>(loc8, 0x0) = 0x21C57D2B;
    At<void*>(loc8, 0x8) = (u8*)self + 0xA8;
    At<u8>(loc8, 0x10) = 0x0;
    At<u32>(loc8, 0x18) = 0x4368E960;
    At<void*>(loc8, 0x20) = (u8*)self + 0xAC;
    At<void*>(loc8, 0x38) = (u8*)self + 0xB0;
    At<void*>(loc8, 0x50) = (u8*)self + 0xB4;
    u64 v0 = self->mUnk20;
    At<u8>(loc8, 0x28) = 0x0;
    At<u32>(loc8, 0x30) = 0x4A8D8E14;
    At<u8>(loc8, 0x40) = 0x0;
    At<u32>(loc8, 0x48) = 0xCA87DA7F;
    At<u8>(loc8, 0x58) = 0x0;
    At<u32>(loc8, 0x60) = 0xBDE4AB05;
    At<void*>(loc8, 0x68) = (u8*)self + 0xB8;
    At<u8>(loc8, 0x70) = 0x0;
    At<void*>(loc80, 0x0) = (loc8 + 0x0);
    At<u64>(loc80, 0x8) = 0x5;
    Fn_ResolveBindings5C5690(v0, (loc80 + 0x0));
}
