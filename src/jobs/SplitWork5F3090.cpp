// Status M (tools/synth/SplitWork5F3090.py: REAL-EQUAL in 12 states, 55 / 64 % covered: the spin-lock back-off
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

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

template <u64 Size>
struct PodElem {
    u8 mBytes[Size];
};
template <u64 Size>
struct PodElemArray {
    s32 mCount;
    s32 mCapacity;
    PodElem<Size>* mData;
};
void ReservePodElems5F40D4(PodElemArray<0xC>* a, u64 count);  // 0x71005F40D4

struct Range5F3090 {
    u32 mWorker;
    u32 mFirst;
    u32 mCount;
};

// an array whose buffer is freed on the heap it came from
struct Pod5F3090 {
    s32 mCount;
    s32 mCapacity;
    void* mData;
    ~Pod5F3090() { HeapFree(mData); }
};
struct TypeRanges5F3090 {
    Pod5F3090 mA, mB, mC;
};
static_assert(sizeof(TypeRanges5F3090) == 0x30);

struct Obj5F3C74 {
    s32 mCount;                  // 0x00
    s32 mCapacity;               // 0x04
    TypeRanges5F3090* mData;     // 0x08
};
u64 Init5F3C74(Obj5F3C74* self, u64 a1, u64 a2);  // 0x71005F3C74, resize to a1 copies of *a2

struct KeyRef5F3090 {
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

struct Counts5F3090 {
    u8 _00[0x78];
    u32 mCount78;  // 0x78
    u8 _7C[0x98 - 0x7C];
    u32 mCount98;  // 0x98
};

struct Worker5F3090 {
    u8 _000[0x88];
    Counts5F3090* mCounts;  // 0x088
    u8 _090[0xB8 - 0x90];
    u64 mB8;                // 0x0B8
    u64 mC0;                // 0x0C0
    u8 _0C8[0xF0 - 0xC8];
    KeyRef5F3090 mRefF0;    // 0x0F0
    KeyRef5F3090 mRef100;   // 0x100
    u8 _110[0x1A8 - 0x110];
    Obj5F3C74 mRanges;      // 0x1A8
};

struct Batch5F3090 {
    u8 _00[0x50];
    PodElemArray<0xC> mRanges;  // 0x50
};

struct Slot5F3090 {
    s32 mCount;
    SharedHandle* mHandles;
};

struct Scheduler5F3090 {
    u8 _00[8];
    Slot5F3090 mSlots[6];       // 0x08
    u8 _68[0x98 - 0x68];
    u64 m98;                    // 0x98
    u64 mA0;                    // 0xA0
    u8 _A8[0xB8 - 0xA8];
    Worker5F3090** mWorkers;    // 0xB8
    u64 mWorkerCount;           // 0xC0
};

static inline u32 Work5F3090(Worker5F3090* w, u64 type) {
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

[[gnu::always_inline]] inline void Push5F3090(PodElemArray<0xC>* a, u32 worker, u32 first, u32 count) {
    u64 need = (s64)a->mCount + 1;
    if (need > (u64)(s64)a->mCapacity) {
        u32 c = a->mCapacity * 2;
        s64 cap = (s64)(s32)(c > 1 ? c : 1);
        while ((u64)cap < need)
            cap *= 2;
        PodElem<0xC>* data;
        if (cap * 0xC == 0)
            data = nullptr;  // cold
        else
            data = (PodElem<0xC>*)operator new[](cap * 0xC, "NA(0)", nullptr);
        PodElem<0xC>* src = a->mData;
        if (a->mCount != 0) {
            PodElem<0xC>* dst = data;
#pragma clang loop unroll(disable)
            for (s64 left = a->mCount * 0xCll; left != 0; left -= 0xC)
                *dst++ = *src++;
            src = a->mData;
        }
        Free(src);
        a->mData = data;
        a->mCapacity = cap;
    }
    if (a->mCount >= a->mCapacity)
        ReservePodElems5F40D4(a, a->mCapacity == 0 ? 4 : a->mCapacity * 2);  // cold
    s32 n = a->mCount;
    a->mCount = n + 1;
    Range5F3090* r = (Range5F3090*)&a->mData[n];
    r->mWorker = worker;
    r->mFirst = first;
    r->mCount = count;
}

[[gnu::always_inline]] inline void Release5F3090(SharedControl* control) {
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

void SplitWork5F3090(Scheduler5F3090* self);

// 0x71005F3090
void SplitWork5F3090(Scheduler5F3090* self) {
    if (self->mWorkerCount) {
        for (Worker5F3090 **it = self->mWorkers, **end = it + self->mWorkerCount; it != end; ++it) {
            Worker5F3090* w = *it;
            if (w->mRanges.mCount == 0) {
                TypeRanges5F3090 empty = {};  // cold
                Init5F3C74(&w->mRanges, 2, (u64)&empty);  // cold
            }
            w->mB8 = self->m98;
            w->mC0 = self->mA0;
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
        Worker5F3090** workers = self->mWorkers;
        u64 n = self->mWorkerCount;
        u32 total = 0;
        for (u64 i = 0; i != n; ++i)
            total += Work5F3090(workers[i], type);
        Slot5F3090* slot = &self->mSlots[type];
        u32 batches = slot->mCount;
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
        SharedHandle* handles = slot->mHandles;
        SharedControl* control = handles->mControl;
        control->AddRef();
        if (n != 0) {
            Batch5F3090* batch = (Batch5F3090*)handles->mObject;
            u32 share = (total + batches - 1) / batches;
            u32 filled = 0;
            s32 b = 0;
            for (u64 wi = 0; wi != n; ++wi) {
                u32 left;
                switch (type) {
                case 0:
                case 4:
                    left = workers[wi]->mCounts->mCount98;
                    break;
                case 1:
                case 3:
                    left = workers[wi]->mCounts->mCount78;
                    break;
                case 2:
                case 5:
                    left = 1;
                    break;
                default:
                    continue;
                }
                if (left == 0)
                    continue;
                u32 first = 0;
                for (;;) {
                    if (filled + left < share) {
                        Push5F3090(&batch->mRanges, wi, first, left);
                        filled += left;
                        break;
                    }
                    u32 room = share - filled;
                    u32 chunk = room;
                    if (aligned) {
                        u32 up = (room + align - 1) & -align;
                        chunk = left < up ? left : up;
                    }
                    Push5F3090(&batch->mRanges, wi, first, chunk);
                    if (++b < slot->mCount) {
                        SharedHandle* h = &slot->mHandles[b];
                        if (h->mControl != control) {
                            Release5F3090(control);
                            control = h->mControl;
                            control->AddRef();
                            batch = (Batch5F3090*)h->mObject;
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
        Release5F3090(control);
    }
}
