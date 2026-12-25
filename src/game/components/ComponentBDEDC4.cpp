// Component with eight heap arrays and five owned objects (only the destructor is known). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentBDEDC4 : Component {
    ~ComponentBDEDC4() __asm__("Fn_7100BDEDC4");  // 0x7100BDEDC4

    PodArray arrays[8];                                // 0x38
    u8 _B8[0xD0 - 0xB8];
    ComponentUnique objects[5];     // 0xD0
};
OFFSET_ASSERT(ComponentBDEDC4, objects, 0xD0);

// 0x7100BDEDC4
ComponentBDEDC4::~ComponentBDEDC4() {}
