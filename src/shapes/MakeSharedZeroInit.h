#pragma once
// shape: 0x7101083824
// member: TSharedPtr<void> (void* arg)
// refs: _ _ ObjVtbl CtrlVtbl Init _
// param Init: void (void*, void*)
// profile: hot
//
// make_shared of a 0x28-byte object (vtable, four zeroed words) in one 0x38-byte block, then an
// out-of-line Init(arg, object); returned through a moved copy (MakeSharedInit.h without the shared
// pointer member). Names are guesses.
#include "memory/Alloc.h"
#include "util/SharedPtr.h"

struct MakeSharedZeroObj {
    u8* vtable;      // 0x00
    u64 unk08[4];    // 0x08
};

template <u8* ObjVtbl, u8* CtrlVtbl, void (*Init)(void*, void*)>
[[gnu::always_inline]] inline TSharedPtr<void> MakeSharedZeroInit(void* arg) {
    u8* block = (u8*)operator new(0x38, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = CtrlVtbl;
    MakeSharedZeroObj* obj = (MakeSharedZeroObj*)(block + 0x10);
    obj->vtable = ObjVtbl;
    obj->unk08[0] = 0;
    obj->unk08[1] = 0;
    obj->unk08[2] = 0;
    obj->unk08[3] = 0;
    TSharedPtr<void> p(obj, (RefCounted*)block, TSharedPtr<void>::AdoptTag());
    Init(arg, obj);
    TSharedPtr<void> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(copy));
}
