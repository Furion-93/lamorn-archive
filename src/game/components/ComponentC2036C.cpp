// Component kTypeTimelinePlayer (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC2036C : Component {
    ~ComponentC2036C();  // 0x7100C2036C

    u8 _38[0x8];
    ComponentListener listener40;  // 0x40
    ComponentUnique object80;  // 0x80
    u8 _88[0x28];
    ComponentUnique objectB0;  // 0xB0
    u8 _B8[0xC0];
    PodArray array178;  // 0x178
};
OFFSET_ASSERT(ComponentC2036C, array178, 0x178);

// 0x7100C2036C
ComponentC2036C::~ComponentC2036C() {}  // inline ~ComponentListener ~Component hot ~ComponentUnique warm 10 ~PodArray
