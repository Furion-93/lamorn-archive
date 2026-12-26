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
u32 Fn_71009926A0(Obj9926A0* self, Arg1_9926A0* a1) {
    alignas(16) u8 frame[0x20];
    u64 v1 = a1->mUnk08;
    At<u64>(frame, 0) = a1->mUnk00;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = a1->mUnk10;
    At<u64>(frame, 0x10) = v2;
    u64 m3;
    if (v1 != 0) {
        ADD_REF_COUNT(v1);
        m3 = a1->mUnk10;
    } else {
        m3 = v2;
    }
    u32 m7;
    if ((s32)(u32)m3 < (s32)1) {
        m7 = 0x811C9DC5;
    } else {
        u64 v4 = a1->mUnk00;
        u32 m4;
        u64 l0 = 0x811C9DC5;
        u64 l1 = v4;
        u64 l2 = m3;
        for (;;) {
            u32 v5 = At<u8>(l1, 0);
            u32 t4 = (u32)l2 - 1;
            u32 t6 = ((u32)l0 ^ v5) * 0x1000193u;
            if ((u32)l2 != 1) {
                l0 = (u64)t6;
                l1 = (u64)l1 + 0x1;
                l2 = (u64)t4;
                continue;
            }
            m4 = t6;
            break;
        }
        m7 = m4;
    }
    u64 v6 = self->mUnk08;
    At<u32>(frame, 0x18) = m7;
    u64 r0 = FindIdInSlot(v6, (u64)m7);
    u32 t7 = (u32)(((u64)(r0 & 0xFF00000000ull) != 0) ? (u32)r0 : ~0);
    DestroyHashedCStr(frame);
    return t7;
}
