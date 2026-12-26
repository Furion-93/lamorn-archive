// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RandomRangeI(u64, s32, s32) __asm__("_Z12RandomRangeIPjii");

struct ObjAB50B0;

struct Arg2_AB50B0 {
    u64 mUnk00;  // 0x00
};

void Fn_7100AB50B0(ObjAB50B0* self, u64 a1, Arg2_AB50B0* a2, f32 f0) __asm__("Fn_7100AB50B0");

// 0x7100AB50B0
void Fn_7100AB50B0(ObjAB50B0* self, u64 a1, Arg2_AB50B0* a2, f32 f0) {
    if (!((u64)self == (u64)a1)) {
        if (!((u64)((u64)self + 0x4) == (u64)a1)) {
            u64 l3 = 4;
            for (;;) {
                u64 r0 = RandomRangeI(a2->mUnk00, 0, l3 >> 2);
                u64 t1 = (u64)(self) + ((u64)(s32)(u32)r0 << 2);
                u32 v1 = At<u32>(t1, 0);
                u64 t2 = (u64)(self) + l3;
                u32 v2 = At<u32>(t2, 0);
                u64 t3 = (u64)(self) + l3;
                At<u32>(t3, 0) = v1;
                u64 t4 = (u64)(self) + ((u64)(s32)(u32)r0 << 2);
                At<u32>(t4, 0) = v2;
                u64 t5 = (u64)((u64)self + (u64)((u64)l3 + 0x4));
                if (t5 != (u64)a1) {
                    l3 = (u64)l3 + 0x4;
                    continue;
                }
                break;
            }
        }
    }
}
