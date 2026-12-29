// Calls every callback of a list with two arguments, from a copy (a small vector with 32 inline
// callbacks), so callbacks may change the list. Names are guesses. M: harness with every instruction
// covered; the copies point into the frame, which is 0x10 bytes bigger here (two more saved registers).
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/PlacementNew.h"

struct CallbackTarget;

struct InlineCallback {
    InlineCallback(const InlineCallback& other) : mSelf(nullptr), mFn(nullptr), mFunc(0) {
        mSelf = other.mSelf;
        mFn = other.mFn;
        mFunc = other.mFunc;
        if (mFunc)
            mSelf = (CallbackTarget*)this;
    }
    CallbackTarget* mSelf;                         // 0x00
    void (CallbackTarget::*mFn)(void*, void*);     // 0x08
    u64 mFunc;                                     // 0x18
};

void ReserveCallbacks(HeapArray<InlineCallback>* a, u64 count)
    __asm__("_Z22ReserveCallbacks3B73DCP13CallbackArraym");  // 0x71003B73DC

struct Obj3B6610 {
    s32 mTotal;                   // 0x000
    u8 mOnHeap;                   // 0x004
    s32 mInlineCount;             // 0x008
    u32 mPad0C;
    u8 mInline[32][0x20];             // 0x010
    HeapArray<InlineCallback> mHeap;  // 0x410
    InlineCallback* mBegin;           // 0x420
};

u64 Init(Obj3B6610* self, u64 count) __asm__("_Z10Init3B6610P9Obj3B6610m");  // 0x71003B6610, moves to the heap past 32

struct Owner {
    u8 mPad0[0x48];
    s32 mCount;               // 0x48
    InlineCallback* mData;    // 0x50
};

void InvokeCallbacks(Owner* self, void* first, void* second) __asm__("fn_71003B6318");

// Status M: REAL-EQUAL on hand-made states (tools/synth/InvokeCallbacks3B6318.py, --no-step-in), 83 % covered;
// a copy that does not point at itself and swapped arguments are caught (DIFFERENT). Generated inputs say
// DIFFERENT: a functor copy points at itself on the stack, a generated (huge) this adjustment moves that
// address out of the stack range, and the compiled frame is 0x10 bigger, so `this` differs by 0x10.
// 0x71003B6318
void InvokeCallbacks(Owner* self, void* first, void* second) {
    s32 n = self->mCount;  // hot
    Obj3B6610 copy;
    copy.mTotal = 0;
    copy.mOnHeap = 0;
    copy.mInlineCount = 0;
    copy.mHeap.mCount = 0;
    copy.mHeap.mCapacity = 0;
    copy.mHeap.mData = nullptr;
    copy.mBegin = (InlineCallback*)copy.mInline;
    Init(&copy, n);
    if (copy.mOnHeap) {
        HeapArray<InlineCallback>* a = &copy.mHeap;
        if ((u32)a->mCapacity < (u32)n) {
            InlineCallback* data = (InlineCallback*)HeapAllocArray((s64)n * sizeof(InlineCallback));
            InlineCallback* src = a->mData;
            if (a->mCount != 0) {
                InlineCallback* end = src + a->mCount;
                #pragma nounroll
                for (InlineCallback* dst = data; src != end; ++src, ++dst)
                    new (dst) InlineCallback(*src);  // cold
                src = a->mData;  // cold
            }
            HeapFree(src);
            a->mData = data;
            a->mCapacity = n;
        }
        copy.mBegin = a->mData;
    }
    #pragma nounroll
    for (InlineCallback *it = self->mData, *end = it + self->mCount; it != end; ++it) {
        Init(&copy, copy.mTotal + 1);
        if (copy.mOnHeap) {
            HeapArray<InlineCallback>* a = &copy.mHeap;
            if (a->mCount >= a->mCapacity)
                ReserveCallbacks(a, DoubledCapacity(a->mCapacity));  // cold
            new (&a->mData[a->mCount++]) InlineCallback(*it);
            copy.mBegin = a->mData;
        } else {
            new (copy.mInline[copy.mInlineCount]) InlineCallback(*it);
            copy.mInlineCount++;
        }
        copy.mTotal++;
    }
    #pragma nounroll
    for (InlineCallback *it = copy.mBegin, *end = it + copy.mTotal; it != end; ++it)
        (it->mSelf->*it->mFn)(first, second);
    HeapFree(copy.mHeap.mData);
}
