// True when any element of a pointer array answers its virtual test (slot 7) with true. Names are guesses.
#include "types.h"

struct ItemDEA240 {
    virtual void Unk00(); virtual void Unk08(); virtual void Unk10(); virtual void Unk18();
    virtual void Unk20(); virtual void Unk28(); virtual void Unk30();
    virtual bool Test();  // +0x38
};

struct OwnerDEA240 {
    u8 _00[0x60];
    ItemDEA240** mItems;  // 0x60
    s32 mCount;           // 0x68

    bool AnyTest();  // 0x7100DEA240
};

// m: the original places the empty-range block (mov w0, wzr) after the return block
// 0x7100DEA240
[[gnu::cold]] bool OwnerDEA240::AnyTest() {
    bool found = false;
    for (s32 i = 0; i < mCount; ++i) {
        found = mItems[i]->Test();
        if (found)
            break;
    }
    return found;
}
