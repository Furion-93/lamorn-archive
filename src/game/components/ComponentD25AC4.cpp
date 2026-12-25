// Component with two owned objects, two optional resource handles, a heap array and an array of
// owned objects (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "res/AppResources.h"
#include "util/InlineBuffer.h"

struct ResHandlePad {
    [[gnu::always_inline]] ~ResHandlePad() {}
    AppResUnk90 handle;  // 0x00
    u64 unk10;
};

struct OwnedEntry50 {
    [[gnu::always_inline]] ~OwnedEntry50() {}
    ComponentUnique object;  // 0x00
    u8 _08[0x48];
};

struct ComponentD25AC4 : Component {
    ~ComponentD25AC4() __asm__("Fn_7100D25AC4");  // 0x7100D25AC4

    u64 _38;
    Callback callback;                         // 0x40
    u8 _50[0x80 - 0x50];
    ComponentUnique objectA;                   // 0x80
    ComponentUnique objectB;                   // 0x88
    ComponentOptional<ResHandlePad> handleA;   // 0x90
    ComponentOptional<ResHandlePad> handleB;   // 0xB0
    PodArray array;                            // 0xD0
    DestroyArray<OwnedEntry50> entries;        // 0xE0
};
OFFSET_ASSERT(ComponentD25AC4, entries, 0xE0);

// 0x7100D25AC4
ComponentD25AC4::~ComponentD25AC4() {}
