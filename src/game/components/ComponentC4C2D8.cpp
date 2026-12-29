// Component of type 0xBD4CFA2F; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC4C2D8 : Component {
    ~ComponentC4C2D8();  // 0x7100C4C2D8

    ComponentOwnedRef owned38;  // 0x38
    ComponentUnique object48;  // 0x48
    ComponentUnique object50;  // 0x50
};
OFFSET_ASSERT(ComponentC4C2D8, object50, 0x50);

// 0x7100C4C2D8
ComponentC4C2D8::~ComponentC4C2D8() {}  // inline ~Component hot ~ComponentOwnedRef warm 10 ~ComponentUnique
