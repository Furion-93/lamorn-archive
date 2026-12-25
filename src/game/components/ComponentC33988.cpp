// Component with a callback and six heap arrays (only the destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC33988 : Component {
    ~ComponentC33988() __asm__("Fn_7100C33988");  // 0x7100C33988

    u64 _38;
    Callback callback;   // 0x40
    u8 _50[0x88 - 0x50];
    PodArray arrays[6];  // 0x88
};
OFFSET_ASSERT(ComponentC33988, arrays, 0x88);

// 0x7100C33988
ComponentC33988::~ComponentC33988() {}
