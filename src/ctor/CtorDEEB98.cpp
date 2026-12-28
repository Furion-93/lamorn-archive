// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/RawMemory.h"

struct ObjDEEB98 {
    u8 mPad00[0x6D];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x1EA];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

bool GetDEEB98(ObjDEEB98* self);

struct EntryDEEB98 {
    u64 a, b;
    u64 mObject;
};

static inline bool AnyEntryDEEB98(ObjDEEB98* self) {
    for (EntryDEEB98* it = (EntryDEEB98*)self->mUnk260, *end = it + (s32)self->mUnk258; it != end; ++it) {
        if (At<u32>(it->mObject, 0x6C) & 0x1000)
            return true;
    }
    return false;
}

// 0x7100DEEB98
bool GetDEEB98(ObjDEEB98* self) {
    if (self->mUnk6D & 0x10)
        return true;  // cold
    return AnyEntryDEEB98(self);
}
