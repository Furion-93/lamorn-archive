// Asks the owner's member-function delegate at +0x1E0 whether an entry passes; false when the
// delegate is empty (compared against a default-constructed one). Names are guesses.
#include "types.h"

class FilterTargetA7EE64;

struct FilterDelegateA7EE64 {
    FilterTargetA7EE64* mObj;                            // 0x00
    bool (FilterTargetA7EE64::*mFn)(const void* entry);  // 0x08
    void* mExtra;                                        // 0x18

    bool operator==(const FilterDelegateA7EE64& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct FilterOwnerA7EE64 {
    u8 _00[0x1E0];
    FilterDelegateA7EE64 mFilter;  // 0x1E0
};

bool PassesFilterA7EE64(FilterOwnerA7EE64* o, const void* entry);  // 0x7100A7EE64

// M: like CallDelegate12702F0, the original merges the member-pointer and extra-field tests with ccmp
// 0x7100A7EE64
bool PassesFilterA7EE64(FilterOwnerA7EE64* o, const void* entry) {
    if (o->mFilter == FilterDelegateA7EE64())
        return false;
    return (o->mFilter.mObj->*o->mFilter.mFn)(entry);  // cold
}
