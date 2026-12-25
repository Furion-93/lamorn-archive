// Whether any of six channels still has pending entries that are neither masked out nor owned by one
// of two ids. Names are guesses.
#include "types.h"

struct ChannelCounts {
    u8 unk00[0xC];
    s32 mOwner;     // 0x0C, -1: none
    s8 mCounts[6];  // 0x10
};

struct ChannelCountsUser {
    u8 unk00[0x20];
    ChannelCounts* mCounts;  // 0x20

    bool HasPending(const u8* mask, const s32* ids) const;  // 0x710022CA7C
};

// 0x710022CA7C
bool ChannelCountsUser::HasPending(const u8* mask, const s32* ids) const {
    const ChannelCounts* counts = mCounts;
    if (!counts)
        return false;
    u8 bits = *mask;
    s32 a = ids[0];
    s32 b = ids[1];
    for (int i = 0; i < 6; i++) {
        if (counts->mCounts[i] > 0) {
            if ((bits >> i) & 1)  // cold
                continue;
            s32 owner = counts->mOwner;                      // cold
            if (owner == -1 || (b != owner && a != owner))  // cold
                return true;                                 // cold
        }
    }
    return false;
}
