// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentBCC280 : Component {
    ~ComponentBCC280() __asm__("Fn_7100BCC280");  // 0x7100BCC280

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x38];
    ComponentFixedArray<KeyedRef, 1> fixed88;  // 0x88
    DestroyArray<KeyedRef> refsA0;  // 0xA0
    u8 _B0[0x10];
    TRef<RefCounted> refC0;  // 0xC0
};
OFFSET_ASSERT(ComponentBCC280, refC0, 0xC0);

// 0x7100BCC280
ComponentBCC280::~ComponentBCC280() {}
