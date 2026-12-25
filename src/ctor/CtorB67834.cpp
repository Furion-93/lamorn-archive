// Creates the runtime object of a described set (0x7100B67834): a 0x30-byte object holding the shared
// description, an unlimited range and whether the description's id differs from the default; for every
// described item with a new key (0x38 bytes each) it keeps an entry with the item and one instance per
// sub-item (0x18 bytes each; the sub-item's factory at +0 makes it via its virtual +0x28, none without
// a factory). Returned as {true, object}. Names are guesses.
#include "util/DefaultId20.h"
#include "util/Heap.h"
#include "util/RefCounted.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

extern u8 gBaseVtB67834[] __asm__("g_71017E3790");
extern u8 gVtB67834[] __asm__("g_71017F3998");

struct OwnedVirtualB67834 {
    virtual void V00();
    virtual void Delete();  // 0x08
};

// a pointer that may own its object
struct MaybeOwnedB67834 {
    u8 mOwned;                  // 0x00
    OwnedVirtualB67834* mPtr;   // 0x08
    ~MaybeOwnedB67834() {}
};

struct MaybeOwnedArrayB67834 {
    s32 mCount;
    s32 mCapacity;
    MaybeOwnedB67834* mData;
};
void ReserveHeapMaybeOwned816AD0(MaybeOwnedArrayB67834* a, u64 count) __asm__(
    "_Z27ReserveHeapMaybeOwned816AD0P21MaybeOwnedArray88F0D4m");

struct FactoryB67834;
struct SubItemB67834 {
    FactoryB67834* mFactory;  // 0x00
    u8 _08[0x10];
};
struct FactoryB67834 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual MaybeOwnedB67834 Make(const SubItemB67834* item);  // 0x28
};

struct ItemB67834 {
    u32 mKey;                 // 0x00
    u8 _04[0x28 - 4];
    s32 mSubCount;            // 0x28
    u8 _2C[4];
    SubItemB67834* mSubs;     // 0x30
};
static_assert(sizeof(ItemB67834) == 0x38);

struct DescB67834 {
    u8 _00[0x18];
    s32 mItemCount;       // 0x18
    u8 _1C[4];
    ItemB67834* mItems;   // 0x20
    u32 mId;              // 0x28
};

struct EntryB67834 {
    ItemB67834* mItem;               // 0x00
    MaybeOwnedArrayB67834 mObjects;  // 0x08
};
void MoveObjectsB67D44(MaybeOwnedArrayB67834* dst, MaybeOwnedArrayB67834* src) __asm__("Fn_7100B67D44");
void DestroyEntryB67CE0(EntryB67834* e) __asm__("Fn_7100B67CE0");

struct EntryArrayB67834 {
    s32 mCount;
    s32 mCapacity;
    EntryB67834* mData;
};
void GrowEntriesB67834(EntryArrayB67834* a, s64 count) __asm__("Fn_710111C418");

struct ObjB67834 {
    void* mVt;                 // 0x00
    DescB67834* mDesc;         // 0x08
    RefCounted* mOwner;        // 0x10
    EntryArrayB67834 mEntries;  // 0x18
    f32 mLimit;                // 0x28
    bool mCustomId;            // 0x2C
};
static_assert(sizeof(ObjB67834) == 0x30);

struct SharedDescB67834 {
    DescB67834* mPtr;
    RefCounted* mOwner;
};

struct ResultB67834 {
    bool mOk;
    ObjB67834* mObj;
    ~ResultB67834() {}
};

static inline void ReserveEntries(EntryArrayB67834& a, s32 n) {
    EntryB67834* data = (EntryB67834*)operator new[]((s64)n * sizeof(EntryB67834), "NA(0)", nullptr);
    EntryB67834* old = a.mData;
    if (a.mCount != 0) {
        EntryB67834* end = old + a.mCount;
        EntryB67834* dst = data;
        do {
            dst->mItem = old->mItem;
            MoveObjectsB67D44(&dst->mObjects, &old->mObjects);
            ++old;
            ++dst;
        } while (old != end);
        old = a.mData;
        if (a.mCount != 0) {
            for (s64 left = a.mCount * (s32)sizeof(EntryB67834); left != 0; left -= sizeof(EntryB67834))
                DestroyEntryB67CE0(old++);
            old = a.mData;
        }
    }
    HeapFree(old);
    a.mData = data;
    a.mCapacity = n;
}

static inline void ReserveObjects(MaybeOwnedArrayB67834& a, s32 n) {
    MaybeOwnedB67834* data = (MaybeOwnedB67834*)operator new[]((s64)n * sizeof(MaybeOwnedB67834), "NA(0)", nullptr);
    MaybeOwnedB67834* old = a.mData;
    if (a.mCount != 0) {
        MaybeOwnedB67834* end = old + a.mCount;
        MaybeOwnedB67834* dst = data;
        do {
            dst->mOwned = old->mOwned;
            dst->mPtr = old->mPtr;
            old->mOwned = 0;
            ++old;
            ++dst;
        } while (old != end);
        old = a.mData;
        if (a.mCount != 0) {
            for (s64 left = a.mCount * (s32)sizeof(MaybeOwnedB67834); left != 0; left -= sizeof(MaybeOwnedB67834)) {
                if (old->mOwned && old->mPtr)
                    old->mPtr->Delete();
                ++old;
            }
            old = a.mData;
        }
    }
    HeapFree(old);
    a.mData = data;
    a.mCapacity = n;
}

ResultB67834 CreateB67834(void* self, const SharedDescB67834* src) __asm__("_Z10InitB67834P9ObjB67834Phffffffff");

// 0x7100B67834
// equiv: REAL-EQUAL 97/89 % (tools/synth/CreateB67834.py); breaks of the id test, the key dedupe, the move,
// the growth and the limit are DIFFERENT
ResultB67834 CreateB67834(void* self, const SharedDescB67834* src) {
    ObjB67834* obj = (ObjB67834*)operator new(0x30, "NA(0)", nullptr);
    TRef<RefCounted> keep(src->mOwner);
    obj->mOwner = keep.mPtr;
    obj->mVt = gBaseVtB67834;
    obj->mDesc = src->mPtr;
    keep.mPtr->AddRef();
    DescB67834* d = obj->mDesc;
    obj->mVt = gVtB67834;
    obj->mEntries.mCount = 0;
    obj->mEntries.mCapacity = 0;
    obj->mEntries.mData = nullptr;
    obj->mLimit = __FLT_MAX__;
    obj->mCustomId = d->mId != kDefaultId20.w[0];
    if (s32 n = d->mItemCount) {
        ReserveEntries(obj->mEntries, n);
        obj->mEntries.mCapacity = n;
        if (d->mItemCount) {
            for (ItemB67834* it = d->mItems; it != d->mItems + d->mItemCount; ++it) {
                bool seen = false;
                for (ItemB67834* p = d->mItems; p != it; ++p) {
                    if (p->mKey == it->mKey) {
                        seen = true;
                        break;
                    }
                }
                if (seen)
                    continue;
                EntryArrayB67834& es = obj->mEntries;
                if (es.mCount >= es.mCapacity)
                    GrowEntriesB67834(&es, es.mCapacity == 0 ? 4 : es.mCapacity * 2);
                EntryB67834* e = &es.mData[es.mCount++];
                e->mItem = it;
                e->mObjects.mData = nullptr;
                e->mObjects.mCount = 0;
                e->mObjects.mCapacity = 0;
                if (s32 m = it->mSubCount) {
                    ReserveObjects(e->mObjects, m);
                    e->mObjects.mCapacity = m;
                    if (s32 k = it->mSubCount) {
                        SubItemB67834* s = it->mSubs;
                        for (s64 left = k * (s64)sizeof(SubItemB67834); left != 0; left -= sizeof(SubItemB67834), ++s) {
                            MaybeOwnedB67834 o;
                            if (s->mFactory) {
                                o = s->mFactory->Make(s);
                            } else {
                                o.mOwned = 0;
                                o.mPtr = nullptr;
                            }
                            MaybeOwnedArrayB67834& a = e->mObjects;
                            if (a.mCount >= a.mCapacity)
                                ReserveHeapMaybeOwned816AD0(&a, a.mCapacity == 0 ? 4 : a.mCapacity * 2);
                            MaybeOwnedB67834& dst = a.mData[a.mCount++];
                            dst.mOwned = o.mOwned;
                            dst.mPtr = o.mPtr;
                        }
                    }
                }
            }
        }
    }
    return {true, obj};
}
