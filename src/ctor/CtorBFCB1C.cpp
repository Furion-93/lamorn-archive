// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

u64 PrepareSkeleton(u64) __asm__("Fn_71000A79A0");
u64 StateOf(u64) __asm__("Fn_71004EB700");

struct ObjBFCB1C {
    u8 mPad00[0xD8];
    u32 mUnkD8;  // 0xD8
    u8 mPadDC[0x58];
    u32 mUnk134;  // 0x134
};

void GetBFCB1C(ObjBFCB1C* self, u8* a1);

// 0x7100BFCB1C
void GetBFCB1C(ObjBFCB1C* self, u8* a1) {
    u32 id = self->mUnk134;
    if (id == 0xFFFFFFFF)
        return;
    u64 object = At<u64>((u64)&((Elem10*)(a1 + 0x570160))[id & 0x1FFFF], 0);
    if (object == 0)
        return;
    if (At<u32>(object, 0x18) != id)
        return;
    if ((At<u8>(object, 0x1C) & 6) != 2)
        return;
    if (((u32 (*)(u64))VtableEntry(object, 0x10))(object) != 0x931B692F)
        return;
    u32 firstId = At<u32>(object, 0x278);
    u64 firstNode;
    if (firstId == 0xFFFFFFFF) {
        firstNode = 0;  // cold
    } else {
        u64 first = At<u64>((u64)&((Elem10*)(a1 + 0x570160))[firstId & 0x1FFFF], 0);
        if (first == 0)
            firstNode = 0;  // cold
        else if (At<u32>(first, 0x18) != firstId)
            firstNode = 0;  // cold
        else if ((At<u8>(first, 0x1C) & 6) != 2)
            firstNode = 0;  // cold
        else
            firstNode = At<u64>(first, 0x20);
    }
    u32 secondId = At<u32>(object, 0x27C);
    if (secondId == 0xFFFFFFFF)
        return;
    u64 second = At<u64>((u64)&((Elem10*)(a1 + 0x570160))[secondId & 0x1FFFF], 0);
    if (second == 0)
        return;
    if (At<u32>(second, 0x18) != secondId)
        return;
    if ((At<u8>(second, 0x1C) & 6) != 2)
        return;
    asm("");
    if (firstNode == 0)
        return;
    u64 secondNode = At<u64>(second, 0x20);
    if (secondNode == 0)
        return;
    if (((At<u16>(firstNode, 0x8C) >> 8) & 1) == 0)
        return;
    if (((At<u16>(secondNode, 0x8C) >> 8) & 1) != 0) {
        u64 owner = At<u64>((u64)&((Elem10*)(a1 + 0x570160))[self->mUnkD8 & 0x1FFFF], 0);  // cold
        ((void (*)(u64))VtableEntry(owner, 0x10))(owner);  // cold
        PrepareSkeleton(At<u64>(StateOf(owner), 0x8));  // cold
    }
}
