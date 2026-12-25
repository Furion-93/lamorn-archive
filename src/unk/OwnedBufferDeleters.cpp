// Owners of heap objects whose deletion is a cold path: an owning pointer (cleared before the delete)
// and a maybe-owned pointer. Names are guesses.
#include "util/Heap.h"

struct NestedBufferArrays {
    ~NestedBufferArrays();  // 0x710021AE4C
};
struct FiveBuffers {
    ~FiveBuffers();  // 0x710021A1E4
};
struct SharedArrays {
    ~SharedArrays();  // 0x7100211D40
};

template <typename T>
struct OwnedHeapObject {
    T* mPtr;
};

template <typename T>
struct MaybeOwnedHeapObject {
    u8 mOwned;
    T* mPtr;
};

void DeleteOwnedNested(OwnedHeapObject<NestedBufferArrays>* owner);     // 0x7100289E84
void DeleteOwnedFive(OwnedHeapObject<FiveBuffers>* owner);            // 0x7100289D50
void DeleteMaybeOwned(MaybeOwnedHeapObject<SharedArrays>* owner);   // 0x7100211CC4
void DeleteMaybeOwned2(MaybeOwnedHeapObject<SharedArrays>* owner);  // 0x71001469B0

// 0x7100289E84
void DeleteOwnedNested(OwnedHeapObject<NestedBufferArrays>* owner) {  // hot 10000
    if (NestedBufferArrays* p = owner->mPtr) {  // cold
        owner->mPtr = nullptr;     // cold
        p->~NestedBufferArrays();  // cold
        HeapFree(p);               // cold
    }
}

// 0x7100289D50
void DeleteOwnedFive(OwnedHeapObject<FiveBuffers>* owner) {  // hot 10000
    if (FiveBuffers* p = owner->mPtr) {  // cold
        owner->mPtr = nullptr;  // cold
        p->~FiveBuffers();      // cold
        HeapFree(p);            // cold
    }
}

// 0x7100211CC4
void DeleteMaybeOwned(MaybeOwnedHeapObject<SharedArrays>* owner) {
    if (owner->mOwned) {
        if (SharedArrays* p = owner->mPtr) {  // cold
            p->~SharedArrays();               // cold
            HeapFree(p);                      // cold
        }
    }
}

// 0x71001469B0
void DeleteMaybeOwned2(MaybeOwnedHeapObject<SharedArrays>* owner) {
    if (owner->mOwned) {
        if (SharedArrays* p = owner->mPtr) {  // cold
            p->~SharedArrays();               // cold
            HeapFree(p);                      // cold
        }
    }
}

// owners whose object's destructor is a tiny out-of-line function (src/auto placeholders)
struct TinyDtorObjA;
struct TinyDtorObjB;
struct TinyDtorObjC;
void DestroyTinyA(TinyDtorObjA* obj) __asm__("Fn_710099E234");
void DestroyTinyB(TinyDtorObjB* obj) __asm__("Fn_71009815E4");
void DestroyTinyC(TinyDtorObjC* obj) __asm__("Fn_7100981664");

void DeleteOwnedTinyA(OwnedHeapObject<TinyDtorObjA>* owner);  // 0x710027B790
void DeleteOwnedTinyB(OwnedHeapObject<TinyDtorObjB>* owner);  // 0x710027B208
void DeleteOwnedTinyC(OwnedHeapObject<TinyDtorObjC>* owner);  // 0x710027B190

// 0x710027B790
void DeleteOwnedTinyA(OwnedHeapObject<TinyDtorObjA>* owner) {
    if (TinyDtorObjA* p = owner->mPtr) {
        owner->mPtr = nullptr;  // cold
        DestroyTinyA(p);        // cold
        HeapFree(p);            // cold
    }
}

// 0x710027B208
void DeleteOwnedTinyB(OwnedHeapObject<TinyDtorObjB>* owner) {
    if (TinyDtorObjB* p = owner->mPtr) {
        owner->mPtr = nullptr;  // cold
        DestroyTinyB(p);        // cold
        HeapFree(p);            // cold
    }
}

// 0x710027B190
void DeleteOwnedTinyC(OwnedHeapObject<TinyDtorObjC>* owner) {
    if (TinyDtorObjC* p = owner->mPtr) {
        owner->mPtr = nullptr;  // cold
        DestroyTinyC(p);        // cold
        HeapFree(p);            // cold
    }
}
