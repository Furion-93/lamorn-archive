// One step of loading an asset, repeated until it has to wait or the time is used up. The file is read into a buffer;
// a packed one goes to the end of the buffer and is unpacked to its start, by a job when there are job threads. Then
// the kind of the asset builds its object from the bytes. The result is that object, or nothing yet. A build that
// gives nothing starts again from the beginning when the buffer was not its own. Names are guesses.
// Status M: register choice and block order differ. Hand-made states (tools/synth/LoadStepB7B9AC.py, equiv
// --real --no-step-in --max-calls 400): REAL-EQUAL, 82 % / 83 %; wrong states, sizes, unpacker and stream
// fields are caught (weakly: stub arguments, close values). The locals share their stack slots as in the
// original (otherwise equiv notes leftover bytes).
#include "game/MemoryStream.h"
#include "jobs/UnpackJobs.h"
#include "math/MinMax.h"
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "nn/os.h"
#include "res/AssetLoading.h"
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/OwnedObject.h"
#include "util/RefCounted.h"
#include "util/VectorInsert.h"  // placement new

struct AllocScopeRange;
void PushAllocScope(AllocScope* saved, Allocator* allocator, const s32* id, const AllocScopeRange* a,
                    const AllocScopeRange* b);  // 0x71002E60F4
void PopAllocScope(AllocScope* saved) __asm__("_ZN15AllocScopeGuardD1Ev");  // ~AllocScopeGuard, 0x71000FEF58

void DestroyInputStream(CInputStream* s) __asm__("_ZN12CInputStreamD2Ev");  // 0x710057B454
extern const f32 kTickToSeconds __asm__("g_710182A050");  // 0x710182A050
extern RefCounted* gEmptyOwner __asm__("g_7101822E08");  // 0x7101822E08
extern RefCounted gNullResource;  // 0x7101825338

struct Unpacker {
    const u8* mSrc;  // 0x00
    u32 mSrcSize;    // 0x08
    u64 mConsumed;   // 0x10
    s32 mType;       // 0x18
    u8* mOut;        // 0x20
    u8* mOutEnd;     // 0x28
    u8 mFlag;        // 0x30
    u32 mUnk34;      // 0x34
    u32 mRemaining;  // 0x38
};
void UnpackStep(Unpacker* p, u32 maxBytes) __asm__("_Z10UnpackStepP12PackUnpackerj");

static inline void Release(RefCounted* owner) {
    if (DropCount(&owner->mRefCount) <= 0)
        owner->Destroy();  // cold
}

// the read operation takes over the stream's (the moved-from one is left on the null owner)
static inline void SetRead(AssetLoad* self, AsyncReadPtr& op) {
    if (self->mRead.mPtr != op.mPtr) {
        Release(self->mRead.mOwner);
        self->mRead = op;
        op.mPtr = nullptr;
        op.mOwner = gEmptyOwner;
        op.mOwner->AddRef();
    }
    Release(op.mOwner);
}

static inline void SetBuffer(AssetLoad* self, u8* data) {
    bool owned = data != nullptr;
    if (self->mBuffer.mOwned)
        HeapFree(self->mBuffer.mData);  // cold
    self->mBuffer.mOwned = owned;
    self->mBuffer.mData = data;
}

// AssetLoad::Step, +0x10 of its vtable
LoadedObject StepAssetLoad(AssetLoad* self, AssetLoadKey* key, AssetFile* file, void* source, OptionalOf<f32, u8> time)
    __asm__("fn_7100B7B9AC");

// 0x7100B7B9AC
LoadedObject StepAssetLoad(AssetLoad* self, AssetLoadKey* key, AssetFile* file, void* source,
                           OptionalOf<f32, u8> time) {
    u64 start = nn::os::GetSystemTick().value;
    // the locals in the original's frame order: the emptied buffer, the unpack job's description sharing
    // its slot with the allocator scope, the stream the create function reads
    struct {
        OwnedBuffer empty;
        union {
            UnpackTask job;
            AllocScope scope;
        } slot;
        // the read result, the unpacker and the stream share theirs
        union IO {
            AsyncReadPtr op;
            Unpacker u;
            MemoryStream in;
            IO() {}
            ~IO() {}
        } io;
    } f;
    auto& slot = f.slot;
    for (;;) {
        if (time.mHas) {
            f32 spent = kTickToSeconds * (f32)(s64)(nn::os::GetSystemTick().value - start);
            if (!(spent < time.mValue))
                return {};
        }
        switch (self->mState) {
        case AssetLoad::kStart: {
            u64 size = file->GetSize();
            u64 stored = file->GetStoredSize();
            u64 padding = file->GetPadding();
            if (file->GetSize() == file->GetStoredSize()) {
                u8* buf = (u8*)AllocTagged(size, kAllocAligned, 1, file->GetAlignment(), "NA(0)", "uint8");
                SetBuffer(self, buf);
                AsyncReadPtr* op = &f.io.op;
                if (key->mKind == 'ROOM')
                    new (op) AsyncReadPtr(file->ReadWithPriority(buf, stored, 0, nullptr, 4));
                else
                    new (op) AsyncReadPtr(file->Read(buf, size));
                SetRead(self, *op);
                self->mState = AssetLoad::kReading;
            } else {
                u64 total = padding + LargerOf(stored, size);
                u8* buf = (u8*)AllocTagged(total, kAllocAligned, 1, file->GetAlignment(), "NA(0)", "uint8");
                SetBuffer(self, buf);
                u8* dst = buf + (total - stored);
                AsyncReadPtr* op = &f.io.op;
                if (key->mKind == 'ROOM')
                    new (op) AsyncReadPtr(file->ReadWithPriority(dst, stored, 0, nullptr, 4));
                else
                    new (op) AsyncReadPtr(file->Read(dst, stored));
                SetRead(self, *op);
                self->mState = AssetLoad::kReadingPacked;
            }
            break;
        }
        case AssetLoad::kReadingPacked: {
            if (!self->mRead.mPtr->IsDone())
                return {};
            u64 stored = file->GetStoredSize();
            u64 size = file->GetSize();
            u64 padding = file->GetPadding();
            u8* data = self->mBuffer.mData;
            const u8* packed = data + padding + (size >= stored ? size - stored : 0);
            UnpackTask& job = slot.job;
            job.mPacked = packed;
            job.mPackedSize = (u32)stored;
            job.mOut = data;
            job.mOutSize = (u32)size;
            job.mUnk20 = 0;
            if (gUnpackJobs && gUnpackJobsHaveThreads) {
                self->mUnpackJob = StartUnpackJob(&job);
                self->mState = AssetLoad::kUnpacking;
                return {};
            }
            Unpacker& u = f.io.u;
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
                    UnpackStep(&u, 0xA000);
                    __asm__ volatile("yield");
                } while (u.mRemaining != 0);
            }
            self->mState = AssetLoad::kCreate;
            break;
        }
        case AssetLoad::kReading:
            if (!self->mRead.mPtr->IsDone())
                return {};
            self->mState = AssetLoad::kCreate;
            break;
        case AssetLoad::kUnpacking: {
            if (self->mUnpackJob != -1) {
                UnpackJobs* jobs = gUnpackJobs;
                if (!jobs) {
                    RunOneUnpackJob();
                    return {};
                }
                nn::os::MutexType* mutex = &jobs->mMutex;
                nn::os::LockMutex(mutex);
                u8 done = LoadAcquire(&jobs->mJobs[self->mUnpackJob]->mIsDone);
                nn::os::UnlockMutex(mutex);
                jobs = gUnpackJobs;
                if (!(done & 1)) {
                    if (!jobs || !gUnpackJobsHaveThreads)
                        RunOneUnpackJob();
                    return {};
                }
                if (jobs) {
                    nn::os::MutexType* m = &jobs->mMutex;
                    nn::os::LockMutex(m);
                    UnpackJob* job = jobs->mJobs[self->mUnpackJob];
                    UnpackJob* first = jobs->mFirstFree;
                    job->mNextFree = first;
                    job->mPrevFree = nullptr;
                    if (first)
                        first->mPrevFree = job;
                    jobs->mFreeCount++;
                    if (!jobs->mLastFree)
                        jobs->mLastFree = job;
                    if (jobs->mFirstFree == first)
                        jobs->mFirstFree = job;
                    nn::os::UnlockMutex(m);
                }
                self->mUnpackJob = -1;
            }
            self->mState = AssetLoad::kCreate;
            break;
        }
        case AssetLoad::kCreate: {
            {
                AsyncReadPtr none{nullptr, &gNullResource};
                gNullResource.AddRef();
                if (self->mRead.mPtr != nullptr) {
                    Release(self->mRead.mOwner);
                    self->mRead.mPtr = nullptr;
                    self->mRead.mOwner = &gNullResource;
                    gNullResource.AddRef();
                }
                Release(none.mOwner);
            }
            PushAllocScope(&slot.scope, key->mAllocator, &key->mKind, (const AllocScopeRange*)key->mAsset,
                           (const AllocScopeRange*)key->mSceneKey);
            u64 size = file->GetSize();
            MemoryStream& in = f.io.in;
            in.Init(self->mBuffer.mData, size);
            LoadedObject r = self->mCreate(key, in.Base(), source, nullptr);
            if (!r.mObject) {
                if (!self->mBuffer.mOwned) {
                    OwnedBuffer& empty = f.empty;
                    empty = {false, nullptr};
                    MoveBuffer(&self->mBuffer, &empty);
                    if (empty.mOwned)
                        HeapFree(empty.mData);
                    self->mState = AssetLoad::kStart;
                }
                if (r.mOwned && r.mObject)
                    ((OwnedObject*)r.mObject)->Delete();
                DestroyInputStream(in.Base());
                PopAllocScope(&slot.scope);
                r.mOwned = false;
                r.mObject = nullptr;
                return r;
            }
            in.Destroy();
            PopAllocScope(&slot.scope);
            return r;
        }
        default:
            return {};
        }
    }
}
