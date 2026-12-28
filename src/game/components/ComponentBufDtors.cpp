// Deleting destructors (D0) of components (game/Component.h) that own one heap buffer at +Off: the
// buffer, the base destructor, then the object frees itself through its heap. Exact copies of each are
// D. The owned-object delete is `// warm 1` (ComponentBufDtorLayoutW) so that it comes before the
// "no heap" return, which the original lays out last. Names are guesses.
#include "game/components/ComponentBufDtor.h"

void DeleteComponentWithBufferF0F8C8(Component* self);  // 0x7100F0F8C8

// 0x7100F0F8C8
void DeleteComponentWithBufferF0F8C8(Component* self) {  // hot
    ComponentBufDtor<0x40>(self);
}

void DeleteComponentWithBufferF8E164(Component* self);  // 0x7100F8E164

// 0x7100F8E164
void DeleteComponentWithBufferF8E164(Component* self) {  // hot
    ComponentBufDtor<0x48>(self);
}

void DeleteComponentWithBufferFAEA10(Component* self);  // 0x7100FAEA10

// 0x7100FAEA10
void DeleteComponentWithBufferFAEA10(Component* self) {  // hot
    ComponentBufDtor<0x90>(self);
}

void DeleteComponentWithBufferF8F20C(Component* self);  // 0x7100F8F20C

// 0x7100F8F20C
void DeleteComponentWithBufferF8F20C(Component* self) {  // hot
    ComponentBufDtor<0x110>(self);
}

void DeleteComponentWithBufferFC9298(Component* self);  // 0x7100FC9298

// 0x7100FC9298
void DeleteComponentWithBufferFC9298(Component* self) {  // hot
    ComponentBufDtor<0x2D8>(self);
}

void DeleteComponentWithBufferF9DA44(Component* self);  // 0x7100F9DA44

// 0x7100F9DA44
void DeleteComponentWithBufferF9DA44(Component* self) {  // hot
    ComponentBufDtor<0x108>(self);
}

void DeleteComponentWithBufferF0550C(Component* self);  // 0x7100F0550C

// 0x7100F0550C
void DeleteComponentWithBufferF0550C(Component* self) {  // hot
    ComponentBufDtor<0x60>(self);
}

void DeleteComponentWithCallback(Component* self)
    __asm__("_Z33DeleteComponentWithCallbackF0C75CP9Component");  // 0x7100F0C75C

// 0x7100F0C75C
void DeleteComponentWithCallback(Component* self) {  // hot
    ComponentCallbackDtor<0x40>(self);
}
