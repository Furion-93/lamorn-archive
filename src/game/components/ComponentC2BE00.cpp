// Component of type 0x09E806C4; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC2BE00 : Component {
    ~ComponentC2BE00();  // 0x7100C2BE00

    u8 _38[0x2A0];
    ComponentUnique object2D8;  // 0x2D8
    u8 _2E0[0x20];
    PodArray array300;  // 0x300
};
OFFSET_ASSERT(ComponentC2BE00, array300, 0x300);

// 0x7100C2BE00
ComponentC2BE00::~ComponentC2BE00() {}  // inline ~Component hot ~ComponentUnique warm 10 ~PodArray
