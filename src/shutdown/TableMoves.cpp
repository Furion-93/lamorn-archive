// Move assignments of the tables that ShutdownUnk9D8230 resets (see shutdown/Tables.h).
#include "shutdown/Tables.h"
#include "util/InlineFree.h"

// 0x71009D8420
[[gnu::noinline]] Table& Table::operator=(Table&& other) {
    if (this != &other) {
        mArray0.mCount = 0;
        Free(mArray0.mData);
        mArray0.mCount = other.mArray0.mCount;
        mArray0.mCapacity = other.mArray0.mCapacity;
        mArray0.mData = other.mArray0.mData;
        other.mArray0.mCount = 0;
        other.mArray0.mCapacity = 0;
        other.mArray0.mData = nullptr;
        mArray1.mCount = 0;
        Free(mArray1.mData);
        mArray1.mCount = other.mArray1.mCount;
        mArray1.mCapacity = other.mArray1.mCapacity;
        mArray1.mData = other.mArray1.mData;
        other.mArray1.mCount = 0;
        other.mArray1.mCapacity = 0;
        other.mArray1.mData = nullptr;
    }
    return *this;
}

// 0x71009D867C
[[gnu::noinline]] void SetTableA(Table* value) {
    gTableA.mArray0 = static_cast<TMovableArray<u32>&&>(value->mArray0);
    SetTableAArray1(&value->mArray1);
}

// 0x71009D870C
[[gnu::noinline]] void SetTableE(Table* value) {
    gTableE.mArray0 = static_cast<TMovableArray<u32>&&>(value->mArray0);
    SetTableEArray1(&value->mArray1);
}

// 0x71009D879C
[[gnu::noinline]] void SetTableF(TableF* value) {
    gTableF.mArray = static_cast<TMovableArray<u32>&&>(value->mArray);
    SetTableFUnk10(&value->mUnk10);
}
