// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/RawMemory.h"

struct ObjDEEBEC {
    u8 mPad00[0x6D];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x1EA];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

bool GetDEEBEC(ObjDEEBEC* self);

struct EntryDEEBEC {
    u64 a, b;
    u64 mObject;
};

static inline bool AnyEntryDEEBEC(ObjDEEBEC* self) {
    for (EntryDEEBEC* it = (EntryDEEBEC*)self->mUnk260, *end = it + (s32)self->mUnk258; it != end; ++it) {
        if (At<u32>(it->mObject, 0x6C) & 0x2000)
            return true;
    }
    return false;
}

// 0x7100DEEBEC
bool GetDEEBEC(ObjDEEBEC* self) {
    if (self->mUnk6D & 0x20)
        return true;  // cold
    return AnyEntryDEEBEC(self);
}
