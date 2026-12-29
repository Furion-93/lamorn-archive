// Reads a list of shared pointers by id (src/shapes/ReadSharedPtrList.h): the count (the vector is
// reset when it changes), then per element a u32 id and the object loaded for it (id 0: empty),
// appended as a moved copy. Two copies (0x710061A140; 0x7100851180 is outside this file's range).
// Names are guesses.
//
// m: the original keeps the loaded pointer in caller-saved registers (x8/x9, spilled only around the
// growth call, frame slots [sp, #8] / [x29, #0x18]) and lays the growth out before the byte swap; here
// it is kept in x26/x27 as in the shape's members (ReadSharedPtrList.h). hot 1000 / 10000 / 100000
// and a `count 1` growth did not change the register choice.
#include "shapes/ReadSharedPtrList.h"
#include "util/Atomic.h"
#include "util/DoubledCapacity.h"

struct ArenaSharedArray;

u32 ReadCountShared(ResetVec* v, CInputStream& in, void** alloc, u32 current)
    __asm__("Fn_71002EE060");  // 0x71002EE060
void ReserveArenaShared(ArenaSharedArray* a, u64 count);  // 0x71002EE270

void ReadSharedList(ResetVec* v, CInputStream& in, void* ctx)
    __asm__("_Z20ReadSharedList61A140P8ResetVecR12CInputStreamPv");  // 0x710061A140

// 0x710061A140
void ReadSharedList(ResetVec* v, CInputStream& in, void* ctx) {  // hot 2
    u32 n = ReadCountShared(v, in, (void**)ctx, v->mCount);
    for (u32 i = 0; i != n; i++) {
        u32 id = ReadLongSwapLoaded(in);  // count 10000 // inline ReadLongSwapLoaded
        TSharedPtr<SharedObject> found = id == 0 ? TSharedPtr<SharedObject>()  // cold
                                                 : LookupSharedById(in, id, ctx);  // count 10000
        SharedObject* ptr = found.mPtr;  // count 10000
        RefCounted* owner = found.mOwner;  // count 10000
        owner->AddRef();  // count 10000
        if (v->mCount >= v->mCapacity)  // count 10000
            ReserveArenaShared((ArenaSharedArray*)v, DoubledCapacity(v->mCapacity));  // cold
        TSharedPtr<SharedObject>* slot = &((TSharedPtr<SharedObject>*)v->mData)[v->mCount++];  // count 10000
        slot->mPtr = ptr;  // count 10000
        slot->mOwner = owner;  // count 10000
        owner = &gNullResource;  // count 10000
        owner->AddRef();  // count 10000
        if (DropCount(&owner->mRefCount) <= 0)  // count 10000
            owner->Destroy();  // count 10000
    }  // inline hot ~TSharedPtr
}
