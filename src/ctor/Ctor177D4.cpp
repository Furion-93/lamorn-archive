// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj177D4 {
    u32 mUnk00;  // 0x00
};

u32 Init177D4(Obj177D4* self, u8* a1);

// 0x71000177D4
u32 Init177D4(Obj177D4* self, u8* a1) {
    u32 t0 = __atomic_load_n(&At<u32>(self, 0x4), __ATOMIC_ACQUIRE);
    u32 v0 = self->mUnk00;
    u32 t1 = v0 - 1;
    u32 t2 = 1 << (t1 & 31);
    if ((u32)(t2 & t0) == 0) {
        return 0;
    }
    u32 t3 = ~t2;
    u64 l0 = (u64)t0;
    for (;;) {
        u32 t4 = __atomic_load_n(&At<u32>(self, 0x4), __ATOMIC_ACQUIRE);  // warm 1
        u32 m1;  // warm 1
        if (t4 != (u32)l0) {  // warm 1
            m1 = 0;  // warm 1
        } else {  // warm 1
            u32 t5 = (u32)l0 & t3;  // warm 1
            u32 t6 = t4;  // warm 1
            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(self, 0x4), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm 1
            m1 = t7 != 0 ? 0 : 1;  // warm 1
        }
        if (((m1 >> 0) & 1) != 0) {  // warm 1
            At<u32>(a1, 0) = t1;  // warm 1
            return 1;  // warm 1
        }  // warm 1
        if ((u32)(t4 & t2) != 0) {  // warm 1
            l0 = (u64)t4;  // warm 1
            continue;  // warm 1
        }  // warm 1
        return 0;  // warm 1
    }
}
