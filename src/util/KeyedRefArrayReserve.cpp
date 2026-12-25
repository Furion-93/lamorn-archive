// Reserve of a {count, capacity, data} array of {key, reference} pairs. Moving a pair leaves the
// source empty (key 0, shared empty object). Names are guesses.
#include "util/RefCounted.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedObjRef {
    u64 key;          // 0x00
    RefCounted* obj;  // 0x08
};

struct KeyedObjRefArray {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    KeyedObjRef* mData;  // 0x08
};

void ReserveKeyedObjRefs(KeyedObjRefArray* a, size_t capacity);  // 0x71002F2DD8

// M: register copies in the move loop differ, the empty path reloads the iterator early
// 0x71002F2DD8
void ReserveKeyedObjRefs(KeyedObjRefArray* a, size_t capacity) {
    if ((size_t)(s64)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(KeyedObjRef);
    KeyedObjRef* data = bytes ? static_cast<KeyedObjRef*>(operator new[](bytes, "NA(0)", nullptr)) : nullptr;  // hot
    KeyedObjRef* old = a->mData;
    if (a->mCount != 0) {
        KeyedObjRef* end = old + a->mCount;  // cold
        KeyedObjRef* dst = data;  // cold
#pragma nounroll
        for (KeyedObjRef* src = old; src != end; ++src, ++dst) {  // cold
            dst->key = src->key;  // cold
            dst->obj = src->obj;  // cold
            src->key = 0;  // cold
            src->obj = &gEmptyKeyedObject;  // cold
            src->obj->AddRef();  // cold
        }
        KeyedObjRef* volatile it = a->mData;  // cold
        if (a->mCount != 0) {  // cold
            KeyedObjRef* stop = it + a->mCount;  // cold
            KeyedObjRef* next;
#pragma nounroll
            do {
                if (__atomic_sub_fetch(&it->obj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 5
                    it->obj->Destroy();  // warm 5
                next = it + 1;  // warm 5
                it = next;  // warm 5
            } while (next != stop);  // warm 5
        } else {
            old = it;  // cold
            goto done;
        }
        old = a->mData;  // cold
    }
done:
    Free(old);
    a->mData = data;
    a->mCapacity = (s32)capacity;
}
