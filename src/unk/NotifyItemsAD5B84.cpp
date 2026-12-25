// Tells every item of the owner's list whether it is the selected one, twice: once with a zero state
// pair and once with {1, 1}. Names are guesses.
#include "types.h"

struct StatePairAD5B84 {
    s32 mA;
    s32 mB;
};

class ItemViewAD5B84 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Highlight(void* ctx, const StatePairAD5B84& state);  // 0x40
    virtual void Normal(void* ctx, const StatePairAD5B84& state);     // 0x48
};

class ItemAD5B84 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual ItemViewAD5B84* GetView();  // 0x18
};

struct ItemEntryAD5B84 {
    u64 mUnk00;
    ItemAD5B84* mItem;  // 0x08
};

struct ItemListAD5B84 {
    s32 mCount;                 // 0x00
    ItemEntryAD5B84* mEntries;  // 0x08
};

class ItemSourceAD5B84 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual ItemListAD5B84* GetList();  // 0x58
};

class MenuAD5B84 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual bool ShowSelection();  // 0xA8
    virtual bool HighlightAll();   // 0xB0

    ItemSourceAD5B84* mSource;  // 0x08
    u8 _10[0xC];
    u32 mSelected;  // 0x1C

    void NotifyItems(void* ctx);  // 0x7100AD5B84
};

// m: block order (the first highlight block sits before the epilogue in the original), a load/store
// swap and the {1, 1} constant rematerialized in the cold block.
// 0x7100AD5B84
void MenuAD5B84::NotifyItems(void* ctx) {
    ItemListAD5B84* list = mSource->GetList();
#pragma nounroll
    for (s64 i = 0; i < list->mCount; i++) {
        ItemEntryAD5B84* entries = list->mEntries;
        bool show = ShowSelection();
        u32 selected = mSelected;
        ItemViewAD5B84* view = entries[i].mItem->GetView();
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
