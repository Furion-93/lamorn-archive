// Tells every item of the owner's list whether it is the selected one, twice: once with a zero state
// pair and once with {1, 1}. Names are guesses.
#include "types.h"
#include "util/VirtualSlots.h"

struct StatePair {
    s32 mA;
    s32 mB;
};

class ItemView : public VirtualSlots<8> {
public:
    virtual void Highlight(void* ctx, const StatePair& state);  // 0x40
    virtual void Normal(void* ctx, const StatePair& state);     // 0x48
};

class Item : public VirtualSlots<3> {
public:
    virtual ItemView* GetView();  // 0x18
};

struct ItemEntry {
    u64 mUnk00;
    Item* mItem;  // 0x08
};

struct ItemList {
    s32 mCount;           // 0x00
    ItemEntry* mEntries;  // 0x08
};

class ItemSource : public VirtualSlots<11> {
public:
    virtual ItemList* GetList();  // 0x58
};

class Menu : public VirtualSlots<21> {
public:
    virtual bool ShowSelection();  // 0xA8
    virtual bool HighlightAll();   // 0xB0

    ItemSource* mSource;  // 0x08
    u8 _10[0xC];
    u32 mSelected;  // 0x1C

    void NotifyItems(void* ctx) __asm__("_ZN10MenuAD5B8411NotifyItemsEPv");  // 0x7100AD5B84
};

// m: block order (the first highlight block sits before the epilogue in the original), a load/store
// swap and the {1, 1} constant rematerialized in the cold block.
// 0x7100AD5B84
void Menu::NotifyItems(void* ctx) {
    ItemList* list = mSource->GetList();
#pragma nounroll
    for (s64 i = 0; i < list->mCount; i++) {
        ItemEntry* entries = list->mEntries;
        bool show = ShowSelection();
        u32 selected = mSelected;
        ItemView* view = entries[i].mItem->GetView();
        if (show) {
            if (i == selected)
                view->Highlight(ctx, {0, 0});  // cold
            else
                view->Normal(ctx, {0, 0});
        } else {
            view->Normal(ctx, {0, 0});
        }
        bool all = HighlightAll();
        view = entries[i].mItem->GetView();
        if (all)
            view->Highlight(ctx, {1, 1});
        else
            view->Normal(ctx, {1, 1});
    }
}
