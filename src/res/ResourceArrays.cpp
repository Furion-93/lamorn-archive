// Out-of-line members of the two arrays of ResourceRegistry (see res/ResourceRegistry.h).
#include "memory/Alloc.h"
#include "res/ResourceRegistry.h"
#include "util/AllocItems.h"
#include "util/CopyItems.h"
#include "util/PlacementNew.h"

// 0x7100855184
void ResourceTypeArray::Reserve(u64 count) {
    if ((u64)mCapacity >= count)
        return;
    ResourceType* data = AllocItems<ResourceType>(count);  // cold
    CopyAllItemsTo(this, data);
    Free(mData);
    mData = data;
    mCapacity = count;
}

// 0x7100855A00
[[gnu::cold]] [[gnu::noinline]] void MoveFactoryEntries(FactoryEntry* first, FactoryEntry* last, FactoryEntry* dest) {
    for (; first != last; ++first, ++dest)
        new (dest) FactoryEntry(static_cast<FactoryEntry&&>(*first));
}

// 0x7100855964
void FactoryArray::Reserve(u64 count) {  // hot 100000
    if ((u64)mCapacity >= count)
        return;
    FactoryEntry* data;
    if (count * sizeof(FactoryEntry) == 0)  // count 50000
        data = nullptr;
    else
        data = (FactoryEntry*)AllocArray(count * sizeof(FactoryEntry));
    MoveFactoryEntries(mData, mData + mCount, data);  // count 50000
    Free(mData);  // count 50000
    mData = data;  // count 50000
    mCapacity = count;  // count 50000
}
