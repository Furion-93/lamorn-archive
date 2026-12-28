// Asks the owner's member-function delegate at +0x1E0 whether an entry passes; false when the
// delegate is empty (compared against a default-constructed one). Names are guesses.
#include "types.h"

class FilterTarget;

struct FilterDelegate {
    FilterTarget* mObj;                            // 0x00
    bool (FilterTarget::*mFn)(const void* entry);  // 0x08
    void* mExtra;                                  // 0x18

    bool operator==(const FilterDelegate& o) const {
        return mObj == o.mObj && mFn == o.mFn && mExtra == o.mExtra;
    }
};

struct FilterOwner {
    u8 _00[0x1E0];
    FilterDelegate mFilter;  // 0x1E0
};

bool PassesFilter(FilterOwner* o, const void* entry)
    __asm__("_Z18PassesFilterA7EE64P17FilterOwnerA7EE64PKv");  // 0x7100A7EE64

// M: like CallDelegate12702F0, the original merges the member-pointer and extra-field tests with ccmp
// 0x7100A7EE64
bool PassesFilter(FilterOwner* o, const void* entry) {
    if (o->mFilter == FilterDelegate())
        return false;
    return (o->mFilter.mObj->*o->mFilter.mFn)(entry);  // cold
}
