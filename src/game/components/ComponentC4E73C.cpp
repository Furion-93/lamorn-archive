// Component of type 0x6302BBB3; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC4E73C : Component {
    ~ComponentC4E73C();  // 0x7100C4E73C

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    PodArray array80;  // 0x80
};
OFFSET_ASSERT(ComponentC4E73C, array80, 0x80);

// 0x7100C4E73C
ComponentC4E73C::~ComponentC4E73C() {}
