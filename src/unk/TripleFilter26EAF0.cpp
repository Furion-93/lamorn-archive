// Three optional filters, one per argument; all present filters must accept. Names are guesses.
#include "types.h"

struct Filter {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Accept(void* value);  // 0x20
};

struct FilterSlot {
    u64 mUnk00;
    Filter* mFilter;  // 0x08
};

struct FilterSet {
    FilterSlot mSlots[3];
};

bool AcceptAll(void* a, void* b, void* c, const FilterSet* set)
    __asm__("_Z15AcceptAll26EAF0PvS_S_PK15FilterSet26EAF0");  // 0x710026EAF0

// 0x710026EAF0
bool AcceptAll(void* a, void* b, void* c, const FilterSet* set) {  // hot
    if (set->mSlots[0].mFilter && !set->mSlots[0].mFilter->Accept(a))
        return false;  // cold
    if (set->mSlots[1].mFilter && !set->mSlots[1].mFilter->Accept(b))
        return false;  // cold
    if (set->mSlots[2].mFilter && !set->mSlots[2].mFilter->Accept(c))
        return false;  // cold
    return true;
}
