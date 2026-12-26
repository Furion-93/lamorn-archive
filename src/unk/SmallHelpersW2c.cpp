// Small helpers without a better home (round 4). Names are guesses.
#include "types.h"
#include "main/Module.h"
#include "util/ObjId.h"
#include "util/Opaque.h"
#include "util/SharedPtr.h"

// --- a block with unit scales and a cleared tail
struct Scales5F2E00 {
    f32 mScale[4];    // 0x00
    u64 mUnk10;       // 0x10, a unit float and a zero
    u8 mFlag18;       // 0x18
    u8 mUnk19[7];
    u8 mData[0x44];   // 0x20
    u8 mValid;        // 0x64
};

void InitScales5F2E00(Scales5F2E00* s);  // 0x71005F2E00

// m: store scheduling differs (the 0x10 pair is stored first in the original)
// 0x71005F2E00
void InitScales5F2E00(Scales5F2E00* s) {
    s->mUnk10 = 0x3F800000;
    s->mScale[0] = 1.0f;
    s->mScale[1] = 1.0f;
    s->mScale[2] = 1.0f;
    s->mScale[3] = 1.0f;
    s->mFlag18 = 0;
    FillBytes(s->mData, 0, sizeof(s->mData));
    s->mValid = 1;
}

// --- two empty ids
struct IdPair7DDB3C {
    ObjId a;  // 0x00
    ObjId b;  // 0x14

    IdPair7DDB3C();  // 0x71007DDB3C
};

// 0x71007DDB3C
IdPair7DDB3C::IdPair7DDB3C() : a(*GetEmptyObjId()), b(*GetEmptyObjId()) {}

// --- four value ranges and three tuning values
struct ValueRange;
void ResetValueRange(ValueRange* r) __asm__("Fn_7100226710");  // 0x7100226710

struct Ranges79EB20 {
    u8 mRange[4][0x30];  // 0x00, ValueRange
    f32 mUnkC0;          // 0xC0
    f32 mUnkC4;          // 0xC4
    f32 mUnkC8;          // 0xC8

    void Init();  // 0x710079EB20
};

// 0x710079EB20
void Ranges79EB20::Init() {
    ResetValueRange((ValueRange*)mRange[0]);
    ResetValueRange((ValueRange*)mRange[1]);
    ResetValueRange((ValueRange*)mRange[2]);
    ResetValueRange((ValueRange*)mRange[3]);
    mUnkC0 = 12.0f;
    mUnkC4 = 60.0f;
    mUnkC8 = 0.25f;
}

// --- three value ranges and tuning values
struct Ranges93E0C0 {
    u8 mRange[3][0x30];  // 0x00, ValueRange
    f32 mUnk90;          // 0x90
    f32 mUnk94;          // 0x94
    f32 mUnk98;          // 0x98
    f32 mUnk9C;          // 0x9C
    f32 mUnkA0;          // 0xA0
    f32 mUnkA4;          // 0xA4
    f32 mUnkA8;          // 0xA8
    f32 mUnkAC;          // 0xAC
    f32 mUnkB0;          // 0xB0
    f32 mUnkB4;          // 0xB4
    u8 mUnkB8;           // 0xB8

    void Init();  // 0x710093E0C0
};

// 0x710093E0C0
void Ranges93E0C0::Init() {
    ResetValueRange((ValueRange*)mRange[0]);
    ResetValueRange((ValueRange*)mRange[1]);
    ResetValueRange((ValueRange*)mRange[2]);
    mUnk90 = 0.25f;
    mUnk94 = 20.0f;
    mUnk98 = 0.75f;
    mUnk9C = 25.0f;
    mUnkA0 = 1.25f;
    mUnkA4 = 30.0f;
    mUnkA8 = 0.33f;
    mUnkAC = 0.0f;
    mUnkB0 = 10.0f;
    mUnkB4 = 95.0f;
    mUnkB8 = 1;
}

// --- copy of the 3x3 rotation part of a matrix with 16-byte rows
struct Rows92DB64 {
    f32 m[3][4];
};

void CopyRotation92DB64(Rows92DB64* dst, const Rows92DB64* src);  // 0x710092DB64

// 0x710092DB64
void CopyRotation92DB64(Rows92DB64* dst, const Rows92DB64* src) {
    for (int r = 0; r < 3; r++) {
        dst->m[r][0] = src->m[r][0];
        dst->m[r][1] = src->m[r][1];
        dst->m[r][2] = src->m[r][2];
    }
}

// --- an id, an empty shared pointer and cleared flags
struct IdShared57370C {
    ObjId mId;                // 0x00
    u32 mUnk14;
    TSharedPtr<void> mPtr;    // 0x18
    u16 mUnk28 = 0;
    u8 mUnk2A = 0;
    u32 mUnk2C = 0;
    u16 mUnk30 = 0;
    u8 mUnk32 = 1;
    u8 mUnk33[4] = {};

    IdShared57370C();  // 0x710057370C
};

// 0x710057370C
IdShared57370C::IdShared57370C() : mId(gEmptyObjId) {}

// --- forwards a call to every listener of an array
struct Listener827E24 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Notify(void* a, void* b);  // 0x18
};

struct ListenerEntry827E24 {
    void* mKey;
    Listener827E24* mListener;
};

struct Event827E24 {
    u8 mUnk00[0x20];
    void* mData;  // 0x20
};

struct Listeners827E24 {
    u8 mUnk00[8];
    s32 mCount;                     // 0x08
    ListenerEntry827E24* mEntries;  // 0x10

    void NotifyAll(void* a, const Event827E24* e);  // 0x7100827E24
};

// m: the loop keeps the arguments in other registers (extra moves around the call)
// 0x7100827E24
void Listeners827E24::NotifyAll(void* a, const Event827E24* e) {
#pragma nounroll
    for (ListenerEntry827E24 *it = mEntries, *end = mEntries + mCount; it != end; ++it)  // warm 2
        it->mListener->Notify(a, e->mData);  // warm 2
    return;
}

// --- a singly linked free list that hands every node to a release callback
struct FreeNode9FFE00 {
    FreeNode9FFE00* mNext;
};

struct FreeList9FFE00 {
    u8 mUnk00[0x10];
    FreeNode9FFE00* mHead;                 // 0x10
    u8 mUnk18[8];
    void (*mRelease)(FreeNode9FFE00* n);   // 0x20

    FreeNode9FFE00* Pop() {
        FreeNode9FFE00* n = mHead;
        if (n)
            mHead = n->mNext;
        return n;
    }

    void ReleaseAll();  // 0x71009FFE00
};

// M: clang threads the first empty pop to the exit and counts down, the original loops plainly
// 0x71009FFE00
void FreeList9FFE00::ReleaseAll() {
    s32 count = 0;
    for (FreeNode9FFE00* n = mHead; n; n = n->mNext)
        count++;
    for (; count != 0; count--)
        if (FreeNode9FFE00* n = Pop())
            mRelease(n);
}

// --- an optional listener array notified with the owner
struct Owner801600;

struct Listener801600 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Notify(void* a, Owner801600* owner, void* data);  // 0x18
};

struct ListenerEntry801600 {
    Listener801600* mListener;
    void* mUnk08;
};

struct Listeners801600 {
    s32 mCount;                     // 0x00
    ListenerEntry801600* mEntries;  // 0x08
};

struct Owner801600 {
    u8 mUnk000[0x20];
    void* mData;                    // 0x020
    u8 mUnk028[0x118 - 0x28];
    Listeners801600* mListeners;    // 0x118

    void NotifyListeners(void* a);  // 0x7100801600
};

// 0x7100801600
void Owner801600::NotifyListeners(void* a) {
    if (Listeners801600* l = mListeners) {
#pragma nounroll
        for (ListenerEntry801600 *it = l->mEntries, *end = l->mEntries + l->mCount; it != end; ++it)
            it->mListener->Notify(a, this, mData);
    }
}

// --- sends a fixed message to the handler registered for an id and direction
struct Msg6DB15C {
    u32 mValue;   // 0x4BFFFFFF
    u32 mHandle;  // ~0
};

struct Handler6DB15C {
    void (*mFunc)(void* data, void* sender, Msg6DB15C* msg);
    u8 mUnk08[5];
    u8 mData[1];  // 0x0D
};

struct Dispatch6DB15C {
    Handler6DB15C** mHandlers;  // 0x00
    u8 mUnk08[0x30];
    u16* mSlots;                // 0x38, handler index per (id << 1 | flag) ^ 1
};

struct Context6DB15C {
    u8 mUnk00[0xA0];
    Dispatch6DB15C* mDispatch;  // 0xA0
};

struct Sender6DB15C {
    void* mUnk00;
    Context6DB15C* mContext;  // 0x08
};

bool SendFixedMsg6DB15C(Sender6DB15C* s, u32 id, bool flag);  // 0x71006DB15C

// 0x71006DB15C
bool SendFixedMsg6DB15C(Sender6DB15C* s, u32 id, bool flag) {
    Dispatch6DB15C* d = s->mContext->mDispatch;
    if (!d)
        return false;
    Handler6DB15C* h = d->mHandlers[d->mSlots[(s32)(((id << 1) | flag) ^ 1)]];
    if (!h)
        return false;
    Msg6DB15C msg = {0x4BFFFFFF, 0xFFFFFFFF};
    h->mFunc(h->mData, s, &msg);
    return true;
}

// --- a destructor that runs ten out-of-line member destructors (empty, in another unit)
void MemberDtor93B68C(void* p) __asm__("Fn_710093B68C");  // 0x710093B68C
void MemberDtor93B690(void* p) __asm__("Fn_710093B690");  // 0x710093B690
void MemberDtor93B694(void* p) __asm__("Fn_710093B694");  // 0x710093B694
void MemberDtor93B698(void* p) __asm__("Fn_710093B698");  // 0x710093B698
void MemberDtor93B69C(void* p) __asm__("Fn_710093B69C");  // 0x710093B69C
void MemberDtor93B6A0(void* p) __asm__("Fn_710093B6A0");  // 0x710093B6A0
void MemberDtor93B6A4(void* p) __asm__("Fn_710093B6A4");  // 0x710093B6A4
void MemberDtor93B6A8(void* p) __asm__("Fn_710093B6A8");  // 0x710093B6A8
void MemberDtor93B6AC(void* p) __asm__("Fn_710093B6AC");  // 0x710093B6AC
void MemberDtor93B6B0(void* p) __asm__("Fn_710093B6B0");  // 0x710093B6B0

struct Members93B624 {
    u8 mBytes[0x44];

    ~Members93B624();  // 0x710093B624
};

// 0x710093B624
Members93B624::~Members93B624() {
    MemberDtor93B68C(mBytes + 0x40);
    MemberDtor93B690(mBytes + 0x3C);
    MemberDtor93B694(mBytes + 0x38);
    MemberDtor93B698(mBytes + 0x34);
    MemberDtor93B69C(mBytes + 0x2C);
    MemberDtor93B6A0(mBytes + 0x24);
    MemberDtor93B6A4(mBytes + 0x1C);
    MemberDtor93B6A8(mBytes + 0x18);
    MemberDtor93B6AC(mBytes + 0x8);
    MemberDtor93B6B0(mBytes + 0x0);
}

// --- unlink from an intrusive doubly linked list with a count
struct ListNode987928 {
    void* mUnk00;
    ListNode987928* mPrev;  // 0x08
    ListNode987928* mNext;  // 0x10
};

struct List987928 {
    ListNode987928* mHead;  // 0x00
    ListNode987928* mTail;  // 0x08
    s64 mCount;             // 0x10

    // the original reads the next link again after every store through a node
    [[gnu::always_inline]] static ListNode987928* LoadNext(ListNode987928* n) {
        return *(ListNode987928* volatile*)&n->mNext;
    }

    struct Iter {
        ListNode987928* mNode;
        List987928* mList;
    };

    void Remove(ListNode987928* n);   // 0x7100987928
    Iter Erase(ListNode987928* n);    // 0x710073FF34
};

// 0x7100987928
void List987928::Remove(ListNode987928* n) {
    if (mHead == n)
        mHead = n->mNext;
    if (mTail == n)
        mTail = n->mPrev;
    --mCount;
    if (n->mPrev)
        n->mPrev->mNext = LoadNext(n);  // warm 1
    if (LoadNext(n))
        n->mNext->mPrev = n->mPrev;  // warm 2
    n->mPrev = nullptr;
    n->mNext = nullptr;
}

// an iterator to the node after n (n may be null, as in the original the unlink then reads through it)
// 0x710073FF34
List987928::Iter List987928::Erase(ListNode987928* n) {
    ListNode987928* nextNode;
    if (n) {
        nextNode = n->mNext;
    } else {
        nextNode = nullptr;  // cold
        asm("" : "+r"(nextNode));  // cold
    }
    Iter next = {nextNode, this};
    if (mHead == n)
        mHead = n->mNext;
    if (mTail == n)
        mTail = n->mPrev;
    --mCount;
    if (n->mPrev)
        n->mPrev->mNext = LoadNext(n);  // warm 1
    if (LoadNext(n))
        n->mNext->mPrev = n->mPrev;
    n->mPrev = nullptr;
    n->mNext = nullptr;
    return next;
}

// --- an object with a shared back-reference block that points at it
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750

struct BackRef903128 {
    u64 mUnk00[4];
    void* mOwner;    // 0x20
    u64 mUnk28;
    s32 mRefCount;   // 0x30
};

struct Owner903128 {
    struct { u64 a, b; } mUnk00;
    u64 mUnk10;
    u64 mUnk18;
    u8 mData[0x48];          // 0x20
    BackRef903128* mBackRef; // 0x68

    void Init();  // 0x7100903128
};

// m: the three head stores pair as 8/0x10 + 0 instead of 0x10 + 0/8
// 0x7100903128
void Owner903128::Init() {
    mUnk10 = 0;
    mUnk00 = {};
    FillBytes(mData, 0, sizeof(mData));
    BackRef903128* r = (BackRef903128*)AllocGameMemory(0x34, 1, 15, nullptr);
    r->mUnk00[0] = 0;
    r->mUnk00[1] = 0;
    r->mRefCount = 0;
    r->mUnk00[2] = 0;
    r->mUnk00[3] = 0;
    r->mOwner = nullptr;
    r->mUnk28 = 0;
    mBackRef = r;
    __atomic_add_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST);
    mBackRef->mOwner = this;
}

// --- query setup: ids, a radius and its square, flags
struct Query5B5100 {
    s64 mIds[3];        // 0x00, ~0
    u64 mUnk18;
    u64 mUnk20[4];
    u64 mUnk40;
    u8 mUnk48[0x78 - 0x48];
    u8 mFlag78;
    u8 mUnk79[0xB0 - 0x79];
    u8 mFlagB0;
    u8 mUnkB1[0xE4 - 0xB1];
    u8 mFlagE4;
    f32 mRadius;        // 0xE8
    f32 mRadiusSq;      // 0xEC
    u32 mUnkF0;
    u8 mUnkF4[8];
    f32 mUnkFC;         // -1
    u32 mUnk100;
    s32 mUnk104;        // ~0
    u32 mArgB;          // 0x108
    u32 mArgA;          // 0x10C
    s32 mUnk110;        // ~0
    u32 mUnk114[4];
    u8 mModeIsOne;      // 0x124
    u8 mFlag125;
    u8 mFlag126;
    u8 mFlag127;
    u8 mFlag128;
    u8 mFlag129;
    u8 mFlag12A;

    void Init(f32 radius, u32 a, u32 b, s32 mode);  // 0x71005B5100
};

// m: store scheduling (the radius and its square are stored as a pair here)
// 0x71005B5100
void Query5B5100::Init(f32 radius, u32 a, u32 b, s32 mode) {
    mIds[0] = -1;
    mIds[1] = -1;
    mIds[2] = -1;
    mUnk18 = 0;
    mUnk20[0] = 0;
    mUnk20[1] = 0;
    mUnk20[2] = 0;
    mUnk20[3] = 0;
    mUnk40 = 0;
    mFlag78 = 0;
    mFlagB0 = 0;
    mFlagE4 = 0;
    mRadius = radius;
    mRadiusSq = radius * radius;
    mUnkF0 = 0;
    mUnkFC = -1.0f;
    mUnk100 = 0;
    mUnk104 = -1;
    mArgB = b;
    mArgA = a;
    mUnk110 = -1;
    mUnk114[0] = 0;
    mUnk114[1] = 0;
    mUnk114[2] = 0;
    mUnk114[3] = 0;
    mModeIsOne = mode == 1;
    mFlag125 = 0;
    mFlag126 = 0;
    mFlag127 = 1;
    mFlag128 = 0;
    mFlag129 = 1;
    mFlag12A = 0;
}

// --- whether two tracked values moved away from their last seen values

struct Source8635A4 {
    u8 mUnk00[0xF0];
    f32 mValueA;  // 0xF0
    f32 mValueB;  // 0xF4
};

struct Tracker8635A4 {
    u8 mUnk00[0x1C];
    u8 mState;                // 0x1C, bits 3..7
    u8 mUnk1D[0x30 - 0x1D];
    Source8635A4* mSource;    // 0x30
    u8 mUnk38[0x198 - 0x38];
    u8 mForce;                // 0x198
    f32 mLastA;               // 0x19C
    f32 mLastB;               // 0x1A0
    f32 mOverrideA;           // 0x1A4
    u8 mHasOverrideA;         // 0x1A8
    f32 mOverrideB;           // 0x1AC
    u8 mHasOverrideB;         // 0x1B0

    bool HasChanged();  // 0x71008635A4
};

// M: clang selects the value address (csel) where the original branches and loads in each arm
// 0x71008635A4
[[gnu::cold]] bool Tracker8635A4::HasChanged() {
    if ((mState & 0xF8) != 0xD8)
        return false;
    if (mForce)
        return true;
    f32 a = mHasOverrideA ? mOverrideA : mSource->mValueA;
    if (!(__builtin_fabsf(a - mLastA) < 1e-5f))
        return true;
    f32 b = mHasOverrideB ? mOverrideB : mSource->mValueB;
    if (!(__builtin_fabsf(b - mLastB) < 1e-5f))
        return true;
    return false;
}

// --- an optional pair of shared pointers
struct OptPair5549AC {
    u8 mUnk00[0x50];
    union {
        struct {
            TSharedPtr<void> mFirst;   // 0x50
            TSharedPtr<void> mSecond;  // 0x60
        };
    };
    u8 mUnk70[8];
    u8 mHasValue;                      // 0x78

    void Reset();  // 0x71005549AC
};

// 0x71005549AC
void OptPair5549AC::Reset() {  // hot 10000
    if (mHasValue) {
        if (__atomic_sub_fetch(&mSecond.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mSecond.mOwner->Destroy();  // warm 500
        if (__atomic_sub_fetch(&mFirst.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mFirst.mOwner->Destroy();  // warm 500
    }
}

// --- ten flags packed into a mask
struct Flags506E40 {
    bool mFlag[10];
};

u32 PackFlags506E40(const Flags506E40* f);  // 0x7100506E40

// m: the original loads every flag up front (scheduling only)
// 0x7100506E40
u32 PackFlags506E40(const Flags506E40* f) {
    const Flags506E40& c = *f;
    u32 mask = c.mFlag[0];
    mask = !c.mFlag[1] ? mask : mask | 0x2;
    mask = !c.mFlag[2] ? mask : mask | 0x4;
    mask = !c.mFlag[3] ? mask : mask | 0x8;
    mask = !c.mFlag[5] ? mask : mask | 0x10;
    mask = !c.mFlag[6] ? mask : mask | 0x20;
    mask = !c.mFlag[7] ? mask : mask | 0x40;
    mask = !c.mFlag[8] ? mask : mask | 0x80;
    mask = !c.mFlag[4] ? mask : mask | 0x100;
    mask = !c.mFlag[9] ? mask : mask | 0x200;
    return mask;
}

// --- whether a request is allowed by per-slot states, keyed overrides and a mask
struct Request90ACB8 {
    u16 mMask;    // 0x00
    s32 mSlot;    // 0x04
    u32 mFlags;   // 0x08, 1 / 8: always, 4: needs the enable flag
    u32 mKey;     // 0x0C
};

struct Override90ACB8 {
    u32 mKey;
    u8 mUnk04[0x10];
    s32 mState;   // 0x14, ~0: use the slot state
};

struct Gate90ACB8 {
    u32 mUnk00;
    s32 mSlotStates[7];             // 0x04
    u16 mMask;                      // 0x20
    s32 mOverrideCount;             // 0x24
    Override90ACB8 mOverrides[65];  // 0x28
    u8 mEnabled;                    // 0x640

    bool Allows(const Request90ACB8* r) const;  // 0x710090ACB8
};

// M: clang threads the constant results to their own returns; the original merges one state value
// and tests it once at the end
// 0x710090ACB8
bool Gate90ACB8::Allows(const Request90ACB8* r) const {
    s32 state;
    if (r->mSlot == -1) {
        state = 1;
    } else if (r->mFlags & 9) {
        state = 0;
    } else if ((r->mFlags & 4) && !mEnabled) {
        state = 1;
    } else {
        state = -1;
        for (const Override90ACB8 *it = mOverrides, *end = mOverrides + mOverrideCount; it != end; ++it) {
            if (it->mKey == r->mKey) {
                state = it->mState;
                break;
            }
        }
        if (state == -1)
            state = mSlotStates[r->mSlot];
        if (state == 0)
            state = r->mMask != 0 && (mMask & r->mMask) == 0;
    }
    return state == 0;
}

// --- parses "<two-letter code><int> <float> <float>"; the code's index in a table of codes, or -1
extern "C" {
char* strstr(const char* haystack, const char* needle);
long strtol(const char* str, char** end, int base);
float strtof(const char* str, char** end);
}

struct CodedValues57245C {
    s32 mCode;
    f32 mA;
    f32 mB;
    f32 mC;
};

CodedValues57245C ParseCodedValues57245C(const char* s);  // 0x710057245C

// m: the halving uses add+lsr instead of cmp+cinc (same result) and the table address is not
// rematerialized
// 0x710057245C
CodedValues57245C ParseCodedValues57245C(const char* s) {
    const char* codes = "LPHPBPNTPKLSHSLCDCPE";
    if (s && s[0]) {
        char* end;
        char code[3];
        code[0] = s[0];
        end = (char*)s + 2;
        code[2] = 0;
        code[1] = s[1];
        if (const char* found = strstr(codes, code)) {
            s32 index = (s32)(found - codes) / 2 + 1;
            if (index != -1) {
                f32 a = (f32)strtol(end, &end, 10);
                f32 b = strtof(end, &end);
                f32 c = strtof(end, nullptr);
                return {index, a, b, c};
            }
        }
    }
    return {-1, 0.0f, 0.0f, 0.0f};
}

// --- an id, an optional 0x30-byte block, a value and a shared pointer
struct Record87BEA8 {
    u64 mIdA;                 // 0x00
    u32 mIdB;                 // 0x08
    u8 mBlock[0x30];          // 0x0C
    u8 mHasBlock;             // 0x3C
    u64 mUnk40;               // 0x40
    TSharedPtr<void> mPtr;    // 0x48

    Record87BEA8& operator=(const Record87BEA8& o);  // 0x710087BEA8
};

// m: clang shrink-wraps the prologue past the self-assignment check; the rest matches
// 0x710087BEA8
Record87BEA8& Record87BEA8::operator=(const Record87BEA8& o) {  // hot
    mIdA = o.mIdA;
    mIdB = o.mIdB;
    if (this != &o) {
        if (o.mHasBlock) {
            u8 had = mHasBlock;  // cold
            CopyBytes(mBlock, o.mBlock, sizeof(mBlock));  // cold
            if (!had)  // cold
                mHasBlock = true;  // cold
        } else {
            mHasBlock = false;
        }
        mUnk40 = o.mUnk40;
        mPtr = o.mPtr;
    }
    return *this;
}

// --- the same message to the first handler slot of an id
bool SendFixedMsg40B9A0(Sender6DB15C* s, u32 id);  // 0x710040B9A0

// 0x710040B9A0
bool SendFixedMsg40B9A0(Sender6DB15C* s, u32 id) {
    Dispatch6DB15C* d = s->mContext->mDispatch;
    if (!d)
        return false;
    Handler6DB15C* h = d->mHandlers[d->mSlots[(s32)(id << 1)]];
    if (!h)
        return false;
    Msg6DB15C msg = {0x4BFFFFFF, 0xFFFFFFFF};
    h->mFunc(h->mData, s, &msg);
    return true;
}
