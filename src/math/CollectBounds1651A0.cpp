// Refills a small vector (32 inline 16-byte entries, then a heap array) with one entry per source
// object: its four floats at +0xCC when it is active (state byte +0x38 neither 0 nor 2, flag +0x78
// set), {0, 0, 0, FLT_MAX} otherwise. Names are guesses.
#include "math/Numbers.h"
#include "types.h"
#include "util/HeapArray.h"

struct Entry {
    f32 mValue[4];
};

struct SmallVec {
    s32 mCount;              // 0x000
    bool mOnHeap;            // 0x004
    s32 mInlineCount;        // 0x008
    Entry mInline[32];       // 0x00C
    HeapArray<Entry> mHeap;  // 0x210
    Entry* mBegin;           // 0x220
};
static_assert(__builtin_offsetof(SmallVec, mHeap) == 0x210);
static_assert(__builtin_offsetof(SmallVec, mBegin) == 0x220);

struct Source {
    u8 _00[0x38];
    u8 mState;    // 0x38
    u8 _39[0x78 - 0x39];
    bool mActive;  // 0x78
    u8 _79[0xCC - 0x79];
    f32 mValue[4];  // 0xCC
};

struct SourceList {
    s32 mCount;
    u8 _04[4];
    Source** mItems;  // 0x08
};

void ReserveHeap(HeapArray<Entry>* heap, u64 capacity)
    __asm__("_Z17ReserveHeapPair16P12PolicyVectorI6Pair1610HeapPolicyEm");
void PushHeap(HeapArray<Entry>* heap, const Entry* e) __asm__("Fn_710016C08C");

void CollectBounds(SmallVec* self, SourceList* src) __asm__("fn_71001651A0");

static inline void MoveToHeap(SmallVec* v, s64 capacity) {
    if (capacity < 0x21 || v->mOnHeap)
        return;
    v->mOnHeap = true;
    ReserveHeap(&v->mHeap, capacity);
    for (Entry *it = v->mInline, *end = it + v->mInlineCount; it != end; ++it)
        PushHeap(&v->mHeap, it);
    v->mBegin = v->mHeap.mData;
}

static inline void Push(SmallVec* v, const Entry* e) {
    MoveToHeap(v, v->mCount + 1);
    if (v->mOnHeap) {
        PushHeap(&v->mHeap, e);
        v->mBegin = v->mHeap.mData;
    } else {
        v->mInline[v->mInlineCount++] = *e;
    }
    v->mCount++;
}

// 0x71001651A0
void CollectBounds(SmallVec* self, SourceList* src) {
    s64 n = src->mCount;
    self->mCount = 0;
    self->mInlineCount = 0;
    self->mHeap.mCount = 0;
    MoveToHeap(self, n);
    if (self->mOnHeap) {
        ReserveHeap(&self->mHeap, n);
        self->mBegin = self->mHeap.mData;
    }
    if (src->mCount == 0)
        return;
    for (Source **it = src->mItems, **end = it + src->mCount; it != end; ++it) {
        Source* s = *it;
        Entry e;
        if ((s->mState | 2) == 2 || !s->mActive) {
            e.mValue[0] = 0.0f;
            e.mValue[1] = 0.0f;
            e.mValue[2] = 0.0f;
            e.mValue[3] = kMaxFloat;
        } else {
            e.mValue[0] = s->mValue[0];
            e.mValue[1] = s->mValue[1];
            e.mValue[2] = s->mValue[2];
            e.mValue[3] = s->mValue[3];
        }
        Push(self, &e);
    }
}
