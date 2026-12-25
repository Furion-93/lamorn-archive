// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void Fn_CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCDE994 {
    u8 mData[1];
};

void InitCDE994(ObjCDE994* self, u64 a1, u8* a2);

// 0x7100CDE994
void InitCDE994(ObjCDE994* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)At<u8>(a2, 0x8);
    u64 v1 = At<u64>(G_71013CB294, 0);
    u64 v2 = At<u64>(G_71013CB294, 0x8);
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    At<u32>(loc8, 0x0) = 0x10;
    At<void*>(loc8, 0x8) = G_71013CB294;
    At<u32>(loc8, 0x68) = 0x0;
    At<u64>(loc8, 0x6C) = v1;
    At<u64>(loc8, 0x74) = v2;
    At<u32>(loc8, 0x7C) = v3;
    At<u64>(loc8, 0x80) = v1;
    At<u64>(loc8, 0x88) = v2;
    At<u32>(loc8, 0x90) = v3;
    At<u64>(loc8, 0x60) = 0x0;
    Fn_memcpy((loc8 + 0x10), (loc8 + 0x60), 0x34);
    At<u64>(loc8, 0x44) = 0x0;
    At<u64>(loc8, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(loc8, 0x54) = 0x0;
    At<u8>(loc8, 0x58) = (u8)v0;
    At<u16>(loc8, 0x59) = 0x0;
    At<u8>(loc8, 0x5B) = 0x0;
    At<u32>(loc8, 0x5C) = 0x6;
    Fn_CallDelegateSlot(self, a1, (loc8 + 0x0));
}
