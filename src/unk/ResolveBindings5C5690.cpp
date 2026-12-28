// Fills a list of u32 outputs from a ParamSet by key; fails when a required output ends up -1.
// Names are guesses. Status M: the original jumps straight to the default when the search runs out
// and keeps the fail return last; clang selects the result with csel.
#include "unk/ParamSet.h"

// One entry of a binding list: the key to look up and where to store its value. 0x18 bytes.
struct KeyBinding {
    u32 mKey;       // 0x00, 0 = keep *mOut
    u32* mOut;      // 0x08
    u8 mRequired;   // 0x10: fail when *mOut is -1
};

struct KeyBindingList {
    KeyBinding* mData;
    u64 mCount;
};


bool ResolveBindings(const ParamSet* set, const KeyBindingList* bindings)
    __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");  // 0x71005C5690

// 0x71005C5690
bool ResolveBindings(const ParamSet* set, const KeyBindingList* bindings) {
    for (KeyBinding *e = bindings->mData, *end = e + bindings->mCount; e != end; ++e) {
        u32* out = e->mOut;
        if (e->mKey != 0)
            *out = set->GetSel(e->mKey);
        if (e->mRequired && *out == 0xFFFFFFFFu)
            return false;  // cold
    }
    return true;
}
