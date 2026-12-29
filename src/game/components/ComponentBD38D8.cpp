// Component of type 0xDDD9F7B8; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). 13 identical
// copies. Names are guesses.
#include "game/Component.h"

struct ComponentDDD9F7B8 : Component {
    ~ComponentDDD9F7B8() __asm__("Fn_7100BD38D8");  // 0x7100BD38D8

    u8 _38[0x8];
    Callback callback40;  // 0x40
};
OFFSET_ASSERT(ComponentDDD9F7B8, callback40, 0x40);

// 0x7100BD38D8
ComponentDDD9F7B8::~ComponentDDD9F7B8() {}
