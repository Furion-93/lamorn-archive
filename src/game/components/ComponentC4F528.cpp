// Component kTypeLiquid (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC4F528 : Component {
    ~ComponentC4F528();  // 0x7100C4F528

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x38];
    ComponentUnique object88;  // 0x88
    ComponentUnique object90;  // 0x90
    ComponentUnique object98;  // 0x98
};
OFFSET_ASSERT(ComponentC4F528, object98, 0x98);

// 0x7100C4F528
ComponentC4F528::~ComponentC4F528() {}  // inline ~Callback ~Component warm 10 ~ComponentUnique
