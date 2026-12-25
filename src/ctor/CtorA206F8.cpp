// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100A208C0(void*, u64, void*) __asm__("Fn_7100A208C0") NOCAPTURE;
u64 Fn_7100A20C18(void*, u64) __asm__("Fn_7100A20C18");
void Fn_7100A21278(void*, u32, u32) __asm__("Fn_7100A21278");

struct ObjA206F8 {
    u8 mData[1];
};

u64 Fn_7100A206F8(ObjA206F8* self, u64 a1) __asm__("Fn_7100A206F8");

// 0x7100A206F8
u64 Fn_7100A206F8(ObjA206F8* self, u64 a1) {
    alignas(16) u8 frame[0x40];
    At<u64>(frame, 0x30) = 0x0;
    At<u64>(frame, 0x38) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<u64>(frame, 0x28) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x0;
    Fn_7100A208C0(self, (u64)(u32)a1, (frame + 0x0));
    Fn_7100A21278((u8*)self + 0x10, 0x0, (u64)(u32)a1);
    return Fn_7100A20C18((u8*)self + 0x38, (u64)(u32)a1);
}
