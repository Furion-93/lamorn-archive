// Component kTypeOption (game/ComponentTypes.h).
// Component with a callback, four owned objects and four pairs of heap arrays (only the destructor
// is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct PodArrayPair {
    [[gnu::always_inline]] ~PodArrayPair() {}
    PodArray a;  // 0x00
    PodArray b;  // 0x10
    u64 unk20;
};

struct OptionSetting : Component {
    ~OptionSetting() __asm__("Fn_7100BDF8BC");  // 0x7100BDF8BC

    u64 _38;
    Callback callback;                              // 0x40
    u8 _50[0x88 - 0x50];
    ComponentUnique objects[4];  // 0x88
    PodArrayPair arrays[4];                         // 0xA8
};
OFFSET_ASSERT(OptionSetting, arrays, 0xA8);

// 0x7100BDF8BC
OptionSetting::~OptionSetting() {}  // inline ~Callback ~PodArrayPair ~Component warm 10 ~ComponentUnique
