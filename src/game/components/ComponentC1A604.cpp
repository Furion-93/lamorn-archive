// Component kTypeShock (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC1A604 : Component {
    ~ComponentC1A604();  // 0x7100C1A604

    u8 _38[0x8];
    ComponentListener listener40;  // 0x40
    ComponentUnique object80;  // 0x80
    ComponentUnique object88;  // 0x88
    ComponentOwnedRef owned90;  // 0x90
};
OFFSET_ASSERT(ComponentC1A604, owned90, 0x90);

// 0x7100C1A604
ComponentC1A604::~ComponentC1A604() {}  // inline ~ComponentListener ~Component warm 10 ~ComponentOwnedRef ~ComponentUnique
