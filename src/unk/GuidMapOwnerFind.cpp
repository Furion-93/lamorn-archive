// An object with several Guid-keyed maps of {id, handle} records: lookups. Names are guesses.
#include "util/GuidMap.h"

static constexpr u32 kNoId = 0xFFFFFFFF;

struct IdHandle {
    u32 mId;
    u64 mHandle;
};

extern u64 kEmptyHandle __asm__("g_71013BFA80");  // 0x71013BFA80, the empty handle

struct GuidMapOwner {
    u8 unk00[0x78];
    GuidMap<IdHandle> mMapA;  // 0x78
    u8 unk98[0xD0 - 0x98];
    GuidMap<IdHandle> mMapB;  // 0xD0

    IdHandle FindA(const Guid* key) const;  // 0x71001B32D0
    IdHandle FindB(const Guid* key) const;  // 0x71001B3070
};

// 0x71001B32D0
IdHandle GuidMapOwner::FindA(const Guid* key) const {
    if (const IdHandle* v = mMapA.FindSlot(key))
        return *v;
    return {kNoId, kEmptyHandle};
}

// 0x71001B3070
IdHandle GuidMapOwner::FindB(const Guid* key) const {
    if (const IdHandle* v = mMapB.FindSlot(key))
        return *v;
    return {kNoId, kEmptyHandle};
}
