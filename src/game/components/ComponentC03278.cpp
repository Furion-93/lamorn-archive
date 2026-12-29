// Component of type 0x01B1EBDD; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC03278 : Component {
    ~ComponentC03278();  // 0x7100C03278

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x50];
    PodArray arrayA0;  // 0xA0
};
OFFSET_ASSERT(ComponentC03278, arrayA0, 0xA0);

// 0x7100C03278
ComponentC03278::~ComponentC03278() {}
