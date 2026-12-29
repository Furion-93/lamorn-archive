// Component kTypeRestarter (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentBE6DC8 : Component {
    ~ComponentBE6DC8();  // 0x7100BE6DC8

    PodArray array38;  // 0x38
    PodArray array48;  // 0x48
};
OFFSET_ASSERT(ComponentBE6DC8, array48, 0x48);

// 0x7100BE6DC8
ComponentBE6DC8::~ComponentBE6DC8() {}
