// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct ObjCFE2D0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 InitCFE2D0(ObjCFE2D0* self, u8* a1);

// 0x7100CFE2D0
u32 InitCFE2D0(ObjCFE2D0* self, u8* a1) {  // hot
    alignas(4) u8 frame[0x20];
    u64 v1 = At<u64>(a1, 0x8);
    At<u64>(frame, 0) = At<u64>(a1, 0);
    At<u64>(frame, 0x8) = v1;
    u64 v2 = At<u64>(a1, 0x10);
    At<u64>(frame, 0x10) = v2;
    u64 m3;
    if (v1 != 0) {
        ADD_REF_COUNT(v1);  // cold
        m3 = At<u64>(a1, 0x10);  // cold
    } else {
        m3 = v2;
    }
    u32 m7 = 0x811C9DC5;  // count 50000000
    if ((s32)(u32)m3 >= 1) {  // count 50000000
        u8* p = At<u8*>(a1, 0);  // count 50000000
        u32 n = (u32)m3;  // count 50000000
#pragma nounroll
        do {  // count 50000000
            m7 = (m7 ^ *p++) * 0x1000193u;  // count 50000000
        } while (--n != 0);  // count 50000000
    }
    u64 v6 = self->mUnk08;  // count 50000000
    At<u32>(frame, 0x18) = m7;  // count 50000000
    u64 r0 = FindIdInSlot(v6, (u64)m7);  // count 50000000
    u32 t7 = (u32)(((u64)(r0 & 0xFF00000000ull) != 0) ? (u32)r0 : ~0);  // count 50000000
    DestroyHashedCStr(frame);  // count 50000000
    return t7;  // count 50000000
}
