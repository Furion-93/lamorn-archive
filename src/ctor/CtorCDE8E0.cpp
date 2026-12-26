// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
void CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjCDE8E0;

void InitCDE8E0(ObjCDE8E0* self, u64 a1, u8* a2);

// 0x7100CDE8E0
void InitCDE8E0(ObjCDE8E0* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = At<u8>(a2, 0x8);
    u64 v1 = At<u64>(kNoRef, 0);
    u64 v2 = At<u64>(kNoRef, 0x8);
    u32 v3 = At<u32>(kNoRef, 0x10);
    At<u32>(loc8, 0) = 0x10;
    At<void*>(loc8, 0x8) = kNoRef;
    At<u32>(loc8, 0x68) = 0;
    At<u64>(loc8, 0x6C) = v1;
    At<u64>(loc8, 0x74) = v2;
    At<u32>(loc8, 0x7C) = v3;
    At<u64>(loc8, 0x80) = v1;
    At<u64>(loc8, 0x88) = v2;
    At<u32>(loc8, 0x90) = v3;
    At<u64>(loc8, 0x60) = 0;
    RawMemcpy(loc8 + 0x10, loc8 + 0x60, 0x34);
    At<u64>(loc8, 0x44) = 0;
    At<u64>(loc8, 0x4C) = 0xFFFFFFFFFFFFFFFF;
    At<u32>(loc8, 0x54) = 0;
    At<u8>(loc8, 0x58) = (u8)v0;
    At<u16>(loc8, 0x59) = 0;
    At<u8>(loc8, 0x5B) = 0;
    At<u32>(loc8, 0x5C) = 7;
    CallDelegateSlot(self, a1, loc8);
}
