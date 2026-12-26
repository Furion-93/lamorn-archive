// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_710089040C(u64) __asm__("Fn_710089040C");
u64 Fn_7100EFD864(u64, u32, f32) __asm__("Fn_7100EFD864");

struct ObjF9B210;

void GetF9B210(ObjF9B210* self, u32 a1, u64 a2, f32 f0);

// 0x7100F9B210
void GetF9B210(ObjF9B210* self, u32 a1, u64 a2, f32 f0) {
    if (!((u32)a1 == 0)) {
        u64 t0 = (u64)(s32)(u32)a1;
        u64 l2 = a2;
        u64 l3 = t0 << 2;
        for (;;) {  // warm
            u64 r0 = Fn_710033F0D8((u8*)self + 0x38, (u64)At<u32>(l2, 0));  // warm
            u64 r1 = Fn_710089040C(r0);  // warm
            if (r1 != 0) {  // warm
                Fn_7100EFD864(r1, 0x32, f0);  // warm
            }
            u64 t2 = l3 - 4;  // warm
            if (l3 != 4) {  // warm
                l2 = (u64)l2 + 0x4;  // cold
                l3 = t2;  // cold
                continue;  // cold
            }
            break;  // warm
        }
    }
}
