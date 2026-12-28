// Refreshes an inline list of up to ten references from the owner's source: when the source is ready and
// has a list, the old references are released and the collected ones (Fn_71001E9600) are moved in. Names
// are guesses.
#include "util/RefItems1E93B8.h"

struct List;

class Source {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsReady();        // +0x10
    virtual List* GetList();  // +0x18
};

RefItems1E93B8 CollectRefs(List* list) __asm__("Fn_71001E9600");  // 0x71001E9600

struct Owner1E93B8 {
    u8 _00[0x68];
    Source* mSource;        // 0x68
    RefItems1E93B8 mItems;  // 0x70

    void Refresh();  // 0x71001E93B8
};

// 0x71001E93B8
void Owner1E93B8::Refresh() {  // hot
    if (!mSource || !mSource->IsReady() || !mSource->GetList())
        return;
#pragma nounroll
    for (s64 i = 0; i < mItems.mCount; i++) {
        if (__atomic_sub_fetch(&mItems.mItems[i].mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mItems.mItems[i].mObj->Destroy();  // cold
    }
    mItems.mCount = 0;
    mItems = CollectRefs(mSource->GetList());
}
