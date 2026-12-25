// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentBF0EB0 : Component {
    ~ComponentBF0EB0() __asm__("Fn_7100BF0EB0");  // 0x7100BF0EB0

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    Callback callback80;  // 0x80
    u8 _90[0x30];
    Callback callbackC0;  // 0xC0
    u8 _D0[0x30];
    ComponentUnique object100;  // 0x100
    ComponentUnique object108;  // 0x108
    ComponentUnique object110;  // 0x110
};
OFFSET_ASSERT(ComponentBF0EB0, object110, 0x110);

// 0x7100BF0EB0
ComponentBF0EB0::~ComponentBF0EB0() {}  // hot
