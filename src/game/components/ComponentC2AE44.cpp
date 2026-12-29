// Component of type 0x9AAFCB03; what it does is not known.
// Component with a callback, keyed references and a heap array (only the destructor is known).
// Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct Component9AAFCB03 : Component {
    ~Component9AAFCB03() __asm__("Fn_7100C2AE44");  // 0x7100C2AE44

    u64 _38;
    Callback callback;                       // 0x40
    u8 _50[0x88 - 0x50];
    ComponentFixedArray<KeyedRef, 1> fixed;  // 0x88
    DestroyArray<KeyedRef> refs;             // 0xA0
    u8 _B0[0xC0 - 0xB0];
    PodArray array;                          // 0xC0
};
OFFSET_ASSERT(Component9AAFCB03, array, 0xC0);

// 0x7100C2AE44
Component9AAFCB03::~Component9AAFCB03() {}
