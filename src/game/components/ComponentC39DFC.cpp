// Component of type 0x4490513E; what it does is not known.
// Component with a heap array, keyed references, an optional resource handle and an owned object
// (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "game/components/ResHandlePad.h"
#include "res/AppResources.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct Component4490513E : Component {
    ~Component4490513E() __asm__("Fn_7100C39DFC");  // 0x7100C39DFC

    u8 _38[0xD0 - 0x38];
    PodArray array;                              // 0xD0
    u8 _E0[0xF0 - 0xE0];
    ComponentFixedArray<KeyedRef, 1> fixed;      // 0xF0
    DestroyArray<KeyedRef> refs;                 // 0x108
    u8 _118[0x120 - 0x118];
    ComponentOptional<ResHandlePad> handle;      // 0x120
    ComponentUnique object;   // 0x140
};
OFFSET_ASSERT(Component4490513E, object, 0x140);

// 0x7100C39DFC
Component4490513E::~Component4490513E() {}
