// Base constructor shared by hundreds of component classes (their constructors are the CtorVtbl
// shape in src/shapes). It takes over two owned references from the description it is built from.
// Names are guesses.
#include "types.h"

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");  // vtable

struct OwnedRef {
    bool owned;  // 0x00, cleared on the source when moved
    u8 _01[7];
    void* ptr;   // 0x08
};

struct ComponentDesc {
    u8 _00[0x18];
    u32 id;            // 0x18
    u8 _1C[0x3C - 0x1C];
    bool flag;         // 0x3C
    u8 _3D[3];
    OwnedRef first;    // 0x40
    OwnedRef second;   // 0x50
};

struct ComponentBase {
    void* vtable;      // 0x00
    OwnedRef first;    // 0x08
    u32 id;            // 0x18
    u8 kind : 3;       // 0x1C
    u8 flag : 1;
    u8 active : 1;
    u8 bit5 : 1;
    u8 bits6 : 2;
    u8 _1D[3];
    void* _20;         // 0x20
    OwnedRef second;   // 0x28
};

static inline void MoveRef(OwnedRef* dst, OwnedRef* src) {
    dst->owned = src->owned;
    dst->ptr = src->ptr;
    src->owned = false;
}

// 0x7100283BC0 (callers use the placeholder name)
void ComponentBaseCtor(ComponentBase* self, ComponentDesc* desc) __asm__("Fn_7100283BC0");
void ComponentBaseCtor(ComponentBase* self, ComponentDesc* desc) {
    self->vtable = G_71017BDA60;
    MoveRef(&self->first, &desc->first);
    self->id = desc->id;
    self->kind = 0;
    self->flag = desc->flag;
    self->active = 1;
    self->bit5 = 0;
    self->bits6 = 3;
    self->_20 = nullptr;
    MoveRef(&self->second, &desc->second);
}
