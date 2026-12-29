// Reserve of a {count, capacity, data} array of {key, reference} pairs. Moving a pair leaves the
// source empty (key 0, shared empty object). Names are guesses.
#include "util/HeapArray.h"
#include "util/RefCounted.h"
#include "memory/Alloc.h"

struct KeyedObjRef {
    u64 key;          // 0x00
    RefCounted* obj;  // 0x08
};

struct KeyedObjRefArray : HeapArray<KeyedObjRef> {};

void ReserveKeyedObjRefs(KeyedObjRefArray* a, size_t capacity);  // 0x71002F2DD8

// 0x71002F2DD8
void ReserveKeyedObjRefs(KeyedObjRefArray* a, size_t capacity) {  // hot 1000000000
    using T = KeyedObjRef;
    if ((u64)capacity <= (u64)(s64)a->mCapacity)
        return;
    u64 bytes = (u64)capacity * sizeof(T);
    T* data;
    if (!bytes)
        data = nullptr;
    else
        data = (T*)HeapAllocArray(bytes);  // count 900000000
    T* old = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // cold
        T* src = old;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {  // cold
            dst->key = src->key;  // cold
            dst->obj = src->obj;  // cold
            src->key = 0;  // cold
            src->obj = &gEmptyKeyedObject;  // cold
            src->obj->AddRef();  // cold
        }  // cold
        old = a->mData;  // cold
        if (a->mCount != 0) {  // cold
            T* it = old;
            T* last = it + a->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (__atomic_sub_fetch(&it->obj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    it->obj->Destroy();
            }
            old = a->mData;
        }  // cold
    }
    Free(old);
    a->mData = data;
    a->mCapacity = (s32)capacity;
}
