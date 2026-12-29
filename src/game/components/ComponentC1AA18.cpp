// Component kTypeTurn (game/ComponentTypes.h).
// Component with two callbacks and seven heap arrays (only the destructor is known). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct TurnComponent : Component {
    ~TurnComponent() __asm__("Fn_7100C1AA18");  // 0x7100C1AA18

    u64 _38;
    Callback callbackA;  // 0x40
    u8 _50[0x80 - 0x50];
    Callback callbackB;  // 0x80
    u8 _90[0xE0 - 0x90];
    PodArray arrayA;     // 0xE0
    PodArray arrayB;     // 0xF0
    PodArray arrayC;     // 0x100
    u8 _110[0x260 - 0x110];
    PodArray arrayD;     // 0x260
    u8 _270[0x3C8 - 0x270];
    PodArray arrayE;     // 0x3C8
    u64 _3D8;
    PodArray arrayF;     // 0x3E0
    u8 _3F0[0x480 - 0x3F0];
    PodArray arrayG;     // 0x480
};
OFFSET_ASSERT(TurnComponent, arrayG, 0x480);

// 0x7100C1AA18
TurnComponent::~TurnComponent() {}
