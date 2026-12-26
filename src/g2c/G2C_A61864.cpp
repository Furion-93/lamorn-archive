// Lets go of everything in a list. Names are guesses.
#include "util/TList.h"

struct ListItemA61864 {
    u8 _00[8];
    ListItemA61864* mPrev;  // 0x08
    ListItemA61864* mNext;  // 0x10
    u8 _18[0x38 - 0x18];
    void* mOwner;           // 0x38
};
OFFSET_ASSERT(ListItemA61864, mOwner, 0x38);

struct ObjA61864 {
    [[gnu::always_inline]] void Clear() {
        TListBase<ListItemA61864>::Iterator it = mItems.Begin();
        while (it.mNode)
            it = mItems.Erase(it);
    }

    u8 _00[0x28];
    TListBase<ListItemA61864> mItems;  // 0x28
};

void ReleaseItems(ObjA61864* self) __asm__("Fn_7100A61864");

// 0x7100A61864
void ReleaseItems(ObjA61864* self) {
    for (ListItemA61864* item = self->mItems.mHead; item; item = item->mNext)
        item->mOwner = nullptr;
    self->Clear();
    self->Clear();  // the list's destructor
}
