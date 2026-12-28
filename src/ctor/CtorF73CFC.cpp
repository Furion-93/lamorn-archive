// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

struct ObjF73CFC {
    u8 mPad00[0x88];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x38];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
};

u64 GetF73CFC(ObjF73CFC* self, u8* a1, u64 a2, u32 a3, u64 a4) __asm__("_Z9GetF73CFCP9ObjF73CFCPhmmm");

// 0x7100F73CFC
u64 GetF73CFC(ObjF73CFC* self, u8* a1, u64 a2, u32 a3, u64 a4) {
    u64 handler = self->mUnk88;
    if (handler == 0) {
        return 3;
    }
    u32 id = self->mUnkC8;
    if ((u32)(id + 1) == 0) {
        return 3;
    }
    u64 entry = (u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)((u32)id & 0x1FFFFu))];
    u64 target = At<u64>(entry, 0);
    if (target == 0) {
        return 3;
    }
    if (At<u32>(target, 0x18) != id) {
        return 3;
    }
    u32 flags = At<u8>(target, 0x1C);
    if ((flags & 6) != 2) {
        return 3;
    }
    u64 kind = ((u64 (*)(u64))VtableEntry(target, 0x10))(target);
    if ((u32)kind != 0xBCA078F7u) {
        return 3;
    }
    u32 otherId = self->mUnkDC;
    if ((u32)(otherId + 1) == 0) {
        return 3;
    }
    u64 slot = (u32)otherId & 0x1FFFFu;
    u64 otherEntry = (u64)&((Elem10*)((u8*)a1 + 0x570160))[slot];
    u64 other = At<u64>(otherEntry, 0);
    if (other == 0) {
        return 3;
    }
    if (At<u32>(other, 0x18) != otherId) {
        return 3;
    }
    if ((At<u8>(other, 0x1C) & 6) != 2) {
        return 3;
    }
    u64 kindOf = At<u64>(At<u64>(other, 0), 0x10);
    u64 otherKind = ((u64 (*)(u64))kindOf)(other);
    if ((u32)otherKind != 0xA60A6693u) {
        return 3;
    }
    u64 handlerNow = self->mUnk88;
    u64 wide = (u64)a2 & 0xFFFFFFFFull;
    u64 part = At<u64>(target, 0x2E8);
    u64 method = At<u64>(At<u64>(handlerNow, 0), 0x20);
    return ((u64 (*)(u64, u64, u64, void*, u64, u32, u64))method)(handlerNow, part, other, a1, wide, a3, a4);
}
