// Value lookup with per-key overrides: a query names a slot index and a key; an override entry with
// that key wins over the slot value, a zero value falls back to a mask test. Names are guesses.
#include "types.h"

struct LookupQuery {
    u16 mMask;    // warm 500
    s32 mIndex;   // 0x04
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

// M: rare blocks in another order, the original returns through one shared mov w0, w8; ret
// 0x7100735C70
s32 LookupValue(const LookupTable* t, const LookupQuery* q) {  // hot
    if (q->mIndex == -1)
        return 1;  // cold
    if (q->mFlags & 9)
        return 0;  // cold
    if ((q->mFlags & 4) && !t->mEnabled)
        return 1;  // cold
    s32 value = -1;
    const LookupOverride* it = t->mOverrides;
    for (const LookupOverride* end = it + t->mOverrideCount; it != end; ++it) {
        if (it->mKey == q->mKey) {
            value = it->mValue;  // warm 1
            break;  // warm 1
        }
    }
    if (value == -1)
        value = t->mValues[q->mIndex];
    if (value != 0)
        return value;
    if (q->mMask == 0)  // warm 2
        return 0;  // warm 2
    return (t->mMask & q->mMask) == 0;  // warm 2
}
