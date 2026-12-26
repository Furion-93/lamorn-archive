// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Free(u64) __asm__("_Z4FreePv");

struct ObjC107A4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void InitC107A4(ObjC107A4* self, u64 a1);

// 0x7100C107A4
void InitC107A4(ObjC107A4* self, u64 a1) {
    if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
        u64 v1 = self->mUnk40;  // cold
        Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        u64 y0 = p0.y;  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v5 = self->mUnk30;
        Pair2 p1 = ((Pair2 (*)(u64))VtableEntry(v5, 0x8))(v5);
        u64 y1 = p1.y;
    }
    u64 v8 = self->mUnk20;
    u64 v9 = (u64)(s32)self->mUnk18;
    u64 m24;
    if ((u32)v9 == 0) {
        m24 = v8;
    } else {
        u64 t8 = v8 + (v9 << 4);
        u8* l2 = (u8*)(v8);
        bool again;
#pragma nounroll
        do {  // warm
            u8* nl2 = l2 + 0x10;  // warm  // warm 300
            if ((s32)DROP_REF_COUNT(At<u64>(l2, 0x8)) <= 0) {  // warm  // warm 300
                u64 v11 = At<u64>(l2, 0x8);  // warm
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm
                u64 y2 = p2.y;  // warm
            }
            again = (u64)(l2 + 0x10) != t8;  // warm  // warm 300
            l2 = nl2;  // warm  // warm 300
        } while (again);  // warm
        m24 = self->mUnk20;
    }
    if (self->mUnk10 != m24) {
        Free(m24);
        return;
    }
    At<void*>(self, 0x10) = (u8*)self + 0x8;
}
