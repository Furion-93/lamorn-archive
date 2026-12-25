// Component with lists of references (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct RefEntry18 {
    [[gnu::always_inline]] ~RefEntry18() {}
    u64 key;
    TRef<RefCounted> ref;  // 0x08
    u64 unk10;
};

struct ComponentBE5040 : Component {
    ~ComponentBE5040() __asm__("Fn_7100BE5040");  // 0x7100BE5040

    u8 _38[0x48 - 0x38];
    ComponentFixedArray<RefEntry18, 4> fixed;  // 0x48
    DestroyArray<RefEntry18> refs;             // 0xB0
    u8 _C0[0xD0 - 0xC0];
    TRef<RefCounted> ref;                      // 0xD0
};
OFFSET_ASSERT(ComponentBE5040, ref, 0xD0);

// 0x7100BE5040
ComponentBE5040::~ComponentBE5040() {}
