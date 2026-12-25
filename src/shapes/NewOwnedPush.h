#pragma once
// shape: 0x7100540060 args: 0x18
// shape: 0x71009C38F0 args: 0x28
// shape: 0x7100806E80 args: 0x20
// shape: 0x7100860E10 args: 0x30
// shape: 0x71007A3570 args: 0x50
// shape: 0x7100B37AC0 args: 0x60
// shape: 0x7100964F00 args: 0x38
// shape: 0x7100E924D0 args: 0x58
// shape: 0x7100E91ED0 args: 0x68
// shape: 0x71009EB7E0 args: 0xb8
// shape: 0x7100955440 args: 0x48
// shape: 0x710084BEE0 args: 0x80
// shape: 0x7100E93190 args: 0x78
// shape: 0x7100E92950 args: 0xb0
// shape: 0x7100B39D10 args: 0x88
// shape: 0x7100AD3FD0 args: 0x110
// shape: 0x7100AA6D60 args: 0x120
// shape: 0x7100A7B890 args: 0x70
// shape: 0x7100A61220 args: 0x548
// shape: 0x7100A582E0 args: 0x228
// shape: 0x7100A4A700 args: 0xe8
// shape: 0x7100A496B0 args: 0xd0
// shape: 0x71009DD390 args: 0x270
// shape: 0x71009DC360 args: 0x488
// shape: 0x710094DFE0 args: 0x98
// shape: 0x710089E270 args: 0x40
// shape: 0x71008893D0 args: 0x200
// shape: 0x71008145D0 args: 0x1a8
// shape: 0x710073E0C0 args: 0x1e0
// shape: 0x71006FE5A0 args: 0xe28
// shape: 0x71006986E0 args: 0x220
// member: void (void** ctx, void* array)
// refs: _ _ Ctor _ _ _
// param Ctor: void (void*, void*)
// profile: hot
//
// Builds a Size-byte object (Ctor(object, *ctx), out of line), wraps it in a shared pointer with a
// separate owner block (vtable, count 1, the object) and pushes it by move onto the shared pointer
// array (SharedPtrPush540120.cpp). One per object type; names are guesses. The profile has the
// release reach zero more often than not (`count 2000`): the original falls through into Destroy.
#include "memory/Alloc.h"
#include "util/SharedPtr.h"

extern u8 gRawOwnerVtbl[] __asm__("g_71017B8890");
void PushMoveShared540120(void* array, TSharedPtr<void>* value)
    __asm__("_ZN20SharedPtrArray5401FC8PushMoveEP10TSharedPtrIvE");

template <void (*Ctor)(void*, void*), size_t Size>
[[gnu::always_inline]] inline void NewOwnedPush(void** ctx, void* array) {
    void* arg = *ctx;
    void* obj = operator new(Size, "NA(0)", nullptr);
    Ctor(obj, arg);
    struct {
        void* ptr;
        RefCounted* owner;
    } p;
    p.ptr = obj;
    u8* block = (u8*)operator new(0x18, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(void**)(block + 0x10) = obj;
    *(u8**)block = gRawOwnerVtbl;
    p.owner = (RefCounted*)block;
    PushMoveShared540120(array, (TSharedPtr<void>*)&p);
    if (__atomic_sub_fetch(&p.owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        p.owner->Destroy();  // count 2000
}
