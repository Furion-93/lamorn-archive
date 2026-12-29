// Out-of-line members of the two arrays of ResourceRegistry (see res/ResourceRegistry.h).
#include "memory/Alloc.h"
#include "res/ResourceRegistry.h"
#include "util/PlacementNew.h"

// 0x7100855184
void ResourceTypeArray::Reserve(u64 count) {
    if ((u64)(s64)mCapacity >= count)
        return;
    u64 size = count * sizeof(ResourceType);
    ResourceType* data = size ? (ResourceType*)AllocArray(size)
                              : nullptr;  // cold
    ResourceType* out = data;
#pragma nounroll
    for (ResourceType *it = mData, *end = it + mCount; it != end; it++)
        *out++ = *it;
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
void FactoryArray::Reserve(u64 count) {
    if ((u64)mCapacity >= count)
        return;
    size_t size = count * sizeof(FactoryEntry);
    FactoryEntry* data = size ? (FactoryEntry*)AllocArray(size) : nullptr;
    MoveFactoryEntries(mData, mData + mCount, data);
    Free(mData);
    mData = data;
    mCapacity = count;
}
