// One step of a resource load (a state machine, run until it has to wait or the optional time budget is
// used up): 0 allocates the buffer and starts the stream's read (into the buffer's end when the data is
// packed), 2 waits for the read, 1 waits for it and unpacks (as a job when the job system is enabled, else
// right here), 3 waits for that job and gives it back, 4 builds the object from the buffer through the
// loader's create function inside the description's allocator scope. Returns the object once built, an
// empty result otherwise. Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/LoadStepB7B9AC.py, equiv
// --real --no-step-in --max-calls 400): REAL-EQUAL, 82 % / 83 %; wrong states, sizes, unpacker and stream
// fields are caught (weakly: stub arguments, close values). The locals share their stack slots as in the
// original (otherwise equiv notes leftover bytes).
#include "game/InputStream.h"
#include "memory/ThreadAlloc.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

namespace nn::os {
struct MutexType;
u64 GetSystemTick();
void LockMutex(MutexType* m);
void UnlockMutex(MutexType* m);
}  // namespace nn::os

struct AllocScopeRange;
void PushAllocScope(AllocScope* saved, Allocator* allocator, const s32* id, const AllocScopeRange* a,
                    const AllocScopeRange* b);  // 0x71002E60F4
void PopAllocScopeB7B9AC(AllocScope* saved) __asm__("_ZN15AllocScopeGuardD1Ev");  // ~AllocScopeGuard, 0x71000FEF58

void DestroyInputStreamB7B9AC(CInputStream* s) __asm__("_ZN12CInputStreamD2Ev");  // 0x710057B454
extern u8 vt_CInputStreamB7B9AC[] __asm__("g_71017737E0");                        // 0x71017737E0
extern u8 vt_CMemoryInStreamB7B9AC[] __asm__("g_7101774F80");                     // 0x7101774F80
extern const f32 kTickSecondsB7B9AC __asm__("g_710182A050");                       // 0x710182A050
extern RefCounted* gNullOwnerB7B9AC __asm__("g_7101822E08");                       // 0x7101822E08
extern RefCounted gNullResource;                                                  // 0x7101825338

struct DescB7B9AC {
    s32 mKind;                // 0x00, also the allocator scope id
    u32 mRangeA[4];           // 0x04
    u32 mRangeB[4];           // 0x14
    u8 _24[4];
    Allocator* mAllocator;    // 0x28
};

struct AsyncReadB7B9AC {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool IsDone();  // +0x18
};

// a shared pointer (returned through x8: not trivially copyable)
struct ReadOpB7B9AC {
    AsyncReadB7B9AC* mPtr;
    RefCounted* mOwner;
    ~ReadOpB7B9AC() {}
};

struct SourceB7B9AC {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual ReadOpB7B9AC ReadEx(void* dst, u64 size, u32 a, void* b, u32 c);  // +0x18
    virtual void V20();
    virtual ReadOpB7B9AC Read(void* dst, u64 size);                         // +0x28
    virtual void V30();
    virtual void V38();
    virtual u64 Size();          // +0x40, unpacked
    virtual u64 StoredSize();    // +0x48
    virtual u64 Padding();       // +0x50
    virtual void V58();
    virtual void V60();
    virtual u64 Alignment();     // +0x68
};

// an owned pointer (returned through x8)
struct ResultB7B9AC {
    bool mOwned;
    void* mObject;
    ~ResultB7B9AC() {}
};

struct OwnedBufB7B9AC {
    bool mOwned;  // 0x00
    u8* mData;    // 0x08
};
void MoveBufB7B9AC(OwnedBufB7B9AC* self, OwnedBufB7B9AC* other) __asm__("Fn_7100821E40");  // 0x7100821E40

typedef ResultB7B9AC CreateFnB7B9AC(DescB7B9AC* desc, CInputStream* in, void* arg, void* unused);

struct LoaderB7B9AC {
    u8 _00[8];
    u32 mState;            // 0x08
    u8 _0C[4];
    OwnedBufB7B9AC mBuf;   // 0x10
    ReadOpB7B9AC mRead;    // 0x20
    CreateFnB7B9AC* mCreate;  // 0x30
    s32 mJob;              // 0x38, -1: none
};

struct UnpackJobB7B9AC {
    const u8* mSrc;   // 0x00
    u64 mSrcSize;     // 0x08 (32 bits used)
    u8* mDst;         // 0x10
    u64 mDstSize;     // 0x18 (32 bits used)
    u8 mFlag;         // 0x20
};
s32 StartUnpackB7B9AC(UnpackJobB7B9AC* job) __asm__("Fn_71002E6890");  // 0x71002E6890

struct UnpackerB7B9AC {
    const u8* mSrc;     // 0x00
    u32 mSrcSize;       // 0x08
    u64 mConsumed;      // 0x10
    s32 mType;          // 0x18
    u8* mOut;           // 0x20
    u8* mOutEnd;        // 0x28
    u8 mFlag;           // 0x30
    u32 mUnk34;         // 0x34
    u32 mRemaining;     // 0x38
};
void UnpackStepB7B9AC(UnpackerB7B9AC* p, u32 maxBytes) __asm__("_Z10UnpackStepP12PackUnpackerj");

struct JobB7B9AC {
    u8 _00[0x38];
    u8 mDone;            // 0x38
    u8 _39[0x70 - 0x39];
    JobB7B9AC* mNext;    // 0x70
    JobB7B9AC* mPrev;    // 0x78
};
struct JobsB7B9AC {
    u8 _00[8];
    JobB7B9AC** mJobs;   // 0x08
    JobB7B9AC* mLast;    // 0x10
    JobB7B9AC* mFirst;   // 0x18
    u64 mCount;          // 0x20
    u8 _28[0x2D8 - 0x28];
    u8 mMutex[0x20];     // 0x2D8
};
extern JobsB7B9AC* gJobsB7B9AC __asm__("g_710182C858");  // 0x710182C858
extern bool gJobsEnabledB7B9AC __asm__("g_710182C860");  // 0x710182C860
void WaitJobsB7B9AC() __asm__("Fn_7100102460");           // 0x7100102460

// the in-memory stream the create function reads
struct MemStreamB7B9AC {
    void* mVtable;     // 0x00
    u64 mPos;          // 0x08
    u64 mSize;         // 0x10
    u64 mCapacity;     // 0x18
    const u8* mData;   // 0x20
    u8 mOwned;         // 0x28
    u8 mInMemory;      // 0x29
    u8 mPooled;        // 0x2A
    u64 mTotalRead;    // 0x30
    s32 mNativeOrder;  // 0x38
    s32 mNoDirect;     // 0x3C
};

static inline void ReleaseB7B9AC(RefCounted* owner) {
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
}

// the read operation takes over the stream's (the moved-from one is left on the null owner)
static inline void SetReadB7B9AC(LoaderB7B9AC* self, ReadOpB7B9AC& op) {
    if (self->mRead.mPtr != op.mPtr) {
        ReleaseB7B9AC(self->mRead.mOwner);
        self->mRead = op;
        op.mPtr = nullptr;
        op.mOwner = gNullOwnerB7B9AC;
        op.mOwner->AddRef();
    }
    ReleaseB7B9AC(op.mOwner);
}

static inline void SetBufB7B9AC(LoaderB7B9AC* self, u8* data) {
    bool owned = data != nullptr;
    if (self->mBuf.mOwned)
        HeapFree(self->mBuf.mData);  // cold
    self->mBuf.mOwned = owned;
    self->mBuf.mData = data;
}

struct BudgetB7B9AC {
    f32 mSeconds;
    u8 mSet;  // the whole byte is tested
};

ResultB7B9AC LoadStepB7B9AC(LoaderB7B9AC* self, DescB7B9AC* desc, SourceB7B9AC* src, void* arg, BudgetB7B9AC budget)
    __asm__("fn_7100B7B9AC");

// 0x7100B7B9AC
ResultB7B9AC LoadStepB7B9AC(LoaderB7B9AC* self, DescB7B9AC* desc, SourceB7B9AC* src, void* arg, BudgetB7B9AC budget) {
    u64 start = nn::os::GetSystemTick();
    // the locals in the original's frame order: the emptied buffer, the unpack job's description sharing
    // its slot with the allocator scope, the stream the create function reads
    struct {
        OwnedBufB7B9AC empty;
        union {
            UnpackJobB7B9AC job;
            AllocScope scope;
        } slot;
        // the read result, the unpacker and the stream share theirs
        union IO {
            ReadOpB7B9AC op;
            UnpackerB7B9AC u;
            MemStreamB7B9AC in;
            IO() {}
            ~IO() {}
        } io;
    } f;
    auto& slot = f.slot;
    for (;;) {
        if (budget.mSet) {
            f32 t = kTickSecondsB7B9AC * (f32)(s64)(nn::os::GetSystemTick() - start);
            if (!(t < budget.mSeconds))
                return {};
        }
        switch (self->mState) {
        case 0: {
            u64 size = src->Size();
            u64 stored = src->StoredSize();
            u64 padding = src->Padding();
            if (src->Size() == src->StoredSize()) {
                u8* buf = (u8*)AllocTagged(size, 2, 1, src->Alignment(), "NA(0)", "uint8");
                SetBufB7B9AC(self, buf);
                ReadOpB7B9AC* op = &f.io.op;
                if (desc->mKind == 0x524F4F4D)
                    new (op) ReadOpB7B9AC(src->ReadEx(buf, stored, 0, nullptr, 4));
                else
                    new (op) ReadOpB7B9AC(src->Read(buf, size));
                SetReadB7B9AC(self, *op);
                self->mState = 2;
            } else {
                u64 total = padding + (stored > size ? stored : size);
                u8* buf = (u8*)AllocTagged(total, 2, 1, src->Alignment(), "NA(0)", "uint8");
                SetBufB7B9AC(self, buf);
                u8* dst = buf + (total - stored);
                ReadOpB7B9AC* op = &f.io.op;
                if (desc->mKind == 0x524F4F4D)
                    new (op) ReadOpB7B9AC(src->ReadEx(dst, stored, 0, nullptr, 4));
                else
                    new (op) ReadOpB7B9AC(src->Read(dst, stored));
                SetReadB7B9AC(self, *op);
                self->mState = 1;
            }
            break;
        }
        case 1: {
            if (!self->mRead.mPtr->IsDone())
                return {};
            u64 stored = src->StoredSize();
            u64 size = src->Size();
            u64 padding = src->Padding();
            u8* data = self->mBuf.mData;
            const u8* packed = data + padding + (size >= stored ? size - stored : 0);
            UnpackJobB7B9AC& job = slot.job;
            job.mSrc = packed;
            job.mSrcSize = (u32)stored;
            job.mDst = data;
            job.mDstSize = (u32)size;
            job.mFlag = 0;
            if (gJobsB7B9AC && gJobsEnabledB7B9AC) {
                self->mJob = StartUnpackB7B9AC(&job);
                self->mState = 3;
                return {};
            }
            UnpackerB7B9AC& u = f.io.u;
            u.mSrc = packed + 4;
            u.mSrcSize = (u32)stored - 4;
            u.mConsumed = 0;
            u.mType = packed[0];
            u.mOut = data;
            u.mOutEnd = data + (u32)size;
            u.mFlag = 0;
            u.mUnk34 = 0;
            u.mRemaining = (u32)size;
            if ((u32)size != 0) {
                do {
                    UnpackStepB7B9AC(&u, 0xA000);
                    __asm__ volatile("yield");
                } while (u.mRemaining != 0);
            }
            self->mState = 4;
            break;
        }
        case 2:
            if (!self->mRead.mPtr->IsDone())
                return {};
            self->mState = 4;
            break;
        case 3: {
            if (self->mJob != -1) {
                JobsB7B9AC* jobs = gJobsB7B9AC;
                if (!jobs) {
                    WaitJobsB7B9AC();
                    return {};
                }
                nn::os::MutexType* mutex = (nn::os::MutexType*)jobs->mMutex;
                nn::os::LockMutex(mutex);
                u8 done = __atomic_load_n(&jobs->mJobs[self->mJob]->mDone, __ATOMIC_ACQUIRE);
                nn::os::UnlockMutex(mutex);
                jobs = gJobsB7B9AC;
                if (!(done & 1)) {
                    if (!jobs || !gJobsEnabledB7B9AC)
                        WaitJobsB7B9AC();
                    return {};
                }
                if (jobs) {
                    nn::os::MutexType* m = (nn::os::MutexType*)jobs->mMutex;
                    nn::os::LockMutex(m);
                    JobB7B9AC* job = jobs->mJobs[self->mJob];
                    JobB7B9AC* first = jobs->mFirst;
                    job->mNext = first;
                    job->mPrev = nullptr;
                    if (first)
                        first->mPrev = job;
                    jobs->mCount++;
                    if (!jobs->mLast)
                        jobs->mLast = job;
                    if (jobs->mFirst == first)
                        jobs->mFirst = job;
                    nn::os::UnlockMutex(m);
                }
                self->mJob = -1;
            }
            self->mState = 4;
            break;
        }
        case 4: {
            {
                ReadOpB7B9AC none{nullptr, &gNullResource};
                gNullResource.AddRef();
                if (self->mRead.mPtr != nullptr) {
                    ReleaseB7B9AC(self->mRead.mOwner);
                    self->mRead.mPtr = nullptr;
                    self->mRead.mOwner = &gNullResource;
                    gNullResource.AddRef();
                }
                ReleaseB7B9AC(none.mOwner);
            }
            PushAllocScope(&slot.scope, desc->mAllocator, &desc->mKind, (const AllocScopeRange*)desc->mRangeA,
                           (const AllocScopeRange*)desc->mRangeB);
            u64 size = src->Size();
            MemStreamB7B9AC& in = f.io.in;
            in.mVtable = vt_CMemoryInStreamB7B9AC;
            in.mPos = 0;
            in.mSize = size;
            in.mCapacity = size;
            in.mData = self->mBuf.mData;
            in.mOwned = 0;
            in.mInMemory = 1;
            in.mPooled = 0;
            in.mTotalRead = 0;
            in.mNativeOrder = 1;
            in.mNoDirect = 0;
            ResultB7B9AC r = self->mCreate(desc, (CInputStream*)&in, arg, nullptr);
            if (!r.mObject) {
                if (!self->mBuf.mOwned) {
                    OwnedBufB7B9AC& empty = f.empty;
                    empty = {false, nullptr};
                    MoveBufB7B9AC(&self->mBuf, &empty);
                    if (empty.mOwned)
                        HeapFree(empty.mData);
                    self->mState = 0;
                }
                if (r.mOwned && r.mObject)
                    ((void (*)(void*))(*(void***)r.mObject)[1])(r.mObject);
                DestroyInputStreamB7B9AC((CInputStream*)&in);
                PopAllocScopeB7B9AC(&slot.scope);
                r.mOwned = false;
                r.mObject = nullptr;
                return r;
            }
            in.mVtable = vt_CInputStreamB7B9AC;
            if (in.mOwned) {
                if (in.mPooled)
                    FreeStreamBuffer(in.mData);
                else
                    HeapFree((void*)in.mData);
            }
            PopAllocScopeB7B9AC(&slot.scope);
            return r;
        }
        default:
            return {};
        }
    }
}
