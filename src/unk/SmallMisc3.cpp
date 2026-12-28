// Small unrelated functions (batch 3). Names are guesses.
#include "game/ComponentTypes.h"
#include "types.h"
#include "util/DefaultId20.h"
#include "util/Opaque.h"
#include "util/OwnedObject.h"

struct VirtualChild {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Stop();  // vtable +0x18
};

struct StateOwner {
    u8 unk00[0x8];
    u8 mState;  // 0x08
    u8 unk09[0x11F];
    VirtualChild* mChild;  // 0x128

    void StopChild() __asm__("_ZN16StateOwnerDD70989StopChildEv");  // 0x7100DD7098
};

// 0x7100DD7098
void StateOwner::StopChild() {
    if (mChild) {
        mChild->Stop();
        mState = 2;
    }
}

void Free(void* ptr);  // 0x7100002A38
void DeleteOwned(void** self) __asm__("Fn_710033E2A8");  // 0x710033E2A8
struct ArrayBundle;
void DestroyArrayBundle(ArrayBundle* b) __asm__("_ZN11ArrayBundleD1Ev");  // 0x71003B90C4

// an ArrayBundle (0xB0 bytes) followed by an owned object and three heap buffers
struct BundleBuffers {
    u8 mBundle[0xB0];  // 0x00, ArrayBundle
    void* mOwned;      // 0xB0
    u8 unkB8[0x8];
    void* mBufC0;  // 0xC0
    u8 unkC8[0x8];
    void* mBufD0;  // 0xD0
    u8 unkD8[0x8];
    void* mBufE0;  // 0xE0

    void Destroy() __asm__("_ZN19BundleBuffersE3B80C7DestroyEv");  // 0x7100E3B80C
};

// 0x7100E3B80C
void BundleBuffers::Destroy() {
    Free(mBufE0);
    Free(mBufD0);
    Free(mBufC0);
    DeleteOwned(&mOwned);
    DestroyArrayBundle((ArrayBundle*)mBundle);
}

#include "game/EntityWorld.h"

bool SameEntityType(EntityBase* a, EntityBase* b) __asm__("_Z21SameEntityType10E71DCP10EntityBaseS0_");  // 0x71010E71DC

// 0x71010E71DC
bool SameEntityType(EntityBase* a, EntityBase* b) {
    return a->GetTypeId() == b->GetTypeId();
}

struct FloatMapNode {
    FloatMapNode* mLeft;   // 0x00
    FloatMapNode* mRight;  // 0x08
    u8 unk10[0xC];
    u32 mKey;   // 0x1C
    u8 unk20[0x4];
    f32 mValue;  // 0x24
};

struct FloatMapOwner {
    u8 unk00[0xD0];
    FloatMapNode* mRoot;  // 0xD0

    f32 Find(u32 key) const __asm__("_ZNK19FloatMapOwnerA9FEC44FindEj");  // 0x7100A9FEC4
};

// 0x7100A9FEC4
f32 FloatMapOwner::Find(u32 key) const {
    FloatMapNode* node = mRoot;
    if (!node)
        return 0.0f;  // hot
    FloatMapNode* found = nullptr;  // warm 10
#pragma nounroll
    do {
        u32 k = node->mKey;  // warm 20
        FloatMapNode** next = Opaque(&node->mRight);  // warm 20
        if (!(k < key)) {  // warm 20
            found = node;  // warm 20
            next = &node->mLeft;  // warm 20
        }  // warm 20
        node = *next;  // warm 20
    } while (node);  // warm 20
    if (found && !(key < found->mKey))  // warm 10
        return found->mValue;  // warm 10
    return 0.0f;  // warm 10
}

struct OwnedEntry {
    u64 mKey;     // 0x00
    void* mData;  // 0x08
};

struct OwnedEntries {
    s32 mCount;            // 0x00
    OwnedEntry* mEntries;  // 0x08

    void Free() __asm__("_ZN18OwnedEntriesA2CA544FreeEv");  // 0x7100A2CA54
};

// M: the original places the loop after the tail call to Free (clang keeps it inline).
// 0x7100A2CA54
void OwnedEntries::Free() {
    OwnedEntry* data = mEntries;  // hot
    s32 count = mCount;
    if (count != 0) {
        OwnedEntry* end = data + count;  // warm 500
#pragma nounroll
        for (OwnedEntry* e = data; e != end; e++)
            ::Free(e->mData);  // warm 500
        data = mEntries;  // warm 500
    }
    ::Free(data);
}

struct Info {
    u8 unk00[0x18];
    u32 mValue;  // 0x18
};

struct Owner {
    u8 unk00[0x88];
    EntityBase* mEntity;  // 0x88

    u32 GetValue() __asm__("_ZN11OwnerAFFA608GetValueEv");  // 0x7100AFFA60
};

// 0x7100AFFA60
u32 Owner::GetValue() {
    if (mEntity->GetTypeId() != kPhasedHealthClass)
        return 1;  // cold
    return (*(Info**)((u8*)mEntity + 8))->mValue;
}

struct Snapshot {
    u64 mValue;  // 0x00
    u32 mCount;  // 0x08
    u32 mExtra;  // 0x0C
};

struct Snapshots {
    u8 unk00[0x18];
    u64 mValue;  // 0x18
    u32 mCount;  // 0x20
    u8 unk24[0x4];
    Snapshot mSnaps[3];  // 0x28

    void Capture(u8 mask) __asm__("_ZN15SnapshotsE7B3DC7CaptureEh");  // 0x7100E7B3DC
};

// 0x7100E7B3DC
void Snapshots::Capture(u8 mask) {
    if (mask & 1) {
        mSnaps[0].mValue = mValue;  // warm 500
        mSnaps[0].mCount = mCount;  // warm 500
        mSnaps[0].mExtra = 0;  // warm 500
    }
    if (mask & 2) {
        mSnaps[1].mValue = mValue;  // warm 500
        mSnaps[1].mCount = mCount;  // warm 500
        mSnaps[1].mExtra = 0;  // warm 500
    }
    if (mask & 4) {
        mSnaps[2].mValue = mValue;  // warm 500
        mSnaps[2].mCount = mCount;  // warm 500
        mSnaps[2].mExtra = 0;  // warm 500
    }
}

struct Block {
    u8 unk00[0x8];
    u8* mEnd;  // 0x08
    u8 unk10[0x8];
    Block* mNext;  // 0x18
};

struct Buckets {
    u8 unk00[0x60];
    Block* mBuckets[20];  // 0x60

    u64 LargestBlock() const __asm__("_ZNK13BucketsB4108012LargestBlockEv");  // 0x7100B41080
};

// M: the original recomputes this + i * 8 per bucket and returns through one shared ret.
// 0x7100B41080
u64 Buckets::LargestBlock() const {
    u64 best = 0;
    u64 i = 19;
    do {
        for (Block* b = mBuckets[i]; b; b = b->mNext) {
            u64 size = b->mEnd ? (u64)(b->mEnd - (u8*)b) - 0x10 : 0;
            best = size > best ? size : best;
        }
        if (best)
            break;
    } while (i-- != 0);
    return best;
}

#include "res/AppResources.h"

struct OptionalRes {
    AppResUnk90 mRes;  // 0x00
    u64 unk10;
    u8 mHasRes;  // 0x18
};

struct OptionalResArray {
    s32 mCount;                  // 0x00
    OptionalRes* mItems;  // 0x08

    void Free() __asm__("_ZN22OptionalResArrayA89FF84FreeEv");  // 0x7100A89FF8
};

// 0x7100A89FF8
void OptionalResArray::Free() {
    OptionalRes* items = mItems;  // hot
    s32 count = mCount;
    if (count != 0) {
#pragma nounroll
        for (OptionalRes* e = items; e != items + count; e++) {
            if (e->mHasRes)
                e->mRes.~AppResUnk90();
        }
        items = mItems;
    }
    ::Free(items);
}

struct OwnedPolyListA7F758 {
    s32 mCount;              // 0x00
    OwnedObject* mItems[1];  // 0x08, mCount entries

    void Clear();  // 0x7100A7F758
};

// m: the original keeps this in x19 and loads each item straight into x0 (as ArrayItem20D5).
// 0x7100A7F758
void OwnedPolyListA7F758::Clear() {
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        if (OwnedObject* obj = mItems[i]) {
            mItems[i] = nullptr;  // cold
            obj->Delete();  // cold
        }
    }
}

struct OwnedPolyListAB1A24 {
    s32 mCount;              // 0x00
    OwnedObject* mItems[1];  // 0x08, mCount entries

    void Clear();  // 0x7100AB1A24
};

// 0x7100AB1A24
void OwnedPolyListAB1A24::Clear() {
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        if (OwnedObject* obj = mItems[i]) {  // count 3000
            mItems[i] = nullptr;
            obj->Delete();
        }
    }
}

struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct RangePairs {
    u8 mRangeA[0x30];   // 0x00, ValueRange
    u8 mBlockA[0x18];   // 0x30, 0x14 bytes copied from the default
    u8 mRangeB[0x30];   // 0x48
    u8 mRangeC[0x30];   // 0x78
    u8 mBlockB[0x18];   // 0xA8
    u8 mRangeD[0x30];   // 0xC0

    void Init() __asm__("_ZN17RangePairs11D22E44InitEv");  // 0x71011D22E4
};

// 0x71011D22E4
void RangePairs::Init() {
    ResetValueRange((ValueRange*)mRangeA);
    __builtin_memcpy(mBlockA, GetDefaultBlock(), 0x14);
    ResetValueRange((ValueRange*)mRangeB);
    ResetValueRange((ValueRange*)mRangeC);
    __builtin_memcpy(mBlockB, GetDefaultBlock(), 0x14);
    ResetValueRange((ValueRange*)mRangeD);
}

// the same layout as ValueRange (src/game/ValueRange.cpp), reset inline
struct InlineRange {
    void* _00;
    void* _08;
    void* _10;
    void* _18;
    f32 max;  // 0x20
    f32 min;  // 0x24
    bool _28;
    bool _29;
    bool _2A;

    void Reset() {
        _00 = nullptr;
        _08 = nullptr;
        _10 = nullptr;
        _18 = nullptr;
        max = -3.40282347e+38f;
        min = 3.40282347e+38f;
        _28 = false;
        _29 = false;
        _2A = false;
    }
};

struct RangeSet {
    u32 mCount;  // 0x00
    InlineRange mRanges[4];  // 0x08

    void Init() __asm__("_ZN14RangeSetA4BB344InitEv");  // 0x7100A4BB34
};

// 0x7100A4BB34
void RangeSet::Init() {
    mCount = 4;
    for (InlineRange& r : mRanges)
        r.Reset();
}

struct RectEntry {
    s32 mMinX;  // 0x00
    s32 mMaxX;  // 0x04
    s32 mMinY;  // 0x08
    s32 mMaxY;  // 0x0C
};

struct RectList {
    u8 unk00[0x10];
    s32 mCount;         // 0x10
    RectEntry* mRects;  // 0x18

    bool Contains(const u8* pos) const __asm__("_ZNK15RectList10318108ContainsEPKh");  // 0x7101031810
};

// M: the original tests the x range with one ccmp and walks the entries with two pointers.
// 0x7101031810
bool RectList::Contains(const u8* pos) const {
    if (mCount == 0)
        return false;
    s32 x = pos[0];
    s32 y = pos[1];
    RectEntry* end = mRects + mCount;
    for (RectEntry* r = mRects; r != end; r++) {
        if (r->mMinX <= x && x <= r->mMaxX && r->mMinY <= y && y <= r->mMaxY)
            return true;
    }
    return false;
}

struct QueryResult {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Run();  // +0x20
};

struct QueryResultArg {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Run(void* arg);  // +0x10
};

struct QueryTarget {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual bool Query(u32 kind, QueryResult** out);  // +0x60
};

struct QueryNode {
    u8 unk00[0x8];
    QueryNode* mNext;      // 0x08
    QueryTarget* mTarget;  // 0x10
};

struct QueryList {
    u8 unk00[0x50];
    QueryNode* mHead;  // 0x50

    void RunAll() __asm__("_ZN15QueryListD450006RunAllEv");                     // 0x7100D45000
    void RunAllWith(void* arg) __asm__("_ZN15QueryListD4500010RunAllWithEPv");  // 0x7100D44E14
};

// the original keeps the query kind in a callee-saved register (Opaque)
// 0x7100D44E14
void QueryList::RunAllWith(void* arg) {
    u32 kind = Opaque(0x1Au);
#pragma nounroll
    for (QueryNode* n = mHead; n; n = n->mNext) {  // hot
        if (QueryTarget* t = n->mTarget) {
            QueryResultArg* r = nullptr;
            if (t->Query(kind, (QueryResult**)&r) && r)
                r->Run(arg);
        }
    }
}

// 0x7100D45000
void QueryList::RunAll() {
    u32 kind = Opaque(0x1Au);
#pragma nounroll
    for (QueryNode* n = mHead; n; n = n->mNext) {  // hot
        if (QueryTarget* t = n->mTarget) {
            QueryResult* r = nullptr;
            if (t->Query(kind, &r) && r)
                r->Run();
        }
    }
}

extern u8 gStateSwitchEnabled __asm__("gStateSwitchEnabledDC2550");  // 0x7101831E84

struct StateEntry {
    u8 unk00[0x2C8];
    u8 mDirty;  // 0x2C8
    u8 unk2C9[0x3];
};

struct StateObj {
    u8 unk00[0xC];
    s8 mState;  // 0x0C
    u8 unk0D[0x3];
    StateEntry mEntries[2];  // 0x10

    void SetState(s8 state) {
        if (mState != state) {
            mState = state;
            mEntries[state].mDirty = 1;
        }
    }
};
static_assert(__builtin_offsetof(StateObj, mEntries[1].mDirty) == 0x5A4);

struct SavedState {
    StateObj* mObj;  // 0x00
    s8 mState;             // 0x08
    u8 unk09[0x7];
    u8 mActive;  // 0x10
};

void EnterState(StateObj* obj, SavedState* saved)
    __asm__("_Z16EnterStateDC2550P14StateObjDC2550P16SavedStateDC2550");  // 0x7100DC2550

// M: the original reloads obj->mState after storing it into saved (clang forwards the value).
// 0x7100DC2550
void EnterState(StateObj* obj, SavedState* saved) {
    if (!gStateSwitchEnabled)
        return;
    if (saved->mActive)
        saved->mObj->SetState(saved->mState);  // cold
    saved->mObj = obj;
    saved->mActive = 1;
    saved->mState = obj->mState;
    obj->SetState(1);
}

class DelegateTarget;
struct Toggle;

struct Toggle {
    u8 unk00[0x64];
    f32 mValue;  // 0x64
    u8 unk68[0xE8];
    DelegateTarget* mObj;                                                 // 0x150
    void (DelegateTarget::*mOnChange)(void* ctx, Toggle* self, u32 unk);  // 0x158
    u8 unk168[0x98];
    u64 mTimer;  // 0x200
    f32 mTarget;  // 0x208
    u8 unk20C[0x24];
    bool mRequested;  // 0x230
    u8 mState;        // 0x231

    void Set(void* ctx, bool on) __asm__("_ZN12ToggleAB415C3SetEPvb");  // 0x7100AB415C
};
static_assert(__builtin_offsetof(Toggle, mState) == 0x231);

// M: clang reuses `on` for mState after the equal compare and sets x19 only on the call path.
// 0x7100AB415C
void Toggle::Set(void* ctx, bool on) {
    if (mState != on)
        (mObj->*mOnChange)(ctx, this, 0);  // cold
    mTarget = mState ? mValue : 0.0f;
    mRequested = on;
    mTimer = 0;
}

void StepPingPong(f32* t, s32* dir, bool wrap) __asm__("_Z19StepPingPong11F0020PfPib");  // 0x71011F0020

// t runs between 0 and 1; past an end it either wraps or bounces back and flips the direction
// 0x71011F0020
void StepPingPong(f32* t, s32* dir, bool wrap) {
    f32 v;
    if (*dir == 1) {
        v = *t;  // cold
        if (v >= 1.0f) {  // cold
            if (wrap) {
                *t = v - (f32)(s32)v;  // cold
            } else {
                *t = 2.0f - v;
                *dir = 0;
            }
        }
    } else {
        v = *t;  // cold
        if (v <= 0.0f) {  // cold
            if (wrap) {
                v = v + 1.0f;  // cold
                *t = v - (f32)(s32)v;  // cold
            } else {
                *t = -v;  // cold
                *dir = 1;  // cold
            }
        }
    }
}

struct U32Array {
    s32 mCount;  // 0x00
    u32* mData;  // 0x08

    u32* End() const { return mData + mCount; }
    void Remove(u32 value) __asm__("_ZN14U32ArrayA52A946RemoveEj");  // 0x7100A52A94
};

// erases the first entry equal to value (which must be present)
// M: block order of the search loop and one extra register move for the new count.
// 0x7100A52A94
void U32Array::Remove(u32 value) {
    u32* data = mData;
    u32* end = data + mCount;  // hot
    u32* it = data;
    while (it != end) {
        if (*it == value)
            break;
        ++it;  // cold
    }
    s64 index = it - data;
    u32* src = it + 1;
#pragma nounroll
    while (src != End())
        data[index++] = *src++;
    mCount = (s32)index;
}

struct Key {
    u32 mId;  // 0x00
};

struct SlotObj;
struct SlotObjVtbl {
    void* unk00[0x10];
    void (*SetEnabled)(SlotObj* self, bool on);  // +0x80
    void* unk88[0x11];
    Key* (*GetKey)(SlotObj* self);  // +0x110
};
struct SlotObj {
    SlotObjVtbl* mVtbl;
};

struct Slot {
    SlotObj* mObj;  // 0x00
    u64 unk08;
};

void EnableMatching(Key* key, s32 count, Slot* slots, bool on)
    __asm__("_Z14EnableMatchingP9KeyF77620iP10SlotF77620b");  // 0x7100F77620

// M: the original masks `on` and sign-extends count once before the loop (sxtw + lsl, not sbfiz).
// 0x7100F77620
void EnableMatching(Key* key, s32 count, Slot* slots, bool on) {
    if (count == 0)
        return;
#pragma nounroll
    for (Slot* s = slots; s != slots + count; s++) {
        if (s->mObj->mVtbl->GetKey(s->mObj)->mId == key->mId)  // hot
            s->mObj->mVtbl->SetEnabled(s->mObj, on);
    }
}

struct ShapeVec8 {
    s32 size;      // 0x00
    s32 capacity;  // 0x04
    u64* data;     // 0x08
};
void ReserveVec8(ShapeVec8* vec, u64 count) __asm__("Fn_7100685438");  // 0x7100685438
void PushBackVec8(ShapeVec8* vec, const u64* value) __asm__("Fn_710125DEF0");  // 0x710125DEF0

// a small inline list of 8-byte entries that moves to a heap vector once it gets large
struct SpillList {
    u8 unk00[0x4];
    u8 mSpilled;  // 0x04
    u8 unk05[0x3];
    s32 mCount;          // 0x08
    u8 mInline[0x54];    // 0x0C, mCount 8-byte entries
    ShapeVec8 mVec;      // 0x60
    u64* mData;          // 0x70

    void Spill(u64 needed) __asm__("_ZN16SpillList125DE785SpillEm");  // 0x710125DE78
};
static_assert(__builtin_offsetof(SpillList, mVec) == 0x60);

// m: two independent instructions scheduled in the other order.
// 0x710125DE78
void SpillList::Spill(u64 needed) {
    if (needed < 11)
        return;
    if (mSpilled)
        return;
    ShapeVec8* vec = &mVec;
    mSpilled = 1;
    ReserveVec8(vec, needed);
    const u64* begin = (const u64*)mInline;
    s32 count = mCount;
    if (count != 0) {
        const u64* end = begin + count;
#pragma nounroll
        for (const u64* p = begin; p != end; p++)
            PushBackVec8(vec, p);
    }
    mData = mVec.data;
}

#include "util/FastMath.h"

struct Sphere {
    u8 unk00[0x544];
    f32 mCenter[3];  // 0x544
    f32 mRadius;     // 0x550

    f32 SignedDistance(const f32* p) const __asm__("_ZNK12SphereA081F014SignedDistanceEPKf");  // 0x7100A081F0
};

// radius minus the distance of p from the center (positive inside)
// 0x7100A081F0
f32 Sphere::SignedDistance(const f32* p) const {
    f32 dx = p[0] - mCenter[0];
    f32 dy = p[1] - mCenter[1];
    f32 dz = p[2] - mCenter[2];
    f32 sq = dy * dy + dx * dx + dz * dz;
    f32 dist;
    if (sq > 0.0f)
        dist = sq * FastRsqrt(sq);  // hot
    else
        dist = 0.0f;  // cold
    return mRadius - dist;
}

#include "util/RefCounted.h"

struct RefEntry {
    u8 unk00[0x10];
    RefCounted* mRef;  // 0x10
    u64 unk18;
};

struct RefEntryArray {
    s32 mCount;          // 0x00
    RefEntry* mEntries;  // 0x08

    void Free() __asm__("_ZN19RefEntryArrayBA13D84FreeEv");  // 0x7100BA13D8
};

// 0x7100BA13D8
void RefEntryArray::Free() {  // hot 10000
    RefEntry* items = mEntries;  // hot
    s32 count = mCount;
    if (count != 0) {
#pragma nounroll
        for (RefEntry* e = items; e != items + count; e++) {
            if (__atomic_sub_fetch(&e->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                e->mRef->Destroy();  // warm 400
        }
        items = mEntries;
    }
    ::Free(items);
}
