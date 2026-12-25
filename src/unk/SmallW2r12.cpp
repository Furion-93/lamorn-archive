// Small constructors and helpers found bottom-up (work2, round 12). Names are guesses.
#include "types.h"
#include "main/Module.h"
#include "util/ObjId.h"
#include "util/String.h"
#include "util/SharedPtr.h"
#include "util/TList.h"

// --- 0x710082BBB4: two flags and three float pairs
struct Params82BBB4 {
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

void InitParams82BBB4(Params82BBB4* p);  // 0x710082BBB4

// 0x710082BBB4
void InitParams82BBB4(Params82BBB4* p) {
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
struct Entry897050 {
    u8 _pad0[0x19C];
    s32 mValue;  // 0x19C
    u8 _pad1A0[0x1D8 - 0x1A0];
};
struct EntryList897050 {
    u8 _pad0[0x18];
    s32 mCount;            // 0x18
    u8 _pad1C[4];
    Entry897050* mEntries; // 0x20
};
struct Owner897050 {
    u8 _pad0[0x30];
    EntryList897050* mList;  // 0x30
    u8 _pad38[0x258 - 0x38];
    s32 mSelected;           // 0x258
    s32 mSelectedValue;      // 0x25C
};

void CacheSelected897050(Owner897050* o);  // 0x7100897050

// 0x7100897050
void CacheSelected897050(Owner897050* o) {
    s32 i = o->mSelected;
    if (i < 0 || i >= o->mList->mCount)
        return;
    o->mSelectedValue = o->mList->mEntries[(u32)i].mValue;
}

// --- 0x7100871660: object with vtable, a kind, four invalid ids and zeroed tail
extern const void* const kVtable871660[];  // 0x7101786558

struct Obj871660 {
    const void* const* mVtable;  // 0x00
    u64 mOwner;                  // 0x08
    u32 mKind;                   // 0x10
    s32 mIds[4];                 // 0x14
    u8 mSlot;                    // 0x24
    u64 mData[4];                // 0x28
};

void InitObj871660(Obj871660* o);  // 0x7100871660

// 0x7100871660
void InitObj871660(Obj871660* o) {
    o->mVtable = kVtable871660;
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
struct IdScale7917BC {
    ObjId mId;     // 0x00
    f32 mScale;    // 0x14
};

void InitIdScale7917BC(IdScale7917BC* o);  // 0x71007917BC

// 0x71007917BC
void InitIdScale7917BC(IdScale7917BC* o) {
    o->mId = *GetEmptyObjId();
    o->mScale = 10.0f;
}

struct IdCount804928 {
    ObjId mId;     // 0x00
    u32 mCount;    // 0x14
};

void InitIdCount804928(IdCount804928* o);  // 0x7100804928

// 0x7100804928
void InitIdCount804928(IdCount804928* o) {
    o->mId = *GetEmptyObjId();
    o->mCount = 1;
}

// --- 0x7100728FC4: linear congruential random float in [lo, lo + range)
f32 RandRange728FC4(u32* seed, f32 lo, f32 range);  // 0x7100728FC4

// m: the pin keeps the fmul (no fixed-point ucvtf), but the product lands in s5 instead of s2.

// 0x7100728FC4
f32 RandRange728FC4(u32* seed, f32 lo, f32 range) {
    u32 s = *seed * 0x41C64E6D + 12345;
    u32 bits = s & 0xFFFFFFF;
    *seed = s;
    f32 scale = 0x1p-28f;
    f32 r = (f32)bits;
    asm("" : "+w"(r));
    return lo + r * scale * range;
}

// --- 0x710058A168: writes a value into the slot a key maps to
struct KeyEntry58A168 {
    u32 mKey;
    u32 mSlot;  // low 11 bits
};
struct KeyTable58A168 {
    u8 _pad0[0x18];
    KeyEntry58A168* mEntries;  // 0x18
};
struct SlotValues58A168 {
    KeyTable58A168* mTable;  // 0x00
    u32* mValues;            // 0x08
};

void SetSlotValue58A168(SlotValues58A168* s, const s16* key, u32 value);  // 0x710058A168

// m: the values pointer is loaded into x10 instead of reusing x9.
// 0x710058A168
void SetSlotValue58A168(SlotValues58A168* s, const s16* key, u32 value) {
    if (!s->mTable)
        return;
    s64 k = *key;
    if (k == -1)
        return;
    KeyEntry58A168* e = &s->mTable->mEntries[k];  // cold
    s->mValues[e->mSlot & 0x7FF] = value;  // cold
}

// --- 0x71008636AC: object with vtable, a capacity, two unit scales and flags
extern const void* const kVtable8636AC[];  // 0x71018222C8

struct Obj8636AC {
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

void InitObj8636AC(Obj8636AC* o);  // 0x71008636AC

// 0x71008636AC
void InitObj8636AC(Obj8636AC* o) {
    o->mVtable = kVtable8636AC;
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
struct Value16_58A19C {
    u64 a, b;
};

void SetSlotValue16_58A19C(SlotValues58A168* s, const s16* key, const Value16_58A19C* value);  // 0x710058A19C

// m: the values pointer is loaded into x10 instead of reusing x9 (as in 0x710058A168).
// 0x710058A19C
void SetSlotValue16_58A19C(SlotValues58A168* s, const s16* key, const Value16_58A19C* value) {
    if (!s->mTable)
        return;
    s16 k = *key;
    if (k == -1)
        return;
    *(Value16_58A19C*)&s->mValues[s->mTable->mEntries[k].mSlot & 0x7FF] = *value;
}

// --- 0x7100910294 / 0x71009966A8 / 0x71009C664C: an empty id and a default value
struct IdValue910294 {
    ObjId mId;     // 0x00
    f32 mValue;    // 0x14
};

void InitIdValue910294(IdValue910294* o);  // 0x7100910294

// 0x7100910294
void InitIdValue910294(IdValue910294* o) {
    o->mId = *GetEmptyObjId();
    o->mValue = 2.0f;
}

struct IdIndex9966A8 {
    ObjId mId;     // 0x00
    s32 mIndex;    // 0x14
};

void InitIdIndex9966A8(IdIndex9966A8* o);  // 0x71009966A8

// 0x71009966A8
void InitIdIndex9966A8(IdIndex9966A8* o) {
    o->mId = *GetEmptyObjId();
    o->mIndex = -1;
}

void InitIdValue9C664C(IdValue910294* o);  // 0x71009C664C

// 0x71009C664C
void InitIdValue9C664C(IdValue910294* o) {
    o->mId = *GetEmptyObjId();
    o->mValue = 3.0f;
}

// --- 0x710091ABA8: a pointer, a count, a value range and a limit
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct RangeLimit91ABA8 {
    void* mPtr;          // 0x00
    u32 mCount;          // 0x08
    u8 _pad0C[4];
    u8 mRange[0x30];     // 0x10, ValueRange
    f32 mLimit;          // 0x40
    f32 mUnk44;          // 0x44
};

void InitRangeLimit91ABA8(RangeLimit91ABA8* o);  // 0x710091ABA8

// 0x710091ABA8
void InitRangeLimit91ABA8(RangeLimit91ABA8* o) {
    o->mPtr = nullptr;
    o->mCount = 0;
    ResetValueRange((ValueRange*)o->mRange);
    o->mLimit = 50.0f;
    o->mUnk44 = 0.0f;
}

// --- 0x71006905DC / 0x71006C096C: copies a four-word block that points at itself when set
struct SelfRef6905DC {
    void* mSelf;   // 0x00
    u64 mB;        // 0x08
    u64 mC;        // 0x10
    u64 mD;        // 0x18
};

struct Owner6905DC {
    u8 _pad0[0x270];
    SelfRef6905DC mRef;  // 0x270

    void SetRef(const SelfRef6905DC* r);  // 0x71006905DC
};

// 0x71006905DC
void Owner6905DC::SetRef(const SelfRef6905DC* r) {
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

struct Owner6C096C {
    u8 _pad0[0x840];
    SelfRef6905DC mRef;  // 0x840

    void SetRef(const SelfRef6905DC* r);  // 0x71006C096C
};

// 0x71006C096C
void Owner6C096C::SetRef(const SelfRef6905DC* r) {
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
struct IdFlags5BF978 {
    ObjId mId;     // 0x00
    u32 mValue;    // 0x14
    u8 mFlagA;     // 0x18
    u8 mFlagB;     // 0x19
};

void InitIdFlags5BF978(IdFlags5BF978* o);  // 0x71005BF978

// 0x71005BF978
void InitIdFlags5BF978(IdFlags5BF978* o) {
    o->mId = *GetEmptyObjId();
    o->mValue = 0;
    o->mFlagA = 1;
    o->mFlagB = 0;
}

// --- 0x71006788E8: squared radius by kind
struct Kinds6788E8 {
    u8 _pad0[0x38];
    s32 mLargeKind;  // 0x38
    u8 _pad3C[0x4C - 0x3C];
    s32 mMidKind;    // 0x4C
};
struct Owner6788E8 {
    u8 _pad0[0x30];
    Kinds6788E8* mKinds;  // 0x30
};

f32 RadiusSq6788E8(Owner6788E8* o, const s32* kind);  // 0x71006788E8

// 0x71006788E8
[[gnu::cold]] f32 RadiusSq6788E8(Owner6788E8* o, const s32* kind) {
    Kinds6788E8* k = o->mKinds;
    f32 r;
    if (*kind == k->mMidKind)
        r = 24.0f;  // cold
    else
        r = *kind == k->mLargeKind ? 28.0f : 14.0f;
    return r * r;
}

// --- 0x71005BC0CC: asks the attached handler while enabled
struct Handler5BC0CC {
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
struct Parent5BC0CC {
    u8 _pad0[0x261];
    u8 mReady;  // 0x261
};
struct Obj5BC0CC {
    u8 _pad0[0x30];
    Parent5BC0CC* mParent;     // 0x30
    u8 _pad38[0x188 - 0x38];
    Handler5BC0CC* mHandler;   // 0x188
    u8 _pad190[0x1B0 - 0x190];
    u8 mEnabled;               // 0x1B0
    u8 _pad1B1[0x5CD - 0x1B1];
    u8 mNeedsParent;           // 0x5CD

    bool IsActive(void* arg);  // 0x71005BC0CC
};

// 0x71005BC0CC
bool Obj5BC0CC::IsActive(void* arg) {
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
struct Ranges6E4B6C {
    u64 mUnk00;          // 0x00
    u64 mUnk08;          // 0x08
    u8 mRange[3][0x30];  // 0x10, ValueRange
    u8 mFlag;            // 0xA0
};

void InitRanges6E4B6C(Ranges6E4B6C* o);  // 0x71006E4B6C

// 0x71006E4B6C
void InitRanges6E4B6C(Ranges6E4B6C* o) {
    o->mUnk00 = 0;
    o->mUnk08 = 0;
    ResetValueRange((ValueRange*)o->mRange[0]);
    ResetValueRange((ValueRange*)o->mRange[1]);
    ResetValueRange((ValueRange*)o->mRange[2]);
    o->mFlag = 0;
}

// --- 0x7100786008: a "Convergence" parameter, a value range and flags
struct NamedFloatParam;
NamedFloatParam* InitConvergenceParam(NamedFloatParam* p);  // 0x710050D370

struct Convergence786008 {
    u8 mParam[0x30];     // 0x00, NamedFloatParam
    u8 mRange[0x30];     // 0x30, ValueRange
    u32 mUnk60;          // 0x60
    u8 mFlagA;           // 0x64
    u8 mFlagB;           // 0x65
    u8 mFlagC;           // 0x66
};

void InitConvergence786008(Convergence786008* o);  // 0x7100786008

// 0x7100786008
void InitConvergence786008(Convergence786008* o) {
    InitConvergenceParam((NamedFloatParam*)o->mParam);
    ResetValueRange((ValueRange*)o->mRange);
    o->mUnk60 = 0;
    o->mFlagC = 0;
    o->mFlagA = 1;
    o->mFlagB = 0;
}

// --- 0x71007A453C: whether the current stage's threshold is reached
struct Stage7A453C {
    u8 _pad0[0x60];
    s32 mLocked;     // 0x60
    s32 mThreshold;  // 0x64
    u8 _pad68[0x88 - 0x68];
};
struct Group7A453C {
    u8 _pad0[0x18];
    Stage7A453C* mStages;  // 0x18
};
struct Data7A453C {
    u8 _pad0[0x20];
    Group7A453C* mGroups;  // 0x20, 32-byte entries
};
struct Obj7A453C {
    u8 _pad0[0x30];
    Data7A453C* mData;     // 0x30
    u8 _pad38[0x12C - 0x38];
    s32 mGroup;            // 0x12C
    u32 mStage;            // 0x130
    u8 _pad134[0x148 - 0x134];
    s32 mProgress;         // 0x148

    bool IsStageDone();  // 0x71007A453C
};

// 0x71007A453C
bool Obj7A453C::IsStageDone() {
    Data7A453C* d = mData;
    s32 g = mGroup;
    u32 st = mStage;
    Stage7A453C* s = &((Group7A453C*)((u8*)d->mGroups + (s64)g * 0x20))->mStages[st];
    s32 locked = s->mLocked;
    s32 threshold = s->mThreshold;
    return (locked != 0) | (mProgress >= threshold);
}

// --- 0x71007B5FF4: releases the owned object and frees the buffer
struct Deletable7B5FF4 {
    virtual void _00();
    virtual void Delete();  // 0x08
};
struct Owner7B5FF4 {
    u8 _pad0[0x1B8];
    void* mBuffer;              // 0x1B8
    Deletable7B5FF4* mObject;   // 0x1C0

    void Release();  // 0x71007B5FF4
};

void Free(void* ptr);  // 0x7100002A38

// 0x71007B5FF4
void Owner7B5FF4::Release() {
    if (Deletable7B5FF4* o = mObject) {
        mObject = nullptr;
        o->Delete();
    }
    Free(mBuffer);
}

// --- 0x7100981DBC: runs the (empty) reset of four 0x60-byte parts
struct Part981DF4;
void ResetPart981DF4(Part981DF4* p) __asm__("Fn_7100981DF4");  // 0x7100981DF4

struct Parts981DBC {
    u8 mParts[4][0x60];

    void Reset();  // 0x7100981DBC
};

// 0x7100981DBC
void Parts981DBC::Reset() {
    ResetPart981DF4((Part981DF4*)mParts[3]);
    ResetPart981DF4((Part981DF4*)mParts[2]);
    ResetPart981DF4((Part981DF4*)mParts[1]);
    ResetPart981DF4((Part981DF4*)mParts[0]);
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
struct Node55868C {
    virtual void _00();
    virtual void _08();
    virtual void _10();
    virtual void _18();
    virtual void _20();
    virtual void _28();
    virtual void _30();
    virtual void OnReady(void* a, void* b);  // 0x38

    u8 _pad08[0x1C - 0x08];
    u8 mFlags;          // 0x1C
    u8 _pad1D[3];
    Node55868C* mOwner; // 0x20

    void ClearPending(void* a, void* b);  // 0x710055868C
};

// 0x710055868C
void Node55868C::ClearPending(void* a, void* b) {
    u8 f = mFlags;
    u8 state = f & 0xF8;
    mFlags = f & ~0x08;
    if (mOwner == this)
        mFlags = f & ~0x18;
    if (state == 0xD8)
        OnReady(a, b);  // cold
}

// --- 0x710057D77C: four empty slots (invalid id, zero, unit scale, flag)
struct Slot57D77C {
    s64 mId = -1;        // 0x00
    u64 mUnk08 = 0;      // 0x08
    f32 mUnk10 = 0.0f;   // 0x10
    f32 mScale = 1.0f;   // 0x14
    u8 mFlag = 0;        // 0x18
};
struct Slots57D77C {
    Slot57D77C mSlots[4];

    Slots57D77C();  // 0x710057D77C
};

// 0x710057D77C
Slots57D77C::Slots57D77C() {}

// --- 0x71005B040C: a box moved by an offset
struct Vec3_5B040C {
    f32 x, y, z;
};
struct Box5B040C {
    Vec3_5B040C mMin;  // 0x00
    Vec3_5B040C mMax;  // 0x0C
};

Box5B040C OffsetBox5B040C(const Box5B040C* box, const Vec3_5B040C* d);  // 0x71005B040C

// m: same operations, the z sums are scheduled and allocated differently.
// 0x71005B040C
Box5B040C OffsetBox5B040C(const Box5B040C* box, const Vec3_5B040C* d) {
    Box5B040C r;
    r.mMin.x = box->mMin.x + d->x;
    r.mMin.y = box->mMin.y + d->y;
    r.mMax.x = d->x + box->mMax.x;
    r.mMax.y = d->y + box->mMax.y;
    r.mMin.z = box->mMin.z + d->z;
    r.mMax.z = d->z + box->mMax.z;
    return r;
}

// --- 0x71006917E4: tells the listener whether the node is ready and in mode 1 or 3
struct Listener6917E4 {
    virtual void _00();
    virtual void _08();
    virtual void Notify(void* source, bool ready);  // 0x10
};
struct Node6917E4 {
    u8 _pad0[0x1C];
    u8 mFlags;                  // 0x1C
    u8 _pad1D[0x40 - 0x1D];
    u8 mSource[8];              // 0x40
    Listener6917E4* mListener;  // 0x48
    u8 _pad50[0x90 - 0x50];
    u32 mMode;                  // 0x90

    void NotifyListener();  // 0x71006917E4
};

// m: the vtable loads are scheduled after the flag test instead of before it.
// 0x71006917E4
void Node6917E4::NotifyListener() {
    Listener6917E4* l = mListener;
    if (!l)
        return;
    bool ready = (mFlags & 0xF8) == 0xD8;
    u32 mode = mMode;
    l->Notify(mSource, ready & ((mode & ~2u) == 1));
}

// --- 0x71008E39B8: a shared reference, a weight and cleared state
struct Weighted8E39B8 {
    u8 _pad0[0x18];
    u8 mDone;                 // 0x18
    u8 _pad19[7];
    TSharedPtr<void> mRef;    // 0x20
    u32 mUnk30;               // 0x30
    f32 mWeight;              // 0x34
    u64 mUnk38;               // 0x38
    u32 mUnk40;               // 0x40

    void Init(const TSharedPtr<void>* ref, f32 weight);  // 0x71008E39B8
};

// 0x71008E39B8
void Weighted8E39B8::Init(const TSharedPtr<void>* ref, f32 weight) {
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
struct ListNode91BA70 {
    void* mUnk00;
    ListNode91BA70* mPrev;  // 0x08
    ListNode91BA70* mNext;  // 0x10
};
struct List91BA70 : TListBase<ListNode91BA70> {
    void PushBackA(ListNode91BA70* node);  // 0x710091BA70
    void PushBackB(ListNode91BA70* node);  // 0x7100807C4C
};

// 0x710091BA70
void List91BA70::PushBackA(ListNode91BA70* node) {  // hot
    ListNode91BA70* tail = mTail;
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
void List91BA70::PushBackB(ListNode91BA70* node) {  // hot
    ListNode91BA70* tail = mTail;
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
extern "C" f32 powf(f32 x, f32 y);

f32 DbToGain658CD0(f32 db);  // 0x7100658CD0

// 0x7100658CD0
[[gnu::cold]] f32 DbToGain658CD0(f32 db) {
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
extern u8 kEnumTable80C420[] __asm__("g_71013D6B24");

u32 ReadEnum80C420(CInputStream& in);  // 0x710080C420

// 0x710080C420
u32 ReadEnum80C420(CInputStream& in) {
    u32 mapped;
    u32 value = in.ReadLong();
    bool found = MapEnumValue(&mapped, value, kEnumTable80C420, 8);
    return found ? mapped : 1;
}

// --- 0x7100888660: object with vtable, two id-reference blocks and a "Convergence" parameter
struct IdRefs50D52C;
void InitIdRefs50D52C(IdRefs50D52C* p);  // 0x710050D52C
extern const void* const kVtable888660[];  // 0x7101814C50

struct Obj888660 {
    const void* const* mVtable;  // 0x000
    u8 mIdsA[0x80];              // 0x008, IdRefs50D52C
    u8 mIdsB[0x80];              // 0x088, IdRefs50D52C
    u8 mParam[0x30];             // 0x108, NamedFloatParam

    void Init();  // 0x7100888660
};

// m: the vtable address is materialized after the argument setup instead of before.
// 0x7100888660
void Obj888660::Init() {
    mVtable = kVtable888660;
    InitIdRefs50D52C((IdRefs50D52C*)mIdsA);
    InitIdRefs50D52C((IdRefs50D52C*)mIdsB);
    InitConvergenceParam((NamedFloatParam*)mParam);
}

// --- 0x71008ECE60: one axis of a rotation quaternion's matrix
struct Quat8ECE60 {
    f32 x, y, z, w;
};
struct Vec3_8ECE60 {
    f32 x, y, z;
};

Vec3_8ECE60 QuatAxis8ECE60(const Quat8ECE60* q);  // 0x71008ECE60

// m: one product lands in s7 instead of s4.
// 0x71008ECE60
Vec3_8ECE60 QuatAxis8ECE60(const Quat8ECE60* q) {
    f32 x = q->x, y = q->y;
    f32 y2 = y + y;
    f32 w = q->w, z = q->z;
    f32 w2 = w + w;
    f32 xy = x * y2;
    f32 xw = x * w2;
    f32 yy = y * y2;
    f32 yz = y2 * z;
    f32 wz = w2 * z;
    f32 ww = w * w2;
    Vec3_8ECE60 r;
    r.x = yz - xw;
    r.y = 1.0f - yy;
    r.y = r.y - ww;
    r.z = xy + wz;
    return r;
}

// --- 0x710058A1D4: writes a 12-byte value at the slot a key maps to
struct Value12_58A1D4 {
    u64 a;
    u32 b;
};

void SetSlotValue12_58A1D4(SlotValues58A168* s, const s16* key, const Value12_58A1D4* value);  // 0x710058A1D4

// m: x9/x10 swapped for the values pointer and the copied word (as in 0x710058A168).
// 0x710058A1D4
void SetSlotValue12_58A1D4(SlotValues58A168* s, const s16* key, const Value12_58A1D4* value) {
    if (!s->mTable)
        return;
    s64 k = *key;
    if (k == -1)
        return;
    KeyEntry58A168* e = &s->mTable->mEntries[k];  // cold
    u32* values = s->mValues;  // cold
    Value12_58A1D4* dst = (Value12_58A1D4*)&values[e->mSlot & 0x7FF];  // cold
    dst->b = value->b;  // cold
    dst->a = value->a;  // cold
}

// --- 0x71005D5338: three empty ids, a zero pair and a flag
struct Ids5D5338 {
    ObjId mIdA;      // 0x00
    u32 mUnk14;      // 0x14
    u32 mUnk18;      // 0x18
    ObjId mIdB;      // 0x1C
    ObjId mIdC;      // 0x30
    u8 mFlag;        // 0x44

    void Init();  // 0x71005D5338
};

// 0x71005D5338
void Ids5D5338::Init() {
    mIdA = gEmptyObjId;
    mUnk14 = 0;
    mUnk18 = 0;
    mIdB = gEmptyObjId;
    mIdC = mIdB;
    mFlag = 1;
}

// --- 0x71005FB520: a value of the selected entry while the node is ready
struct Entry5FB520 {
    u8 _pad0[0x194];
    f32 mValue;  // 0x194
    u8 _pad198[0x1D8 - 0x198];
};
struct EntryList5FB520 {
    u8 _pad0[0x18];
    s32 mCount;             // 0x18
    u8 _pad1C[4];
    Entry5FB520* mEntries;  // 0x20
};
struct Node5FB520 {
    u8 _pad0[0x1C];
    u8 mFlags;               // 0x1C
    u8 _pad1D[0x30 - 0x1D];
    EntryList5FB520* mList;  // 0x30
    u8 _pad38[0x258 - 0x38];
    s32 mSelected;           // 0x258

    f32 SelectedValue();  // 0x71005FB520
};

// 0x71005FB520
f32 Node5FB520::SelectedValue() {
    if ((mFlags & 0xF8) != 0xD8)
        return 0.0f;
    s32 i = mSelected;
    if (i < 0)
        return 0.0f;
    EntryList5FB520* l = mList;
    if (l->mCount <= i || !l->mEntries)
        return 0.0f;
    return l->mEntries[(u32)i].mValue;
}

// --- 0x7100633650: 3x3 matrix (rows) times a vector
struct Mtx33_633650 {
    f32 m[9];
};

Vec3_8ECE60 MulVec633650(const Mtx33_633650* m, const Vec3_8ECE60* v);  // 0x7100633650

// 0x7100633650
Vec3_8ECE60 MulVec633650(const Mtx33_633650* m, const Vec3_8ECE60* v) {
    Vec3_8ECE60 r;
    r.x = v->x * m->m[0] + v->y * m->m[1] + v->z * m->m[2];
    r.y = v->x * m->m[3] + v->y * m->m[4] + v->z * m->m[5];
    r.z = v->x * m->m[6] + v->y * m->m[7] + v->z * m->m[8];
    return r;
}

// --- 0x710076AABC: erases one node of a map (the successor is computed and dropped)
#include "util/RBTree.h"

struct Map76AABC {
    u32 unk00;
    s32 mCount;            // 0x04
    RBTreeAnchor mTree;    // 0x08
};

void EraseNode76AABC(Map76AABC* map, RBNode* node, RBTreeAnchor* itTree);  // 0x710076AABC

// 0x710076AABC
void EraseNode76AABC(Map76AABC* map, RBNode* node, RBTreeAnchor* itTree) {
    RBTreeNext(itTree, node);
    Free(RBTreeErase(&map->mTree, node));
    --map->mCount;
}

// --- 0x71009536C0: two value ranges and five limits
struct TwoRanges9536C0 {
    u8 mRangeA[0x30];  // 0x00, ValueRange
    u8 mRangeB[0x30];  // 0x30, ValueRange
    f32 mUnk60;        // 0x60
    f32 mUnk64;        // 0x64
    f32 mUnk68;        // 0x68
    f32 mUnk6C;        // 0x6C
    f32 mUnk70;        // 0x70
};

void InitTwoRanges9536C0(TwoRanges9536C0* o);  // 0x71009536C0

// 0x71009536C0
void InitTwoRanges9536C0(TwoRanges9536C0* o) {
    ResetValueRange((ValueRange*)o->mRangeA);
    ResetValueRange((ValueRange*)o->mRangeB);
    o->mUnk60 = 75.0f;
    o->mUnk64 = 50.0f;
    o->mUnk68 = 6.0f;
    o->mUnk6C = 25.0f;
    o->mUnk70 = 4.0f;
}

// --- 0x71007E7A94: three value ranges and their limits
struct RangeSet7E7A94 {
    u8 mRanges[3][0x30];  // 0x00, ValueRange
    f32 mMin;             // 0x90
    f32 mMax;             // 0x94
    f32 mFactor;          // 0x98
    u8 mEnabled;          // 0x9C
};

void InitRangeSet7E7A94(RangeSet7E7A94* o);  // 0x71007E7A94

// 0x71007E7A94
void InitRangeSet7E7A94(RangeSet7E7A94* o) {
    ResetValueRange((ValueRange*)o->mRanges[0]);
    ResetValueRange((ValueRange*)o->mRanges[1]);
    ResetValueRange((ValueRange*)o->mRanges[2]);
    o->mMin = 15.0f;
    o->mMax = 75.0f;
    o->mFactor = 0.95f;
    o->mEnabled = 1;
}

// --- 0x71009EBD8C: a value range, cleared words, an empty id and defaults

struct RangeIdDefaults9EBD8C {
    u8 mRange[0x30];  // 0x00, ValueRange
    u64 mUnk30[4];    // 0x30
    ObjId mId;        // 0x50
    f32 mValue;       // 0x64
    s32 mCount;       // 0x68
    u8 mEnabled;      // 0x6C
};

void InitRangeIdDefaults9EBD8C(RangeIdDefaults9EBD8C* o);  // 0x71009EBD8C

// 0x71009EBD8C
void InitRangeIdDefaults9EBD8C(RangeIdDefaults9EBD8C* o) {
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
void InitIdRefs6E79F8(IdRefs6E79F8* p);  // 0x71006E79F8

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
    InitIdRefs6E79F8((IdRefs6E79F8*)mIds);
    mFlags = 0;
    mFlag = 0;
}

// --- 0x7100871900: a derived object around a shared pointer (base ctor Fn_7100871954)
void ConstructBase871954(void* self) __asm__("Fn_7100871954");  // 0x7100871954, sets the base vtable
extern u8 G_7101786478[] __asm__("g_7101786478");

inline void* operator new(size_t, void* where) { return where; }

struct SharedHolder871900 {
    void* mVtbl;               // 0x00
    u64 mUnk08;                // 0x08
    u64 mUnk10;                // 0x10
    TSharedPtr<void> mShared;  // 0x18
    u64 mUnk28;                // 0x28
    u64 mUnk30;                // 0x30
};

void ConstructSharedHolder871900(SharedHolder871900* o);  // 0x7100871900

// 0x7100871900
void ConstructSharedHolder871900(SharedHolder871900* o) {
    ConstructBase871954(o);
    o->mVtbl = G_7101786478;
    o->mUnk08 = 0;
    o->mUnk10 = 0;
    new (&o->mShared) TSharedPtr<void>();
    o->mUnk28 = 0;
    o->mUnk30 = 0;
}
