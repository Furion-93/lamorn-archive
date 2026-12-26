// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct Obj9F3DB0;

void Fn_71009F3DB0(Obj9F3DB0* self, u64 a1, f32 f0) __asm__("Fn_71009F3DB0");

// 0x71009F3DB0
void Fn_71009F3DB0(Obj9F3DB0* self, u64 a1, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        u64 l2 = (u64)self;
        for (;;) {
            u64 v0 = At<u64>(l2, 0x88);
            if (At<u64>(l2, 0x78) != v0) {
                Free(v0);
            } else {
                At<void*>(l2, 0x78) = (u8*)l2 + 0x70;
            }
            u64 v2 = At<u64>(l2, 0x60);
            if (v2 != 0) {
                u32 t0 = __atomic_fetch_sub(&At<u32>(v2, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
                if ((t0 != 1) == 0) {  // warm 10
                    Free(At<u64>(l2, 0x60));  // warm 1
                }
            }
            u64 v4 = At<u64>(l2, 0x48);
            if (v4 != 0) {
                u32 t4 = __atomic_fetch_sub(&At<u32>(v4, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
                if ((t4 != 1) == 0) {  // warm 10
                    Free(At<u64>(l2, 0x48));  // cold
                }
            }
            u64 v6 = At<u64>(l2, 0x30);
            if (v6 != 0) {
                u32 t8 = __atomic_fetch_sub(&At<u32>(v6, 0x8), 1, __ATOMIC_ACQ_REL);  // warm 10
                if ((t8 != 1) == 0) {  // warm 10
                    Free(At<u64>(l2, 0x30));
                }
            }
            if ((u64)l2 + 0xD0 != (u64)a1) {
                l2 = (u64)l2 + 0xD0;
                continue;
            }
            break;
        }
    }
}
