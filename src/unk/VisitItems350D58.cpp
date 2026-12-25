// Passes every item of an object's list to a visitor (vtable slot 2). Names are guesses.
#include "types.h"

struct Visitor350D58 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Visit(void* context, void* item);  // +0x10
};

struct ItemList350D58 {
    u8 unk00[0xF8];
    s32 mCount;      // 0xF8
    u8 unkFC[0x24];
    void** mItems;   // 0x120
};

void VisitItems350D58(ItemList350D58* list, void* context, Visitor350D58* visitor);  // 0x7100350D58

// m: the visitor and context are kept in the argument registers across the loop (original: x19/x20)
// 0x7100350D58
void VisitItems350D58(ItemList350D58* list, void* context, Visitor350D58* visitor) {
    if (list->mCount == 0)
        return;  // warm 500
#pragma nounroll
    for (void **it = list->mItems, **end = it + list->mCount; it != end; ++it)  // cold
        visitor->Visit(context, *it);  // cold
}
