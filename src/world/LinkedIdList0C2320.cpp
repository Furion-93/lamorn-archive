// Builds a handle list's shared id array once: for every live handle whose parameter set links an id
// (name 0x21C57D2B, else link 0x0FBBDACD) the id is collected; the array then becomes the shared
// result, or a shared empty one when nothing was found. Names are guesses.
// Status M: the key searches (values walked in parallel, see ResolveDF31EC16.cpp) and the loop rotation.
#include "util/Heap.h"
#include "util/SharedPtr.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

extern const u32 kParamDefault;  // 0x71013CE3C0, returned for a missing name

template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
void ReserveU32HeapArray(HeapArray<u32>* a, size_t capacity);  // 0x71005659DC

void SharedResetRaw0C33F4(TSharedPtr<void>* p, void* obj) __asm__("Fn_71000C33F4");

extern u8 G_71017C79A8[] __asm__("g_71017C79A8");  // vtable of the shared id array
extern u8 G_71017C7938[] __asm__("g_71017C7938");  // vtable of the raw pointer owner
extern u8 G_71017C7968[] __asm__("g_71017C7968");  // vtable of the empty result

struct IdArrayObject {
    void* mVtbl;          // 0x00
    HeapArray<u32> mIds;  // 0x08
};

struct EmptyIdArray {
    void* mVtbl;
};

struct RawPtrOwner0C2320 {
    void* mVtbl;     // 0x00
    s32 mRefCount;   // 0x08
    void* mObj;      // 0x10
};

struct Params0C2320 {
    u8 _00[0xB0];
    u32* mValues;     // 0xB0, for both key lists
    u8 _B8[0xC8 - 0xB8];
    s32 mLinkCount;   // 0xC8
    u32* mLinkKeys;   // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;       // 0xE8
    u32* mKeys;       // 0xF0

    static const u32& Find(const u32* values, const u32* begin, s32 n, u32 key) {
        const u32* result = &kParamDefault;
        const u32* end = begin + n;
        const u32* it = begin;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &values[it - begin];
        return *result;
    }
};

struct Object0C2320 {
    u8 _00[0x18];
    u32 mId;                // 0x18
    u8 mFlags;              // 0x1C, bits 1-2 = state (2 = alive)
    u8 _1D[3];
    Params0C2320* mParams;  // 0x20
};

struct Slot0C2320 {
    Object0C2320* mObject;
    u64 _08;
};

struct World0C2320 {
    u8 _00[0x570160];
    Slot0C2320 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct LinkedIdList {
    TSharedPtr<void> mResult;  // 0x00
    s32 mCount;                // 0x10
    u32* mHandles;             // 0x18

    void Build(World0C2320* world);  // 0x71000C2320
};

// 0x71000C2320
void LinkedIdList::Build(World0C2320* world) {
    if (mResult.mPtr)
        return;
    HeapArray<u32> ids = {0, 0, nullptr};
    if (s64 n = mCount) {
        for (u32 *h = mHandles, *end = h + n; h != end; ++h) {
            u32 handle = *h;
            if (handle == 0xFFFFFFFF)
                continue;
            Object0C2320* obj = world->mSlots[handle & 0x1FFFF].mObject;
            if (!obj || obj->mId != handle || (obj->mFlags & 6) != 2)
                continue;
            Params0C2320* p = obj->mParams;
            if (!p)
                continue;
            u32 id = Params0C2320::Find(p->mValues, p->mKeys, p->mCount, 0x21C57D2B);
            if (id == 0xFFFFFFFF) {
                id = Params0C2320::Find(p->mValues, p->mLinkKeys, p->mLinkCount, 0x0FBBDACD);
                if (id == 0xFFFFFFFF)
                    continue;
            }
            s32 want = mCount;
            if ((u32)ids.mCapacity < (u32)want) {
                u32* data = (u32*)AllocTagged((s64)want * sizeof(u32), 2, 1, 8, "NA(0)", "uint8");
                u32* old = ids.mData;
                if (s64 m = ids.mCount) {
                    u32* dst = data;
                    for (s64 left = m * sizeof(u32); left != 0; left -= sizeof(u32))
                        *dst++ = *old++;
                    old = ids.mData;
                }
                HeapFree(old);
                ids.mData = data;
                ids.mCapacity = want;
            }
            if (ids.mCount >= ids.mCapacity)
                ReserveU32HeapArray(&ids, ids.mCapacity == 0 ? 4 : ids.mCapacity * 2);
            ids.mData[ids.mCount++] = id;
        }
    }
    if (ids.mCount == 0) {
        EmptyIdArray* empty = (EmptyIdArray*)operator new(sizeof(EmptyIdArray), "NA(0)", nullptr);
        empty->mVtbl = G_71017C7968;
        SharedResetRaw0C33F4(&mResult, empty);
    } else {
        IdArrayObject* obj = (IdArrayObject*)operator new(sizeof(IdArrayObject), "NA(0)", nullptr);
        obj->mVtbl = G_71017C79A8;
        obj->mIds = ids;
        ids = {0, 0, nullptr};
        if (mResult.mPtr != obj) {
            if (__atomic_sub_fetch(&mResult.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mResult.mOwner->Destroy();
            mResult.mPtr = obj;
            RawPtrOwner0C2320* o = (RawPtrOwner0C2320*)operator new(sizeof(RawPtrOwner0C2320), "NA(0)", nullptr);
            o->mObj = obj;
            o->mRefCount = 1;
            o->mVtbl = G_71017C7938;
            mResult.mOwner = (RefCounted*)o;
        }
    }
    HeapFree(ids.mData);
}
