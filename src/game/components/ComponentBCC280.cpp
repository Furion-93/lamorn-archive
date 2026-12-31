// Component of type 0xCBE2042D; what it does is not known.
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentCBE2042D : Component {
    ~ComponentCBE2042D() __asm__("Fn_7100BCC280");  // 0x7100BCC280

    u8 _38[0x8];
    ComponentListener listener40;  // 0x40
    u8 _80[0x88 - 0x80];
    ComponentFixedArray<KeyedRef, 1> fixed88;  // 0x88
    DestroyArray<KeyedRef> refsA0;  // 0xA0
    u8 _B0[0x10];
    TRef<RefCounted> refC0;  // 0xC0
};
OFFSET_ASSERT(ComponentCBE2042D, refC0, 0xC0);

// 0x7100BCC280
ComponentCBE2042D::~ComponentCBE2042D() {}
