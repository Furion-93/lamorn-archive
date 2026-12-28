// The textures whose large mip levels come later than the texture: what happens with them in a frame. A request
// goes from list to list:
//   mPending    its file is being read
//   mLoading    the bytes are unpacked by the worker; when they are there the texture gets its new levels
//   mFadingIn   the new levels come in over a second, in steps of a quarter: each step has a sampler of its own that
//               keeps the levels finer than it out of sight; after the last the request is done
//   mCancelled  nobody wants it any more while its file is read
//   mDropped    nobody wants it any more while the worker may have it
// While there is something to unpack and the unpack jobs have no threads of their own, a job for the worker is queued.
// That these are textures shows in the two functions the handles come from: gGetTextureHandle is nvn's
// nvnDeviceGetTextureHandle and gGetImageHandle its nvnDeviceGetImageHandle (src/nvn/NvnLoadCProcs.cpp). Names are
// guesses.
#include "jobs/UnpackJobs.h"
#include "util/KeyedSharedPtr.h"

struct FileRead {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool IsDone();  // 0x18
};

// ids of samplers
struct SamplerSet {
    u8 _00[0x44];
    u32 mAllLevels;     // 0x44
    u8 _48[0x20];
    u32 mFadeSteps[8];  // 0x68, the higher the step the coarser the finest level it lets through (a guess)
};

struct StreamedTexture {
    enum : u8 { kAllLevels = 0xFF };

    u8 _00[0x58];
    u64 mTextureHandle;     // 0x58, with the sampler in it
    u64 mImageHandle;       // 0x60
    u32 mTextureId;         // 0x68
    u8 _6C[0x2C];
    SamplerSet* mSamplers;  // 0x98
    u8 _A0[0xC0];
    s32 mRequest;           // 0x160, index of its request; -1: none (a guess)
    u8 mFadeStep;           // 0x164, kAllLevels: not fading
};

struct StreamRequest {
    enum State : s32 { kNew = -1, kAtWorker = 0, kUnpacked = 2 };
    enum ListIndex : s32 { kInLoading = 2, kInFadingIn = 4 };

    StreamRequest* mPrev;       // 0x00
    StreamRequest* mNext;       // 0x08
    StreamRequest* mWorkPrev;   // 0x10
    StreamRequest* mWorkNext;   // 0x18
    StreamedTexture* mTexture;  // 0x20
    TKeyedPtr<FileRead> mRead;  // 0x28
    u64 mUnk38;                 // 0x38
    u8 _40[8];
    TKeyedPtr<void> mData;      // 0x48
    u8 _58[0x14];
    f32 mFadeTime;              // 0x6C, seconds that are left
    u8 _70[4];
    s32 mList;                  // 0x74, ListIndex
    s32 mState;                 // 0x78, atomic, State
    bool mIsTakenBack;          // 0x7C, atomic, the worker is not to start with it any more
};

struct RequestList {
    StreamRequest* mHead;
    StreamRequest* mTail;
    s64 mCount;
};

struct TextureStreaming {
    u8 _00[0x38];
    RequestList mPending;    // 0x38
    RequestList mCancelled;  // 0x50
    RequestList mLoading;    // 0x68
    RequestList mDropped;    // 0x80
    RequestList mFadingIn;   // 0x98
    u8 _B0[4];
    s32 mWorkLock;           // 0xB4, atomic, for mWork
    bool mIsWorking;         // 0xB8, atomic
    bool mHasWorked;         // 0xB9
    u8 _BA[6];
    RequestList mWork;       // 0xC0, linked through mWorkPrev / mWorkNext
    u8 _D8[0x138 - 0xD8];
    u8 mJob[0x10];           // 0x138
    s32 mJobState;           // 0x148, atomic
    s32 mJobCount;           // 0x14C, atomic
    s32 mJobTotal;           // 0x150
    u8 _154[0x1C];
    bool mJobDone;           // 0x170, atomic
    bool mJobFlag;           // 0x171, atomic
};

struct RenderDevice {
    u64 _00;
    u8 mNvnDevice[1];  // 0x08
};

typedef u64 (*GetTextureHandleFn)(u8* device, u32 texture, u32 sampler);
typedef u64 (*GetImageHandleFn)(u8* device, u32 texture);

extern TextureStreaming* const gTextureStreaming __asm__("g_710182FB18");
extern GetTextureHandleFn* const gGetTextureHandle __asm__("g_7101823268");
extern GetImageHandleFn* const gGetImageHandle __asm__("g_7101823270");
extern void** const gStreamingJobQueue __asm__("g_710182C830");

void UseNewLevels(StreamedTexture* texture, RenderDevice* device) __asm__("_Z10Init1A9340P9Obj1A9340Ph");
void FreeRequest(TextureStreaming* m, StreamRequest* r) __asm__("Fn_71001A9480");
StreamRequest* RemoveRequest(RequestList* list, StreamRequest* node) __asm__(
    "_Z11RemoveNode0P8LinkListI9LinkNode0EPS0_");
void RemoveWork(RequestList* list, StreamRequest* node) __asm__("_Z11EraseNode10P8LinkListI10LinkNode10EPS0_");
void PushJob(void* queue, void* job) __asm__("Fn_71000C1350");

void UpdateTextureStreaming(RenderDevice* device, f32 dt) __asm__("fn_71001A7B60");

namespace {

[[gnu::always_inline]] inline StreamRequest* LoadNext(StreamRequest* r) {
    return *(StreamRequest* volatile*)&r->mNext;
}

[[gnu::always_inline]] inline void Unlink(RequestList* list, StreamRequest* r) {
    if (list->mHead == r)
        list->mHead = r->mNext;
    if (list->mTail == r)
        list->mTail = r->mPrev;
    --list->mCount;
    if (r->mPrev)
        r->mPrev->mNext = LoadNext(r);
    if (LoadNext(r))
        r->mNext->mPrev = r->mPrev;
    r->mPrev = nullptr;
    r->mNext = nullptr;
}

[[gnu::always_inline]] inline void PushBack(RequestList* list, StreamRequest* r) {
    StreamRequest* tail = list->mTail;
    r->mPrev = tail;
    r->mNext = nullptr;
    if (tail)
        tail->mNext = r;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = r;
    if (list->mTail == tail)
        list->mTail = r;
}

[[gnu::always_inline]] inline void PushBackWork(RequestList* list, StreamRequest* r) {
    StreamRequest* tail = list->mTail;
    r->mWorkPrev = tail;
    r->mWorkNext = nullptr;
    if (tail)
        tail->mWorkNext = r;
    ++list->mCount;
    if (!list->mHead)
        list->mHead = r;
    if (list->mTail == tail)
        list->mTail = r;
}

[[gnu::always_inline]] inline bool TryLock(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
}

[[gnu::always_inline]] inline void SetFadeStep(StreamedTexture* texture, u8* device, u32 step) {
    texture->mFadeStep = step;
    u32 id = texture->mTextureId;
    const SamplerSet* samplers = texture->mSamplers;
    u32 sampler = step == StreamedTexture::kAllLevels ? samplers->mAllLevels : samplers->mFadeSteps[step];
    texture->mTextureHandle = (*gGetTextureHandle)(device, id, sampler);
    texture->mImageHandle = (*gGetImageHandle)(device, id);
}

}  // namespace

// M: equiv EQUAL (96 % covered, 87 inputs); 22 of 24 mutations caught (one only as a store order
// before EraseNode10). 443 differing lines (register allocation, block order).
// 0x71001A7B60
void UpdateTextureStreaming(RenderDevice* device, f32 dt) {
    TextureStreaming* m = gTextureStreaming;
    if (!m)
        return;
    for (StreamRequest* r = m->mPending.mHead; r;) {
        if (!r->mRead.mPtr->IsDone())
            break;
        r->mRead.MoveFrom(TKeyedPtr<FileRead>());
        __atomic_store_n(&r->mIsTakenBack, false, __ATOMIC_RELEASE);
        StreamRequest* next = r->mNext;
        Unlink(&m->mPending, r);
        PushBack(&m->mLoading, r);
        r->mList = StreamRequest::kInLoading;
        r = next;
    }
    for (StreamRequest* r = m->mCancelled.mHead; r && r->mRead.mPtr->IsDone();) {
        StreamRequest* next = RemoveRequest(&m->mCancelled, r);
        FreeRequest(m, r);
        r = next;
    }
    for (StreamRequest* r = m->mLoading.mHead; r;) {
        s32 state = __atomic_load_n(&r->mState, __ATOMIC_ACQUIRE);
        if (state == StreamRequest::kNew) {
            if (TryLock(&m->mWorkLock)) {
                __atomic_store_n(&r->mState, StreamRequest::kAtWorker, __ATOMIC_RELEASE);
                PushBackWork(&m->mWork, r);
                __atomic_store_n(&m->mWorkLock, 0, __ATOMIC_RELEASE);
            }
        } else if (state == StreamRequest::kUnpacked) {
            r->mUnk38 = 0;
            r->mData.mOwner->Release();
            r->mData.mPtr = nullptr;
            r->mData.mOwner = &gEmptyKeyedObject;
            r->mData.mOwner->AddRef();
            __atomic_store_n(&r->mState, StreamRequest::kNew, __ATOMIC_RELEASE);
            __atomic_store_n(&r->mIsTakenBack, false, __ATOMIC_RELEASE);
            UseNewLevels(r->mTexture, device);
            SetFadeStep(r->mTexture, device->mNvnDevice, 3);
            StreamRequest* next = r->mNext;
            Unlink(&m->mLoading, r);
            PushBack(&m->mFadingIn, r);
            r->mList = StreamRequest::kInFadingIn;
            r = next;
        } else {
            r = r->mNext;
        }
    }
    for (StreamRequest* r = m->mDropped.mHead; r;) {
        if (__atomic_load_n(&r->mState, __ATOMIC_ACQUIRE) == StreamRequest::kUnpacked) {
            __atomic_store_n(&r->mState, StreamRequest::kNew, __ATOMIC_RELEASE);
            StreamRequest* next = RemoveRequest(&m->mDropped, r);
            FreeRequest(m, r);
            r = next;
            continue;
        }
        if (__atomic_load_n(&r->mIsTakenBack, __ATOMIC_ACQUIRE) && gUnpackJobs && gUnpackJobsHaveThreads &&
            TryLock(&m->mWorkLock)) {
            RemoveWork(&m->mWork, r);
            __atomic_store_n(&r->mState, StreamRequest::kUnpacked, __ATOMIC_RELEASE);
            __atomic_store_n(&m->mWorkLock, 0, __ATOMIC_RELEASE);
        }
        r = r->mNext;
    }
    if (m->mFadingIn.mHead) {
        for (StreamRequest* r = m->mFadingIn.mHead; r; r = r->mNext) {
            f32 fade = r->mFadeTime;
            s32 before = (s32)(fade * 4.0f);
            fade = __builtin_fmaxf(fade - dt, 0.0f);
            r->mFadeTime = fade;
            s32 after = (s32)(fade * 4.0f);
            if (before != after)
                SetFadeStep(r->mTexture, device->mNvnDevice, after);
        }
        for (StreamRequest* r = m->mFadingIn.mHead; r;) {
            if (r->mFadeTime > 0.0f)
                break;
            SetFadeStep(r->mTexture, device->mNvnDevice, StreamedTexture::kAllLevels);
            r->mTexture->mRequest = -1;
            StreamRequest* next = r->mNext;
            Unlink(&m->mFadingIn, r);
            FreeRequest(m, r);
            r = next;
        }
    }
    if (!m->mLoading.mHead && !m->mDropped.mHead)
        return;
    if (gUnpackJobs && gUnpackJobsHaveThreads)
        return;
    if (__atomic_load_n(&m->mIsWorking, __ATOMIC_ACQUIRE))
        return;
    if (m->mHasWorked && !__atomic_load_n(&m->mJobDone, __ATOMIC_ACQUIRE))
        return;
    m->mHasWorked = true;
    __atomic_store_n(&m->mIsWorking, true, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobState, m->mJobTotal, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobCount, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobDone, false, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobFlag, false, __ATOMIC_RELEASE);
    PushJob(*gStreamingJobQueue, m->mJob);
}
