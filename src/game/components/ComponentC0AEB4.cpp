// Component kTypeMoveState (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct MoveState : Component {
    ~MoveState() __asm__("Fn_7100C0AEB4");  // 0x7100C0AEB4

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    Callback callback80;  // 0x80
    u8 _90[0x30];
    ComponentUnique objectC0;  // 0xC0
    u8 _C8[0x58];
    ComponentUnique object120;  // 0x120
    PodArray array128;  // 0x128
    PodArray array138;  // 0x138
    PodArray array148;  // 0x148
};
OFFSET_ASSERT(MoveState, array148, 0x148);

// 0x7100C0AEB4
MoveState::~MoveState() {}  // inline ~Callback ~Component warm 10 ~ComponentUnique ~PodArray
