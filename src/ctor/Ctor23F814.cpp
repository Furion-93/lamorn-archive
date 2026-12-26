// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void SetText(void*, u64, void*, void*) __asm__("Fn_710018AE34");
void Fn_710023F930(void*, u64, u32, void*) __asm__("Fn_710023F930");
void Free(u64) __asm__("_Z4FreePv");

struct Obj23F814;

void Fn_710023F814(Obj23F814* self, u64 a1) __asm__("Fn_710023F814");

// 0x710023F814
void Fn_710023F814(Obj23F814* self, u64 a1) {
    alignas(8) u8 loc8[0x188];
    At<u32>(loc8, 0) = 0;
    Fn_710023F930(self, a1, 0, loc8);
    Fn_710023F930(self, a1, 1, loc8);
    Fn_710023F930(self, a1, 2, loc8);
    Fn_710023F930(self, a1, 3, loc8);
    Fn_710023F930(self, a1, 4, loc8);
    Fn_710023F930(self, a1, 5, loc8);
    SetText(self, a1, (u8*)self + 0xD0, loc8);
    if ((s32)At<u32>(loc8, 0) >= (s32)1) {
        u64 l0 = 0;
        for (;;) {
            u64 t0 = (u64)(loc8 + 0x8) + (l0 << 6);  // warm 2
            if (At<u8>(t0, 0x38) != 0) {  // warm 2
                u64 v2 = At<u64>(t0, 0x28);  // warm 2
                if (v2 != 0) {  // warm 2
                    u32 m2;  // warm 2
                    for (;;) {
                        u32 t1 = __atomic_load_n(&At<u32>(v2, 0x8), __ATOMIC_ACQUIRE);
                        u32 t2 = t1 - 1;
                        u32 t3 = t1;
                        u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v2, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t4 != 0) {
                            continue;
                        }
                        m2 = (u32)(t1 != 1);
                        break;
                    }
                    if (m2 == 0) {  // warm
                        Free(At<u64>(t0, 0x28));  // warm
                    }
                }
            }
            u64 v4 = (u64)(s32)At<u32>(loc8, 0);  // warm
            if ((s64)(u64)((u8*)l0 + 0x1) >= (s64)v4) {  // warm
                break;  // warm
            }
            l0 = (u64)l0 + 0x1;  // warm
        }
    }
}
