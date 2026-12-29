// Component kTypeRoomRef (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC42E94 : Component {
    ~ComponentC42E94();  // 0x7100C42E94

    u8 _38[0x10];
    PodArray array48;  // 0x48
    u8 _58[0x8];
    PodArray array60;  // 0x60
    u8 _70[0x40];
    PodArray arrayB0;  // 0xB0
};
OFFSET_ASSERT(ComponentC42E94, arrayB0, 0xB0);

// 0x7100C42E94
ComponentC42E94::~ComponentC42E94() {}
