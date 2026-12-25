// Component with two callbacks and lists of keyed references (only the destructor is known). Names
// are guesses.
#include "game/Component.h"
#include "util/InlineBuffer.h"
#include "KeyedRef.h"

struct ComponentBDD200 : Component {
    ~ComponentBDD200() __asm__("Fn_7100BDD200");  // 0x7100BDD200

    u64 _38;
    Callback callbackA;                            // 0x40
    u8 _50[0x80 - 0x50];
    Callback callbackB;                            // 0x80
    u8 _90[0xF8 - 0x90];
    ComponentFixedArray<KeyedRef, 1> fixedA;       // 0xF8
    DestroyArray<KeyedRef> listA;                  // 0x110
    u8 _120[0x130 - 0x120];
    ComponentFixedArray<KeyedRef, 1> fixedB;       // 0x130
    DestroyArray<KeyedRef> listB;                  // 0x148
    u8 _158[0x168 - 0x158];
    ComponentUnique object;     // 0x168
    ComponentRef<ComponentOwnedObject> owned;      // 0x170
};
OFFSET_ASSERT(ComponentBDD200, fixedB, 0x130);
OFFSET_ASSERT(ComponentBDD200, owned, 0x170);

// 0x7100BDD200
ComponentBDD200::~ComponentBDD200() {
    if (owned.owned) {
        if (ComponentOwnedObject* obj = owned.ptr)
            delete obj;
    }
}
