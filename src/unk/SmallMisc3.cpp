// Small unrelated functions (batch 3). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct VirtualChildDD7098 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Stop();  // vtable +0x18
};

struct StateOwnerDD7098 {
    u8 unk00[0x8];
    u8 mState;  // 0x08
    u8 unk09[0x11F];
    VirtualChildDD7098* mChild;  // 0x128

    void StopChild();  // 0x7100DD7098
};

// 0x7100DD7098
void StateOwnerDD7098::StopChild() {
    if (mChild) {
        mChild->Stop();
        mState = 2;
    }
}

void Free(void* ptr);  // 0x7100002A38
void DeleteOwned33E2A8(void** self) __asm__("Fn_710033E2A8");  // 0x710033E2A8
struct ArrayBundle;
void DestroyArrayBundle(ArrayBundle* b) __asm__("_ZN11ArrayBundleD1Ev");  // 0x71003B90C4

// an ArrayBundle (0xB0 bytes) followed by an owned object and three heap buffers
struct BundleBuffersE3B80C {
    u8 mBundle[0xB0];  // 0x00, ArrayBundle
    void* mOwned;      // 0xB0
    u8 unkB8[0x8];
    void* mBufC0;  // 0xC0
    u8 unkC8[0x8];
    void* mBufD0;  // 0xD0
    u8 unkD8[0x8];
    void* mBufE0;  // 0xE0

    void Destroy();  // 0x7100E3B80C
};

// 0x7100E3B80C
void BundleBuffersE3B80C::Destroy() {
    Free(mBufE0);
    Free(mBufD0);
    Free(mBufC0);
    DeleteOwned33E2A8(&mOwned);
    DestroyArrayBundle((ArrayBundle*)mBundle);
}

#include "game/EntityWorld.h"

bool SameEntityType10E71DC(EntityBase* a, EntityBase* b);  // 0x71010E71DC

// 0x71010E71DC
bool SameEntityType10E71DC(EntityBase* a, EntityBase* b) {
    return a->GetTypeId() == b->GetTypeId();
}

struct FloatMapNodeA9FEC4 {
    FloatMapNodeA9FEC4* mLeft;   // 0x00
    FloatMapNodeA9FEC4* mRight;  // 0x08
    u8 unk10[0xC];
    u32 mKey;   // 0x1C
    u8 unk20[0x4];
    f32 mValue;  // 0x24
};

struct FloatMapOwnerA9FEC4 {
    u8 unk00[0xD0];
    FloatMapNodeA9FEC4* mRoot;  // 0xD0

    f32 Find(u32 key) const;  // 0x7100A9FEC4
};

// 0x7100A9FEC4
f32 FloatMapOwnerA9FEC4::Find(u32 key) const {
    FloatMapNodeA9FEC4* node = mRoot;
    if (!node)
        return 0.0f;  // hot
    FloatMapNodeA9FEC4* found = nullptr;  // warm 10
#pragma nounroll
    do {
        u32 k = node->mKey;  // warm 20
        FloatMapNodeA9FEC4** next = Opaque(&node->mRight);  // warm 20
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


struct OwnedEntryA2CA54 {
    u64 mKey;     // 0x00
    void* mData;  // 0x08
};

struct OwnedEntriesA2CA54 {
    s32 mCount;                  // 0x00
    OwnedEntryA2CA54* mEntries;  // 0x08

    void Free();  // 0x7100A2CA54
};

// M: the original places the loop after the tail call to Free (clang keeps it inline).
// 0x7100A2CA54
void OwnedEntriesA2CA54::Free() {
    OwnedEntryA2CA54* data = mEntries;  // hot
    s32 count = mCount;
    if (count != 0) {
        OwnedEntryA2CA54* end = data + count;  // warm 500
#pragma nounroll
        for (OwnedEntryA2CA54* e = data; e != end; e++)
            ::Free(e->mData);  // warm 500
        data = mEntries;  // warm 500
    }
    ::Free(data);
}

struct InfoAFFA60 {
    u8 unk00[0x18];
    u32 mValue;  // 0x18
};

struct OwnerAFFA60 {
    u8 unk00[0x88];
    EntityBase* mEntity;  // 0x88

    u32 GetValue();  // 0x7100AFFA60
};

// 0x7100AFFA60
u32 OwnerAFFA60::GetValue() {
    if (mEntity->GetTypeId() != 0xA6491363)
        return 1;  // cold
    return (*(InfoAFFA60**)((u8*)mEntity + 8))->mValue;
}

struct SnapshotE7B3DC {
    u64 mValue;  // 0x00
    u32 mCount;  // 0x08
    u32 mExtra;  // 0x0C
};

struct SnapshotsE7B3DC {
    u8 unk00[0x18];
    u64 mValue;  // 0x18
    u32 mCount;  // 0x20
    u8 unk24[0x4];
    SnapshotE7B3DC mSnaps[3];  // 0x28

    void Capture(u8 mask);  // 0x7100E7B3DC
};

// 0x7100E7B3DC
void SnapshotsE7B3DC::Capture(u8 mask) {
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

struct BlockB41080 {
    u8 unk00[0x8];
    u8* mEnd;  // 0x08
    u8 unk10[0x8];
    BlockB41080* mNext;  // 0x18
};

struct BucketsB41080 {
    u8 unk00[0x60];
    BlockB41080* mBuckets[20];  // 0x60

    u64 LargestBlock() const;  // 0x7100B41080
};

// M: the original recomputes this + i * 8 per bucket and returns through one shared ret.
// 0x7100B41080
u64 BucketsB41080::LargestBlock() const {
    u64 best = 0;
    u64 i = 19;
    do {
        for (BlockB41080* b = mBuckets[i]; b; b = b->mNext) {
            u64 size = b->mEnd ? (u64)(b->mEnd - (u8*)b) - 0x10 : 0;
            best = size > best ? size : best;
        }
        if (best)
            break;
    } while (i-- != 0);
    return best;
}

#include "res/AppResources.h"

struct OptionalResA89FF8 {
    AppResUnk90 mRes;  // 0x00
    u64 unk10;
    u8 mHasRes;  // 0x18
};

struct OptionalResArrayA89FF8 {
    s32 mCount;                  // 0x00
    OptionalResA89FF8* mItems;  // 0x08

    void Free();  // 0x7100A89FF8
};

// 0x7100A89FF8
void OptionalResArrayA89FF8::Free() {
    OptionalResA89FF8* items = mItems;  // hot
    s32 count = mCount;
    if (count != 0) {
#pragma nounroll
        for (OptionalResA89FF8* e = items; e != items + count; e++) {
            if (e->mHasRes)
                e->mRes.~AppResUnk90();
        }
        items = mItems;
    }
    ::Free(items);
}

struct OwnedPolyA7F758 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedPolyListA7F758 {
    s32 mCount;                    // 0x00
    OwnedPolyA7F758* mItems[1];  // 0x08, mCount entries

    void Clear();  // 0x7100A7F758
};

// m: the original keeps this in x19 and loads each item straight into x0 (as ArrayItem20D5).
// 0x7100A7F758
void OwnedPolyListA7F758::Clear() {
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        if (OwnedPolyA7F758* obj = mItems[i]) {
            mItems[i] = nullptr;  // cold
            obj->Delete();  // cold
        }
    }
}

struct OwnedPolyListAB1A24 {
    s32 mCount;                    // 0x00
    OwnedPolyA7F758* mItems[1];  // 0x08, mCount entries

    void Clear();  // 0x7100AB1A24
};

// M: clang enters the loop through a jump to its test; the original rotates it the other way.
// 0x7100AB1A24
void OwnedPolyListAB1A24::Clear() {
#pragma nounroll
    for (s64 i = 0; i < mCount; i++) {
        if (OwnedPolyA7F758* obj = mItems[i]) {
            mItems[i] = nullptr;
            obj->Delete();
        }
    }
}

struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710
const void* GetDefaultBlock1CFE90() __asm__("Fn_71001CFE90");  // 0x71001CFE90, 0x14 bytes

struct RangePairs11D22E4 {
    u8 mRangeA[0x30];   // 0x00, ValueRange
    u8 mBlockA[0x18];   // 0x30, 0x14 bytes copied from the default
    u8 mRangeB[0x30];   // 0x48
    u8 mRangeC[0x30];   // 0x78
    u8 mBlockB[0x18];   // 0xA8
    u8 mRangeD[0x30];   // 0xC0

    void Init();  // 0x71011D22E4
};

// 0x71011D22E4
void RangePairs11D22E4::Init() {
    ResetValueRange((ValueRange*)mRangeA);
    __builtin_memcpy(mBlockA, GetDefaultBlock1CFE90(), 0x14);
    ResetValueRange((ValueRange*)mRangeB);
    ResetValueRange((ValueRange*)mRangeC);
    __builtin_memcpy(mBlockB, GetDefaultBlock1CFE90(), 0x14);
    ResetValueRange((ValueRange*)mRangeD);
}

// the same layout as ValueRange (src/game/ValueRange.cpp), reset inline
struct InlineRangeA4BB34 {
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

struct RangeSetA4BB34 {
    u32 mCount;  // 0x00
    InlineRangeA4BB34 mRanges[4];  // 0x08

    void Init();  // 0x7100A4BB34
};

// 0x7100A4BB34
void RangeSetA4BB34::Init() {
    mCount = 4;
    for (InlineRangeA4BB34& r : mRanges)
        r.Reset();
}

struct RectEntry1031810 {
    s32 mMinX;  // 0x00
    s32 mMaxX;  // 0x04
    s32 mMinY;  // 0x08
    s32 mMaxY;  // 0x0C
};

struct RectList1031810 {
    u8 unk00[0x10];
    s32 mCount;                // 0x10
    RectEntry1031810* mRects;  // 0x18

    bool Contains(const u8* pos) const;  // 0x7101031810
};

// M: the original tests the x range with one ccmp and walks the entries with two pointers.
// 0x7101031810
bool RectList1031810::Contains(const u8* pos) const {
    if (mCount == 0)
        return false;
    s32 x = pos[0];
    s32 y = pos[1];
    RectEntry1031810* end = mRects + mCount;
    for (RectEntry1031810* r = mRects; r != end; r++) {
        if (r->mMinX <= x && x <= r->mMaxX && r->mMinY <= y && y <= r->mMaxY)
            return true;
    }
    return false;
}

struct QueryResultD45000 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Run();  // +0x20
};

struct QueryResultArgD44E14 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Run(void* arg);  // +0x10
};

struct QueryTargetD45000 {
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
    virtual bool Query(u32 kind, QueryResultD45000** out);  // +0x60
};

struct QueryNodeD45000 {
    u8 unk00[0x8];
    QueryNodeD45000* mNext;      // 0x08
    QueryTargetD45000* mTarget;  // 0x10
};

struct QueryListD45000 {
    u8 unk00[0x50];
    QueryNodeD45000* mHead;  // 0x50

    void RunAll();  // 0x7100D45000
    void RunAllWith(void* arg);  // 0x7100D44E14
};

// the original keeps the query kind in a callee-saved register (Opaque)
// 0x7100D44E14
void QueryListD45000::RunAllWith(void* arg) {
    u32 kind = Opaque(0x1Au);
#pragma nounroll
    for (QueryNodeD45000* n = mHead; n; n = n->mNext) {  // hot
        if (QueryTargetD45000* t = n->mTarget) {
            QueryResultArgD44E14* r = nullptr;
            if (t->Query(kind, (QueryResultD45000**)&r) && r)
                r->Run(arg);
        }
    }
}

// 0x7100D45000
void QueryListD45000::RunAll() {
    u32 kind = Opaque(0x1Au);
#pragma nounroll
    for (QueryNodeD45000* n = mHead; n; n = n->mNext) {  // hot
        if (QueryTargetD45000* t = n->mTarget) {
            QueryResultD45000* r = nullptr;
            if (t->Query(kind, &r) && r)
                r->Run();
        }
    }
}

extern u8 gStateSwitchEnabledDC2550;  // 0x7101831E84

struct StateEntryDC2550 {
    u8 unk00[0x2C8];
    u8 mDirty;  // 0x2C8
    u8 unk2C9[0x3];
};

struct StateObjDC2550 {
    u8 unk00[0xC];
    s8 mState;  // 0x0C
    u8 unk0D[0x3];
    StateEntryDC2550 mEntries[2];  // 0x10

    void SetState(s8 state) {
        if (mState != state) {
            mState = state;
            mEntries[state].mDirty = 1;
        }
    }
};
static_assert(__builtin_offsetof(StateObjDC2550, mEntries[1].mDirty) == 0x5A4);

struct SavedStateDC2550 {
    StateObjDC2550* mObj;  // 0x00
    s8 mState;             // 0x08
    u8 unk09[0x7];
    u8 mActive;  // 0x10
};

void EnterStateDC2550(StateObjDC2550* obj, SavedStateDC2550* saved);  // 0x7100DC2550

// M: the original reloads obj->mState after storing it into saved (clang forwards the value).
// 0x7100DC2550
void EnterStateDC2550(StateObjDC2550* obj, SavedStateDC2550* saved) {
    if (!gStateSwitchEnabledDC2550)
        return;
    if (saved->mActive)
        saved->mObj->SetState(saved->mState);  // cold
    saved->mObj = obj;
    saved->mActive = 1;
    saved->mState = obj->mState;
    obj->SetState(1);
}

class DelegateTargetAB415C;
struct ToggleAB415C;

struct ToggleAB415C {
    u8 unk00[0x64];
    f32 mValue;  // 0x64
    u8 unk68[0xE8];
    DelegateTargetAB415C* mObj;  // 0x150
    void (DelegateTargetAB415C::*mOnChange)(void* ctx, ToggleAB415C* self, u32 unk);  // 0x158
    u8 unk168[0x98];
    u64 mTimer;  // 0x200
    f32 mTarget;  // 0x208
    u8 unk20C[0x24];
    bool mRequested;  // 0x230
    u8 mState;        // 0x231

    void Set(void* ctx, bool on);  // 0x7100AB415C
};
static_assert(__builtin_offsetof(ToggleAB415C, mState) == 0x231);

// M: clang reuses `on` for mState after the equal compare and sets x19 only on the call path.
// 0x7100AB415C
void ToggleAB415C::Set(void* ctx, bool on) {
    if (mState != on)
        (mObj->*mOnChange)(ctx, this, 0);  // cold
    mTarget = mState ? mValue : 0.0f;
    mRequested = on;
    mTimer = 0;
}

void StepPingPong11F0020(f32* t, s32* dir, bool wrap);  // 0x71011F0020

// t runs between 0 and 1; past an end it either wraps or bounces back and flips the direction
// 0x71011F0020
void StepPingPong11F0020(f32* t, s32* dir, bool wrap) {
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

struct U32ArrayA52A94 {
    s32 mCount;  // 0x00
    u32* mData;  // 0x08

    u32* End() const { return mData + mCount; }
    void Remove(u32 value);  // 0x7100A52A94
};

// erases the first entry equal to value (which must be present)
// M: block order of the search loop and one extra register move for the new count.
// 0x7100A52A94
void U32ArrayA52A94::Remove(u32 value) {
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


struct KeyF77620 {
    u32 mId;  // 0x00
};

struct SlotObjF77620;
struct SlotObjVtblF77620 {
    void* unk00[0x10];
    void (*SetEnabled)(SlotObjF77620* self, bool on);  // +0x80
    void* unk88[0x11];
    KeyF77620* (*GetKey)(SlotObjF77620* self);  // +0x110
};
struct SlotObjF77620 {
    SlotObjVtblF77620* mVtbl;
};

struct SlotF77620 {
    SlotObjF77620* mObj;  // 0x00
    u64 unk08;
};

void EnableMatching(KeyF77620* key, s32 count, SlotF77620* slots, bool on);  // 0x7100F77620

// M: the original masks `on` and sign-extends count once before the loop (sxtw + lsl, not sbfiz).
// 0x7100F77620
void EnableMatching(KeyF77620* key, s32 count, SlotF77620* slots, bool on) {
    if (count == 0)
        return;
#pragma nounroll
    for (SlotF77620* s = slots; s != slots + count; s++) {
        if (s->mObj->mVtbl->GetKey(s->mObj)->mId == key->mId)  // hot
            s->mObj->mVtbl->SetEnabled(s->mObj, on);
    }
}

struct ShapeVec8 {
    s32 size;      // 0x00
    s32 capacity;  // 0x04
    u64* data;     // 0x08
};
void ReserveVec8_685438(ShapeVec8* vec, u64 count) __asm__("Fn_7100685438");  // 0x7100685438
void PushBackVec8_125DEF0(ShapeVec8* vec, const u64* value) __asm__("Fn_710125DEF0");  // 0x710125DEF0

// a small inline list of 8-byte entries that moves to a heap vector once it gets large
struct SpillList125DE78 {
    u8 unk00[0x4];
    u8 mSpilled;  // 0x04
    u8 unk05[0x3];
    s32 mCount;          // 0x08
    u8 mInline[0x54];    // 0x0C, mCount 8-byte entries
    ShapeVec8 mVec;      // 0x60
    u64* mData;          // 0x70

    void Spill(u64 needed);  // 0x710125DE78
};
static_assert(__builtin_offsetof(SpillList125DE78, mVec) == 0x60);

// m: two independent instructions scheduled in the other order.
// 0x710125DE78
void SpillList125DE78::Spill(u64 needed) {
    if (needed < 11)
        return;
    if (mSpilled)
        return;
    ShapeVec8* vec = &mVec;
    mSpilled = 1;
    ReserveVec8_685438(vec, needed);
    const u64* begin = (const u64*)mInline;
    s32 count = mCount;
    if (count != 0) {
        const u64* end = begin + count;
#pragma nounroll
        for (const u64* p = begin; p != end; p++)
            PushBackVec8_125DEF0(vec, p);
    }
    mData = mVec.data;
}

#include "util/FastMath.h"

struct SphereA081F0 {
    u8 unk00[0x544];
    f32 mCenter[3];  // 0x544
    f32 mRadius;     // 0x550

    f32 SignedDistance(const f32* p) const;  // 0x7100A081F0
};

// radius minus the distance of p from the center (positive inside)
// 0x7100A081F0
f32 SphereA081F0::SignedDistance(const f32* p) const {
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

struct RefEntryBA13D8 {
    u8 unk00[0x10];
    RefCounted* mRef;  // 0x10
    u64 unk18;
};

struct RefEntryArrayBA13D8 {
    s32 mCount;                // 0x00
    RefEntryBA13D8* mEntries;  // 0x08

    void Free();  // 0x7100BA13D8
};

// 0x7100BA13D8
void RefEntryArrayBA13D8::Free() {  // hot 10000
    RefEntryBA13D8* items = mEntries;  // hot
    s32 count = mCount;
    if (count != 0) {
#pragma nounroll
        for (RefEntryBA13D8* e = items; e != items + count; e++) {
            if (__atomic_sub_fetch(&e->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                e->mRef->Destroy();  // warm 400
        }
        items = mEntries;
    }
    ::Free(items);
}
