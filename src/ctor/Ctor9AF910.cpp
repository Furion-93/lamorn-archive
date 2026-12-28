// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Obj9AF910 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u32 mUnk90;  // 0x90
    u8 mPad94[0x6DC];
    u32 mUnk770;  // 0x770
    u8 mPad774[0x4];
    u64 mUnk778;  // 0x778
    u32 mUnk780;  // 0x780
};

u64 Get9AF910(Obj9AF910* self, u8* a1, u64 a2, u32 a3, u64 a4) __asm__("_Z9Get9AF910P9Obj9AF910Phmmm");

// 0x71009AF910
u64 Get9AF910(Obj9AF910* self, u8* a1, u64 a2, u32 a3, u64 a4) {
    EntityEntry* table = ((EntityWorld*)a1)->mEntries;
    u32 handle = self->mUnk90;
    if (handle == 0xFFFFFFFF)
        return 3;
    u64 e = (u64)table[handle & 0x1FFFF].mEntity;
    if (e == 0)
        return 3;
    if (At<u32>(e, 0x18) != handle)
        return 3;
    if ((At<u8>(e, 0x1C) & 6) != 2)
        return 3;
    if (((u32 (*)(u64))VtableEntry(e, 0x10))(e) != 0xA60A6693)
        return 3;
    u64 index = (u32)self->mUnk780;
    u32 count = self->mUnk770;
    bool inside = ((s32)index < (s32)count) & ((s32)index > -1);
    u64 item = self->mUnk778 + (index << 4);
    u64 state = At<u64>(inside ? item : (u64)self + 0x760, 0x8);
    if (state == 0)
        return 3;
    u64 owner = (u64)table[self->mUnk88 & 0x1FFFF].mEntity;
    ((void (*)(u64))VtableEntry(owner, 0x10))(owner);
    u64 method = (u64)VtableEntry(state, 0x20);
    return ((u64 (*)(u64, u64, u64, void*, u64, u32, u64))method)(state, At<u64>(owner, 0x2E8), e, a1,
                                                                 (u64)a2 & 0xFFFFFFFF, a3, a4);
}
