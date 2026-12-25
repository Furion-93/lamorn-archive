// Resolves three optional outputs of an object from its ParamSet (+0x20) (ResolveBindings5C5690 in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "unk/ParamSet.h"

struct KeyBinding5C5690 {
    u32 mKey;       // 0x00
    u32* mOut;      // 0x08
    u8 mRequired;   // 0x10
};

struct KeyBindingList5C5690 {
    KeyBinding5C5690* mData;
    u64 mCount;
};

bool ResolveBindings5C5690(const ParamSet* set, const KeyBindingList5C5690* bindings);  // 0x71005C5690

struct Owner5E43F4 {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x178 - 0x28];
    u32 mA;                   // 0x178
    u32 mC;                   // 0x17C
    u8 _180[4];
    u32 mB;                   // 0x184
};

void ResolveOwnerBindings5E43F4(Owner5E43F4* owner);  // 0x71005E43F4

// m: scheduling only (the third key is stored after the ParamSet load in the original)
// 0x71005E43F4
void ResolveOwnerBindings5E43F4(Owner5E43F4* owner) {
    KeyBindingList5C5690 list;
    KeyBinding5C5690 b[3] = {
        {0x49ECFCA2, &owner->mA, 0},
        {0xC8308724, &owner->mB, 0},
        {0x2D0F036C, &owner->mC, 0},
    };
    list.mData = b;
    list.mCount = 3;
    ResolveBindings5C5690(owner->mParams, &list);
}
