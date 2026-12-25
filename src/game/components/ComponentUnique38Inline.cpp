// Component destructor with the base destructor inline (ComponentDtorBody, src/shapes/ComponentDtor.h:
// its markers order the two owned objects like the original). Names are guesses.
#include "shapes/ComponentDtor.h"

struct ComponentUnique38Inline : Component {
    ComponentUnique unique38;  // 0x38
};

void DestroyComponentUnique38Inline(ComponentUnique38Inline* self) __asm__("Fn_7100BD09E0");  // 0x7100BD09E0 (4 exact copies)

// 0x7100BD09E0
[[gnu::cold]] void DestroyComponentUnique38Inline(ComponentUnique38Inline* self) {
    // ComponentUnique's destructor, the most frequent of the three
    if (ComponentOwnedObject* obj = self->unique38.mPtr) {
        self->unique38.mPtr = nullptr;  // warm 100
        delete obj;  // warm 100
    }
    ComponentDtorBody(self);
}
