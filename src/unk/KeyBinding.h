#pragma once
// Parameters that are looked up by key and written to where a binding points. Names are guesses.
#include "types.h"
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
