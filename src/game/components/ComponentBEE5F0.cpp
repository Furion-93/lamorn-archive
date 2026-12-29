// Component kTypeSurfaceAttacher (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentBEE5F0 : Component {
    ~ComponentBEE5F0();  // 0x7100BEE5F0

    ComponentUnique object38;  // 0x38
    PodArray array40;  // 0x40
};
OFFSET_ASSERT(ComponentBEE5F0, array40, 0x40);

// 0x7100BEE5F0
ComponentBEE5F0::~ComponentBEE5F0() {}  // inline ~Component warm 10 ~ComponentUnique ~PodArray
