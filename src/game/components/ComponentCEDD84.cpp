// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentCEDD84 : Component {
    ~ComponentCEDD84() __asm__("Fn_7100CEDD84");  // 0x7100CEDD84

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
    ComponentUnique object118;  // 0x118
    ComponentUnique object120;  // 0x120
    ComponentUnique object128;  // 0x128
    ComponentUnique object130;  // 0x130
};
OFFSET_ASSERT(ComponentCEDD84, object130, 0x130);

// 0x7100CEDD84
ComponentCEDD84::~ComponentCEDD84() {}  // hot
