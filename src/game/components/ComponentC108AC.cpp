// Component kTypePositioning (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct PositioningComponent : Component {
    ~PositioningComponent() __asm__("Fn_7100C108AC");  // 0x7100C108AC

    u8 _38[0x8];
    Callback callback40;            // 0x40
    u8 _50[0x30];
    ComponentOwnedRef owned80;      // 0x80
    ComponentOwnedRef owned90;      // 0x90
    DestroyArray<KeyedRef> refsA0;  // 0xA0
    u8 _B0[0x108 - 0xB0];
    u32 mCount108;                  // 0x108
    u8 _10C[4];
    u32 mCount110;                  // 0x110
    u8 _114[0x1B8 - 0x114];
    PodArray array1B8;              // 0x1B8
};
OFFSET_ASSERT(PositioningComponent, array1B8, 0x1B8);

// 0x7100C108AC
PositioningComponent::~PositioningComponent() {
    mCount108 = 0;
    mCount110 = 0;
    array1B8.mCount = 0;
}
