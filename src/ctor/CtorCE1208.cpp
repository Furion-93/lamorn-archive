// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");

struct ObjCE1208;

void Fn_7100CE1208(ObjCE1208* self, u64 a1) __asm__("Fn_7100CE1208");

// 0x7100CE1208
void Fn_7100CE1208(ObjCE1208* self, u64 a1) {
    struct {
        u32 mKind = 9;
        u32 mOn = 3;
        u32 mUnk08 = 0;
    } args;
    CallDelegateSlot(self, a1, &args);
}
