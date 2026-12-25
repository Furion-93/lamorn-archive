// gTableH: destructor and move into the global (own file so that ShutdownUnk643B04 calls ~TableH by
// its complete-object name).
#include "shutdown/Tables.h"

// 0x7100643B30
TableH::~TableH() {
    for (TableOwner *item = mData, *end = mData + mCount; item != end; ++item)
        item->~TableOwner();  // cold
    Free(mData);
}

// 0x7100643B88
void SetTableH(TableH* value) {
    if (value == &gTableH)
        return;
    for (TableOwner *item = gTableH.mData, *end = gTableH.mData + gTableH.mCount; item != end; ++item)
        item->~TableOwner();  // cold
    gTableH.mCount = 0;
    Free(gTableH.mData);
    gTableH.mCount = value->mCount;
    gTableH.mCapacity = value->mCapacity;
    gTableH.mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}
