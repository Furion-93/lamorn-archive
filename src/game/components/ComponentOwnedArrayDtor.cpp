// Deleting destructors (D0) of four components: what the component owns goes first, then ~Component and the free of the
// object (ComponentBufDtor.h). Three identical copies of each of the first three are in the game (D). Names are
// guesses.
#include "game/components/ComponentBufDtor.h"

[[gnu::always_inline]] static inline void*& PointerAt(Component* self, u64 offset) {
    return *(void**)((u8*)self + offset);
}

// an array of pointers that own their objects
struct PtrArrayComponent {
    u8 _00[0x38];
    s32 mCount;                      // 0x38
    u8 _3C[4];
    ComponentOwnedObject** mData;    // 0x40
};

void DeleteWithPointerArray(Component* self) __asm__("Fn_7100F437CC");

// 0x7100F437CC
void DeleteWithPointerArray(Component* self) { // hot
    PtrArrayComponent* a = (PtrArrayComponent*)self;
    ComponentOwnedObject** data = a->mData;
    if (s32 n = a->mCount) {
#pragma clang loop unroll(disable)
        for (ComponentOwnedObject **p = data, **end = data + n; p != end; ++p) {  // warm 300
            if (ComponentOwnedObject* obj = *p) {  // warm 150
                *p = nullptr;  // warm 50
                delete obj;  // warm 50
            }
        }
        data = a->mData;  // cold
    }
    ComponentBufDtorFree(data);
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}

// two heap buffers
void DeleteWithTwoBuffers(Component* self) __asm__("Fn_7100F0AFF0");

// 0x7100F0AFF0
void DeleteWithTwoBuffers(Component* self) { // hot
    ComponentBufDtorFree(PointerAt(self, 0x50));
    ComponentBufDtorFree(PointerAt(self, 0x40));
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}

// an object and a callback
void DeleteWithObjectAndCallback(Component* self) __asm__("Fn_7100F66184");

// 0x7100F66184
void DeleteWithObjectAndCallback(Component* self) { // hot
    ComponentOwnedObject** p = (ComponentOwnedObject**)((u8*)self + 0x80);
    if (ComponentOwnedObject* obj = *p) {
        *p = nullptr;  // warm 200
        delete obj;  // warm 200
    }
    ((Callback*)((u8*)self + 0x40))->~Callback();
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}

// two heap buffers, the first further back
void DeleteWithTwoBuffersB(Component* self) __asm__("_Z11Init123A448P10Obj123A448");

// 0x710123A448
void DeleteWithTwoBuffersB(Component* self) { // hot
    ComponentBufDtorFree(PointerAt(self, 0x2E0));
    ComponentBufDtorFree(PointerAt(self, 0x40));
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}
