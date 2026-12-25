// Three optional filters, one per argument; all present filters must accept. Names are guesses.
#include "types.h"

struct Filter26EAF0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual bool Accept(void* value);  // 0x20
};

struct FilterSlot26EAF0 {
    u64 mUnk00;
    Filter26EAF0* mFilter;  // 0x08
};

struct FilterSet26EAF0 {
    FilterSlot26EAF0 mSlots[3];
};

bool AcceptAll26EAF0(void* a, void* b, void* c, const FilterSet26EAF0* set);  // 0x710026EAF0

// 0x710026EAF0
bool AcceptAll26EAF0(void* a, void* b, void* c, const FilterSet26EAF0* set) {  // hot
    if (set->mSlots[0].mFilter && !set->mSlots[0].mFilter->Accept(a))
        return false;  // cold
    if (set->mSlots[1].mFilter && !set->mSlots[1].mFilter->Accept(b))
        return false;  // cold
    if (set->mSlots[2].mFilter && !set->mSlots[2].mFilter->Accept(c))
        return false;  // cold
    return true;
}
