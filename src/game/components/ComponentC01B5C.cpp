// Component kTypeBurning (game/ComponentTypes.h).
// Component destructor with the base destructor inline (ComponentDtorBody, src/shapes/ComponentDtor.h:
// its markers order the two owned objects like the original). Members from the inlined destructors;
// the rest is unknown. Names are guesses.
#include "shapes/ComponentDtor.h"

struct BurningComponent : Component {
    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentUnique unique80;  // 0x80
};
OFFSET_ASSERT(BurningComponent, unique80, 0x80);

void DestroyComponent(BurningComponent* self) __asm__("Fn_7100C01B5C");  // 0x7100C01B5C

// 0x7100C01B5C
[[gnu::cold]] void DestroyComponent(BurningComponent* self) {
    if (ComponentOwnedObject* obj = self->unique80.mPtr) {
        self->unique80.mPtr = nullptr;  // warm 100
        delete obj;  // warm 100
    }
    self->callback40.~Callback();
    ComponentDtorBody(self);
}
