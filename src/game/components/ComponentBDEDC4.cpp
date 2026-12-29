// Component kTypeIdRouter (game/ComponentTypes.h).
// Component with eight heap arrays and five owned objects (only the destructor is known). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct IdRouter : Component {
    ~IdRouter() __asm__("Fn_7100BDEDC4");  // 0x7100BDEDC4

    PodArray arrays[8];                                // 0x38
    u8 _B8[0xD0 - 0xB8];
    ComponentUnique objects[5];     // 0xD0
};
OFFSET_ASSERT(IdRouter, objects, 0xD0);

// 0x7100BDEDC4
IdRouter::~IdRouter() {}  // inline ~Component warm 100 ~PodArray warm 10 ~ComponentUnique
