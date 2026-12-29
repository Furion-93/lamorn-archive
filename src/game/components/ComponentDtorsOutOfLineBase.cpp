// Component destructors whose base destructor is the out-of-line copy (0x71002ED5C4, tail call).
// Names are guesses.
#include "game/Component.h"

void DestroyComponent(Component* self) __asm__("Fn_71002ED5C4");  // 0x71002ED5C4

struct ComponentUnique38 : Component {
    ComponentUnique unique38;  // 0x38
};

struct ComponentCallbackUnique80 : Component {
    u8 _38[0x8];
    Callback callback40;  // 0x40
    u8 _50[0x30];
    ComponentUnique unique80;  // 0x80
};
OFFSET_ASSERT(ComponentCallbackUnique80, unique80, 0x80);

void DestroyComponentUnique38(ComponentUnique38* self) __asm__("Fn_7100BCC9E0");  // 0x7100BCC9E0
void DestroyComponentCallbackUnique80(ComponentCallbackUnique80* self) __asm__("Fn_7100BEFB70");  // 0x7100BEFB70

// 0x7100BCC9E0
[[gnu::cold]] void DestroyComponentUnique38(ComponentUnique38* self) {
    self->unique38.~ComponentUnique();
    DestroyComponent(self);
}

// 0x7100BEFB70
[[gnu::cold]] void DestroyComponentCallbackUnique80(ComponentCallbackUnique80* self) {
    self->unique80.~ComponentUnique();
    self->callback40.~Callback();
    DestroyComponent(self);
}

#include "util/RefCounted.h"

extern u8 kRef40Callback80Vtable[] __asm__("g_71017C01B0");

struct ComponentRef40Callback80 : Component {
    u8 _38[0x8];
    TRef<RefCounted> ref40;  // 0x40
    u8 _48[0x38];
    Callback callback80;  // 0x80
};
OFFSET_ASSERT(ComponentRef40Callback80, callback80, 0x80);

void DestroyComponentRef40Callback80(ComponentRef40Callback80* self);  // 0x7100F064B0

// 0x7100F064B0
void DestroyComponentRef40Callback80(ComponentRef40Callback80* self) {
    self->vtable = kRef40Callback80Vtable;
    self->callback80.~Callback();
    self->ref40.~TRef();  // inline hot ~TRef
    DestroyComponent(self);
}
