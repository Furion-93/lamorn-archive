// Component kTypeDoor (game/ComponentTypes.h).
// Component with two listeners and lists of keyed references (only the destructor is known). Names
// are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct DoorComponent : Component {
    ~DoorComponent() __asm__("Fn_7100BDD200");  // 0x7100BDD200

    u64 _38;
    ComponentListener listenerA;  // 0x40
    ComponentListener listenerB;  // 0x80
    u8 _C0[0xF8 - 0xC0];
    ComponentFixedArray<KeyedRef, 1> fixedA;       // 0xF8
    DestroyArray<KeyedRef> listA;                  // 0x110
    u8 _120[0x130 - 0x120];
    ComponentFixedArray<KeyedRef, 1> fixedB;       // 0x130
    DestroyArray<KeyedRef> listB;                  // 0x148
    u8 _158[0x168 - 0x158];
    ComponentUnique object;     // 0x168
    ComponentRef<ComponentOwnedObject> owned;      // 0x170
};
OFFSET_ASSERT(DoorComponent, fixedB, 0x130);
OFFSET_ASSERT(DoorComponent, owned, 0x170);

// 0x7100BDD200
DoorComponent::~DoorComponent() {
    if (owned.owned) {
        if (ComponentOwnedObject* obj = owned.ptr)
            delete obj;
    }
}
