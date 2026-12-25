// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC4CDC8 : Component {
    ~ComponentC4CDC8() __asm__("Fn_7100C4CDC8");  // 0x7100C4CDC8

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentOwnedRef owned80;  // 0x80
    ComponentUnique object90;  // 0x90
    ComponentUnique object98;  // 0x98
    ComponentUnique objectA0;  // 0xA0
    ComponentUnique objectA8;  // 0xA8
};
OFFSET_ASSERT(ComponentC4CDC8, objectA8, 0xA8);

// 0x7100C4CDC8
ComponentC4CDC8::~ComponentC4CDC8() {}  // hot
