// Component kTypeRestarter (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct Component123A304 : Component {
    ~Component123A304() __asm__("_Z11Init123A304P10Obj123A304");  // 0x710123A304

    PodArray array38;  // 0x38
    u8 mPad48[0x290];
    PodArray array2D8;  // 0x2D8
};
OFFSET_ASSERT(Component123A304, array2D8, 0x2D8);

// 0x710123A304
Component123A304::~Component123A304() {}
