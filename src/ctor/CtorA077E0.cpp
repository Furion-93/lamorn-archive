// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
f32 Fn_7100A07A24(void*, void*) __asm__("Fn_7100A07A24");

struct ObjA077E0;

void Fn_7100A077E0(ObjA077E0* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100A077E0");

// 0x7100A077E0
void Fn_7100A077E0(ObjA077E0* self, u64 a1, u64 a2, f32 f0) {
    if ((u64)self != (u64)a1) {
        u64 v0 = At<u64>(gNullOwner, 0);  // cold
        u64 l2 = a2;  // cold
        u64 l3 = (u64)self;  // cold
        for (;;) {  // cold
            u64 v1 = At<u64>(l3, 0);
            At<u64>(l2, 0) = v1;
            u64 v2 = At<u64>(l3, 0x8);
            At<u64>(l2, 0x8) = v2;
            At<u64>(l3, 0) = 0;
            At<u64>(l3, 0x8) = v0;
            __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
            Fn_7100A07A24((u8*)l2 + 0x10, (u8*)l3 + 0x10);
            if ((u64)l3 + 0x30 != (u64)a1) {
                l2 = (u64)l2 + 0x30;  // cold
                l3 = (u64)l3 + 0x30;  // cold
                continue;  // cold
            }
            break;
        }
    }
}
