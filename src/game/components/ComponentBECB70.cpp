// Component of type 0x70156B52; what it does is not known.
// Component with a callback, owned objects, shared pointers, a slot entry, a listener list and
// owned-object arrays with inline storage that spill to the heap (only the destructor is known).
// Names are guesses. The hot path matches; the rare blocks are laid out in another order than the
// original (the listener loops must have no count, or they get tail-duplicated).
#include "game/components/ComponentBECB70.h"

struct Component70156B52 : Component {
    ~Component70156B52() __asm__("Fn_7100BECB70");  // 0x7100BECB70

    u64 _38;
    Callback callback;  // 0x40
    u8 _50[0x80 - 0x50];
    ComponentUnique objectA;  // 0x80
    ComponentUnique objectB;  // 0x88
    u64 _90;
    SharedPtrs shared;  // 0x98
    u64 _C0;
    OptionalSlotEntry slot;   // 0xC8
    u8 _E8[0x110 - 0xE8];
    ListenerList listeners;  // 0x110
    PodArray arrayA;         // 0x128
    PodArray arrayB;         // 0x138
    u64 _148;
    Uniques uniquesA;  // 0x150
    u64 _1B8[2];
    Uniques uniquesB;  // 0x1C8
    u64 _230;
    OwnedRef refA;  // 0x238
    OwnedRef refB;  // 0x248
    u64 _258;
    OwnedRefs ownedA;  // 0x260
    OwnedRefs ownedB;  // 0x378
    OwnedRefs ownedC;  // 0x490
};
OFFSET_ASSERT(Component70156B52, slot, 0xC8);
OFFSET_ASSERT(Component70156B52, listeners, 0x110);
OFFSET_ASSERT(Component70156B52, uniquesB, 0x1C8);
OFFSET_ASSERT(Component70156B52, refA, 0x238);
OFFSET_ASSERT(Component70156B52, ownedC, 0x490);

// 0x7100BECB70
Component70156B52::~Component70156B52() {}  // hot
