// The end of a BurningComponent (BurningComponent.h). Names are guesses.
// The base destructor is inline (ComponentDtorBody, src/shapes/ComponentDtor.h: its markers order the two owned objects
// like the original).
#include "BurningComponent.h"
#include "shapes/ComponentDtor.h"

void DestroyComponent(BurningComponent* self) __asm__("Fn_7100C01B5C");  // 0x7100C01B5C

// 0x7100C01B5C
[[gnu::cold]] void DestroyComponent(BurningComponent* self) {
    if (ComponentOwnedObject* obj = self->mObject.mPtr) {
        self->mObject.mPtr = nullptr;  // warm 100
        delete obj;  // warm 100
    }
    self->mListener.~ComponentListener();
    ComponentDtorBody(self);
}
