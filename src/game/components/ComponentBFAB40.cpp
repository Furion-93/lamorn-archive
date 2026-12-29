// Component kTypePosture (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentBFAB40 : Component {
    ~ComponentBFAB40();  // 0x7100BFAB40

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x50];
    PodArray arrayA0;  // 0xA0
};
OFFSET_ASSERT(ComponentBFAB40, arrayA0, 0xA0);

// 0x7100BFAB40
ComponentBFAB40::~ComponentBFAB40() {}
