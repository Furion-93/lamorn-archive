// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj938AD0 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

u32 Get938AD0(Obj938AD0* self, u8* a1);

// 0x7100938AD0
u32 Get938AD0(Obj938AD0* self, u8* a1) {
    if (At<u8>(a1, 0) == 0) {
        u32 t0 = self->mUnk10 != 0;
        return (t0 | 0) ^ 1;
    }
    u64 l0 = 1;
    for (;;) {  // warm
        u64 t3 = (u64)(a1) + l0;  // warm 10
        if (At<u8>(t3, 0) != 0) {  // warm 10
            l0 = (u64)((u64)l0 + 0x1);  // warm 10
            continue;  // warm 10
        }
        break;  // warm 10
    }
    u8* v3 = (u8*)self->mUnk10;
    u32 t4 = v3 != 0;
    u32 t5 = (u32)(((u64)((u64)l0 + 0x1) != 1) ? 1 : 0);
    if (((u64)((u64)l0 + 0x1) == 1) || (v3 == 0)) {
        return (t4 | t5) ^ 1;
    }
    u64 v4 = self->mUnk00;
    u8* t10 = (u8*)((u64)((u64)((u64)l0 - 1) + (u64)a1));
    u64 t11 = (u64)(((u64)((u64)l0 - 1) < (u64)((u64)v3 - 1)) ? (u64)((u64)l0 - 1) : (u64)((u64)v3 - 1));
    u64 t12 = t11 + 1;
    u8* t13 = (u8*)((u64)a1 + t11);
    u64 l1 = (u64)a1;
    u64 l2 = v4;
    u64 l3 = t12;
    for (;;) {
        u64 t14 = l3 - 1;
        u64 nl1 = (u64)l1 + 0x1;
        u64 nl2 = (u64)l2 + 0x1;
        u32 v5 = At<u8>(l2, 0);
        u32 v6 = At<u8>(l1, 0);
        if (v5 != v6) {
            return 0;
        }
        if (l3 != 1) {
            l1 = nl1;
            l2 = nl2;
            l3 = t14;
            continue;
        }
        u32 t15 = t13 != t10;
        u32 t16 = (u32)((v3 != (u8*)t12) ? 1 : 0);
        return (t16 | t15) ^ 1;
    }
}
