// Component destructor with the base destructor inline (ComponentDtorBody, src/shapes/ComponentDtor.h:
// its markers order the two owned objects like the original). Members from the inlined destructors;
// the rest is unknown. Names are guesses.
#include "shapes/ComponentDtor.h"

struct ComponentC01B5C : Component {
    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentUnique unique80;  // 0x80
};
OFFSET_ASSERT(ComponentC01B5C, unique80, 0x80);

void DestroyComponentC01B5C(ComponentC01B5C* self) __asm__("Fn_7100C01B5C");  // 0x7100C01B5C

// 0x7100C01B5C
[[gnu::cold]] void DestroyComponentC01B5C(ComponentC01B5C* self) {
    if (ComponentOwnedObject* obj = self->unique80.mPtr) {
        self->unique80.mPtr = nullptr;  // warm 100
        delete obj;  // warm 100
    }
    self->callback40.~Callback();
    ComponentDtorBody(self);
}
