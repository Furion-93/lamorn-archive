// Whether the map knows something of a tab completely. See include/game/MapDirectory.h.
#include "game/MapDirectory.h"

// M: only s0 at the return differs, which no caller reads. The original searches without branches and tests mKnowledge
// in the loop.
// 0x71011FE4FC
bool MapDirectory::IsTabKnown(s32 tab) {
    const MapTab& items = mTabs[tab];
    for (const MapItem *item = items.mItems, *end = item + items.mNumItems; item != end; ++item) {
        if (IsKnown(item->mPlace))
            return true;
    }
    return false;
}
