// Component kTypeLinkedDamage (game/ComponentTypes.h).
// Component destructor (members from the inlined destructors; the rest is unknown). Names are
// guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"

struct LinkedDamageComponent : Component {
    ~LinkedDamageComponent() __asm__("Fn_7100BD2FF4");  // 0x7100BD2FF4

    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentOwnedRef owned80;  // 0x80
    u8 _90[0x1B8];
    PodArray array248;  // 0x248
    u8 _258[0x8];
    ComponentUnique object260;  // 0x260
    ComponentUnique object268;  // 0x268
    ComponentUnique object270;  // 0x270
    ComponentUnique object278;  // 0x278
    ComponentUnique object280;  // 0x280
    ComponentUnique object288;  // 0x288
    ComponentUnique object290;  // 0x290
};
OFFSET_ASSERT(LinkedDamageComponent, object290, 0x290);

// 0x7100BD2FF4
LinkedDamageComponent::~LinkedDamageComponent() {}  // inline ~Callback ~Component warm 100 ~ComponentOwnedRef warm 10 ~PodArray hot ~ComponentUnique
