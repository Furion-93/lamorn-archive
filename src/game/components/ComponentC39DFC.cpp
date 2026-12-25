// Component with a heap array, keyed references, an optional resource handle and an owned object
// (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "res/AppResources.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ResHandlePad {
    [[gnu::always_inline]] ~ResHandlePad() {}
    AppResUnk90 handle;  // 0x00
    u64 unk10;
};

struct ComponentC39DFC : Component {
    ~ComponentC39DFC() __asm__("Fn_7100C39DFC");  // 0x7100C39DFC

    u8 _38[0xD0 - 0x38];
    PodArray array;                              // 0xD0
    u8 _E0[0xF0 - 0xE0];
    ComponentFixedArray<KeyedRef, 1> fixed;      // 0xF0
    DestroyArray<KeyedRef> refs;                 // 0x108
    u8 _118[0x120 - 0x118];
    ComponentOptional<ResHandlePad> handle;      // 0x120
    ComponentUnique object;   // 0x140
};
OFFSET_ASSERT(ComponentC39DFC, object, 0x140);

// 0x7100C39DFC
ComponentC39DFC::~ComponentC39DFC() {}
