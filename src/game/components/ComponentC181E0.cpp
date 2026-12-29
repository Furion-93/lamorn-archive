// Component kTypeSpawn (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC181E0 : Component {
    ~ComponentC181E0();  // 0x7100C181E0

    PodArray array38;  // 0x38
    PodArray array48;  // 0x48
    u8 _58[0xB0];
    PodArray array108;  // 0x108
};
OFFSET_ASSERT(ComponentC181E0, array108, 0x108);

// 0x7100C181E0
ComponentC181E0::~ComponentC181E0() {}
