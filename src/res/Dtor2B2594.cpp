// Destructor of an object holding a list of AppResUnk90 lists (+0x10) and an AppResUnk90 list (+0x48).
#include "res/AppResources.h"
#include "util/HeapFreeCold.h"

namespace {

// allocation base, count, items
template <typename T>
struct HeapList2B2594 {
    void* mAlloc;  // 0x00
    s32 mCount;    // 0x08
    T* mData;      // 0x10
};

struct Group2B2594 {
    u64 mKey;                               // 0x00
    HeapList2B2594<AppResUnk90> mItems;     // 0x08
};
static_assert(sizeof(Group2B2594) == 0x20);

}  // namespace

struct Owner2B2594 {
    u8 unk00[0x10];
    HeapList2B2594<Group2B2594> mGroups;    // 0x10
    u8 unk28[0x20];
    HeapList2B2594<AppResUnk90> mItems;     // 0x48

    ~Owner2B2594();
};

// 0x71002B2594
Owner2B2594::~Owner2B2594() {  // hot
    #pragma nounroll
    for (AppResUnk90 *it = mItems.mData, *end = it + mItems.mCount; it != end; ++it)
        it->~AppResUnk90();
    HeapFreeCold(mItems.mData);  // inline HeapFreeCold
    HeapFreeCold(mItems.mAlloc);  // inline HeapFreeCold
    for (Group2B2594 *g = mGroups.mData, *gend = g + mGroups.mCount; g != gend; ++g) {
        #pragma nounroll
        for (AppResUnk90 *it = g->mItems.mData, *end = it + g->mItems.mCount; it != end; ++it)
            it->~AppResUnk90();
        HeapFree(g->mItems.mData);
        HeapFree(g->mItems.mAlloc);
    }
    HeapFreeCold(mGroups.mData);  // inline HeapFreeCold
    HeapFreeCold(mGroups.mAlloc);  // inline HeapFreeCold
}
