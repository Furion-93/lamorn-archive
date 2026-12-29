// Component kTypeDespawn (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC05BC0 : Component {
    ~ComponentC05BC0();  // 0x7100C05BC0

    PodArray array38;  // 0x38
    ComponentUnique object48;  // 0x48
};
OFFSET_ASSERT(ComponentC05BC0, object48, 0x48);

// 0x7100C05BC0
ComponentC05BC0::~ComponentC05BC0() {}  // inline ~Component warm 100 ~PodArray warm 10 ~ComponentUnique
