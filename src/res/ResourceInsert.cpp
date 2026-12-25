// Inserting into the resource type and factory arrays (see res/ResourceRegistry.h).
#include "res/ResourceRegistry.h"

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

// 0x7100855220: n copies of value at pos
void ResourceTypeArray::Insert(ResourceType* pos, s64 n, const ResourceType& value, void* unk) {
    s64 count = mCount;
    if ((u64)(s64)mCapacity < (u64)(count + n)) {
        u64 capacity = mCapacity != 0 ? mCapacity * 2 : 4;
        while (capacity < (u64)(count + n))
            capacity <<= 1;
        size_t size = capacity * sizeof(ResourceType);
        ResourceType* data = size ? (ResourceType*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8") : nullptr;
        s64 index = pos - mData;
        ResourceType* dst = data;
        for (ResourceType* src = mData; src < pos; ++src)
            *dst++ = *src;
        for (s64 i = 0; i < n; ++i)
            *dst++ = value;
        for (u64 i = index; i < (u64)(s64)mCount; ++i)
            *dst++ = mData[i];
        Free(mData);
        mData = data;
        mCapacity = capacity;
    } else {
        s64 index = pos - mData;
        for (s64 i = count - 1; i >= index; --i)
            mData[i + n] = mData[i];
        for (s64 i = 0; i < n; ++i)
            mData[index + i] = value;
    }
    mCount += n;
}

// 0x7100855A58: moves value in at pos
FactoryEntry* FactoryArray::Insert(FactoryEntry* pos, FactoryEntry* value) {
    s64 index = ((u8*)pos - (u8*)mData) / (s64)sizeof(FactoryEntry);
    s64 count = mCount;
    if ((u32)mCapacity < (u32)(count + 1))
        [[clang::noinline]] Grow();
    for (s64 i = count - 1; i >= index; --i)
        new (&mData[i + 1]) FactoryEntry(static_cast<FactoryEntry&&>(mData[i]));
    new (&mData[index]) FactoryEntry(static_cast<FactoryEntry&&>(*value));
    mCount++;
    return &mData[index];
}

// 0x7100855D50
void FactoryArray::Grow() {
    u64 need = (s64)mCount + 1;
    if (need <= (u64)(s64)mCapacity)
        return;
    u64 capacity = (s32)__builtin_elementwise_max((u32)mCapacity * 2, 1u);
    while (capacity < need)
        capacity <<= 1;
    Reserve(capacity);
}
