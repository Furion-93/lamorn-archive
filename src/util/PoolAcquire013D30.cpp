// Takes a slot of a pool with an atomic free-bit mask: the lowest free one, or with `last` the last
// slot (Init177D4). The slot's entry is created on first use (Fn_7100015F20) and started once
// (Fn_71000BB0A8); the result holds the slot index and a reference to the entry, {0, empty} when no
// slot is free. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedRef013D30 {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct Entry013D30 {
    u64 mKey;          // 0x00
    RefCounted* mObj;  // 0x08
    bool mCreated;     // 0x10
    bool mStarted;     // 0x11
    u8 _12[6];
};

struct Pool013D30 {
    u8 _00[8];
    Entry013D30* mEntries;  // 0x08
    u32 mCount;             // 0x10
    u32 mFree;              // 0x14, bit i set = slot i free
};

struct Slot013D30 {
    u32 mIndex;
    u32 mPad;  // cleared only on failure
    KeyedRef013D30 mRef;  // 0x08
};

struct Obj177D4;
bool ClaimLast013D30(u32* countAndMask, u32* index) __asm__("_Z9Init177D4P8Obj177D4Ph");
// returned through x8 like the original (a non-trivial reference type there)
struct Created013D30 {
    KeyedRef013D30 mRef;
    u64 _10;
};
Created013D30 CreateEntry013D30() __asm__("Fn_7100015F20");
void StartEntry013D30(u64 key) __asm__("Fn_71000BB0A8");

Slot013D30 PoolAcquire013D30(Pool013D30* pool, u32 last) __asm__("fn_7100013D30");

static inline void Release(RefCounted* obj) {
    if (__atomic_sub_fetch(&obj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        obj->Destroy();
}

static inline bool ClaimFirst(Pool013D30* pool, u32* index) {
    u32 bits = __atomic_load_n(&pool->mFree, __ATOMIC_ACQUIRE);
    u32 n = pool->mCount;
    if (n == 0) return false;
    for (;;) {
        u32 i = 0;
        for (u32 rest = bits; !(rest & 1); rest >>= 1) {
            if (++i >= n) break;
        }
        if (i == n) return false;
        if (__atomic_compare_exchange_n(&pool->mFree, &bits, bits & ~(1u << i), true, __ATOMIC_ACQ_REL,
                                        __ATOMIC_ACQUIRE)) {
            *index = i;
            return true;
        }
    }
}

// 0x7100013D30
Slot013D30 PoolAcquire013D30(Pool013D30* pool, u32 last) {
    u32 index = 0;
    KeyedRef013D30 ref{0, &gEmptyKeyedObject};
    ref.mObj->AddRef();
    bool ok = last ? ClaimLast013D30(&pool->mCount, &index) : ClaimFirst(pool, &index);
    Slot013D30 out;
    if (!ok) {
        out.mIndex = 0;
        out.mPad = 0;
        out.mRef.mKey = 0;
        out.mRef.mObj = &gEmptyKeyedObject;
        out.mRef.mObj->AddRef();
        Release(ref.mObj);
        return out;
    }
    Entry013D30* e = &pool->mEntries[index];
    if (!e->mCreated) {
        e->mCreated = true;
        KeyedRef013D30 tmp = CreateEntry013D30().mRef;
        if (e->mKey != tmp.mKey) {
            Release(e->mObj);
            e->mKey = tmp.mKey;
            e->mObj = tmp.mObj;
            tmp.mKey = 0;
            tmp.mObj = &gNullResource;
            tmp.mObj->AddRef();
        }
        Release(tmp.mObj);
    }
    if (ref.mKey != e->mKey) {
        Release(ref.mObj);
        ref.mKey = e->mKey;
        ref.mObj = e->mObj;
        ref.mObj->AddRef();
    }
    if (!e->mStarted && ref.mKey != 0) {
        e->mStarted = true;
        StartEntry013D30(ref.mKey);
    }
    out.mIndex = index;
    out.mRef = ref;
    ref.mKey = 0;
    ref.mObj = &gEmptyKeyedObject;
    ref.mObj->AddRef();
    Release(ref.mObj);
    return out;
}
