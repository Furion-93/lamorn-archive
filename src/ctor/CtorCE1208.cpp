// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");

struct ObjCE1208;

void Fn_7100CE1208(ObjCE1208* self, u64 a1) __asm__("Fn_7100CE1208");

// 0x7100CE1208
void Fn_7100CE1208(ObjCE1208* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    At<u64>(frame, 0x4) = 0x300000009;
    At<u32>(frame, 0xC) = 0;
    CallDelegateSlot(self, a1, frame + 0x4);
}
