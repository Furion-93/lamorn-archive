// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyOwner[] __asm__("g_7101825338");

struct Obj3DD0B0;

void* Fn_71003DD0B0(Obj3DD0B0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_71003DD0B0");

// 0x71003DD0B0
void* Fn_71003DD0B0(Obj3DD0B0* self, u64 a1, u64 a2, f32 f0) {
    void* m8;
    if ((u64)self != (u64)a1) {
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a2;
        for (;;) {
            At<u64>(l2, 0) = At<u64>(l1, 0);
            At<u64>(l2, 0x8) = At<u64>(l1, 0x8);
            At<u64>(l1, 0) = 0;
            At<void*>(l1, 0x8) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            At<u64>(l2, 0x10) = At<u64>(l1, 0x10);
            At<u64>(l2, 0x18) = At<u64>(l1, 0x18);
            At<u64>(l1, 0x10) = 0;
            At<void*>(l1, 0x18) = kEmptyOwner;
            ADD_REF_COUNT(kEmptyOwner);
            f32 v4 = At<f32>(l1, 0x20);
            At<f32>(l2, 0x20) = v4;
            if ((u64)((u64)l1 + 0x28) == (u64)a1) {
                break;
            }
            l0 = v4;  // cold
            l1 = (u64)l1 + 0x28;  // cold
            l2 = (u64)l2 + 0x28;  // cold
        }
        m8 = (u8*)l1 + 0x28;  // cold
    } else {
        m8 = self;
    }
    return m8;
}
