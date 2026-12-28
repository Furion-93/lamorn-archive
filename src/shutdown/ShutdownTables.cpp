// ShutdownUnk9D8230 (called by ReleaseAppResources): reset a group of global tables at 0x7101882800..
// to empty. What the tables hold is not known yet.
#include "shutdown/Tables.h"

// 0x7100643B04
[[gnu::noinline]] void ShutdownUnk643B04() {
    TableH empty;
    SetTableH(&empty);
}

extern TableOwner gTableOwner;  // 0x7101882800
extern u8 gTableOwnerSet;       // 0x7101882B58

extern TPodArray<u32> gTableArray0;  // 0x7101882B70
extern TPodArray<u32> gTableArray1;  // 0x7101882B80
extern TPodArray<u32> gTableArray2;  // 0x7101882B90

// 0x71009D8230
void ShutdownUnk9D8230() {
    ShutdownUnk643B04();
    if (gTableOwnerSet)
        gTableOwner.~TableOwner();
    gTableOwnerSet = false;
    gTableArray0.Reset();
    gTableArray1.Reset();
    gTableArray2.Reset();
    {
        Table empty;
        SetTableA(&empty);
    }
    gTableB = Table();
    ++gTableCVersion;
    gTableC = Table();
    gTableD = Table();
    {
        Table empty;
        SetTableE(&empty);
    }
    {
        TableF empty;
        SetTableF(&empty);
    }
    {
        TableG empty;
        SetTableG(&empty);
    }
}

// 0x71009D8590
[[gnu::noinline]] TableG::~TableG() {
    for (TableGItem *item = mData, *end = mData + mCount; item != end; ++item)
        item->~TableGItem();
    Free(mData);
}

// 0x71009D85FC
[[gnu::cold]] [[gnu::noinline]] TableFUnk10::~TableFUnk10() {  // hot 100000
    for (TSharedPtr<void>*item = mData, *end = mData + mCount; item != end; ++item)  // count 50000
        item->~TSharedPtr();  // count 50000
    Free(mData);  // count 50000
}

// 0x71009D8528: destroy the items of gTableG
[[gnu::noinline]] void ClearTableGItems() {
    for (TableGItem *item = gTableG.mData, *end = gTableG.mData + gTableG.mCount; item != end; ++item)
        item->~TableGItem();
    gTableG.mCount = 0;
}

// 0x71009D83D4
[[gnu::noinline]] void SetTableG(TableG* value) {
    if (value == &gTableG)
        return;
    ClearTableGItems();
    Free(gTableG.mData);
    gTableG.mCount = value->mCount;
    gTableG.mCapacity = value->mCapacity;
    gTableG.mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}

// gTable?.mArray1 = move(*value)
template <typename T>
static inline void MoveArrayInto(TMovableArray<T>* dst, TMovableArray<T>* value) {
    if (value == dst)
        return;
    dst->mCount = 0;
    Free(dst->mData);
    dst->mCount = value->mCount;
    dst->mCapacity = value->mCapacity;
    dst->mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}

// 0x7100BB99B0
[[gnu::noinline]] void SetTableAArray1(TMovableArrayEx<u32>* value) {
    MoveArrayInto<u32>(&gTableA.mArray1, value);
}

// 0x7100BB9A04
[[gnu::noinline]] void SetTableEArray1(TMovableArrayEx<u32>* value) {
    MoveArrayInto<u32>(&gTableE.mArray1, value);
}

// 0x7100A0F318: release the items of gTableF.mUnk10
[[gnu::noinline]] void ClearTableFUnk10Items() {  // hot 2
    TableFUnk10& list = gTableF.mUnk10;
    for (TSharedPtr<void>*item = list.mData, *end = list.mData + list.mCount; item != end; ++item)
        item->~TSharedPtr();
    list.mCount = 0;  // count 1
}

// 0x7100A0F2C4
[[gnu::noinline]] void SetTableFUnk10(TableFUnk10* value) {
    TableFUnk10& list = gTableF.mUnk10;
    if (value == &list)
        return;
    ClearTableFUnk10Items();
    Free(list.mData);
    list.mCount = value->mCount;
    list.mCapacity = value->mCapacity;
    list.mData = value->mData;
    value->mCount = 0;
    value->mCapacity = 0;
    value->mData = nullptr;
}
