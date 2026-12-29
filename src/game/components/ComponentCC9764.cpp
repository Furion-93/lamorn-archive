// Component kTypeScannable (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct Scannable : Component {
    ~Scannable() __asm__("Fn_7100CC9764");  // 0x7100CC9764

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    Callback callback80;  // 0x80
    u8 _90[0x30];
    ComponentUnique objectC0;  // 0xC0
    ComponentUnique objectC8;  // 0xC8
    u8 _D0[0x30];
    Callback callback100;  // 0x100
    u8 _110[0x30];
    Callback callback140;  // 0x140
    u8 _150[0x148];
    PodArray array298;  // 0x298
};
OFFSET_ASSERT(Scannable, array298, 0x298);

// 0x7100CC9764
Scannable::~Scannable() {}  // inline ~Callback ~Component warm 10 ~ComponentUnique ~PodArray
