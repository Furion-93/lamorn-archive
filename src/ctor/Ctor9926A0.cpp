// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void DestroyHashedCStr(void*) __asm__("Fn_710041D920");
u64 FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct Obj9926A0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Arg1_9926A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u32 Fn_71009926A0(Obj9926A0* self, Arg1_9926A0* a1) __asm__("Fn_71009926A0");

// 0x71009926A0
u32 Fn_71009926A0(Obj9926A0* self, Arg1_9926A0* a1) {  // hot
    u64 m3;
    alignas(16) u8 frame[0x20];
    u64 v1 = a1->mUnk08;
    At<u64>(frame, 0) = a1->mUnk00;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = a1->mUnk10;
    At<u64>(frame, 0x10) = v2;
    if (v1 != 0) {
        ADD_REF_COUNT(v1);  // cold
        m3 = a1->mUnk10;  // cold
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
    At<u32>(frame, 0x18) = m7;  // count 50000000
    u64 r0 = FindIdInSlot((u64)(self->mUnk08), (u64)m7);  // count 50000000
    u32 t7 = (u32)(((u64)(r0 & 0xFF00000000ull) != 0) ? (u32)r0 : ~0);  // count 50000000
    DestroyHashedCStr(frame);  // count 50000000
    return t7;  // count 50000000
}
