// True when one of six required flags is missing (and neither of the two given ids is the object's
// own id). Names are guesses.
#include "types.h"

static constexpr u32 kNoId = 0xFFFFFFFF;

struct Requirements {
    u8 unk000[0x84];
    s8 mRequired[6];  // 0x84
    u8 unk08A[0x148 - 0x8A];
    u32 mId;          // 0x148

    bool IsMissing(const u8* flags, const u32* ids) const
        __asm__("_ZNK18Requirements1A04749IsMissingEPKhPKj");  // 0x71001A0474
};

// M: the id checks are not merged with ccmp and the return blocks sit elsewhere.
// 0x71001A0474
[[gnu::cold]] bool Requirements::IsMissing(const u8* flags, const u32* ids) const {
    u8 bits = *flags;
    if (mId != kNoId && (ids[0] == mId || ids[1] == mId))
        return false;
    return (mRequired[0] > 0 && !(bits & 1)) || (mRequired[1] > 0 && !(bits & 2)) ||
           (mRequired[2] > 0 && !(bits & 4)) || (mRequired[3] > 0 && !(bits & 8)) ||
           (mRequired[4] > 0 && !(bits & 0x10)) || (mRequired[5] > 0 && !(bits & 0x20));
}
