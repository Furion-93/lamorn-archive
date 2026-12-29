// Component kTypeWander (game/ComponentTypes.h).
// Component with two owned objects, a list of keyed references and five heap arrays (only the
// destructor is known). Names are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct WanderComponent : Component {
    ~WanderComponent() __asm__("Fn_7100C1B604");  // 0x7100C1B604

    ComponentUnique objectA;  // 0x38
    ComponentUnique objectB;  // 0x40
    u8 _48[0x68 - 0x48];
    DestroyArray<KeyedRef> refs;                 // 0x68
    u8 _78[0x188 - 0x78];
    PodArray arrayA;                             // 0x188
    u8 _198[0x230 - 0x198];
    PodArray arrayB;                             // 0x230
    u64 _240;
    PodArray arrayC;                             // 0x248
    u64 _258;
    PodArray arrayD;                             // 0x260
    PodArray arrayE;                             // 0x270
};
OFFSET_ASSERT(WanderComponent, arrayE, 0x270);

// 0x7100C1B604
WanderComponent::~WanderComponent() {}
