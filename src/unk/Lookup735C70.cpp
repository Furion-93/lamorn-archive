// Value lookup with per-key overrides: a query names a slot index and a key; an override entry with
// that key wins over the slot value, a zero value falls back to a mask test. Names are guesses.
#include "types.h"

struct LookupQuery {
    u16 mMask;    // warm 500
    s32 mIndex;   // 0x04
    enum Flags : u32 { kIsAlways0 = 1 << 0 | 1 << 3, kNeedsEnabled = 1 << 2 };
    u32 mFlags;   // 0x08
    u32 mKey;     // 0x0C
};

struct LookupOverride {
    u32 mKey;       // 0x00
    u8 mUnk04[0x10];
    s32 mValue;     // 0x14
};

struct LookupTable {
    u32 mUnk00;
    s32 mValues[7];                 // 0x04
    u16 mMask;                      // warm 500
    s32 mOverrideCount;             // 0x24
    LookupOverride mOverrides[65];  // 0x28
    u8 mEnabled;                    // 0x640
};

s32 LookupValue(const LookupTable* t, const LookupQuery* q)
    __asm__("_Z17LookupValue735C70PK17LookupTable735C70PK17LookupQuery735C70");  // 0x7100735C70

// 0x7100735C70
[[gnu::cold]] s32 LookupValue(const LookupTable* t, const LookupQuery* q) {  // hot 100000
    if (q->mIndex == -1)
        return 1;  // cold
    if (q->mFlags & LookupQuery::kIsAlways0)
        return 0;  // cold
    if ((q->mFlags & LookupQuery::kNeedsEnabled) && !t->mEnabled)
        return 1;  // cold
    const LookupOverride* it = t->mOverrides;
    s32 value = -1;
    for (const LookupOverride* end = it + t->mOverrideCount; it != end; ++it) {
        if (it->mKey == q->mKey) {
            value = it->mValue;  // count 30000
            break;  // warm 1
        }
    }
    if (value == -1)
        value = t->mValues[q->mIndex];  // cold
    if (value != 0)
        return value;
    if (q->mMask == 0)  // count 30000
        return 0;  // warm 2
    return (t->mMask & q->mMask) == 0;  // warm 2
}
