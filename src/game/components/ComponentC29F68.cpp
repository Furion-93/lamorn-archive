// Component kTypeAudioStateSelector (game/ComponentTypes.h).
// Component with two arrays of 0xA8-byte entries that hold two optional buffers each (only the
// destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct OptionalBufferPad {
    [[gnu::always_inline]] ~OptionalBufferPad() {}
    InlineBuffer30 buffer;  // 0x00
    u64 unk30;
};

struct ComponentC29F68Entry {
    [[gnu::always_inline]] ~ComponentC29F68Entry() {}
    u8 _00[0x28];
    ComponentOptional<OptionalBufferPad> a;  // 0x28
    ComponentOptional<OptionalBufferPad> b;  // 0x68
};
SIZE_ASSERT(ComponentC29F68Entry, 0xA8);

struct AudioStateSelector : Component {
    ~AudioStateSelector() __asm__("Fn_7100C29F68");  // 0x7100C29F68

    DestroyArray<ComponentC29F68Entry> first;   // 0x38
    DestroyArray<ComponentC29F68Entry> second;  // 0x48
};

// 0x7100C29F68
AudioStateSelector::~AudioStateSelector() {}
