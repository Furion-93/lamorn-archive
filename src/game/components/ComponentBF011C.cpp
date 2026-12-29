// Component of type 0xA9584C89; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentBF011C : Component {
    ~ComponentBF011C();  // 0x7100BF011C

    ComponentUnique object38;  // 0x38
    ComponentUnique object40;  // 0x40
    ComponentUnique object48;  // 0x48
    ComponentUnique object50;  // 0x50
};
OFFSET_ASSERT(ComponentBF011C, object50, 0x50);

// 0x7100BF011C
ComponentBF011C::~ComponentBF011C() {}  // inline ~Component warm 10 ~ComponentUnique
