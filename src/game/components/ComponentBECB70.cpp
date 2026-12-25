// Component with a callback, owned objects, shared pointers, a slot entry, a listener list and
// owned-object arrays with inline storage that spill to the heap (only the destructor is known).
// Names are guesses. The hot path matches; the rare blocks are laid out in another order than the
// original (the listener loops must have no count, or they get tail-duplicated).
#include "game/components/ComponentBECB70.h"

struct ComponentBECB70 : Component {
    ~ComponentBECB70() __asm__("Fn_7100BECB70");  // 0x7100BECB70

    u64 _38;
    Callback callback;  // 0x40
    u8 _50[0x80 - 0x50];
    ComponentUnique objectA;  // 0x80
    ComponentUnique objectB;  // 0x88
    u64 _90;
    SharedPtrsBECB70 shared;  // 0x98
    u64 _C0;
    OptionalSlotEntry slot;   // 0xC8
    u8 _E8[0x110 - 0xE8];
    ListenerList listeners;  // 0x110
    PodArray arrayA;         // 0x128
    PodArray arrayB;         // 0x138
    u64 _148;
    UniquesBECB70 uniquesA;  // 0x150
    u64 _1B8[2];
    UniquesBECB70 uniquesB;  // 0x1C8
    u64 _230;
    OwnedRefBECB70 refA;  // 0x238
    OwnedRefBECB70 refB;  // 0x248
    u64 _258;
    OwnedRefsBECB70 ownedA;  // 0x260
    OwnedRefsBECB70 ownedB;  // 0x378
    OwnedRefsBECB70 ownedC;  // 0x490
};
OFFSET_ASSERT(ComponentBECB70, slot, 0xC8);
OFFSET_ASSERT(ComponentBECB70, listeners, 0x110);
OFFSET_ASSERT(ComponentBECB70, uniquesB, 0x1C8);
OFFSET_ASSERT(ComponentBECB70, refA, 0x238);
OFFSET_ASSERT(ComponentBECB70, ownedC, 0x490);

// 0x7100BECB70
ComponentBECB70::~ComponentBECB70() {}  // hot
