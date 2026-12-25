// Reserve of a {count, capacity, data} vector of {key, object} references: moved into the new buffer
// (the old items keep an empty reference to gEmptyKeyedObject), the old ones released and their
// buffer freed. Three identical copies (D). Names are guesses.
#include "util/RefCounted.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedRef44BB78 {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct KeyedRefVec44BB78 {
    s32 mCount;
    s32 mCapacity;
    KeyedRef44BB78* mData;
};

void ReserveKeyedRefs44BB78(KeyedRefVec44BB78* v, u64 count) __asm__("Fn_710044BB78");
// 0x710044BB78
void ReserveKeyedRefs44BB78(KeyedRefVec44BB78* v, u64 count) {  // hot
    if ((u64)v->mCapacity >= count)
        return;
    KeyedRef44BB78* data = (KeyedRef44BB78*)operator new[](count * sizeof(KeyedRef44BB78), "NA(0)", nullptr);
    KeyedRef44BB78* old = v->mData;
    if (v->mCount != 0) {
        KeyedRef44BB78* d = data;  // warm 300
#pragma nounroll
        for (KeyedRef44BB78 *s = old, *end = old + v->mCount; s != end; ++s, ++d) {  // warm 300
            d->mKey = s->mKey;  // warm 300
            d->mObj = s->mObj;  // warm 300
            s->mKey = 0;  // warm 300
            s->mObj = &gEmptyKeyedObject;  // warm 300
            s->mObj->AddRef();  // warm 300
        }
        old = v->mData;  // warm 300
        if (v->mCount != 0) {  // warm 300
#pragma nounroll
            for (KeyedRef44BB78 *it = old, *end = old + v->mCount; it != end; ++it)  // warm 300
                if (__atomic_sub_fetch(&it->mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 3000
                    it->mObj->Destroy();  // count 3000
            old = v->mData;  // warm 300
        }
    }
    Free(old);
    v->mData = data;
    v->mCapacity = count;
}

// the same with the release of the old objects rare (two copies; M: the original spills the loop
// pointers around the cold Destroy call and keeps them in caller-saved registers, here in x22/x23)
void ReserveKeyedRefs70664C(KeyedRefVec44BB78* v, u64 count) __asm__("Fn_710070664C");
// 0x710070664C
void ReserveKeyedRefs70664C(KeyedRefVec44BB78* v, u64 count) {  // hot
    if ((u64)v->mCapacity >= count)
        return;
    KeyedRef44BB78* data = (KeyedRef44BB78*)operator new[](count * sizeof(KeyedRef44BB78), "NA(0)", nullptr);
    KeyedRef44BB78* old = v->mData;
    if (v->mCount != 0) {
        KeyedRef44BB78* d = data;  // warm 300
#pragma nounroll
        for (KeyedRef44BB78 *s = old, *end = old + v->mCount; s != end; ++s, ++d) {  // warm 300
            d->mKey = s->mKey;  // warm 300
            d->mObj = s->mObj;  // warm 300
            s->mKey = 0;  // warm 300
            s->mObj = &gEmptyKeyedObject;  // warm 300
            s->mObj->AddRef();  // warm 300
        }
        old = v->mData;  // warm 300
        if (v->mCount != 0) {  // warm 300
#pragma nounroll
            for (KeyedRef44BB78 *it = old, *end = old + v->mCount; it != end; ++it)  // warm 300
                if (__atomic_sub_fetch(&it->mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 3000
                    it->mObj->Destroy();  // cold
            old = v->mData;  // warm 300
        }
    }
    Free(old);
    v->mData = data;
    v->mCapacity = count;
}

// the same with every block in line (three copies)
void ReserveKeyedRefsDAE364(KeyedRefVec44BB78* v, u64 count) __asm__("Fn_7100DAE364");
// 0x7100DAE364
void ReserveKeyedRefsDAE364(KeyedRefVec44BB78* v, u64 count) {  // hot
    if ((u64)v->mCapacity >= count)
        return;
    KeyedRef44BB78* data = (KeyedRef44BB78*)operator new[](count * sizeof(KeyedRef44BB78), "NA(0)", nullptr);
    KeyedRef44BB78* old = v->mData;
    if (v->mCount != 0) {
        KeyedRef44BB78* d = data;
#pragma nounroll
        for (KeyedRef44BB78 *s = old, *end = old + v->mCount; s != end; ++s, ++d) {
            d->mKey = s->mKey;
            d->mObj = s->mObj;
            s->mKey = 0;
            s->mObj = &gEmptyKeyedObject;
            s->mObj->AddRef();
        }
        old = v->mData;
        if (v->mCount != 0) {
#pragma nounroll
            for (KeyedRef44BB78 *it = old, *end = old + v->mCount; it != end; ++it)
                if (__atomic_sub_fetch(&it->mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    it->mObj->Destroy();
            old = v->mData;
        }
    }
    Free(old);
    v->mData = data;
    v->mCapacity = count;
}
