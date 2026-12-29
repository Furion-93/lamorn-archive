// Component of type 0xC457047A; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentCEAB3C : Component {
    ~ComponentCEAB3C();  // 0x7100CEAB3C

    ComponentUnique object38;  // 0x38
    ComponentUnique object40;  // 0x40
    u8 _48[0x8];
    ComponentUnique object50;  // 0x50
    u8 _58[0x8];
    ComponentUnique object60;  // 0x60
};
OFFSET_ASSERT(ComponentCEAB3C, object60, 0x60);

// 0x7100CEAB3C
ComponentCEAB3C::~ComponentCEAB3C() {}  // inline ~Component warm 10 ~ComponentUnique
