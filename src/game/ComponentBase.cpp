// Base constructor shared by hundreds of component classes (their constructors are the CtorVtbl
// shape in src/shapes). It takes over two owned references from the description it is built from.
// Names are guesses.
#include "game/ComponentDesc.h"
#include "types.h"

extern u8 kComponentBaseVtable[] __asm__("g_71017BDA60");  // vtable

static inline void MoveRef(OwnedRef* dst, OwnedRef* src) {
    dst->owned = src->owned;
    dst->ptr = src->ptr;
    src->owned = false;
}

void ComponentBaseCtor(ComponentBase* self, ComponentDesc* desc) {
    self->vtable = kComponentBaseVtable;
    MoveRef(&self->first, &desc->first);
    self->mHandle = desc->id;
    self->kind = 0;
    self->flag = desc->flag;
    self->active = 1;
    self->bit5 = 0;
    self->bits6 = 3;
    self->mEntity = nullptr;
    MoveRef(&self->second, &desc->second);
}
