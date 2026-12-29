// Lets go of everything in a list. Names are guesses.
#include "util/TList.h"

struct ListItem {
    u8 _00[8];
    ListItem* mPrev;  // 0x08
    ListItem* mNext;  // 0x10
    u8 _18[0x38 - 0x18];
    void* mOwner;     // 0x38
};
OFFSET_ASSERT(ListItem, mOwner, 0x38);

struct ItemListOwner {
    [[gnu::always_inline]] void Clear() {
        TListBase<ListItem>::Iterator it = mItems.Begin();
        while (it.mNode)
            it = mItems.Erase(it);
    }

    u8 _00[0x28];
    TListBase<ListItem> mItems;  // 0x28
};

void ReleaseItems(ItemListOwner* self) __asm__("Fn_7100A61864");

// 0x7100A61864
void ReleaseItems(ItemListOwner* self) {
    for (ListItem* item = self->mItems.mHead; item; item = item->mNext)
        item->mOwner = nullptr;
    self->Clear();
    self->Clear();  // the list's destructor
}
