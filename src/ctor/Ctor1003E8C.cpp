// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct Obj1003E8C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x8];
    u64 mUnk58;  // 0x58
};

void Init1003E8C(Obj1003E8C* self);

// 0x7101003E8C
[[gnu::cold]] void Init1003E8C(Obj1003E8C* self) {
    u64 v0 = self->mUnk58;
    u8* v1 = (u8*)self->mUnk48;
    if (v1 != (u8*)v0) {
        HeapFree((void*)v0);
    } else {
        At<void*>(self, 0x48) = (u8*)self + 0x40;
    }
    u64 v8 = self->mUnk30;
    u64 v9 = (u64)(s32)self->mUnk28;
    u64 m14;
    if ((u32)v9 != 0) {
        u8* t5 = (u8*)((u64)(v8 + (v9 << 4)));  // count 400
        u64 l2 = v8;  // count 400
        for (;;) {  // count 400
            u8* v10 = At<u8*>(l2, 0x8);
            u32 m7;
            m7 = DROP_REF_COUNT(v10);
            if ((s32)m7 > 0) {
            } else {
                u64 v11 = At<u64>(l2, 0x8);
                ((void (*)(u64))VtableEntry(v11, 0x8))(v11);
            }
            if ((u8*)((u8*)l2 + 0x10) != t5) {
                l2 = (u64)l2 + 0x10;
                continue;
            }
            break;
        }
        m14 = self->mUnk30;  // count 400
    } else {
        m14 = v8;
    }
    if (((u8*)self->mUnk20) != (u8*)m14) {
        HeapFree((void*)m14);
        return;
    }
    At<void*>(self, 0x20) = (u8*)self + 0x18;
}
