// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDE5E1C {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u32 InitDE5E1C(ObjDE5E1C* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100DE5E1C
u32 InitDE5E1C(ObjDE5E1C* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    u32 v0 = self->mUnk10;
    if ((s32)v0 < (s32)1) {
        return 0;
    }
    u32 t0 = (u32)(((u32)a1 & 7) << 26);
    u32 t1 = (u32)((t0 & ~((u32)0x1F << 21)) | (((u32)a2 & 0x1F) << 21));
    u64 v1 = self->mUnk18;
    u32 t2 = (u32)((t1 & ~((u32)0x3FF << 11)) | (((u32)a3 & 0x3FF) << 11));
    u32 t3 = t2 | 0x40000000u;
    u64 l0 = (u64)v1 + 0x8;
    u64 l1 = (u64)v0;
    for (;;) {
        u64 t6 = l1 - 1;
        u64 nl0 = (u64)l0 + 0x28;
        u32 v2 = At<u32>(l0, -4);
        if (t2 == (v2 & 0x1FFFF800u) && (v2 & 0x40000000u) != 0) {
            At<u64>(l0, 0) = a4;
            return t3;
        }
        if (l1 != 1) {
            l0 = nl0;
            l1 = t6;
            continue;
        }
        return 0;
    }
}
