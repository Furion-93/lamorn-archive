// Records an update for a live object (handle *handle, slot table at world + 0x570160) of type 0x749749F1
// whose 0xF8 count is not 0: up to 32 entries per tracker (one per object, 0x1D0 bytes) with up to 8
// 0x38-byte slots. A slot that matches the key (keyed slots: the key's id and the kind; others: the kind)
// is updated only with `force`; otherwise a fresh slot is added, to the object's entry or to a new entry
// (when the tracker is full, the first empty entry is used; that path reads the empty entry, so it only
// runs if GetType raised the count, and then faults like the original). Update is Fn_7100F25FE8. Names
// are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

inline void* operator new(size_t, void* where) noexcept { return where; }

struct Key50BC24 {
    u32 mId;     // 0x00
    u8 mKeyed;   // 0x04
};

struct Slot50BC24 {
    Slot50BC24() : m00(0), mKind(-1), m08(0), mState(), m20(0), mRes(&gNullResource), mKey() {
        mState.m10 = 0;
        mState.m18 = 0;
        mState.m1C = 1;
        mKey.mKeyed = false;
    }

    u32 m00;           // 0x00
    s32 mKind;         // 0x04
    u64 m08;           // 0x08
    struct {
        u32 m10;       // 0x10
        u8 _14[4];
        u8 m18;        // 0x18
        u8 _19[3];
        u8 m1C;        // 0x1C
        u8 _1D[3];
    } mState;          // 0x10
    u64 m20;           // 0x20
    TRef<RefCounted> mRes;  // 0x28
    Key50BC24 mKey;    // 0x30
};

struct Entry50BC24 {
    Entry50BC24(u32 handle) : mHandle(handle), mCount(0) {}
    ~Entry50BC24() {}

    // the slot for key and kind, or -1
    s32 Find(const Key50BC24* key, s32 kind) {
        if (key->mKeyed) {
            for (s32 i = 0; i < mCount; i++)
                if (mSlots[i].mKey.mKeyed && mSlots[i].mKey.mId == key->mId && mSlots[i].mKind == kind)
                    return i;
        } else {
            for (s32 i = 0; i < mCount; i++)
                if (!mSlots[i].mKey.mKeyed && mSlots[i].mKind == kind)
                    return i;
        }
        return -1;
    }

    s32 Add() {
        s32 i = mCount;
        new (&mSlots[i]) Slot50BC24();
        mCount++;
        return i;
    }

    u32 mHandle;            // 0x00
    u8 _04[4];
    s32 mCount;             // 0x08
    u8 _0C[4];
    union {
        Slot50BC24 mSlots[8];  // 0x10, the first mCount are constructed
    };
};

class Tracked50BC24 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetType();  // +0x10

    u8 _08[0x10];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1..2: 2 = alive
    u8 _1D[0xF8 - 0x1D];
    s32 mF8;     // 0xF8
};

struct ObjectSlot50BC24 {
    Tracked50BC24* mObject;
    u64 mUnk08;
};

struct World50BC24 {
    u8 _00[0x570160];
    ObjectSlot50BC24 mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
};

struct Tracker50BC24 {
    u8 _00[0x30];
    s32 mCount;                // 0x30
    u8 _34[4];
    Entry50BC24* mEntries[32];  // 0x38
};

void Update50BC24(Tracker50BC24* self, Entry50BC24* entry, u32 slot, u32 a3, u8* a4, Key50BC24* key,
                  s32 kind) __asm__("Fn_7100F25FE8");  // 0x7100F25FE8

void TrackLink50BC24(Tracker50BC24* self, World50BC24* world, const u32* handle, u32 a3, u8* a4, Key50BC24* key,
                     s32 kind, bool force) __asm__("fn_710050BC24");  // 0x710050BC24

// 0x710050BC24
void TrackLink50BC24(Tracker50BC24* self, World50BC24* world, const u32* handle, u32 a3, u8* a4, Key50BC24* key,
                     s32 kind, bool force) {
    if ((u32)self->mCount >= 32)
        return;
    u32 h = *handle;
    if (h == 0xFFFFFFFF)
        return;
    Tracked50BC24* o = world->mSlots[h & 0x1FFFF].mObject;
    if (!o || o->mId != h || (o->mFlags & 6) != 2)
        return;
    if (o->GetType() != 0x749749F1 || o->mF8 == 0)
        return;
    s32 n = self->mCount;
    for (s32 i = 0; i < n; i++) {
        Entry50BC24* e = self->mEntries[i];
        if (e && e->mHandle == *handle) {
            s32 j = e->Find(key, kind);
            if (j != -1) {
                if (!force)
                    return;
                Update50BC24(self, e, j, a3, a4, key, kind);
                return;
            }
            if ((u32)e->mCount < 8) {
                s32 k = e->Add();
                Update50BC24(self, e, k, a3, a4, key, kind);
                return;
            }
            break;
        }
    }
    s32 slot;
    if (n < 32) {
        slot = n;
        self->mEntries[self->mCount] = new ("NA(0)", nullptr) Entry50BC24(*handle);
        self->mCount++;
    } else {
        for (slot = 0; slot < 32; slot++)
            if (!self->mEntries[slot])
                break;
        if (slot == 32)
            return;
    }
    Entry50BC24* e = self->mEntries[slot];
    s32 k = e->Add();
    Update50BC24(self, e, k, a3, a4, key, kind);
}
