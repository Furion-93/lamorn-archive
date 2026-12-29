#pragma once
// Reserve of arrays of 0x20-byte callbacks with inline storage: the copy points mSelf back at
// itself when the callback is set. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/PlacementNew.h"

struct CallbackData {
    u64 mUnk08;
    u64 mUnk10;
};

struct Unlinked {};

struct InlineCallback {
    // the copy without its own address: the caller sets it (`if (p->mFunc) p->mSelf = p;`)
    InlineCallback(const InlineCallback& other, Unlinked) : mSelf(nullptr), mData{0, 0}, mFunc(0) {
        mSelf = other.mSelf;
        mData = other.mData;
        mFunc = other.mFunc;
    }
    InlineCallback(const InlineCallback& other) : mSelf(nullptr), mData{0, 0}, mFunc(0) {
        mSelf = other.mSelf;
        mData = other.mData;
        mFunc = other.mFunc;
        if (mFunc)
            mSelf = this;  // cold
    }
    void* mSelf;  // 0x00
    CallbackData mData;  // 0x08
    u64 mFunc;    // 0x18
};

struct CallbackArray : HeapArray<InlineCallback> {};

// CheckZero: the allocation is skipped (null) for a zero size
template <bool CheckZero>
[[gnu::always_inline]] inline void ReserveCallbacks(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;
    if (CheckZero && count * sizeof(InlineCallback) == 0)
        data = nullptr;
    else
        data = (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));
    InlineCallback* src = a->mData;
    if (a->mCount != 0) {
        InlineCallback* end = src + a->mCount;
        for (InlineCallback* dst = data; src != end; ++src, ++dst)
            new (dst) InlineCallback(*src);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

// the same for arrays that are nearly always empty when they grow
template <bool CheckZero>
[[gnu::always_inline]] inline void ReserveEmptyCallbacks(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;
    if (CheckZero && count * sizeof(InlineCallback) == 0)
        data = nullptr;
    else
        data = (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));
    InlineCallback* src = a->mData;
    if (a->mCount != 0) {
        InlineCallback* end = src + a->mCount;  // cold
        for (InlineCallback* dst = data; src != end; ++src, ++dst)  // cold
            new (dst) InlineCallback(*src);  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

// The checked form of functions that seldom have elements to move: callers carry `// hot 100000`.
[[gnu::always_inline]] inline void ReserveCheckedCallbacks(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;  // count 90000
    if (count * sizeof(InlineCallback) == 0)  // count 90000
        data = nullptr;  // cold
    else  // count 90000
        data = (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));  // count 90000
    InlineCallback* src = a->mData;  // count 90000
    if (a->mCount != 0) {  // count 90000
        InlineCallback* end = src + a->mCount;  // count 5
#pragma nounroll
        for (InlineCallback* dst = data; src != end; ++src, ++dst) {  // count 5
            new (dst) InlineCallback(*src);  // count 5
        }  // count 5
        src = a->mData;  // count 5
    }  // count 5
    Free(src);  // count 90000
    a->mData = data;  // count 90000
    a->mCapacity = count;  // count 90000
}

// The same where a request for no bytes was seen more often than elements to move. Callers are [[gnu::cold]] and carry
// `// hot 1000`.
[[gnu::always_inline]] inline void ReserveNoneFirstCallbacks(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;  // count 1000
    data = count * sizeof(InlineCallback) == 0 ? nullptr  // count 300
        : (InlineCallback*)HeapAllocArray(count * sizeof(InlineCallback));  // count 700
    InlineCallback* src = a->mData;  // count 1000
    if (a->mCount != 0) {  // count 1000
        InlineCallback* end = src + a->mCount;  // count 10
        InlineCallback* dst = data;  // count 10
#pragma nounroll
        do {  // count 30
            new (dst) InlineCallback(*src, Unlinked());  // count 30
            if (dst->mFunc)  // count 30
                dst->mSelf = dst;  // cold
            ++src;  // count 30
            ++dst;  // count 30
        } while (src != end);  // count 30
        src = a->mData;  // count 10
    }  // count 10
    Free(src);  // count 1000
    a->mData = data;  // count 1000
    a->mCapacity = count;  // count 1000
}

// Appends a callback; the array nearly never holds elements when it has to grow. Reserve: the
// out-of-line one, called for an array of negative capacity. Callers carry `// hot 100000`.
template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallback(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;
    s64 wide = count;
    u64 cap = a->mCapacity;
    if (cap < (u64)wide + 1) {
        u64 need = wide + 1;  // count 50000
        cap = (s32)__builtin_elementwise_max((u32)a->mCapacity * 2, 1u);  // count 50000
#pragma nounroll
        while (cap < need)  // count 100000
            cap <<= 1;  // count 100000
        InlineCallback* data;  // count 50000
        if (cap * sizeof(InlineCallback) == 0) {  // count 50000
            data = nullptr;  // cold
        } else {  // count 50000
            data = (InlineCallback*)HeapAllocArray(cap * sizeof(InlineCallback));  // count 50000
            count = a->mCount;  // count 50000
            wide = count;  // count 50000
        }
        InlineCallback* src = a->mData;  // count 50000
        if (count != 0) {  // count 50000
            InlineCallback* end = src + wide;  // count 100
            InlineCallback* dst = data;  // count 100
#pragma nounroll
            do {  // count 100
                new (dst) InlineCallback(*src, Unlinked());  // count 100
                if (dst->mFunc)  // count 100
                    dst->mSelf = dst;  // cold
                ++src;  // count 100
                ++dst;  // count 100
            } while (src != end);  // count 100
            src = a->mData;  // count 100
        }
        if (src)  // count 50000
            HeapFree(src);  // count 50
        count = a->mCount;  // count 50000
        a->mData = data;  // count 50000
        a->mCapacity = cap;  // count 50000
    }
    if (count >= (s32)cap) {
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);  // cold
        count = a->mCount;  // cold
    }
    InlineCallback* data = a->mData;
    a->mCount = count + 1;
    InlineCallback* slot = new (&data[count]) InlineCallback(cb, Unlinked());
    if (slot->mFunc)
        slot->mSelf = slot;  // cold
}

// like PushCallback, freeing the old buffer is more frequent than copying elements
template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallbackFreeFirst(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;
    s64 wide = count;
    u64 cap = a->mCapacity;
    if (cap < (u64)wide + 1) {
        u64 need = wide + 1;  // count 50000
        cap = (s32)__builtin_elementwise_max((u32)a->mCapacity * 2, 1u);  // count 50000
#pragma nounroll
        while (cap < need)  // count 100000
            cap <<= 1;  // count 100000
        InlineCallback* data;  // count 50000
        if (cap * sizeof(InlineCallback) == 0) {  // count 50000
            data = nullptr;  // cold
        } else {  // count 50000
            data = (InlineCallback*)HeapAllocArray(cap * sizeof(InlineCallback));  // count 50000
            count = a->mCount;  // count 50000
            wide = count;  // count 50000
        }
        InlineCallback* src = a->mData;  // count 50000
        if (count != 0) {  // count 50000
            InlineCallback* end = src + wide;  // count 50
            InlineCallback* dst = data;  // count 50
#pragma nounroll
            do {  // count 50
                new (dst) InlineCallback(*src, Unlinked());  // count 50
                if (dst->mFunc)  // count 50
                    dst->mSelf = dst;  // cold
                ++src;  // count 50
                ++dst;  // count 50
            } while (src != end);  // count 50
            src = a->mData;  // count 50
        }
        if (src)  // count 50000
            HeapFree(src);  // count 100
        count = a->mCount;  // count 50000
        a->mData = data;  // count 50000
        a->mCapacity = cap;  // count 50000
    }
    if (count >= (s32)cap) {
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);  // cold
        count = a->mCount;  // cold
    }
    InlineCallback* data = a->mData;
    a->mCount = count + 1;
    InlineCallback* slot = new (&data[count]) InlineCallback(cb, Unlinked());
    if (slot->mFunc)
        slot->mSelf = slot;  // cold
}

// the out-of-line reserve is more frequent than an empty request
template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallbackGrowFirst(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;  // count 100000
    s64 wide = count;  // count 100000
    u64 cap = a->mCapacity;  // count 100000
    if (cap < (u64)wide + 1) {  // count 100000
        u64 need = wide + 1;  // count 50000
        cap = (s32)__builtin_elementwise_max((u32)a->mCapacity * 2, 1u);  // count 50000
#pragma nounroll
        while (cap < need)  // count 100000
            cap <<= 1;  // count 100000
        InlineCallback* data;  // count 50000
        if (cap * sizeof(InlineCallback) == 0) {  // count 50000
            data = nullptr;  // cold
        } else {  // count 50000
            data = (InlineCallback*)HeapAllocArray(cap * sizeof(InlineCallback));  // count 50000
            count = a->mCount;  // count 50000
            wide = count;  // count 50000
        }  // count 50000
        InlineCallback* src = a->mData;  // count 50000
        if (count != 0) {  // count 50000
            InlineCallback* end = src + wide;  // count 100
            InlineCallback* dst = data;  // count 100
#pragma nounroll
            do {  // count 100
                new (dst) InlineCallback(*src, Unlinked());  // count 100
                if (dst->mFunc)  // count 100
                    dst->mSelf = dst;  // cold
                ++src;  // count 100
                ++dst;  // count 100
            } while (src != end);  // count 100
            src = a->mData;  // count 100
        }  // count 100
        if (src)  // count 50000
            HeapFree(src);  // count 60
        count = a->mCount;  // count 50000
        a->mData = data;  // count 50000
        a->mCapacity = cap;  // count 50000
    }  // count 50000
    if (count >= (s32)cap) {  // count 100000
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);  // count 10
        count = a->mCount;  // count 10
    }  // count 10
    InlineCallback* data = a->mData;  // count 100000
    a->mCount = count + 1;  // count 100000
    InlineCallback* slot = new (&data[count]) InlineCallback(cb, Unlinked());  // count 100000
    if (slot->mFunc)  // count 100000
        slot->mSelf = slot;  // cold
}

// copying elements is the rarest part
template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallbackCopyLast(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;  // count 100000
    s64 wide = count;  // count 100000
    u64 cap = a->mCapacity;  // count 100000
    if (cap < (u64)wide + 1) {  // count 100000
        u64 need = wide + 1;  // count 50000
        cap = (s32)__builtin_elementwise_max((u32)a->mCapacity * 2, 1u);  // count 50000
#pragma nounroll
        while (cap < need)  // count 100000
            cap <<= 1;  // count 100000
        InlineCallback* data;  // count 50000
        if (cap * sizeof(InlineCallback) == 0) {  // count 50000
            data = nullptr;  // count 60
        } else {  // count 50000
            data = (InlineCallback*)HeapAllocArray(cap * sizeof(InlineCallback));  // count 49940
            count = a->mCount;  // count 49940
            wide = count;  // count 49940
        }  // count 49940
        InlineCallback* src = a->mData;  // count 50000
        if (count != 0) {  // count 50000
            InlineCallback* end = src + wide;  // count 40
            InlineCallback* dst = data;  // count 40
#pragma nounroll
            do {  // count 40
                new (dst) InlineCallback(*src, Unlinked());  // count 40
                if (dst->mFunc)  // count 40
                    dst->mSelf = dst;  // cold
                ++src;  // count 40
                ++dst;  // count 40
            } while (src != end);  // count 40
            src = a->mData;  // count 40
        }  // count 40
        if (src)  // count 50000
            HeapFree(src);  // count 90
        count = a->mCount;  // count 50000
        a->mData = data;  // count 50000
        a->mCapacity = cap;  // count 50000
    }  // count 50000
    if (count >= (s32)cap) {  // count 100000
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);  // count 80
        count = a->mCount;  // count 80
    }  // count 80
    InlineCallback* data = a->mData;  // count 100000
    a->mCount = count + 1;  // count 100000
    InlineCallback* slot = new (&data[count]) InlineCallback(cb, Unlinked());  // count 100000
    if (slot->mFunc)  // count 100000
        slot->mSelf = slot;  // count 5
}

// the same, with callbacks that are set more often
template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallbackSetCopyLast(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;  // count 100000
    s64 wide = count;  // count 100000
    u64 cap = a->mCapacity;  // count 100000
    if (cap < (u64)wide + 1) {  // count 100000
        u64 need = wide + 1;  // count 50000
        cap = (s32)__builtin_elementwise_max((u32)a->mCapacity * 2, 1u);  // count 50000
#pragma nounroll
        while (cap < need)  // count 100000
            cap <<= 1;  // count 100000
        InlineCallback* data;  // count 50000
        if (cap * sizeof(InlineCallback) == 0) {  // count 50000
            data = nullptr;  // count 60
        } else {  // count 50000
            data = (InlineCallback*)HeapAllocArray(cap * sizeof(InlineCallback));  // count 49940
            count = a->mCount;  // count 49940
            wide = count;  // count 49940
        }  // count 49940
        InlineCallback* src = a->mData;  // count 50000
        if (count != 0) {  // count 50000
            InlineCallback* end = src + wide;  // count 40
            InlineCallback* dst = data;  // count 40
#pragma nounroll
            do {  // count 40
                new (dst) InlineCallback(*src, Unlinked());  // count 40
                if (dst->mFunc)  // count 40
                    dst->mSelf = dst;  // cold
                ++src;  // count 40
                ++dst;  // count 40
            } while (src != end);  // count 40
            src = a->mData;  // count 40
        }  // count 40
        if (src)  // count 50000
            HeapFree(src);  // count 90
        count = a->mCount;  // count 50000
        a->mData = data;  // count 50000
        a->mCapacity = cap;  // count 50000
    }  // count 50000
    if (count >= (s32)cap) {  // count 100000
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);  // count 80
        count = a->mCount;  // count 80
    }  // count 80
    InlineCallback* data = a->mData;  // count 100000
    a->mCount = count + 1;  // count 100000
    InlineCallback* slot = new (&data[count]) InlineCallback(cb, Unlinked());  // count 100000
    if (slot->mFunc)  // count 100000
        slot->mSelf = slot;  // count 70
}

// the array normally holds elements when it grows
template <void (*Reserve)(CallbackArray*, u64)>
[[gnu::always_inline]] inline void PushCallbackFilled(CallbackArray* a, const InlineCallback& cb) {
    s32 count = a->mCount;
    s64 wide = count;
    u64 cap = a->mCapacity;
    if (cap < (u64)wide + 1) {
        u64 need = wide + 1;  // count 50000
        cap = (s32)__builtin_elementwise_max((u32)a->mCapacity * 2, 1u);  // count 50000
#pragma nounroll
        while (cap < need)  // count 100000
            cap <<= 1;  // count 100000
        InlineCallback* data;  // count 50000
        if (cap * sizeof(InlineCallback) == 0) {  // count 50000
            data = nullptr;  // count 300
        } else {  // count 50000
            data = (InlineCallback*)HeapAllocArray(cap * sizeof(InlineCallback));  // count 49200
            count = a->mCount;  // count 49200
            wide = count;  // count 49200
        }
        InlineCallback* src = a->mData;  // count 50000
        if (count != 0) {  // count 50000
            InlineCallback* end = src + wide;  // count 50000
            InlineCallback* dst = data;  // count 50000
#pragma nounroll
            do {  // count 50000
                new (dst) InlineCallback(*src, Unlinked());  // count 50000
                if (dst->mFunc)  // count 50000
                    dst->mSelf = dst;  // count 100
                ++src;  // count 50000
                ++dst;  // count 50000
            } while (src != end);  // count 50000
            src = a->mData;  // count 50000
        }
        if (src)  // count 50000
            HeapFree(src);  // count 2000
        count = a->mCount;  // count 50000
        a->mData = data;  // count 50000
        a->mCapacity = cap;  // count 50000
    }
    if (count >= (s32)cap) {
        Reserve(a, (s32)cap != 0 ? (s32)cap * 2 : 4);  // count 100
        count = a->mCount;  // count 100
    }
    InlineCallback* data = a->mData;
    a->mCount = count + 1;
    InlineCallback* slot = new (&data[count]) InlineCallback(cb, Unlinked());
    if (slot->mFunc)
        slot->mSelf = slot;  // cold
}
