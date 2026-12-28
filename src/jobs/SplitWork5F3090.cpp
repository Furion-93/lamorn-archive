// Status M (tools/synth/SplitWork5F3090.py: REAL-EQUAL in 12 states, 55 / 63 % covered: the spin-lock back-off
// paths need a contended lock; the rounding, the share, the same-control check and a reference reset are
// caught when broken). Not matching: block layout and registers.
// Splits the work of a frame over batches (0x71005F3090, called through a pointer by Fn_71000C0FB0). First
// every worker gets its per-type ranges (+0x1A8, two entries of three arrays at least) emptied, the two
// values at +0x98 / +0xA0 and its two references (+0xF0, +0x100) reset to the empty object. Then for each
// of the six work types the workers' amounts (types 0 / 4: +0x98 of the counts at +0x88, 1 / 3: +0x78,
// 2 / 5: one each) are summed and dealt out in order over the type's batches (+0x08 + 16 * type: count and
// shared handles), each getting the same share rounded up: a batch's object (+0x50) receives
// {worker, first, count} ranges, and for types 0 / 4 a range that fills a batch is rounded up to 8.
// Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/SharedHandle.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                            // 0x7100002A38

// the items first .. first + count - 1 of a worker
struct Range {
    u32 mWorker;
    u32 mFirst;
    u32 mCount;
};
struct RangeArray {
    s32 mCount;
    s32 mCapacity;
    Range* mData;
};
void ReserveRanges(RangeArray* array, u64 count)
    __asm__("_Z21ReservePodElems5F40D4P12PodElemArrayILm12EEm");  // 0x71005F40D4

// an array whose buffer is freed on the heap it came from
struct HeapArray {
    s32 mCount;
    s32 mCapacity;
    void* mData;
    ~HeapArray() { HeapFree(mData); }
};
struct TypeRanges {
    HeapArray mA, mB, mC;
};
static_assert(sizeof(TypeRanges) == 0x30);

struct TypeRangesArray {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    TypeRanges* mData;  // 0x08
};
// resizes to count copies of value
u64 Resize(TypeRangesArray* array, u64 count, const TypeRanges* value)
    __asm__("_Z10Init5F3C74P9Obj5F3C74mm");  // 0x71005F3C74

struct KeyRef {
    void* mKey;
    RefCounted* mRef;

    void Reset() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // cold
        mKey = nullptr;
        mRef = &gEmptyKeyedObject;
        mRef->AddRef();
    }
};

struct Counts {
    u8 _00[0x78];
    u32 mCount78;  // 0x78
    u8 _7C[0x98 - 0x7C];
    u32 mCount98;  // 0x98
};

struct Worker {
    u8 _000[0x88];
    Counts* mCounts;          // 0x088
    u8 _090[0xB8 - 0x90];
    u64 mValueA;              // 0x0B8, of the scheduler
    u64 mValueB;              // 0x0C0
    u8 _0C8[0xF0 - 0xC8];
    KeyRef mRefF0;            // 0x0F0
    KeyRef mRef100;           // 0x100
    u8 _110[0x1A8 - 0x110];
    TypeRangesArray mRanges;  // 0x1A8
};

struct Batch {
    u8 _00[0x50];
    RangeArray mRanges;  // 0x50
};

// the batches of one work type
struct BatchList {
    s32 mCount;
    SharedHandle* mHandles;  // Batch
};

struct Scheduler {
    u8 _00[8];
    BatchList mBatches[6];  // 0x08, by work type
    u8 _68[0x98 - 0x68];
    u64 mValueA;            // 0x98, passed on to the workers
    u64 mValueB;            // 0xA0
    u8 _A8[0xB8 - 0xA8];
    Worker** mWorkers;      // 0xB8
    u64 mWorkerCount;       // 0xC0
};

// how much a worker has to do of a work type
static inline u32 Work(Worker* w, u64 type) {
    switch (type) {
    case 0:
    case 4:
        return w->mCounts->mCount98;
    case 1:
    case 3:
        return w->mCounts->mCount78;
    case 2:
    case 5:
        return 1;
    default:
        return 0;
    }
}

[[gnu::always_inline]] inline void Push(RangeArray* a, u32 worker, u32 first, u32 count) {
    u64 need = (s64)a->mCount + 1;
    if (need > (u64)(s64)a->mCapacity) {
        u32 c = a->mCapacity * 2;
        s64 cap = (s64)(s32)(c > 1 ? c : 1);
        while ((u64)cap < need)
            cap *= 2;
        Range* data;
        if (cap * sizeof(Range) == 0)
            data = nullptr;  // cold
        else
            data = (Range*)operator new[](cap * sizeof(Range), "NA(0)", nullptr);
        Range* src = a->mData;
        if (a->mCount != 0) {
            Range* dst = data;
#pragma clang loop unroll(disable)
            for (s64 left = a->mCount * (s64)sizeof(Range); left != 0; left -= sizeof(Range))
                *dst++ = *src++;
            src = a->mData;
        }
        Free(src);
        a->mData = data;
        a->mCapacity = cap;
    }
    if (a->mCount >= a->mCapacity)
        ReserveRanges(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    s32 n = a->mCount;
    a->mCount = n + 1;
    Range* r = &a->mData[n];
    r->mWorker = worker;
    r->mFirst = first;
    r->mCount = count;
}

[[gnu::always_inline]] inline void Release(SharedControl* control) {
    control->mLock.Lock();
    if (--control->mStrongCount == 0) {
        control->mLock.Unlock();
        control->DestroyObject();  // cold
    } else {
        control->mLock.Unlock();
    }
    control->mLock.Lock();
    if (--control->mWeakCount == 0)
        delete control;  // cold
    else
        control->mLock.Unlock();
}

void SplitWork(Scheduler* self) __asm__("_Z15SplitWork5F3090P15Scheduler5F3090");

// 0x71005F3090
void SplitWork(Scheduler* self) {
    if (self->mWorkerCount) {
        for (Worker **it = self->mWorkers, **end = it + self->mWorkerCount; it != end; ++it) {
            Worker* w = *it;
            if (w->mRanges.mCount == 0) {
                TypeRanges empty = {};  // cold
                Resize(&w->mRanges, 2, &empty);  // cold
            }
            w->mValueA = self->mValueA;
            w->mValueB = self->mValueB;
            w->mRefF0.Reset();
            w->mRef100.Reset();
            for (s64 i = 0; i < w->mRanges.mCount; ++i) {
                w->mRanges.mData[i].mA.mCount = 0;
                w->mRanges.mData[i].mB.mCount = 0;
                w->mRanges.mData[i].mC.mCount = 0;
            }
        }
    }

    for (u64 type = 0; type != 6; ++type) {
        Worker** workers = self->mWorkers;
        u64 n = self->mWorkerCount;
        u32 total = 0;
        for (u64 i = 0; i != n; ++i)
            total += Work(workers[i], type);
        BatchList* list = &self->mBatches[type];
        u32 batches = list->mCount;
        u32 align;
        bool aligned;
        switch (type) {
        case 0:
        case 4:
            align = 8;
            aligned = true;
            break;
        case 1:
        case 2:
        case 3:
        case 5:
            align = 1;
            aligned = false;
            break;
        default:
            align = 0;
            aligned = false;
            break;
        }
        SharedHandle* handles = list->mHandles;
        SharedControl* control = handles->mControl;
        control->AddRef();
        if (n != 0) {
            Batch* batch = (Batch*)handles->mObject;
            u32 share = (total + batches - 1) / batches;
            u32 filled = 0;
            s32 b = 0;
            for (u64 wi = 0; wi != n; ++wi) {
                u32 left = Work(workers[wi], type);
                if (left == 0)
                    continue;
                u32 first = 0;
                for (;;) {
                    if (filled + left < share) {
                        Push(&batch->mRanges, wi, first, left);
                        filled += left;
                        break;
                    }
                    u32 room = share - filled;
                    u32 chunk = room;
                    if (aligned) {
                        u32 up = (room + align - 1) & -align;
                        chunk = left < up ? left : up;
                    }
                    Push(&batch->mRanges, wi, first, chunk);
                    if (++b < list->mCount) {
                        SharedHandle* h = &list->mHandles[b];
                        if (h->mControl != control) {
                            Release(control);
                            control = h->mControl;
                            control->AddRef();
                            batch = (Batch*)h->mObject;
                        }
                    }
                    filled = 0;
                    first += chunk;
                    left -= chunk;
                    if (left == 0)
                        break;
                }
            }
        }
        Release(control);
    }
}
