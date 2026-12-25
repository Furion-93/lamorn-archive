// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");

struct ObjCE1208 {
    u8 mData[1];
};

void Fn_7100CE1208(ObjCE1208* self, u64 a1) __asm__("Fn_7100CE1208");

// 0x7100CE1208
void Fn_7100CE1208(ObjCE1208* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x4) = 0x300000009;
    At<u32>(frame, 0xC) = 0x0;
    Fn_CallDelegateSlot(self, a1, (frame + 0x4));
}
