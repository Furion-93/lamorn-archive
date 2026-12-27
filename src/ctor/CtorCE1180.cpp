// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void CallDelegateSlot(void*, u64, void*) __asm__("_Z16CallDelegateSlotP9SlotOwnerPvS1_");

struct ObjCE1180;

void Fn_7100CE1180(ObjCE1180* self, u64 a1) __asm__("Fn_7100CE1180");

// 0x7100CE1180
void Fn_7100CE1180(ObjCE1180* self, u64 a1) {
    struct {
        u32 mKind = 9;
        u32 mOn = 1;
        u32 mUnk08 = 0;
    } args;
    CallDelegateSlot(self, a1, &args);
}
