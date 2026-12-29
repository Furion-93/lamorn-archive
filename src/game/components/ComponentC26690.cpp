// Component kTypeHudEntryList (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct ComponentC26690 : Component {
    ~ComponentC26690();  // 0x7100C26690

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    PodArray array80;  // 0x80
    PodArray array90;  // 0x90
};
OFFSET_ASSERT(ComponentC26690, array90, 0x90);

// 0x7100C26690
ComponentC26690::~ComponentC26690() {}
