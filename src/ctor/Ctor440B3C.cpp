// Returns the objects linked to self (a small vector of 16 inline pointers): counts the links of kind
// g_71019FF794 that the filtered link cursor (Fn_7100065950) yields, plus self's own object when its options
// say so, reserves that many, puts self's object first and then the +0x20 object of every live linked
// entity. The two pushes are different inline copies (self's: PushBack8 and Free; the loop's: inline grow
// and the heap free). Cursor layout as in src/ui/RelayComponent.cpp. Names are guesses.
// equiv: REAL-EQUAL with tools/synth/Linked440B3C.py (--real --no-step-in --native 0x7100128838,0x7100BEBDA4);
// 63 % covered (the rest: the self push's spill and the cursor's active copy, dead).
#include "audio/AudioSlot.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct LinkEntry440B3C {
    u8 _00[0x30];
};

struct LinkList440B3C {
    u8 _00[0x10];
    s32 mCount;              // 0x10
    u8 _14[4];
    LinkEntry440B3C* mData;  // 0x18
};

struct LinkOwner440B3C {
    u8 _00[0x40];
    LinkList440B3C mLinks;  // 0x40
};

struct Options440B3C {
    u8 _00[0x7C];
    bool mWithSelf;  // 0x7C
};

struct Self440B3C {
    u8 _00[0x10];
    LinkOwner440B3C* mOwner;  // 0x10
    u8 _18[8];
    void* mObject;            // 0x20
    u8 _28[8];
    Options440B3C* mOptions;  // 0x30
};

struct Entity440B3C {
    u8 _00[0x18];
    u32 mId;       // 0x18
    u8 mFlags;     // 0x1C, bits 1..2: 2 = alive
    u8 _1D[3];
    void* mObject; // 0x20
};

struct Slot440B3C {
    Entity440B3C* mEntity;
    u64 _08;
};

struct Objects440B3C {
    u8 _00[0x570128];
    Slot440B3C mSlots[1];  // 0x570128, by handle & 0x1FFFF
};

struct Query440B3C {
    LinkList440B3C* mList;  // 0x00
    Self440B3C* mCtx;       // 0x08
    Objects440B3C* mDb;     // 0x10
    u32 mKind;              // 0x18
    void* mFilter;          // 0x20
};

struct Cursor440B3C {
    u8 mValue[0x18];  // 0x00, valid with mActive
    bool mActive;     // 0x18
    u8 _19[7];
    u32 m20;          // 0x20
    u8 _24[4];
    u64 m28[4];       // 0x28
    u32 mResult;      // 0x48
};

struct Iter440B3C {
    LinkEntry440B3C* mCur;
    LinkEntry440B3C* mEnd;
    Query440B3C* mQuery;
    Cursor440B3C mState;
};

void Advance440B3C(Query440B3C* q, Iter440B3C* it, LinkEntry440B3C* end, Cursor440B3C* cur) __asm__(
    "Fn_7100065950");  // 0x7100065950

extern const u32 gKind440B3C __asm__("g_71019FF794");  // 0x71019FF794

using Objects16_440B3C = SlotSmallVector<void*, 16>;
struct Heap440B3C {
    s32 mCount;
    s32 mCapacity;
    void** mData;
};
void PushBack8_440B3C(Heap440B3C* heap, void* const* value) __asm__("Fn_7100128838");  // 0x7100128838
void Grow8_440B3C(Heap440B3C* heap, s64 capacity) __asm__("Fn_7100BEBDA4");          // 0x7100BEBDA4 (D)

[[gnu::always_inline]] static inline Heap440B3C* HeapOf440B3C(Objects16_440B3C* v) {
    return (Heap440B3C*)&v->mHeap;
}

// the heap part's reserve: a new block of exactly `n`, the old items copied, the old block freed
[[gnu::always_inline]] static inline void ReserveHeap440B3C(Objects16_440B3C* v, u64 n) {
    if (n > (u64)(s64)v->mHeap.mCapacity) {
        void** data = n * 8 ? (void**)operator new[](n * 8, "NA(0)", nullptr) : nullptr;
        void** old = v->mHeap.mData;
        if (v->mHeap.mCount != 0) {
#pragma nounroll
            for (s64 i = 0; i < v->mHeap.mCount; i++)  // cold
                data[i] = old[i];  // cold
            old = v->mHeap.mData;  // cold
        }
        HeapFree(old);
        v->mHeap.mData = data;
        v->mHeap.mCapacity = n;
    }
}

[[gnu::always_inline]] static inline void MoveInline440B3C(Objects16_440B3C* v) {
#pragma nounroll
    for (s32 i = 0; i < v->mInline.mCount; i++)
        PushBack8_440B3C(HeapOf440B3C(v), &v->mInline.mItems[i]);
}

Objects16_440B3C Linked440B3C(Self440B3C* self, Objects440B3C* objects) __asm__("Fn_7100440B3C");

// 0x7100440B3C
Objects16_440B3C Linked440B3C(Self440B3C* self, Objects440B3C* objects) {
    Objects16_440B3C result;  // returned in place (x8)
    Objects16_440B3C* out = &result;
    bool withSelf = self->mOptions->mWithSelf;
    out->mSize = 0;
    out->mOnHeap = 0;
    out->mInline.mCount = 0;
    out->mHeap.mCount = 0;
    out->mHeap.mCapacity = 0;
    out->mHeap.mData = nullptr;
    out->mBegin = out->mInline.mItems;

    Query440B3C q;
    q.mList = &self->mOwner->mLinks;
    q.mCtx = self;
    q.mDb = objects;
    q.mKind = gKind440B3C;
    q.mFilter = nullptr;

    // count the matching links
    u64 n = 0;
    {
        Iter440B3C it;
        LinkEntry440B3C* data = q.mList->mData;
        s32 count = q.mList->mCount;
        it.mCur = data;
        it.mEnd = data + count;
        it.mState.mActive = false;
        it.mState.m20 = 0xFFFFFFFF;
        it.mState.mResult = 0xFFFFFFFF;
        it.mState.m28[0] = it.mState.m28[1] = it.mState.m28[2] = it.mState.m28[3] = 0;
        if (count != 0)
            Advance440B3C(&q, &it, data + count, &it.mState);
        Iter440B3C r;
        r.mCur = it.mCur;
        r.mEnd = it.mEnd;
        r.mQuery = &q;
        r.mState.mActive = it.mState.mActive;
        if (it.mState.mActive)
            __builtin_memcpy(r.mState.mValue, it.mState.mValue, 0x18);
        __builtin_memcpy(&r.mState.m20, &it.mState.m20, 0x2C);
        while (r.mCur != r.mEnd) {
            n++;
            Advance440B3C(r.mQuery, &r, r.mEnd, &r.mState);
        }
    }
    n += withSelf;

    // reserve
    if (!out->mOnHeap && n >= 17) {
        out->mOnHeap = 1;
        ReserveHeap440B3C(out, n);
        MoveInline440B3C(out);
        out->mBegin = out->mHeap.mData;
    }
    if (out->mOnHeap) {
        ReserveHeap440B3C(out, n);
        out->mBegin = out->mHeap.mData;
    }

    if (withSelf) {
        void* p = self->mObject;
        if (!out->mOnHeap) {
            u64 need = (s64)out->mSize + 1;
            if ((u32)need >= 17) {
                out->mOnHeap = 1;
                if ((u32)out->mHeap.mCapacity < (u32)need) {
                    void** data = (void**)operator new[](need * 8, "NA(0)", nullptr);
                    void** old = out->mHeap.mData;
#pragma nounroll
                    for (s64 i = 0; i < out->mHeap.mCount; i++)  // cold
                        data[i] = old[i];  // cold
                    Free(out->mHeap.mData);
                    out->mHeap.mData = data;
                    out->mHeap.mCapacity = need;
                }
                MoveInline440B3C(out);
                out->mBegin = out->mHeap.mData;
            }
        }
        if (!out->mOnHeap) {
            out->mInline.mItems[out->mInline.mCount] = p;
            out->mInline.mCount++;
        } else {
            PushBack8_440B3C(HeapOf440B3C(out), &p);
            out->mBegin = out->mHeap.mData;
        }
        out->mSize++;
    }

    Iter440B3C it;
    LinkEntry440B3C* data = q.mList->mData;
    s32 count = q.mList->mCount;
    it.mCur = data;
    it.mEnd = data + count;
    it.mQuery = &q;
    it.mState.mActive = false;
    it.mState.m20 = 0xFFFFFFFF;
    it.mState.mResult = 0xFFFFFFFF;
    it.mState.m28[0] = it.mState.m28[1] = it.mState.m28[2] = it.mState.m28[3] = 0;
    if (count != 0)
        Advance440B3C(&q, &it, data + count, &it.mState);
    while (it.mCur != it.mEnd) {
        u32 handle = it.mState.mResult;
        Entity440B3C* e = handle != 0xFFFFFFFF ? objects->mSlots[handle & 0x1FFFF].mEntity : nullptr;
        if (e && e->mId == handle && (e->mFlags & 6) == 2 && e->mObject) {
            void* p = e->mObject;
            if (!out->mOnHeap) {
                u64 need = (s64)out->mSize + 1;
                if ((u32)need >= 17) {
                    out->mOnHeap = 1;  // cold
                    if ((u32)out->mHeap.mCapacity < (u32)need) {  // cold
                        void** nd = (void**)operator new[](need * 8, "NA(0)", nullptr);  // cold
                        void** old = out->mHeap.mData;  // cold
                        if (out->mHeap.mCount != 0) {  // cold
#pragma nounroll
                            for (s64 i = 0; i < out->mHeap.mCount; i++)  // cold
                                nd[i] = old[i];  // cold
                            old = out->mHeap.mData;  // cold
                        }
                        HeapFree(old);  // cold
                        out->mHeap.mData = nd;  // cold
                        out->mHeap.mCapacity = need;  // cold
                    }
                    MoveInline440B3C(out);  // cold
                    out->mBegin = out->mHeap.mData;  // cold
                }
            }
            if (!out->mOnHeap) {
                out->mInline.mItems[out->mInline.mCount] = p;
                out->mInline.mCount++;
            } else {
                if (out->mHeap.mCount >= out->mHeap.mCapacity)
                    Grow8_440B3C(HeapOf440B3C(out), out->mHeap.mCapacity ? out->mHeap.mCapacity * 2 : 4);  // cold
                out->mHeap.mData[out->mHeap.mCount++] = p;
                out->mBegin = out->mHeap.mData;
            }
            out->mSize++;
        }
        Advance440B3C(it.mQuery, &it, it.mEnd, &it.mState);
    }
    return result;
}
