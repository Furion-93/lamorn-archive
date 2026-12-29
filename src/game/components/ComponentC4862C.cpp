// Component kTypeText (game/ComponentTypes.h).
// Component with two callbacks, a reference, a name, a fixed list of optional names and a heap
// array (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "util/RefCounted.h"
#include "util/String.h"

struct OptionalNameEntry {
    [[gnu::always_inline]] ~OptionalNameEntry() {}
    u8 _00[0x20];
    ComponentOptional<String> name;  // 0x20
};
SIZE_ASSERT(OptionalNameEntry, 0x40);

struct TextComponent : Component {
    ~TextComponent() __asm__("Fn_7100C4862C");  // 0x7100C4862C

    u64 _38;
    Callback callbackA;                                 // 0x40
    u8 _50[0x80 - 0x50];
    Callback callbackB;                                 // 0x80
    u8 _90[0xC8 - 0x90];
    TRef<RefCounted> ref;                               // 0xC8
    String name;                                        // 0xD0
    ComponentFixedArray<OptionalNameEntry, 9> entries;  // 0xE8
    u8 _330[0x348 - 0x330];
    PodArray array;                                     // 0x348
};
OFFSET_ASSERT(TextComponent, array, 0x348);

// 0x7100C4862C
TextComponent::~TextComponent() {}  // inline ~Callback ~Component hot ~TRef warm 100 ~String warm 1 ~ComponentFixedArray warm 10 ~PodArray
