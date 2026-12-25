// Names are guesses.
#include "game/IdItemGroups.h"

// m: register allocation
// 0x71002E1498
TSharedPtr<IdItem> IdItemGroups::Find(const u32* id) const {
    for (int g = 0; g < 3; g++) {
        for (IdItemNode* n = mGroups[g].mFirst; n != mGroups[g].mEnd; n = n->mNext) {
            if (n->mItem.mPtr->mId == *id)
                return n->mItem;
        }
    }
    return TSharedPtr<IdItem>();
}
