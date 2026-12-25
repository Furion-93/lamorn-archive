// Rebuilds the owner records of a linked component (hybrid list at +0x170, see AddOwnerRecord574734):
// the linked ids are collected (Fn_71001FB630, state 0x5B3B70A1), the old records are moved out and a
// new list is built from the component's own target and/or the linked ids, depending on the mode at
// +0x30->+0x20 (0: own target when nothing is linked, else the links; 1: own target; 2: links; 3: both).
// Records that are not used again are reported as removed, records with ids the old list did not have
// as added (both through the interface at +0x470), then the change notice is sent (Fn_71001FB310).
// Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Rebuild573D94.py (MP4_EQUIV_VOIDRET=0, --real --no-step-in --native
// 0x7100574734,0x710008930C,0x7100089490,0x7100574B10,0x71000897A8,0x7100089BB4,0x7100088CF0,0x71005659DC,0x71003821FC),
// 75 % / 73 % (the rest is dead: destroy loops of the emptied lists); breaks come out DIFFERENT. The mode test
// becomes a jump table here.
#include "main/Module.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

class Owned573D94 {
public:
    virtual void V00();
    virtual void Delete();  // +0x08
};

struct OwnerRecord573D94 {
    u8 mBlocks[3][0x28];   // 0x00
    u32 mId;               // 0x78
    u8 pad7C[4];
    Owned573D94* mOwned;   // 0x80
    u8 mFlags[3];          // 0x88
    u8 pad8B[5];
};
static_assert(sizeof(OwnerRecord573D94) == 0x90);

[[gnu::always_inline]] inline void MoveRecord573D94(OwnerRecord573D94* d, OwnerRecord573D94* s) {
    CopyBytes(d->mBlocks[0], s->mBlocks[0], 0x28);
    CopyBytes(d->mBlocks[1], s->mBlocks[1], 0x28);
    CopyBytes(d->mBlocks[2], s->mBlocks[2], 0x28);
    d->mId = s->mId;
    Owned573D94* p = s->mOwned;
    s->mOwned = nullptr;
    d->mOwned = p;
    d->mFlags[0] = s->mFlags[0];
    d->mFlags[1] = s->mFlags[1];
    d->mFlags[2] = s->mFlags[2];
}

[[gnu::always_inline]] inline void DestroyRecord573D94(OwnerRecord573D94* r) {
    if (Owned573D94* p = r->mOwned) {
        r->mOwned = nullptr;
        p->Delete();
    }
}

struct RecordVec573D94 {
    s32 mCount;                  // 0x00
    s32 mCapacity;               // 0x04
    OwnerRecord573D94* mData;    // 0x08
};

struct Records573D94 {
    s32 mCount;                          // 0x000
    u8 mOnHeap;                          // 0x004
    u8 pad005[3];
    s32 mInlineCount;                    // 0x008
    u8 pad00C[4];
    OwnerRecord573D94 mInline[5];        // 0x010
    RecordVec573D94 mHeap;               // 0x2E0
    OwnerRecord573D94* mItems;           // 0x2F0

    [[gnu::always_inline]] Records573D94() {
        mCount = 0;
        mOnHeap = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
        mItems = mInline;
    }
    [[gnu::always_inline]] Records573D94(Records573D94& o) {
        mCount = o.mCount;
        o.mCount = 0;
        mOnHeap = o.mOnHeap;
        o.mOnHeap = 0;
        mInlineCount = o.mInlineCount;
        for (s32 i = 0; i < mInlineCount; i++)
            MoveRecord573D94(&mInline[i], &o.mInline[i]);
        for (s32 i = 0; i < o.mInlineCount; i++)
            DestroyRecord573D94(&o.mInline[i]);
        o.mInlineCount = 0;
        mHeap = o.mHeap;
        o.mHeap.mCount = 0;
        o.mHeap.mCapacity = 0;
        o.mHeap.mData = nullptr;
        mItems = mOnHeap ? mHeap.mData : mInline;
    }
    [[gnu::always_inline]] void Assign(Records573D94& o) {
        if (this == &o)
            return;
        mCount = o.mCount;
        mOnHeap = o.mOnHeap;
        o.mOnHeap = 0;
        if (&mInlineCount != &o.mInlineCount) {
            for (s32 i = 0; i < mInlineCount; i++)
                DestroyRecord573D94(&mInline[i]);
            mInlineCount = o.mInlineCount;
            for (s32 i = 0; i < mInlineCount; i++)
                MoveRecord573D94(&mInline[i], &o.mInline[i]);
            for (s32 i = 0; i < o.mInlineCount; i++)
                DestroyRecord573D94(&o.mInline[i]);
            o.mInlineCount = 0;
        }
        for (s32 i = 0; i < mHeap.mCount; i++)
            DestroyRecord573D94(&mHeap.mData[i]);
        mHeap.mCount = 0;
        HeapFree(mHeap.mData);
        mHeap = o.mHeap;
        o.mHeap.mCount = 0;
        o.mHeap.mCapacity = 0;
        o.mHeap.mData = nullptr;
        o.mItems = o.mInline;
        mItems = mOnHeap ? mHeap.mData : mInline;
    }
    [[gnu::always_inline]] ~Records573D94() {
        for (s32 i = 0; i < mHeap.mCount; i++)
            DestroyRecord573D94(&mHeap.mData[i]);
        HeapFree(mHeap.mData);
        for (s32 i = 0; i < mInlineCount; i++)
            DestroyRecord573D94(&mInline[i]);
    }
};
static_assert(sizeof(Records573D94) == 0x2F8);

struct IdArray573D94 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

void ReserveU32HeapArray573D94(IdArray573D94* a, size_t capacity) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");  // 0x71005659DC
void PushId573D94(IdArray573D94* a, const u32* id) __asm__("Fn_71003821FC");  // 0x71003821FC

[[gnu::always_inline]] inline void PushIdInline573D94(IdArray573D94* a, u32 id) {
    s32 n = a->mCount;
    if (n >= a->mCapacity) {
        s32 cap = a->mCapacity;
        ReserveU32HeapArray573D94(a, cap == 0 ? 4 : cap * 2);
        n = a->mCount;
    }
    a->mCount = n + 1;
    a->mData[n] = id;
}

// linked ids: up to 32 inline
struct LinkedIds573D94 {
    s32 mCount;           // 0x00
    u8 mOnHeap;           // 0x04
    u8 pad05[3];
    s32 mInlineCount;     // 0x08
    u32 mInline[32];      // 0x0C
    u8 pad8C[4];
    IdArray573D94 mHeap;  // 0x90
    u32* mItems;          // 0xA0
};
static_assert(sizeof(LinkedIds573D94) == 0xA8);

struct Notice573D94;

class Reports573D94 {
public:
    virtual void V00();
    virtual void V08();
    virtual void Added(Notice573D94* notice, IdArray573D94* ids);    // +0x10
    virtual void Removed(Notice573D94* notice, IdArray573D94* ids);  // +0x18
};

class Info573D94 {
public:
    u64 Value() { return VD8(); }
    bool Flag() { return VB8(); }

private:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual void V80();
    virtual void V88();
    virtual void V90();
    virtual void V98();
    virtual void VA0();
    virtual void VA8();
    virtual void VB0();
    virtual bool VB8();
    virtual void VC0();
    virtual void VC8();
    virtual void VD0();
    virtual u64 VD8();
};

class Host573D94 {
public:
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual Reports573D94* Reports();  // +0x18
    virtual Info573D94* Info();        // +0x20
};

struct Target573D94 {
    u8 pad00[0x18];
    u32 mId;  // 0x18
};

struct Mode573D94 {
    u8 pad00[0x20];
    u32 mMode;  // 0x20
};

struct Self573D94 {
    u8 pad000[0x20];
    Target573D94* mTarget;   // 0x020
    u8 pad028[0x8];
    Mode573D94* mModeSrc;    // 0x030
    u8 pad038[0xE0 - 0x38];
    u8 mE0[0x90];            // 0x0E0
    Records573D94 mRecords;  // 0x170
    u8 pad468[0x8];
    Host573D94* mHost;       // 0x470
};
static_assert(__builtin_offsetof(Self573D94, mHost) == 0x470);

struct Notice573D94 {
    const void* mVtable;  // 0x00
    u8* mWorld;           // 0x08
    Self573D94* mSelf;    // 0x10
    u8* mE0;              // 0x18
    u64 mValue;           // 0x20
    u8 mFlag;             // 0x28
    u8 mFlag29;           // 0x29
};

extern const u8 gNoticeVtable573D94[] __asm__("g_71017C7638");  // 0x71017C7638

u64 CollectLinked1FB630(Self573D94* self, u8* world, u64 state, LinkedIds573D94* ids) __asm__("Fn_71001FB630");  // 0x71001FB630
void ReserveRecords0897A8(Records573D94* records, u64 count) __asm__("Fn_71000897A8");                          // 0x71000897A8
void SendNotice1FB310(Notice573D94* notice) __asm__("Fn_71001FB310");                                         // 0x71001FB310
void* AddOwnerRecord573D94(Self573D94* owner, u8* world, u32 mode, const u32* id, Records573D94* records,
                           Records573D94* previous) __asm__("_Z20AddOwnerRecord574734PvjjPKjP13Records574734S3_");  // 0x7100574734

void Rebuild573D94(Self573D94* self, u8* world, u32 mode) __asm__("Fn_7100573D94");

// 0x7100573D94
void Rebuild573D94(Self573D94* self, u8* world, u32 mode) {
    LinkedIds573D94 ids;
    ids.mCount = 0;
    ids.mOnHeap = 0;
    ids.mInlineCount = 0;
    ids.mHeap.mCount = 0;
    ids.mHeap.mCapacity = 0;
    ids.mHeap.mData = nullptr;
    ids.mItems = ids.mInline;
    CollectLinked1FB630(self, world + 0x38, 0x5B3B70A1, &ids);
    bool addSelf, addIds;
    s64 n;
    u32 linkMode = self->mModeSrc->mMode;
    if (linkMode == 0) {
        n = ids.mCount;
        addSelf = n == 0;
        addIds = n != 0;
        if (n == 0)
            n = 1;
    } else if (linkMode == 2) {
        n = ids.mCount;
        addSelf = false;
        addIds = true;
    } else if (linkMode == 1) {
        n = 1;
        addSelf = true;
        addIds = false;
    } else if (linkMode == 3) {
        n = ids.mCount + 1;
        addSelf = true;
        addIds = true;
    } else {
        HeapFree(ids.mHeap.mData);
        return;
    }
    {
        Records573D94 old(self->mRecords);
        IdArray573D94 oldIds;
        oldIds.mCount = 0;
        oldIds.mCapacity = 0;
        oldIds.mData = nullptr;
        if (s32 count = old.mCount) {
            u32* data = (u32*)AllocTagged((s64)count * 4, 2, 1, 8, "NA(0)", "uint8");
            u32* src = oldIds.mData;
            if (oldIds.mCount != 0) {
                u32* dst = data;
                for (u32 *it = src, *end = src + oldIds.mCount; it != end; ++it, ++dst)
                    *dst = *it;
                src = oldIds.mData;
            }
            Free(src);
            oldIds.mData = data;
            oldIds.mCapacity = count;
            for (OwnerRecord573D94 *it = old.mItems, *end = it + old.mCount; it != end; ++it)
                PushIdInline573D94(&oldIds, it->mId);
        }
        {
            Records573D94 empty;
            self->mRecords.Assign(empty);
        }
        ReserveRecords0897A8(&self->mRecords, n);
        if (addSelf)
            AddOwnerRecord573D94(self, world, mode, &self->mTarget->mId, &self->mRecords, &old);
        if (addIds && ids.mCount != 0) {
            for (u32 *it = ids.mItems, *end = it + ids.mCount; it != end; ++it)
                AddOwnerRecord573D94(self, world, mode, it, &self->mRecords, &old);
        }
        Notice573D94 notice;
        notice.mVtable = gNoticeVtable573D94;
        notice.mWorld = world;
        notice.mSelf = self;
        notice.mE0 = self->mE0;
        notice.mValue = self->mHost->Info()->Value();
        notice.mFlag = self->mHost->Info()->Flag();
        notice.mFlag29 = 0;
        if (old.mCount != 0) {
            IdArray573D94 removed;
            removed.mCount = 0;
            removed.mCapacity = 0;
            removed.mData = nullptr;
            ReserveU32HeapArray573D94(&removed, old.mCount);
            for (OwnerRecord573D94 *it = old.mItems, *end = it + old.mCount; it != end; ++it)
                PushId573D94(&removed, &it->mId);
            self->mHost->Reports()->Removed(&notice, &removed);
            Free(removed.mData);
        }
        {
            IdArray573D94 added;
            added.mCount = 0;
            added.mCapacity = 0;
            added.mData = nullptr;
            if (s32 count = self->mRecords.mCount) {
                added.mData = (u32*)AllocTagged((s64)count * 4, 2, 1, 8, "NA(0)", "uint8");
                added.mCapacity = count;
                for (OwnerRecord573D94 *it = self->mRecords.mItems, *end = it + count; it != end; ++it) {
                    u32* f = oldIds.mData;
                    u32* fe = f + oldIds.mCount;
                    while (f != fe && *f != it->mId)
                        f++;
                    if (f == oldIds.mData + oldIds.mCount)
                        PushIdInline573D94(&added, it->mId);
                }
                if (added.mCount != 0)
                    self->mHost->Reports()->Added(&notice, &added);
            }
            HeapFree(added.mData);
        }
        SendNotice1FB310(&notice);
        HeapFree(oldIds.mData);
    }
    HeapFree(ids.mHeap.mData);
}
