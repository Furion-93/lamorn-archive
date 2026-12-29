// Small constructors and helpers found bottom-up (work2, round 12). Names are guesses.
#include "effect/ValuePlace.h"
#include "game/ComponentState.h"
#include "game/ValueRange.h"
#include "main/Module.h"
#include "math/Box.h"
#include "math/CMath.h"
#include "math/Types.h"
#include "memory/Alloc.h"
#include "util/AtOffset.h"
#include "util/ObjId.h"
#include "util/PlacementNew.h"
#include "util/Random.h"
#include "util/SharedPtr.h"
#include "util/String.h"
#include "util/TList.h"

// --- 0x710082BBB4: two flags and three float pairs
struct Params {
    u8 mFlagA;      // 0x00
    u8 _pad1[3];
    u8 mFlagB;      // 0x04
    f32 mScale;     // 0x08
    f32 mOffset;    // 0x0C
    f32 mScaleB;    // 0x10
    f32 mRatio;     // 0x14
    f32 mScaleC;    // 0x18
    f32 mBlend;     // 0x1C
};

void InitParams(Params* p) __asm__("_Z16InitParams82BBB4P12Params82BBB4");  // 0x710082BBB4

// 0x710082BBB4
void InitParams(Params* p) {
    p->mFlagA = 0;
    p->mFlagB = 0;
    p->mScale = 1.0f;
    p->mOffset = 0.0f;
    p->mScaleB = 1.0f;
    p->mRatio = 0x1.02e85cp-1f;
    p->mScaleC = 1.0f;
    p->mBlend = 0.2f;
}

// --- 0x7100897050: caches a field of the selected entry
struct SelectableEntry {
    u8 _pad0[0x19C];
    s32 mValue;  // 0x19C
    u8 _pad1A0[0x1D8 - 0x1A0];
};
struct SelectableList {
    u8 _pad0[0x18];
    s32 mCount;                 // 0x18
    u8 _pad1C[4];
    SelectableEntry* mEntries;  // 0x20
};
struct SelectionCache {
    u8 _pad0[0x30];
    SelectableList* mList;  // 0x30
    u8 _pad38[0x258 - 0x38];
    s32 mSelected;          // 0x258
    s32 mSelectedValue;     // 0x25C
};

void CacheSelected(SelectionCache* o) __asm__("_Z19CacheSelected897050P11Owner897050");  // 0x7100897050

// 0x7100897050
void CacheSelected(SelectionCache* o) {
    s32 i = o->mSelected;
    if (i < 0 || i >= o->mList->mCount)
        return;
    o->mSelectedValue = o->mList->mEntries[(u32)i].mValue;
}

// --- 0x7100871660: object with vtable, a kind, four invalid ids and zeroed tail
extern const void* const vt_FourIds[] __asm__("kVtable871660");  // 0x7101786558

struct FourIds {
    const void* const* mVtable;  // 0x00
    u64 mOwner;                  // 0x08
    u32 mKind;                   // 0x10
    s32 mIds[4];                 // 0x14
    u8 mSlot;                    // 0x24
    u64 mData[4];                // 0x28
};

void InitObj(FourIds* o) __asm__("_Z13InitObj871660P9Obj871660");  // 0x7100871660

// 0x7100871660
void InitObj(FourIds* o) {
    o->mVtable = vt_FourIds;
    o->mOwner = 0;
    o->mKind = 0x11;
    o->mIds[0] = -1;
    o->mIds[1] = -1;
    o->mIds[2] = -1;
    o->mIds[3] = -1;
    o->mSlot = 0xFF;
    o->mData[0] = 0;
    o->mData[1] = 0;
    o->mData[2] = 0;
    o->mData[3] = 0;
}

// --- 0x71007917BC / 0x7100804928: an empty id and a default value
struct IdScale {
    ObjId mId;     // 0x00
    f32 mScale;    // 0x14
};

void InitIdScale(IdScale* o) __asm__("_Z17InitIdScale7917BCP13IdScale7917BC");  // 0x71007917BC

// 0x71007917BC
void InitIdScale(IdScale* o) {
    o->mId = *GetEmptyObjId();
    o->mScale = 10.0f;
}

struct IdCount {
    ObjId mId;     // 0x00
    u32 mCount;    // 0x14
};

void InitIdCount(IdCount* o) __asm__("_Z17InitIdCount804928P13IdCount804928");  // 0x7100804928

// 0x7100804928
void InitIdCount(IdCount* o) {
    o->mId = *GetEmptyObjId();
    o->mCount = 1;
}

// --- 0x7100728FC4: linear congruential random float in [lo, lo + range)
f32 RandRange(u32* seed, f32 lo, f32 range) __asm__("_Z15RandRange728FC4Pjff");  // 0x7100728FC4

// m: the pin keeps the fmul (no fixed-point ucvtf), but the product lands in s5 instead of s2.

// 0x7100728FC4
f32 RandRange(u32* seed, f32 lo, f32 range) {
    u32 s = StepRandom(*seed);
    u32 bits = s & 0xFFFFFFF;
    *seed = s;
    f32 scale = kRandomStep;
    f32 r = (f32)bits;
    asm("" : "+w"(r));
    f32 prod1 = r * scale;
    return lo + prod1 * range;
}

// --- 0x710058A168: writes a value into the slot a key maps to
struct KeyEntry {
    u32 mKey;
    u32 mSlot;  // low 11 bits
};
struct KeyTable {
    u8 _pad0[0x18];
    KeyEntry* mEntries;  // 0x18
};
struct SlotValues {
    KeyTable* mTable;  // 0x00
    u32* mValues;      // 0x08
};

void SetSlotValue(SlotValues* s, const s16* key, u32 value)
    __asm__("_Z18SetSlotValue58A168P16SlotValues58A168PKsj");  // 0x710058A168

// 0x710058A168
void SetSlotValue(SlotValues* s, const s16* key, u32 value) {
    if (!s->mTable)
        return;
    s64 k = *key;
    if (k == -1)
        return;
    u32 i = ValueIndexOf(s->mTable->mEntries[k].mSlot);  // cold
    u32* v = s->mValues;  // cold
    v[i] = value;  // cold
}

// --- 0x71008636AC: object with vtable, a capacity, two unit scales and flags
extern const void* const vt_ScaledCounter[] __asm__("kVtable8636AC");  // 0x71018222C8

struct ScaledCounter {
    const void* const* mVtable;  // 0x00
    u64 mUnk08;                  // 0x08
    u64 mUnk10;                  // 0x10
    u32 mCount;                  // 0x18
    u32 mCapacity;               // 0x1C
    u16 mUnk20;                  // 0x20
    f32 mScaleX;                 // 0x24
    f32 mScaleY;                 // 0x28
    u8 mFlagA;                   // 0x2C
    u8 mFlagB;                   // 0x2D
    u8 mFlagC;                   // 0x2E
    u8 mFlagD;                   // 0x2F
    u8 mEnabled;                 // 0x30
};

void InitObj(ScaledCounter* o) __asm__("_Z13InitObj8636ACP9Obj8636AC");  // 0x71008636AC

// 0x71008636AC
void InitObj(ScaledCounter* o) {
    o->mVtable = vt_ScaledCounter;
    o->mUnk08 = 0;
    o->mUnk10 = 0;
    o->mCount = 0;
    o->mCapacity = 4;
    o->mUnk20 = 0;
    o->mFlagA = 1;
    o->mFlagB = 1;
    o->mFlagC = 0;
    o->mFlagD = 0;
    o->mScaleX = 1.0f;
    o->mScaleY = 1.0f;
    o->mEnabled = 1;
}

// --- 0x710058A19C: writes a 16-byte value at the slot a key maps to
struct Value16 {
    u64 a, b;
};

void SetSlotValue16(SlotValues* s, const s16* key, const Value16* value)
    __asm__("_Z21SetSlotValue16_58A19CP16SlotValues58A168PKsPK14Value16_58A19C");  // 0x710058A19C

// 0x710058A19C
void SetSlotValue16(SlotValues* s, const s16* key, const Value16* value) {
    if (!s->mTable)
        return;
    s16 k = *key;
    if (k == -1)
        return;
    auto lhs = s->mTable->mEntries[k].mSlot;
    auto rhs = 0x7FF;
    *(Value16*)&s->mValues[lhs & rhs] = *value;
}

// --- 0x7100910294 / 0x71009966A8 / 0x71009C664C: an empty id and a default value
struct IdValue {
    ObjId mId;     // 0x00
    f32 mValue;    // 0x14
};

void InitIdValue910294(IdValue* o) __asm__("_Z17InitIdValue910294P13IdValue910294");  // 0x7100910294

// 0x7100910294
void InitIdValue910294(IdValue* o) {
    o->mId = *GetEmptyObjId();
    o->mValue = 2.0f;
}

struct IdIndex {
    ObjId mId;     // 0x00
    s32 mIndex;    // 0x14
};

void InitIdIndex(IdIndex* o) __asm__("_Z17InitIdIndex9966A8P13IdIndex9966A8");  // 0x71009966A8

// 0x71009966A8
void InitIdIndex(IdIndex* o) {
    o->mId = *GetEmptyObjId();
    o->mIndex = -1;
}

void InitIdValue9C664C(IdValue* o) __asm__("_Z17InitIdValue9C664CP13IdValue910294");  // 0x71009C664C

// 0x71009C664C
void InitIdValue9C664C(IdValue* o) {
    o->mId = *GetEmptyObjId();
    o->mValue = 3.0f;
}

// --- 0x710091ABA8: a pointer, a count, a value range and a limit
struct RangeLimit {
    void* mPtr;          // 0x00
    u32 mCount;          // 0x08
    u8 _pad0C[4];
    u8 mRange[0x30];     // 0x10, ValueRange
    f32 mLimit;          // 0x40
    f32 mUnk44;          // 0x44
};

void InitRangeLimit(RangeLimit* o) __asm__("_Z20InitRangeLimit91ABA8P16RangeLimit91ABA8");  // 0x710091ABA8

// 0x710091ABA8
void InitRangeLimit(RangeLimit* o) {
    o->mPtr = nullptr;
    o->mCount = 0;
    ResetValueRange((ValueRange*)o->mRange);
    o->mLimit = 50.0f;
    o->mUnk44 = 0.0f;
}

// --- 0x71006905DC / 0x71006C096C: copies a four-word block that points at itself when set
struct SelfRef {
    void* mSelf;   // 0x00
    u64 mB;        // 0x08
    u64 mC;        // 0x10
    u64 mD;        // 0x18
};

struct RefAt270 {
    u8 _pad0[0x270];
    SelfRef mRef;  // 0x270

    void SetRef(const SelfRef* r) __asm__("_ZN11Owner6905DC6SetRefEPK13SelfRef6905DC");  // 0x71006905DC
};

// 0x71006905DC
void RefAt270::SetRef(const SelfRef* r) {
    if (&mRef == r)
        return;
    mRef.mSelf = r->mSelf;
    u64 b = r->mB, c = r->mC;
    mRef.mB = b;
    mRef.mC = c;
    mRef.mD = r->mD;
    if (mRef.mD)
        mRef.mSelf = &mRef;  // cold
}

struct RefAt840 {
    u8 _pad0[0x840];
    SelfRef mRef;  // 0x840

    void SetRef(const SelfRef* r) __asm__("_ZN11Owner6C096C6SetRefEPK13SelfRef6905DC");  // 0x71006C096C
};

// 0x71006C096C
void RefAt840::SetRef(const SelfRef* r) {
    if (&mRef == r)
        return;
    mRef.mSelf = r->mSelf;
    u64 b = r->mB, c = r->mC;
    mRef.mB = b;
    mRef.mC = c;
    mRef.mD = r->mD;
    if (mRef.mD)
        mRef.mSelf = &mRef;  // cold
}

// --- 0x71005BF978: an empty id, a value and two flags
struct IdFlags {
    ObjId mId;     // 0x00
    u32 mValue;    // 0x14
    u8 mFlagA;     // 0x18
    u8 mFlagB;     // 0x19
};

void InitIdFlags(IdFlags* o) __asm__("_Z17InitIdFlags5BF978P13IdFlags5BF978");  // 0x71005BF978

// 0x71005BF978
void InitIdFlags(IdFlags* o) {
    o->mId = *GetEmptyObjId();
    o->mValue = 0;
    o->mFlagA = 1;
    o->mFlagB = 0;
}

// --- 0x71006788E8: squared radius by kind
struct Kinds {
    u8 _pad0[0x38];
    s32 mLargeKind;  // 0x38
    u8 _pad3C[0x4C - 0x3C];
    s32 mMidKind;    // 0x4C
};
struct KindOwner {
    u8 _pad0[0x30];
    Kinds* mKinds;  // 0x30
};

f32 RadiusSq(KindOwner* o, const s32* kind) __asm__("_Z14RadiusSq6788E8P11Owner6788E8PKi");  // 0x71006788E8

// 0x71006788E8
[[gnu::cold]] f32 RadiusSq(KindOwner* o, const s32* kind) {
    Kinds* k = o->mKinds;
    f32 r;
    if (*kind == k->mMidKind)
        r = 24.0f;  // cold
    else
        r = *kind == k->mLargeKind ? 28.0f : 14.0f;
    return r * r;
}

// --- 0x71005BC0CC: asks the attached handler while enabled
struct Handler {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void _38();
    virtual void _40();
    virtual void _48();
    virtual void _50();
    virtual void _58();
    virtual bool IsActive(void* arg);  // 0x60
};
struct Parent {
    u8 _pad0[0x261];
    u8 mReady;  // 0x261
};
struct ActiveQuery {
    u8 _pad0[0x30];
    Parent* mParent;    // 0x30
    u8 _pad38[0x188 - 0x38];
    Handler* mHandler;  // 0x188
    u8 _pad190[0x1B0 - 0x190];
    u8 mEnabled;        // 0x1B0
    u8 _pad1B1[0x5CD - 0x1B1];
    u8 mNeedsParent;    // 0x5CD

    bool IsActive(void* arg) __asm__("_ZN9Obj5BC0CC8IsActiveEPv");  // 0x71005BC0CC
};

// 0x71005BC0CC
bool ActiveQuery::IsActive(void* arg) {
    if (mNeedsParent) {
        if (!mParent->mReady)  // cold
            return false;  // cold
        __asm__ volatile("");  // cold
    }
    if (!mEnabled)
        return false;  // hot
    return mHandler->IsActive(arg);  // cold
}

// --- 0x71006E4B6C: two zero words, three value ranges and a flag
struct Ranges {
    u64 mUnk00;          // 0x00
    u64 mUnk08;          // 0x08
    u8 mRange[3][0x30];  // 0x10, ValueRange
    u8 mFlag;            // 0xA0
};

void InitRanges(Ranges* o) __asm__("_Z16InitRanges6E4B6CP12Ranges6E4B6C");  // 0x71006E4B6C

// 0x71006E4B6C
void InitRanges(Ranges* o) {
    o->mUnk00 = 0;
    o->mUnk08 = 0;
    asm volatile("" ::: "memory");
    ResetValueRange((ValueRange*)o->mRange[0]);
    ResetValueRange((ValueRange*)o->mRange[1]);
    ResetValueRange((ValueRange*)o->mRange[2]);
    o->mFlag = 0;
}

// --- 0x7100786008: a "Convergence" parameter, a value range and flags
struct NamedFloatParam;
NamedFloatParam* InitConvergenceParam(NamedFloatParam* p);  // 0x710050D370

struct Convergence {
    u8 mParam[0x30];     // 0x00, NamedFloatParam
    u8 mRange[0x30];     // 0x30, ValueRange
    u32 mUnk60;          // 0x60
    u8 mFlagA;           // 0x64
    u8 mFlagB;           // 0x65
    u8 mFlagC;           // 0x66
};

void InitConvergence(Convergence* o) __asm__("_Z21InitConvergence786008P17Convergence786008");  // 0x7100786008

// 0x7100786008
void InitConvergence(Convergence* o) {
    InitConvergenceParam((NamedFloatParam*)o->mParam);
    ResetValueRange((ValueRange*)o->mRange);
    o->mUnk60 = 0;
    o->mFlagC = 0;
    o->mFlagA = 1;
    o->mFlagB = 0;
}

// --- 0x71007A453C: whether the current stage's threshold is reached
struct Stage {
    u8 _pad0[0x60];
    s32 mLocked;     // 0x60
    s32 mThreshold;  // 0x64
    u8 _pad68[0x88 - 0x68];
};
struct Group {
    u8 _pad0[0x18];
    Stage* mStages;  // 0x18
};
struct Data {
    u8 _pad0[0x20];
    Group* mGroups;  // 0x20, 32-byte entries
};
struct StageCheck {
    u8 _pad0[0x30];
    Data* mData;    // 0x30
    u8 _pad38[0x12C - 0x38];
    s32 mGroup;     // 0x12C
    u32 mStage;     // 0x130
    u8 _pad134[0x148 - 0x134];
    s32 mProgress;  // 0x148

    bool IsStageDone() __asm__("_ZN9Obj7A453C11IsStageDoneEv");  // 0x71007A453C
};

// 0x71007A453C
bool StageCheck::IsStageDone() {
    Data* d = mData;
    s32 g = mGroup;
    u32 st = mStage;
    Stage* s = &AtOffset<Group>(d->mGroups, (s64)g * 0x20)->mStages[st];
    s32 locked = s->mLocked;
    s32 threshold = s->mThreshold;
    return (locked != 0) | (mProgress >= threshold);
}

// --- 0x71007B5FF4: releases the owned object and frees the buffer
struct Deletable {
    virtual void _00();
    virtual void Delete();  // 0x08
};
struct BufferAndObject {
    u8 _pad0[0x1B8];
    void* mBuffer;       // 0x1B8
    Deletable* mObject;  // 0x1C0

    void Release() __asm__("_ZN11Owner7B5FF47ReleaseEv");  // 0x71007B5FF4
};

// 0x71007B5FF4
void BufferAndObject::Release() {
    if (Deletable* o = mObject) {
        mObject = nullptr;
        o->Delete();
    }
    Free(mBuffer);
}

// --- 0x7100981DBC: runs the (empty) reset of four 0x60-byte parts
struct Part;
void ResetPart(Part* p) __asm__("Fn_7100981DF4");  // 0x7100981DF4

struct Parts {
    u8 mParts[4][0x60];

    void Reset() __asm__("_ZN11Parts981DBC5ResetEv");  // 0x7100981DBC
};

// 0x7100981DBC
void Parts::Reset() {
    ResetPart((Part*)mParts[3]);
    ResetPart((Part*)mParts[2]);
    ResetPart((Part*)mParts[1]);
    ResetPart((Part*)mParts[0]);
}

// --- 0x71009B6AF0: the grapple beam muzzle effect name and empty state
struct FxEvent9B6AF0 {
    String mName;    // 0x00
    u64 mUnk18[6];   // 0x18

    FxEvent9B6AF0();  // 0x71009B6AF0
};

// 0x71009B6AF0
FxEvent9B6AF0::FxEvent9B6AF0() : mName(MakeString("FXEvent_Grapple_Beam_Muzzle")), mUnk18() {}

// --- 0x710055868C: clears the pending flags and notifies once fully set up
struct PendingNode {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void OnReady(void* a, void* b);  // 0x38

    u8 _pad08[0x1C - 0x08];
    u8 mFlags;            // 0x1C
    u8 _pad1D[3];
    PendingNode* mOwner;  // 0x20

    void ClearPending(void* a, void* b) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");  // 0x710055868C
};

// 0x710055868C
void PendingNode::ClearPending(void* a, void* b) {
    u8 f = mFlags;
    u8 state = f & kComponentStateMask;
    mFlags = f & ~kComponentSelfOn;
    if (mOwner == this)
        mFlags = f & ~(kComponentSelfOn | kComponentEntityOn);
    if (state == kComponentActive)
        OnReady(a, b);  // cold
}

// --- 0x710057D77C: four empty slots (invalid id, zero, unit scale, flag)
struct Slot {
    s64 mId = -1;        // 0x00
    u64 mUnk08 = 0;      // 0x08
    f32 mUnk10 = 0.0f;   // 0x10
    f32 mScale = 1.0f;   // 0x14
    u8 mFlag = 0;        // 0x18
};
struct Slots57D77C {
    Slot mSlots[4];

    Slots57D77C();  // 0x710057D77C
};

// 0x710057D77C
Slots57D77C::Slots57D77C() {}

// --- 0x71005B040C: a box moved by an offset
Box OffsetBox(const Box* box, const Vec3* d)
    __asm__("_Z15OffsetBox5B040CPK9Box5B040CPK11Vec3_5B040C");  // 0x71005B040C

// m: same operations, the z sums are scheduled and allocated differently.
// 0x71005B040C
Box OffsetBox(const Box* box, const Vec3* d) {
    Box r;
    r.mMin.x = box->mMin.x + d->x;
    r.mMin.y = box->mMin.y + d->y;
    r.mMax.x = d->x + box->mMax.x;
    r.mMax.y = d->y + box->mMax.y;
    r.mMin.z = box->mMin.z + d->z;
    r.mMax.z = d->z + box->mMax.z;
    return r;
}

// --- 0x71006917E4: tells the listener whether the node is ready and in mode 1 or 3
struct Listener {
    virtual void _00();
    virtual void _08();
    virtual void Notify(void* source, bool ready);  // 0x10
};
struct ListenedNode {
    u8 _pad0[0x1C];
    u8 mFlags;            // 0x1C
    u8 _pad1D[0x40 - 0x1D];
    u8 mSource[8];        // 0x40
    Listener* mListener;  // 0x48
    u8 _pad50[0x90 - 0x50];
    u32 mMode;            // 0x90

    void NotifyListener() __asm__("_ZN10Node6917E414NotifyListenerEv");  // 0x71006917E4
};

// 0x71006917E4
void ListenedNode::NotifyListener() {
    Listener* l = mListener;
    if (!l)
        return;
    bool ready = IsActiveState(mFlags);
    u32 mode = mMode;
    auto lhs = ready;
    auto rhs = ((mode & ~2u) == 1);
    l->Notify(mSource, lhs & rhs);
}

// --- 0x71008E39B8: a shared reference, a weight and cleared state
struct Weighted {
    u8 _pad0[0x18];
    u8 mDone;                 // 0x18
    u8 _pad19[7];
    TSharedPtr<void> mRef;    // 0x20
    u32 mUnk30;               // 0x30
    f32 mWeight;              // 0x34
    u64 mUnk38;               // 0x38
    u32 mUnk40;               // 0x40

    void Init(const TSharedPtr<void>* ref, f32 weight)
        __asm__("_ZN14Weighted8E39B84InitEPK10TSharedPtrIvEf");  // 0x71008E39B8
};

// 0x71008E39B8
void Weighted::Init(const TSharedPtr<void>* ref, f32 weight) {
    mDone = 0;
    mRef.mPtr = ref->mPtr;
    mRef.mOwner = ref->mOwner;
    mRef.mOwner->AddRef();
    mUnk30 = 0;
    mWeight = weight;
    mUnk38 = 0;
    mUnk40 = 0;
}

// --- 0x710091BA70 / 0x7100807C4C: append to an intrusive list
struct ListNode {
    void* mUnk00;
    ListNode* mPrev;  // 0x08
    ListNode* mNext;  // 0x10
};
struct List : TListBase<ListNode> {
    void PushBackA(ListNode* node) __asm__("_ZN10List91BA709PushBackAEP14ListNode91BA70");  // 0x710091BA70
    void PushBackB(ListNode* node) __asm__("_ZN10List91BA709PushBackBEP14ListNode91BA70");  // 0x7100807C4C
};

// 0x710091BA70
void List::PushBackA(ListNode* node) {  // hot
    ListNode* tail = mTail;
    node->mPrev = tail;
    node->mNext = nullptr;
    if (tail)
        tail->mNext = node;
    ++mCount;
    if (!mHead)
        mHead = node;
    if (mTail == tail)
        mTail = node;
}

// 0x7100807C4C
void List::PushBackB(ListNode* node) {  // hot
    ListNode* tail = mTail;
    node->mPrev = tail;
    if (tail)
        tail->mNext = node;
    node->mNext = nullptr;
    ++mCount;
    if (!mHead)
        mHead = node;
    if (mTail == tail)
        mTail = node;
}

// --- 0x7100658CD0: decibels to a linear gain (1 at or above 0 dB, silent at -95 dB and below)
f32 DbToGain(f32 db) __asm__("_Z14DbToGain658CD0f");  // 0x7100658CD0

// 0x7100658CD0
[[gnu::cold]] f32 DbToGain(f32 db) {
    f32 gain;
    if (db >= 0.0f) {
        gain = 1.0f;  // cold
        __asm__ volatile("");  // cold
    } else {
        gain = 0.0f;
        if (!(db <= -95.0f))
            return powf(10.0f, db * 0.05f);  // warm 10
    }
    return gain;
}

// --- 0x710080C420: an enum read through a table of 8 entries (1 when not found)
#include "game/InputStream.h"

bool MapEnumValue(u32* out, u32 value, const void* table, s32 count) __asm__("_Z12MapEnumValuePjjPK12EnumMapEntryi");
extern u8 kEnumTable[] __asm__("g_71013D6B24");

u32 ReadEnum(CInputStream& in) __asm__("_Z14ReadEnum80C420R12CInputStream");  // 0x710080C420

// 0x710080C420
u32 ReadEnum(CInputStream& in) {
    u32 mapped;
    u32 value = in.ReadLong();
    bool found = MapEnumValue(&mapped, value, kEnumTable, 8);
    return found ? mapped : 1;
}

// --- 0x7100888660: object with vtable, two id-reference blocks and a "Convergence" parameter
struct IdRefs;
void InitIdRefs(IdRefs* p) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");  // 0x710050D52C
extern const void* const kVtableD1AF783A[] __asm__("kVtable888660");  // 0x7101814C50

struct Obj888660 {
    const void* const* mVtable;  // 0x000
    u8 mIdsA[0x80];              // 0x008, IdRefs
    u8 mIdsB[0x80];              // 0x088, IdRefs
    u8 mParam[0x30];             // 0x108, NamedFloatParam

    void Init();  // 0x7100888660
};

// 0x7100888660
void Obj888660::Init() {
    mVtable = kVtableD1AF783A;
    InitIdRefs((IdRefs*)mIdsA);
    InitIdRefs((IdRefs*)mIdsB);
    InitConvergenceParam((NamedFloatParam*)mParam);
}

// --- 0x71008ECE60: the rotated y axis of a quaternion (compare QuatAxisZ, src/math/Quat.cpp)
Vec3 QuatAxisY(const Quat* q) __asm__("_Z14QuatAxis8ECE60PK10Quat8ECE60");  // 0x71008ECE60

// 0x71008ECE60
Vec3 QuatAxisY(const Quat* q) {
    f32 w = q->w, x = q->x;
    f32 x2 = x + x;
    f32 z = q->z, y = q->y;
    f32 z2 = z + z;
    f32 wx = w * x2;
    f32 wz = w * z2;
    f32 xx = x * x2;
    f32 xy = x2 * y;
    f32 yz = z2 * y;
    f32 zz = z * z2;
    Vec3 r;
    r.x = xy - wz;
    r.y = 1.0f - xx;
    r.y = r.y - zz;
    r.z = wx + yz;
    return r;
}

// --- 0x710058A1D4: writes a 12-byte value at the slot a key maps to
struct Value12 {
    u64 a;
    u32 b;
};

void SetSlotValue12(SlotValues* s, const s16* key, const Value12* value)
    __asm__("_Z21SetSlotValue12_58A1D4P16SlotValues58A168PKsPK14Value12_58A1D4");  // 0x710058A1D4

// m: x9/x10 swapped for the values pointer and the copied word (as in 0x710058A168).
// 0x710058A1D4
void SetSlotValue12(SlotValues* s, const s16* key, const Value12* value) {
    if (!s->mTable)
        return;
    s64 k = *key;
    if (k == -1)
        return;
    KeyEntry* e = &s->mTable->mEntries[k];  // cold
    u32* values = s->mValues;  // cold
    Value12* dst = (Value12*)&values[ValueIndexOf(e->mSlot)];  // cold
    dst->b = value->b;  // cold
    dst->a = value->a;  // cold
}

// --- 0x71005D5338: three empty ids, a zero pair and a flag
struct Ids {
    ObjId mIdA;      // 0x00
    u32 mUnk14;      // 0x14
    u32 mUnk18;      // 0x18
    ObjId mIdB;      // 0x1C
    ObjId mIdC;      // 0x30
    u8 mFlag;        // 0x44

    void Init() __asm__("_ZN9Ids5D53384InitEv");  // 0x71005D5338
};

// 0x71005D5338
void Ids::Init() {
    mIdA = gEmptyObjId;
    mUnk14 = 0;
    mUnk18 = 0;
    mIdB = gEmptyObjId;
    mIdC = mIdB;
    mFlag = 1;
}

// --- 0x71005FB520: a value of the selected entry while the node is ready
struct ValueEntry {
    u8 _pad0[0x194];
    f32 mValue;  // 0x194
    u8 _pad198[0x1D8 - 0x198];
};
struct ValueEntries {
    u8 _pad0[0x18];
    s32 mCount;            // 0x18
    u8 _pad1C[4];
    ValueEntry* mEntries;  // 0x20
};
struct ValueSelector {
    u8 _pad0[0x1C];
    u8 mFlags;            // 0x1C
    u8 _pad1D[0x30 - 0x1D];
    ValueEntries* mList;  // 0x30
    u8 _pad38[0x258 - 0x38];
    s32 mSelected;        // 0x258

    f32 SelectedValue() __asm__("_ZN10Node5FB52013SelectedValueEv");  // 0x71005FB520
};

// 0x71005FB520
f32 ValueSelector::SelectedValue() {
    if (!IsActiveState(mFlags))
        return 0.0f;
    s32 i = mSelected;
    if (i < 0)
        return 0.0f;
    ValueEntries* l = mList;
    if (l->mCount <= i || !l->mEntries)
        return 0.0f;
    return l->mEntries[(u32)i].mValue;
}

// --- 0x7100633650: 3x3 matrix (rows) times a vector
struct Mtx33 {
    f32 m[9];
};

Vec3 MulVec(const Mtx33* m, const Vec3* v)
    __asm__("_Z12MulVec633650PK12Mtx33_633650PK11Vec3_8ECE60");  // 0x7100633650

// 0x7100633650
Vec3 MulVec(const Mtx33* m, const Vec3* v) {
    Vec3 r;
    r.x = v->x * m->m[0] + v->y * m->m[1] + v->z * m->m[2];
    r.y = v->x * m->m[3] + v->y * m->m[4] + v->z * m->m[5];
    r.z = v->x * m->m[6] + v->y * m->m[7] + v->z * m->m[8];
    return r;
}

// --- 0x710076AABC: erases one node of a map (the successor is computed and dropped)
#include "util/RBTree.h"

struct Map {
    u32 unk00;
    s32 mCount;            // 0x04
    RBTreeAnchor mTree;    // 0x08
};

void EraseNode(Map* map, RBNode* node, RBTreeAnchor* itTree)
    __asm__("_Z15EraseNode76AABCP9Map76AABCP6RBNodeP12RBTreeAnchor");  // 0x710076AABC

// 0x710076AABC
void EraseNode(Map* map, RBNode* node, RBTreeAnchor* itTree) {
    RBTreeNext(itTree, node);
    Free(RBTreeErase(&map->mTree, node));
    --map->mCount;
}

// --- 0x71009536C0: two value ranges and five limits
struct TwoRanges {
    u8 mRangeA[0x30];  // 0x00, ValueRange
    u8 mRangeB[0x30];  // 0x30, ValueRange
    f32 mUnk60;        // 0x60
    f32 mUnk64;        // 0x64
    f32 mUnk68;        // 0x68
    f32 mUnk6C;        // 0x6C
    f32 mUnk70;        // 0x70
};

void InitTwoRanges(TwoRanges* o) __asm__("_Z19InitTwoRanges9536C0P15TwoRanges9536C0");  // 0x71009536C0

// 0x71009536C0
void InitTwoRanges(TwoRanges* o) {
    ResetValueRange((ValueRange*)o->mRangeA);
    ResetValueRange((ValueRange*)o->mRangeB);
    o->mUnk60 = 75.0f;
    o->mUnk64 = 50.0f;
    o->mUnk68 = 6.0f;
    o->mUnk6C = 25.0f;
    o->mUnk70 = 4.0f;
}

// --- 0x71007E7A94: three value ranges and their limits
struct RangeSet {
    u8 mRanges[3][0x30];  // 0x00, ValueRange
    f32 mMin;             // 0x90
    f32 mMax;             // 0x94
    f32 mFactor;          // 0x98
    u8 mEnabled;          // 0x9C
};

void InitRangeSet(RangeSet* o) __asm__("_Z18InitRangeSet7E7A94P14RangeSet7E7A94");  // 0x71007E7A94

// 0x71007E7A94
void InitRangeSet(RangeSet* o) {
    ResetValueRange((ValueRange*)o->mRanges[0]);
    ResetValueRange((ValueRange*)o->mRanges[1]);
    ResetValueRange((ValueRange*)o->mRanges[2]);
    o->mMin = 15.0f;
    o->mMax = 75.0f;
    o->mFactor = 0.95f;
    o->mEnabled = 1;
}

// --- 0x71009EBD8C: a value range, cleared words, an empty id and defaults

struct RangeIdDefaults {
    u8 mRange[0x30];  // 0x00, ValueRange
    u64 mUnk30[4];    // 0x30
    ObjId mId;        // 0x50
    f32 mValue;       // 0x64
    s32 mCount;       // 0x68
    u8 mEnabled;      // 0x6C
};

void InitRangeIdDefaults(RangeIdDefaults* o)
    __asm__("_Z25InitRangeIdDefaults9EBD8CP21RangeIdDefaults9EBD8C");  // 0x71009EBD8C

// 0x71009EBD8C
void InitRangeIdDefaults(RangeIdDefaults* o) {
    ResetValueRange((ValueRange*)o->mRange);
    o->mUnk30[0] = 0;
    o->mUnk30[1] = 0;
    o->mUnk30[2] = 0;
    o->mUnk30[3] = 0;
    o->mId = *GetEmptyObjId();
    o->mValue = 10.0f;
    o->mCount = 10;
    o->mEnabled = 1;
}

// --- 0x71007D7A1C: a shared pointer, a value range, id references and cleared flags
struct IdRefs6E79F8;
void InitIdRefs(IdRefs6E79F8* p) __asm__("_Z16InitIdRefs6E79F8P12IdRefs6E79F8");  // 0x71006E79F8

struct SharedRangeIds7D7A1C {
    TSharedPtr<void> mShared;  // 0x00
    u8 mRange[0x30];           // 0x10, ValueRange
    u8 mIds[0xE8];             // 0x40, IdRefs6E79F8
    u16 mFlags;                // 0x128
    u8 mFlag;                  // 0x12A

    SharedRangeIds7D7A1C();  // 0x71007D7A1C
};

// 0x71007D7A1C
SharedRangeIds7D7A1C::SharedRangeIds7D7A1C() {
    ResetValueRange((ValueRange*)mRange);
    InitIdRefs((IdRefs6E79F8*)mIds);
    mFlags = 0;
    mFlag = 0;
}

// --- 0x7100871900: a derived object around a shared pointer (base ctor Fn_7100871954)
void ConstructBase(void* self) __asm__("Fn_7100871954");  // 0x7100871954, sets the base vtable
extern u8 vt_SharedHolder[] __asm__("g_7101786478");

struct SharedHolder {
    void* mVtbl;               // 0x00
    u64 mUnk08;                // 0x08
    u64 mUnk10;                // 0x10
    TSharedPtr<void> mShared;  // 0x18
    u64 mUnk28;                // 0x28
    u64 mUnk30;                // 0x30
};

void ConstructSharedHolder(SharedHolder* o)
    __asm__("_Z27ConstructSharedHolder871900P18SharedHolder871900");  // 0x7100871900

// 0x7100871900
void ConstructSharedHolder(SharedHolder* o) {
    ConstructBase(o);
    o->mVtbl = vt_SharedHolder;
    o->mUnk08 = 0;
    o->mUnk10 = 0;
    new (&o->mShared) TSharedPtr<void>();
    o->mUnk28 = 0;
    o->mUnk30 = 0;
}
