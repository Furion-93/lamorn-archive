// Arrays and pairs of {u64 key, RefCounted* ref}: free an array, assign a pair. Names are guesses.
#include "util/RefCounted.h"
#include "util/Heap.h"
#include "util/RefPairs.h"

void Free(void* ptr);  // 0x7100002A38

struct KeyRef : KeyedRef {};

struct KeyRefArray {
    s32 mCount;        // 0x00
    KeyRef* mData;     // 0x08
};

void FreeKeyRefArray(KeyRefArray* a);  // 0x710085EFF0 (10 exact copies)

// 0x710085EFF0
void FreeKeyRefArray(KeyRefArray* a) {  // hot
    KeyRef* data = a->mData;
    if (a->mCount != 0) {
#pragma nounroll
        for (KeyRef *it = data, *end = data + a->mCount; it != end; ++it) {
            if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                it->mRef->Destroy();
        }
        data = a->mData;
    }
    Free(data);
}

KeyRef* AssignKeyRef(KeyRef* self, const KeyRef* other);  // 0x7100801664 (8 exact copies)

// 0x7100801664
KeyRef* AssignKeyRef(KeyRef* self, const KeyRef* other) {  // hot
    if (self->mKey != other->mKey) {
        if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            self->mRef->Destroy();
        self->mKey = other->mKey;
        self->mRef = other->mRef;
        self->mRef->AddRef();
    }
    return self;
}

KeyRef* MoveAssignKeyRef(KeyRef* self, KeyRef* other);  // 0x7100361874 (7 exact copies)

// the moved-from pair is left on {0, gNullResource}; the Destroy call sits after the return
// ([[gnu::cold]] keeps x19/x20 saved first, warm 300 moves the call out)
// 0x7100361874
[[gnu::cold]] KeyRef* MoveAssignKeyRef(KeyRef* self, KeyRef* other) {  // hot 10000
    if (self->mKey != other->mKey) {
        if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            self->mRef->Destroy();  // warm 300
        self->mKey = other->mKey;
        self->mRef = other->mRef;
        other->mKey = 0;
        other->mRef = &gNullResource;
        other->mRef->AddRef();
    }
    return self;
}

KeyRef* MoveAssignKeyRef44BAE4(KeyRef* self, KeyRef* other);  // 0x710044BAE4 (3 exact copies)

// the same with the Destroy call inline (the code clang gives MoveAssignKeyRef)
// 0x710044BAE4
KeyRef* MoveAssignKeyRef44BAE4(KeyRef* self, KeyRef* other) {  // hot
    if (self->mKey != other->mKey) {
        if (__atomic_sub_fetch(&self->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            self->mRef->Destroy();
        self->mKey = other->mKey;
        self->mRef = other->mRef;
        other->mKey = 0;
        other->mRef = &gNullResource;
        other->mRef->AddRef();
    }
    return self;
}

// {count, KeyRef[]} with the entries inline after the count (m: the original puts the Destroy call
// after the return)
struct InlineKeyRefs {
    s32 mCount;        // 0x00
    KeyRef mItems[1];  // 0x08
};

void ReleaseInlineKeyRefs(InlineKeyRefs* a);  // 0x7100658AF8 (6 exact copies)

// 0x7100658AF8
void ReleaseInlineKeyRefs(InlineKeyRefs* a) {  // hot
    KeyRef* items = a->mItems;
#pragma nounroll
    for (s64 i = 0; i < a->mCount; i++) {
        RefCounted** slot = &items[i].mRef;
        if (__atomic_sub_fetch(&(*slot)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            (*slot)->Destroy();  // cold
    }
}

// --- six empty pairs ({0, gNullResource}), the shared object reached through the GOT (relaxed)
extern ENGINE_API RefCounted gNullResourceLocal __asm__("g_7101825338");

struct KeyRefSix4E1470 {
    KeyRef mPairs[6];

    KeyRefSix4E1470();  // 0x71004E1470
};

// 0x71004E1470
KeyRefSix4E1470::KeyRefSix4E1470() {
    RefCounted* null = &gNullResourceLocal;
    for (s32 i = 0; i < 6; ++i) {
        mPairs[i].mKey = 0;
        mPairs[i].mRef = null;
        mPairs[i].mRef->AddRef();
    }
}

// --- copy assignment of a record holding a KeyRef at +8 and two plain fields
struct KeyRefRecord {
    u64 mUnk00;
    KeyRef mRef;    // 0x08
    u64 mUnk18;     // 0x18
    u32 mUnk20;     // 0x20

    KeyRefRecord& operator=(const KeyRefRecord& o)
        __asm__("_ZN18KeyRefRecord28AC3CaSERKS_");  // 0x710028AC3C
};

// 0x710028AC3C
[[gnu::cold]] KeyRefRecord& KeyRefRecord::operator=(const KeyRefRecord& o) {  // hot 10000
    if (mRef.mKey != o.mRef.mKey) {
        if (__atomic_sub_fetch(&mRef.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef.mRef->Destroy();  // warm 300
        mRef.mKey = o.mRef.mKey;
        mRef.mRef = o.mRef.mRef;
        mRef.mRef->AddRef();
    }
    mUnk18 = o.mUnk18;
    mUnk20 = o.mUnk20;
    return *this;
}

void FreeKeyRefArrayHeap(KeyRefArray* a) __asm__("_Z25FreeKeyRefArrayHeap6BC140P11KeyRefArray");  // 0x71006BC140

// the same as FreeKeyRefArray, the buffer freed through its owning heap
// 0x71006BC140
void FreeKeyRefArrayHeap(KeyRefArray* a) {  // hot
    KeyRef* data = a->mData;
    if (a->mCount != 0) {
#pragma nounroll
        for (KeyRef *it = data, *end = data + a->mCount; it != end; ++it) {
            if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                it->mRef->Destroy();
        }
        data = a->mData;
    }
    if (data) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(data);  // warm 450
    }
}

// a value, a few pairs in place and more on the heap: all of them released, both counts cleared
struct KeyRefSet {
    u32 mValue;           // 0x00
    u32 mPad04;
    s32 mInlineCount;     // 0x08
    KeyRef mInline[1];    // 0x10
    s32 mHeapCount;       // 0x20
    KeyRef* mHeap;        // 0x28

    void Clear() __asm__("_ZN15KeyRefSet541A505ClearEv");  // 0x7100541A50
};

// 0x7100541A50
[[gnu::cold]] void KeyRefSet::Clear() {  // hot
    mValue = 0;
    KeyRef* items = mInline;
#pragma nounroll
    for (s64 i = 0; i < mInlineCount; i++) {  // warm 300
        RefCounted** slot = &items[i].mRef;  // warm 300
        if (__atomic_sub_fetch(&(*slot)->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
            (*slot)->Destroy();  // cold
    }
    mInlineCount = 0;
    if (mHeapCount != 0) {
#pragma nounroll
        for (KeyRef *it = mHeap, *end = mHeap + mHeapCount; it != end; ++it) {
            if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                it->mRef->Destroy();  // cold
        }
    }
    mHeapCount = 0;
}
