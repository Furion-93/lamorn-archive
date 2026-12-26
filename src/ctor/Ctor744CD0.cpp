// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj744CD0;

void* Fn_7100744CD0(Obj744CD0* self, u64 a1, u64 a2) __asm__("Fn_7100744CD0");

// 0x7100744CD0
void* Fn_7100744CD0(Obj744CD0* self, u64 a1, u64 a2) {
    void* m6;
    if ((u64)self != (u64)a1) {
        u64 l0 = (u64)self;  // cold
        u64 l1 = a2;  // cold
        for (;;) {  // cold
            u64 v0 = At<u64>(l0, 0);
            u64 v1 = At<u64>(l0, 0x8);
            At<u32>(l1, 0x10) = At<u32>(l0, 0x10);
            At<u64>(l1, 0) = v0;
            At<u64>(l1, 0x8) = v1;
            At<u64>(l1, 0x18) = At<u64>(l0, 0x18);
            At<u64>(l1, 0x20) = At<u64>(l0, 0x20);
            At<u64>(l0, 0x18) = 0;
            At<void*>(l0, 0x20) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            u64 v5 = At<u64>(l0, 0x28);
            u64 v6 = At<u64>(l0, 0x30);
            At<u32>(l1, 0x38) = At<u32>(l0, 0x38);
            At<u64>(l1, 0x28) = v5;
            At<u64>(l1, 0x30) = v6;
            At<u64>(l1, 0x40) = At<u64>(l0, 0x40);
            At<u64>(l1, 0x48) = At<u64>(l0, 0x48);
            At<u64>(l0, 0x40) = 0;
            At<void*>(l0, 0x48) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            if ((u64)((u64)l0 + 0x50) == (u64)a1) {
                break;
            }
            l0 = (u64)l0 + 0x50;  // cold
            l1 = (u64)l1 + 0x50;  // cold
        }
        m6 = (u8*)l0 + 0x50;  // cold
    } else {
        m6 = self;
    }
    return m6;
}
