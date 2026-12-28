// Reserve of a {count, capacity, data} vector of {key, object} references: moved into the new buffer
// (the old items keep an empty reference to gEmptyKeyedObject), the old ones released and their
// buffer freed. Names are guesses.
#include "util/RefCounted.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedRef9DE628 {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct KeyedRefVec9DE628 {
    s32 mCount;
    s32 mCapacity;
    KeyedRef9DE628* mData;
};

void ReserveKeyedRefs9DE628(KeyedRefVec9DE628* v, u64 count) __asm__("Fn_71009DE628");

// 0x71009DE628
void ReserveKeyedRefs9DE628(KeyedRefVec9DE628* v, u64 count) {  // hot
    if ((u64)v->mCapacity >= count)
        return;
    KeyedRef9DE628* data;
    if (count * sizeof(KeyedRef9DE628) == 0) {
        asm("");  // cold
        data = nullptr;  // cold
    } else {
        data = (KeyedRef9DE628*)operator new[](count * sizeof(KeyedRef9DE628), "NA(0)", nullptr);
    }
    KeyedRef9DE628* old = v->mData;
    if (v->mCount != 0) {
        KeyedRef9DE628* d = data;  // warm 1
#pragma nounroll
        for (KeyedRef9DE628 *s = old, *end = old + v->mCount; s != end; ++s, ++d) {  // warm 1
            d->mKey = s->mKey;  // warm 1
            d->mObj = s->mObj;  // warm 1
            s->mKey = 0;  // warm 1
            s->mObj = &gEmptyKeyedObject;  // warm 1
            s->mObj->AddRef();  // warm 1
        }
        old = v->mData;  // warm 1
        if (v->mCount != 0) {  // warm 1
#pragma nounroll
            for (KeyedRef9DE628 *it = old, *end = old + v->mCount; it != end; ++it)  // warm 1
                if (__atomic_sub_fetch(&it->mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 3000
                    it->mObj->Destroy();  // count 3000
            old = v->mData;  // warm 1
        }
    }
    Free(old);
    v->mData = data;
    v->mCapacity = count;
}

// the same with the release of the old objects rare (two copies; M: the original spills the loop
// pointers around the cold Destroy call and keeps them in caller-saved registers, here in x22/x23)
void ReserveKeyedRefs70664C(KeyedRefVec9DE628* v, u64 count) __asm__("Fn_710070664C");
