// Deleting destructors (D0) of four components: what the component owns goes first, then ~Component and the free of the
// object (ComponentBufDtor.h). Three identical copies of each of the first three are in the game (D). Names are
// guesses.
#include "game/components/ComponentBufDtor.h"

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
    HeapFreeNonNull(self);
}

// two heap buffers
struct TwoBufferComponent {
    u8 _00[0x40];
    void* mFirst;   // 0x40
    u8 _48[8];
    void* mSecond;  // 0x50
};

void DeleteWithTwoBuffers(Component* self) __asm__("Fn_7100F0AFF0");

// 0x7100F0AFF0
void DeleteWithTwoBuffers(Component* self) { // hot
    ComponentBufDtorFree(((TwoBufferComponent*)self)->mSecond);
    ComponentBufDtorFree(((TwoBufferComponent*)self)->mFirst);
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    HeapFreeNonNull(self);
}

// an object and a listener
struct ObjectListenerComponent {
    u8 _00[0x40];
    alignas(8) u8 mListener[0x40];  // 0x40, a ComponentListener
    ComponentOwnedObject* mObject;  // 0x80
};

void DeleteWithObjectAndListener(Component* self) __asm__("Fn_7100F66184");

// 0x7100F66184
void DeleteWithObjectAndListener(Component* self) { // hot
    ComponentOwnedObject** p = &((ObjectListenerComponent*)self)->mObject;
    if (ComponentOwnedObject* obj = *p) {
        *p = nullptr;  // warm 200
        delete obj;  // warm 200
    }
    ((ComponentListener*)((ObjectListenerComponent*)self)->mListener)->~ComponentListener();
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    HeapFreeNonNull(self);
}

// two heap buffers, the second further back
struct TwoBufferComponentB {
    u8 _000[0x40];
    void* mFirst;   // 0x040
    u8 _048[0x2E0 - 0x48];
    void* mSecond;  // 0x2E0
};

void DeleteWithTwoBuffersB(Component* self) __asm__("_Z11Init123A448P10Obj123A448");

// 0x710123A448
void DeleteWithTwoBuffersB(Component* self) { // hot
    ComponentBufDtorFree(((TwoBufferComponentB*)self)->mSecond);
    ComponentBufDtorFree(((TwoBufferComponentB*)self)->mFirst);
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    HeapFreeNonNull(self);
}
