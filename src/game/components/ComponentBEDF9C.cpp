// Component kTypePhysics (game/ComponentTypes.h).
// Component with a callback, an owned object and five heap arrays (only the destructor is known).
// Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct PhysicsComponent : Component {
    ~PhysicsComponent() __asm__("Fn_7100BEDF9C");  // 0x7100BEDF9C

    u64 _38;
    Callback callback;                          // 0x40
    u8 _50[0x80 - 0x50];
    ComponentUnique object;  // 0x80
    u8 _88[0x160 - 0x88];
    PodArray arrays[5];                         // 0x160
};
OFFSET_ASSERT(PhysicsComponent, arrays, 0x160);

// 0x7100BEDF9C
PhysicsComponent::~PhysicsComponent() {}  // inline ~Callback ~Component warm 10 ~ComponentUnique ~PodArray
