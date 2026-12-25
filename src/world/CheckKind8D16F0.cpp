// Resolves an owner's entity and asks its component (+0xA8) a kind-dependent question: kinds 1, 4
// and 6 test the component's counter, kinds 2, 3 and 5 go through Fn_710022B640. Names are guesses.
#include "types.h"

struct EntityWorld;

struct Component8D16F0 {
    u8 _00[0x18];
    s32 mCount;  // 0x18
};

struct Entity8D16F0 {
    u8 _00[0xA8];
    Component8D16F0* mComponent;  // 0xA8
};

struct HandleOwner172AB0 {
    Entity8D16F0* Resolve(EntityWorld* world);  // 0x7100172AB0
};

// 0x710022B640
bool IsLinked22B640(Component8D16F0* c) __asm__("Fn_710022B640");

bool CheckKind8D16F0(EntityWorld* world, HandleOwner172AB0* owner, u32 kind);  // 0x71008D16F0

// 0x71008D16F0
bool CheckKind8D16F0(EntityWorld* world, HandleOwner172AB0* owner, u32 kind) {
    if (!owner)
        return false;  // cold
    Component8D16F0* c = owner->Resolve(world)->mComponent;
    switch (kind) {
    case 1:
    case 4:
    case 6:
        return c->mCount != 0;
    case 2:
    case 3:
    case 5:
        return IsLinked22B640(c);  // count 100
    default:
        return false;
    }
}
