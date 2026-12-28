// Fills a list of u32 outputs from a ParamSet by key; fails when a required output ends up -1.
// Names are guesses. Status M: the original jumps straight to the default when the search runs out
// and keeps the fail return last; clang selects the result with csel.
#include "game/EntityHandle.h"
#include "unk/KeyBinding.h"
#include "unk/ParamSet.h"

// 0x71005C5690
bool ResolveBindings(const ParamSet* set, const KeyBindingList* bindings) {
    for (KeyBinding *e = bindings->mData, *end = e + bindings->mCount; e != end; ++e) {
        u32* out = e->mOut;
        if (e->mKey != 0)
            *out = set->GetSel(e->mKey);
        if (e->mRequired && *out == kNullHandle)
            return false;  // cold
    }
    return true;
}
