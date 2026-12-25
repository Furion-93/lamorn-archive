// Collects, for each of 16 link types (0x71013CFC04) the live objects of kind `kind` linked to self's owner
// (a range over the filtered link iterator: begin inline, ++ is Fn_71002439E0), one record per object into
// a small vector (5 inline): the object's handle, its optional 20-byte value and a flag when it is of type
// 0x13E7569A (else the default value 0x71013CB294 and no flag). Iterator and query layout as in
// src/world/AttachTracker5FE714.cpp. Callers: 38. Names are guesses.
// equiv: INCONCLUSIVE 74 %, only weak (leftover x0 of a void function) with tools/synth/Collect43FF54.py
// (--real --no-step-in --native 0x71002439E0,0x71011C9934,0x710122CFE4,0x71004413B0,0x71004413F0,0x71004418BC);
// the rest is dead (the spill and heap reserve after Grow43FF54, the first element's re-assignment).
#include "audio/AudioSlot.h"
#include "util/SharedPtr.h"
#include "world/AttachTracker5FE714.h"

struct Value43FF54 {
    u8 mBytes[0x14];
};
extern const Value43FF54 kDefault43FF54 __asm__("g_71013CB294");  // 0x71013CB294
extern const u32 kTypes43FF54[16] __asm__("g_71013CFC04");        // 0x71013CFC04

struct Record43FF54 {
    u32 mHandle;        // 0x00
    Value43FF54 mValue; // 0x04
    u8 mFlag;           // 0x18
    u8 _19[7];
    bool mUnk20;        // 0x20
};
static_assert(sizeof(Record43FF54) == 0x24);

using Records43FF54 = SlotSmallVector<Record43FF54, 5>;

void Grow43FF54(Records43FF54* v, s64 capacity) __asm__("Fn_71004413B0");  // 0x71004413B0
void ReserveHeap43FF54(void* heap, s64 capacity) __asm__("_Z21ReservePodItems4413F0P12PodItemArrayILm36EEm");

class Linked43FF54 {
public:
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    u8 _08[0];
    Value43FF54 mValue;  // 0x08
    bool mHasValue;      // 0x1C
    u8 mFlag;            // 0x1D
};

struct LinkEntry43FF54 {
    u8 mKey[0x18];                 // 0x00
    TSharedPtr<Linked43FF54> mPtr; // 0x18
    u8 mByte;                      // 0x28
};

// the range: its begin and end iterators and the element at begin (an optional: no constructor)
struct Range43FF54 {
    Range43FF54() {}
    ~Range43FF54() {}

    Iter5FE714 mBegin;   // 0x00
    Iter5FE714 mEnd;     // 0x68
    u8 mKey[0x18];       // 0xD0
    union {
        TSharedPtr<Linked43FF54> mPtr;  // 0xE8, constructed while mHas
    };
    u8 mByte;            // 0xF8
    u8 _F9[7];
    bool mHas;           // 0x100
    u8 _101[7];
    u32 mHandle;         // 0x108
    bool mHasHandle;     // 0x10C
};
static_assert(sizeof(Range43FF54) == 0x110);
static_assert(__builtin_offsetof(Range43FF54, mHandle) == 0x108);

Range43FF54* Advance43FF54(Range43FF54* r) __asm__("Fn_71002439E0");  // 0x71002439E0

[[gnu::always_inline]] static inline void CopyIter43FF54(Iter5FE714* dst, const Iter5FE714* src) {
    dst->mCur = src->mCur;
    dst->mEnd = src->mEnd;
    dst->mQuery = src->mQuery;
    dst->mState.mUnk18 = src->mState.mUnk18;
    if (src->mState.mUnk18)
        __builtin_memcpy(dst->mState._00, src->mState._00, 0x18);
    __builtin_memcpy(&dst->mState.mUnk20, &src->mState.mUnk20, 0x2C);
}

[[gnu::always_inline]] static inline void Push43FF54(Records43FF54* v, const Record43FF54& rec) {
    s64 need = (s64)v->mSize + 1;
    s64 cap = v->mOnHeap ? v->mHeap.mCapacity : 5;
    if (need > cap) {
        s64 c = (u32)(cap * 2) > 1 ? (s64)(s32)(cap * 2) : 1;  // cold
        while (c < need)  // cold
            c <<= 1;  // cold
        Grow43FF54(v, c);  // cold
    }
    if ((u32)(v->mSize + 1) >= 6 && !v->mOnHeap) {
        v->mOnHeap = 1;  // cold
        ReserveHeap43FF54(&v->mHeap, (s64)(v->mSize + 1));  // cold
#pragma nounroll
        for (s32 i = 0; i < v->mInline.mCount; i++) {  // cold
            if (v->mHeap.mCount >= v->mHeap.mCapacity)  // cold
                ReserveHeap43FF54(&v->mHeap, v->mHeap.mCapacity ? v->mHeap.mCapacity * 2 : 4);  // cold
            __builtin_memcpy(&v->mHeap.mData[v->mHeap.mCount++], &v->mInline.mItems[i], 0x24);  // cold
        }
        v->mBegin = v->mHeap.mData;  // cold
    }
    if (v->mOnHeap) {
        if (v->mHeap.mCount >= v->mHeap.mCapacity)
            ReserveHeap43FF54(&v->mHeap, v->mHeap.mCapacity ? v->mHeap.mCapacity * 2 : 4);  // cold
        Record43FF54* r = &v->mHeap.mData[v->mHeap.mCount++];
        r->mHandle = rec.mHandle;
        r->mValue = rec.mValue;
        r->mFlag = rec.mFlag;
        r->mUnk20 = false;
        v->mBegin = v->mHeap.mData;
    } else {
        Record43FF54* r = &v->mInline.mItems[v->mInline.mCount];
        r->mUnk20 = false;
        r->mFlag = rec.mFlag;
        r->mHandle = rec.mHandle;
        r->mValue = rec.mValue;
        v->mInline.mCount++;
    }
    v->mSize++;
}

void Collect43FF54(Records43FF54* out, World5FE714* world, Self5FE714* self, u32 kind) __asm__("Fn_710043FF54");

// 0x710043FF54
void Collect43FF54(Records43FF54* out, World5FE714* world, Self5FE714* self, u32 kind) {
    for (s64 i = 0; i < 16; i++) {
        Objects5FE714* objects = &world->mObjects;
        SharedEntry30Vector* links = &self->mOwner->mLinks;
        Query5FE714 q;
        q.mObjects = objects;
        q.mList = links;
        q.mSelf = self;
        q.mObjects2 = objects;
        q.mKind = kind;
        q.mUnk28 = 0;
        q.mType = kTypes43FF54[i];
        q.mFilter = 0;
        s32 count = links->mCount;
        u8* data = (u8*)links->mData;
        Iter5FE714 it;
        it.mCur = data;
        it.mEnd = data + (s64)count * 0x30;
        it.mQuery = &q;
        it.mState.mUnk18 = 0;
        it.mState.mUnk20 = 0xFFFFFFFF;
        it.mState.mHandle = 0xFFFFFFFF;
        it.mState.mUnk28[0] = it.mState.mUnk28[1] = it.mState.mUnk28[2] = it.mState.mUnk28[3] = 0;
        if (count != 0)
            Advance5FE714(&q, &it, data + (s64)count * 0x30, &it.mState);

        Range43FF54 r;
        CopyIter43FF54(&r.mBegin, &it);
        u8* end = (u8*)q.mList->mData + (s64)q.mList->mCount * 0x30;
        r.mEnd.mCur = end;
        r.mEnd.mEnd = end;
        r.mEnd.mQuery = &q;
        r.mEnd.mState.mUnk18 = 0;
        r.mEnd.mState.mUnk20 = 0xFFFFFFFF;
        r.mEnd.mState.mHandle = 0xFFFFFFFF;
        __builtin_memset((u8*)&r + 0xD0, 0, 0x40);  // the element and the handle
        if (r.mBegin.mCur != r.mBegin.mEnd) {
            LinkEntry43FF54* e = (LinkEntry43FF54*)r.mBegin.mCur;
            TSharedPtr<Linked43FF54> tmp(e->mPtr);
            __builtin_memcpy(r.mKey, e->mKey, 0x18);
            if (r.mHas) {
                r.mPtr.MoveFrom(static_cast<TSharedPtr<Linked43FF54>&&>(tmp));
            } else {
                new (&r.mPtr) TSharedPtr<Linked43FF54>(static_cast<TSharedPtr<Linked43FF54>&&>(tmp));
                r.mHas = true;
            }
            r.mByte = e->mByte;
            if (!r.mHasHandle)
                r.mHasHandle = true;
            r.mHandle = r.mBegin.mState.mHandle;
        }
        for (; r.mBegin.mCur != r.mBegin.mEnd; Advance43FF54(&r)) {
            Record43FF54 rec;
            rec.mHandle = r.mHandle;
            rec.mValue = kDefault43FF54;
            rec.mFlag = 0;
            Linked43FF54* o = r.mPtr.mPtr;
            if (o && o->GetTypeId() == 0x13E7569A) {
                if (o->mHasValue)
                    rec.mValue = o->mValue;
                rec.mFlag = o->mFlag;
            }
            Push43FF54(out, rec);
        }
        if (r.mHas) {
            if (__atomic_sub_fetch(&r.mPtr.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                r.mPtr.mOwner->Destroy();  // cold
        }
    }
}
