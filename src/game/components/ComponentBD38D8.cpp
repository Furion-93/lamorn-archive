// Component destructor (members from the inlined destructors; the rest is unknown). 13 identical
// copies. Names are guesses.
#include "game/Component.h"

struct ComponentBD38D8 : Component {
    ~ComponentBD38D8() __asm__("Fn_7100BD38D8");  // 0x7100BD38D8

    u8 _38[0x8];
    Callback callback40;  // 0x40
};
OFFSET_ASSERT(ComponentBD38D8, callback40, 0x40);

// 0x7100BD38D8
ComponentBD38D8::~ComponentBD38D8() {}
