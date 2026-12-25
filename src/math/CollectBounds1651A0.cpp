// Refills a small vector (32 inline 16-byte entries, then a heap array) with one entry per source
// object: its four floats at +0xCC when it is active (state byte +0x38 neither 0 nor 2, flag +0x78
// set), {0, 0, 0, FLT_MAX} otherwise. Names are guesses.
#include "types.h"

struct Entry1651A0 {
    f32 mValue[4];
};

struct HeapVec1651A0 {
    s32 mCount;
    s32 mCapacity;
    Entry1651A0* mData;  // 0x08
};

struct SmallVec1651A0 {
    s32 mCount;                    // 0x000
    bool mOnHeap;                  // 0x004
    s32 mInlineCount;              // 0x008
    Entry1651A0 mInline[32];       // 0x00C
    HeapVec1651A0 mHeap;           // 0x210
    Entry1651A0* mBegin;           // 0x220
};
static_assert(__builtin_offsetof(SmallVec1651A0, mHeap) == 0x210);
static_assert(__builtin_offsetof(SmallVec1651A0, mBegin) == 0x220);

struct Source1651A0 {
    u8 _00[0x38];
    u8 mState;    // 0x38
    u8 _39[0x78 - 0x39];
    bool mActive;  // 0x78
    u8 _79[0xCC - 0x79];
    f32 mValue[4];  // 0xCC
};

struct SourceList1651A0 {
    s32 mCount;
    u8 _04[4];
    Source1651A0** mItems;  // 0x08
};

void ReserveHeap1651A0(HeapVec1651A0* heap, u64 capacity)
    __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
void PushHeap1651A0(HeapVec1651A0* heap, const Entry1651A0* e) __asm__("Fn_710016C08C");

void CollectBounds1651A0(SmallVec1651A0* self, SourceList1651A0* src) __asm__("fn_71001651A0");

static inline void MoveToHeap(SmallVec1651A0* v, s64 capacity) {
    if (capacity < 0x21 || v->mOnHeap)
        return;
    v->mOnHeap = true;
    ReserveHeap1651A0(&v->mHeap, capacity);
    for (Entry1651A0 *it = v->mInline, *end = it + v->mInlineCount; it != end; ++it)
        PushHeap1651A0(&v->mHeap, it);
    v->mBegin = v->mHeap.mData;
}

static inline void Push(SmallVec1651A0* v, const Entry1651A0* e) {
    MoveToHeap(v, v->mCount + 1);
    if (v->mOnHeap) {
        PushHeap1651A0(&v->mHeap, e);
        v->mBegin = v->mHeap.mData;
    } else {
        v->mInline[v->mInlineCount++] = *e;
    }
    v->mCount++;
}

// 0x71001651A0
void CollectBounds1651A0(SmallVec1651A0* self, SourceList1651A0* src) {
    s64 n = src->mCount;
    self->mCount = 0;
    self->mInlineCount = 0;
    self->mHeap.mCount = 0;
    MoveToHeap(self, n);
    if (self->mOnHeap) {
        ReserveHeap1651A0(&self->mHeap, n);
        self->mBegin = self->mHeap.mData;
    }
    if (src->mCount == 0)
        return;
    for (Source1651A0 **it = src->mItems, **end = it + src->mCount; it != end; ++it) {
        Source1651A0* s = *it;
        Entry1651A0 e;
        if ((s->mState | 2) == 2 || !s->mActive) {
            e.mValue[0] = 0.0f;
            e.mValue[1] = 0.0f;
            e.mValue[2] = 0.0f;
            e.mValue[3] = 3.4028235e38f;
        } else {
            e.mValue[0] = s->mValue[0];
            e.mValue[1] = s->mValue[1];
            e.mValue[2] = s->mValue[2];
            e.mValue[3] = s->mValue[3];
        }
        Push(self, &e);
    }
}
