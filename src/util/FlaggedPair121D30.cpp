// Whether either of the two keys (+0xA4, +0x90) of the object at +0x30 is flagged in the table.
// Names are guesses.
#include "types.h"

struct FlaggedKeys121D30 {
    u8 unk00[0x90];
    u32 mKey90;  // 0x90
    u8 unk94[0x10];
    u32 mKeyA4;  // 0xA4
};

struct FlaggedKeyTable {
    u8 unk00[0x30];
    FlaggedKeys121D30* mKeys;  // 0x30

    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
    bool AnyKeyFlagged() const;            // 0x7100121D30
};

// 0x7100121D30
bool FlaggedKeyTable::AnyKeyFlagged() const {
    FlaggedKeys121D30* keys = mKeys;
    if (IsFlagged(keys->mKeyA4))
        return true;  // cold
    return IsFlagged(keys->mKey90);
}
