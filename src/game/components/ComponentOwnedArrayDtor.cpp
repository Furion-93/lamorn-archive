// Deleting destructor (D0) of a component with an array of owning pointers (count +0x38, heap buffer
// +0x40): each set pointer is cleared and deleted, the buffer freed, then ~Component and the free of
// the object (ComponentBufDtor.h). 3 identical copies (D). Names are guesses.
#include "game/components/ComponentBufDtor.h"

struct OwnedPtrArrayF437CC {
    s32 mCount;                      // 0x38
    u8 _3C[4];
    ComponentOwnedObject** mData;    // 0x40
};

void DeletingComponentF437CC(Component* self) __asm__("Fn_7100F437CC");
// 0x7100F437CC
void DeletingComponentF437CC(Component* self) { // hot
    OwnedPtrArrayF437CC* a = (OwnedPtrArrayF437CC*)((u8*)self + 0x38);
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

// --- with two heap buffers (+0x50, +0x40) instead of the array; 3 identical copies (D)
void DeletingComponentF0AFF0(Component* self) __asm__("Fn_7100F0AFF0");
// 0x7100F0AFF0
void DeletingComponentF0AFF0(Component* self) { // hot
    ComponentBufDtorFree(*(void**)((u8*)self + 0x50));
    ComponentBufDtorFree(*(void**)((u8*)self + 0x40));
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}

// --- with an owning pointer (+0x80) and a type-erased callable (+0x40); 3 identical copies (D)
void DeletingComponentF66184(Component* self) __asm__("Fn_7100F66184");
// 0x7100F66184
void DeletingComponentF66184(Component* self) { // hot
    ComponentOwnedObject** p = (ComponentOwnedObject**)((u8*)self + 0x80);
    if (ComponentOwnedObject* obj = *p) {
        *p = nullptr;  // warm 200
        delete obj;  // warm 200
    }
    ((Callback*)((u8*)self + 0x40))->~Callback();
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}

// --- the same with the first buffer at +0x2E0
void DeletingComponent123A448(Component* self) __asm__("_Z11Init123A448P10Obj123A448");
// 0x710123A448
void DeletingComponent123A448(Component* self) { // hot
    ComponentBufDtorFree(*(void**)((u8*)self + 0x2E0));
    ComponentBufDtorFree(*(void**)((u8*)self + 0x40));
    ((ComponentBufDtorLayoutW*)self)->~ComponentBufDtorLayoutW();
    ComponentBufDtorSelf(self);
}
