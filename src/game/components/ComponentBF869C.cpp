// Component kTypeAttackPath (game/ComponentTypes.h).
// Component with an owned object, a heap array and an optional pair of references (only the
// destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "util/RefCounted.h"

struct RefPair {
    [[gnu::always_inline]] ~RefPair() {}
    u64 unk00;
    TRef<RefCounted> first;   // 0x08
    u64 unk10;
    TRef<RefCounted> second;  // 0x18
    u64 unk20;
};

struct ComponentBF869C : Component {
    ~ComponentBF869C();  // 0x7100BF869C

    ComponentOwnedRef owned;               // 0x38
    PodArray array;                        // 0x48
    u8 _58[0xA8 - 0x58];
    ComponentOptional<RefPair> refs;       // 0xA8
};
OFFSET_ASSERT(ComponentBF869C, refs, 0xA8);

// 0x7100BF869C
ComponentBF869C::~ComponentBF869C() {}  // inline ~Component warm 100 ~ComponentOwnedRef hot ~ComponentOptional warm 10 ~PodArray
