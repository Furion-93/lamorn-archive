// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityWorld.h"
#include "util/RawMemory.h"

struct ObjDEEC40 {
    u8 mPad00[0x6D];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x1EA];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
};

bool GetDEEC40(ObjDEEC40* self);

struct EntryDEEC40 {
    u64 a, b;
    u64 mObject;
};

static inline bool AnyEntryDEEC40(ObjDEEC40* self) {
    for (EntryDEEC40* it = (EntryDEEC40*)self->mUnk260, *end = it + (s32)self->mUnk258; it != end; ++it) {
        if (At<u32>(it->mObject, 0x6C) & 0x4000)
            return true;
    }
    return false;
}

// 0x7100DEEC40
bool GetDEEC40(ObjDEEC40* self) {
    if (self->mUnk6D & 0x40)
        return true;  // cold
    return AnyEntryDEEC40(self);
}
