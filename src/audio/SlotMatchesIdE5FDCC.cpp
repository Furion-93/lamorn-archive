// Whether the owner's audio slot (handle at +0x18) is live and matches the id of a record. Names are
// guesses.
#include "types.h"

struct [[gnu::packed]] IdRecordDD4C6C {
    u8 unk00[0xC];
    u64 mId[2];  // 0x0C
};

struct IdMatchDD4C6C;
bool MatchesIdDD4C6C(IdMatchDD4C6C* self, const u64* id);  // 0x7100DD4C6C

struct EntryE5FDCC {
    u8 _00[8];
    s32 mHandle;   // 0x08
    u8 _0C[0x3B8 - 0x0C];
};

extern EntryE5FDCC gTableE5FDCC[128] __asm__("gAudioSlotCount");  // 0x7101833118

struct OwnerE5FDCC {
    u8 _00[0x18];
    s32 mHandle;  // 0x18

    bool SlotMatches(IdRecordDD4C6C* const* rec) const;  // 0x7100E5FDCC
};

// 0x7100E5FDCC
bool OwnerE5FDCC::SlotMatches(IdRecordDD4C6C* const* rec) const {
    s32 h = mHandle;
    if (h == -1)
        return false;
    EntryE5FDCC* e = &gTableE5FDCC[h & 0x7F];
    if (e->mHandle != h)
        return false;
    if (!MatchesIdDD4C6C((IdMatchDD4C6C*)&e->mHandle, (*rec)->mId))
        return false;
    __asm__ volatile("");  // keeps the branch on the result (no tail call) like the original
    return true;
}
