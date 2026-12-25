// Per-frame update of the stream manager (global at 0x710182FB18). Requests move through lists:
// pending (+0x38: wait for their task, then drop it and go to loading), cancelled (+0x50: freed once
// their task is done), loading (+0x68: state -1 is handed to the worker list +0xC0 under the lock +0xB4,
// state 2 starts at level 3 and goes to fading), finished (+0x80: state 2 is freed, a ready request is
// taken back from the worker list while the worker is active), fading (+0x98: the fade time counts down,
// each quarter second steps the level, at 0 the request is freed). With requests left and the worker
// idle, the worker job (+0x138) is queued. Names are guesses.
#include "util/KeyedSharedPtr.h"

struct Task1A7B60 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual bool IsDone();  // 0x18
};

struct LevelTable1A7B60 {
    u8 _00[0x44];
    u32 mOff;         // 0x44, level 0xFF
    u8 _48[0x20];
    u32 mLevels[8];   // 0x68
};

struct Sound1A7B60 {
    u8 _00[0x58];
    u64 mHandleA;              // 0x58
    u64 mHandleB;              // 0x60
    u32 mId;                   // 0x68
    u8 _6C[0x2C];
    LevelTable1A7B60* mTable;  // 0x98
    u8 _A0[0xC0];
    s32 mSlot;                 // 0x160
    u8 mLevel;                 // 0x164
};

struct Request1A7B60 {
    Request1A7B60* mPrev;        // 0x00
    Request1A7B60* mNext;        // 0x08
    Request1A7B60* mWorkPrev;    // 0x10
    Request1A7B60* mWorkNext;    // 0x18
    Sound1A7B60* mSound;         // 0x20
    TKeyedPtr<Task1A7B60> mTask; // 0x28
    u64 mUnk38;                  // 0x38
    u8 _40[8];
    TKeyedPtr<void> mData;       // 0x48
    u8 _58[0x14];
    f32 mFade;                   // 0x6C
    u8 _70[4];
    s32 mList;                   // 0x74
    s32 mState;                  // 0x78, atomic
    bool mReady;                 // 0x7C, atomic
};

struct List1A7B60 {
    Request1A7B60* mHead;
    Request1A7B60* mTail;
    s64 mCount;
};

struct Manager1A7B60 {
    u8 _00[0x38];
    List1A7B60 mPending;    // 0x38
    List1A7B60 mCancelled;  // 0x50
    List1A7B60 mLoading;    // 0x68
    List1A7B60 mFinished;   // 0x80
    List1A7B60 mFading;     // 0x98
    u8 _B0[4];
    s32 mLock;              // 0xB4, atomic
    bool mBusy;             // 0xB8, atomic
    bool mStarted;          // 0xB9
    u8 _BA[6];
    List1A7B60 mWork;       // 0xC0, linked through mWorkPrev / mWorkNext
    u8 _D8[0x138 - 0xD8];
    u8 mJob[0x10];          // 0x138
    s32 mJobState;          // 0x148, atomic
    s32 mJobCount;          // 0x14C, atomic
    s32 mJobTotal;          // 0x150
    u8 _154[0x1C];
    bool mJobDone;          // 0x170, atomic
    bool mJobFlag;          // 0x171, atomic
};

struct Context1A7B60 {
    u64 _00;
    u8 mAudio[1];  // 0x08
};

typedef u64 (*SetLevelFn1A7B60)(u8* audio, u32 id, u32 level);
typedef u64 (*GetLevelFn1A7B60)(u8* audio, u32 id);

extern Manager1A7B60* const gStreams1A7B60 __asm__("g_710182FB18");
extern SetLevelFn1A7B60* const gSetLevel1A7B60 __asm__("g_7101823268");
extern GetLevelFn1A7B60* const gGetLevel1A7B60 __asm__("g_7101823270");
extern void* gWorkerOn1A7B60 __asm__("g_710182C858");
extern u8 gWorkerFlag1A7B60 __asm__("g_710182C860");
extern void** const gJobQueue1A7B60 __asm__("g_710182C830");

void LoadSound1A9340(Sound1A7B60* sound, Context1A7B60* ctx) __asm__("_Z10Init1A9340P9Obj1A9340Ph");
void FreeRequest1A9480(Manager1A7B60* m, Request1A7B60* r) __asm__("Fn_71001A9480");
Request1A7B60* RemoveNode1A7B60(List1A7B60* list, Request1A7B60* node) __asm__(
    "_Z11RemoveNode0P8LinkListI9LinkNode0EPS0_");
void EraseWork1A7B60(List1A7B60* list, Request1A7B60* node) __asm__("_Z11EraseNode10P8LinkListI10LinkNode10EPS0_");
void PushJob1A7B60(void* queue, void* job) __asm__("Fn_71000C1350");

void UpdateStreams1A7B60(Context1A7B60* ctx, f32 dt) __asm__("fn_71001A7B60");

namespace {

[[gnu::always_inline]] inline Request1A7B60* LoadNext(Request1A7B60* r) {
    return *(Request1A7B60* volatile*)&r->mNext;
}

[[gnu::always_inline]] inline void Unlink(List1A7B60* list, Request1A7B60* r) {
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

[[gnu::always_inline]] inline void PushBack(List1A7B60* list, Request1A7B60* r) {
    Request1A7B60* tail = list->mTail;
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

[[gnu::always_inline]] inline void PushBackWork(List1A7B60* list, Request1A7B60* r) {
    Request1A7B60* tail = list->mTail;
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

[[gnu::always_inline]] inline void SetLevel(Sound1A7B60* s, u8* audio, u32 level) {
    s->mLevel = level;
    u32 id = s->mId;
    u32 v = level == 0xFF ? s->mTable->mOff : s->mTable->mLevels[level];
    s->mHandleA = (*gSetLevel1A7B60)(audio, id, v);
    s->mHandleB = (*gGetLevel1A7B60)(audio, id);
}

}  // namespace

// M: equiv EQUAL (96 % covered, 87 inputs); 22 of 24 mutations caught (one only as a store order
// before EraseNode10). 443 differing lines (register allocation, block order).
// 0x71001A7B60
void UpdateStreams1A7B60(Context1A7B60* ctx, f32 dt) {
    Manager1A7B60* m = gStreams1A7B60;
    if (!m)
        return;
    for (Request1A7B60* r = m->mPending.mHead; r;) {
        if (!r->mTask.mPtr->IsDone())
            break;
        r->mTask.MoveFrom(TKeyedPtr<Task1A7B60>());
        __atomic_store_n(&r->mReady, false, __ATOMIC_RELEASE);
        Request1A7B60* next = r->mNext;
        Unlink(&m->mPending, r);
        PushBack(&m->mLoading, r);
        r->mList = 2;
        r = next;
    }
    for (Request1A7B60* r = m->mCancelled.mHead; r && r->mTask.mPtr->IsDone();) {
        Request1A7B60* next = RemoveNode1A7B60(&m->mCancelled, r);
        FreeRequest1A9480(m, r);
        r = next;
    }
    for (Request1A7B60* r = m->mLoading.mHead; r;) {
        s32 state = __atomic_load_n(&r->mState, __ATOMIC_ACQUIRE);
        if (state == -1) {
            if (TryLock(&m->mLock)) {
                __atomic_store_n(&r->mState, 0, __ATOMIC_RELEASE);
                PushBackWork(&m->mWork, r);
                __atomic_store_n(&m->mLock, 0, __ATOMIC_RELEASE);
            }
        } else if (state == 2) {
            r->mUnk38 = 0;
            r->mData.mOwner->Release();
            r->mData.mPtr = nullptr;
            r->mData.mOwner = &gEmptyKeyedObject;
            r->mData.mOwner->AddRef();
            __atomic_store_n(&r->mState, -1, __ATOMIC_RELEASE);
            __atomic_store_n(&r->mReady, false, __ATOMIC_RELEASE);
            LoadSound1A9340(r->mSound, ctx);
            SetLevel(r->mSound, ctx->mAudio, 3);
            Request1A7B60* next = r->mNext;
            Unlink(&m->mLoading, r);
            PushBack(&m->mFading, r);
            r->mList = 4;
            r = next;
        } else {
            r = r->mNext;
        }
    }
    for (Request1A7B60* r = m->mFinished.mHead; r;) {
        if (__atomic_load_n(&r->mState, __ATOMIC_ACQUIRE) == 2) {
            __atomic_store_n(&r->mState, -1, __ATOMIC_RELEASE);
            Request1A7B60* next = RemoveNode1A7B60(&m->mFinished, r);
            FreeRequest1A9480(m, r);
            r = next;
            continue;
        }
        if (__atomic_load_n(&r->mReady, __ATOMIC_ACQUIRE) && gWorkerOn1A7B60 && gWorkerFlag1A7B60 &&
            TryLock(&m->mLock)) {
            EraseWork1A7B60(&m->mWork, r);
            __atomic_store_n(&r->mState, 2, __ATOMIC_RELEASE);
            __atomic_store_n(&m->mLock, 0, __ATOMIC_RELEASE);
        }
        r = r->mNext;
    }
    if (m->mFading.mHead) {
        for (Request1A7B60* r = m->mFading.mHead; r; r = r->mNext) {
            f32 fade = r->mFade;
            s32 before = (s32)(fade * 4.0f);
            fade = __builtin_fmaxf(fade - dt, 0.0f);
            r->mFade = fade;
            s32 after = (s32)(fade * 4.0f);
            if (before != after)
                SetLevel(r->mSound, ctx->mAudio, after);
        }
        for (Request1A7B60* r = m->mFading.mHead; r;) {
            if (r->mFade > 0.0f)
                break;
            SetLevel(r->mSound, ctx->mAudio, 0xFF);
            r->mSound->mSlot = -1;
            Request1A7B60* next = r->mNext;
            Unlink(&m->mFading, r);
            FreeRequest1A9480(m, r);
            r = next;
        }
    }
    if (!m->mLoading.mHead && !m->mFinished.mHead)
        return;
    if (gWorkerOn1A7B60 && gWorkerFlag1A7B60)
        return;
    if (__atomic_load_n(&m->mBusy, __ATOMIC_ACQUIRE))
        return;
    if (m->mStarted && !__atomic_load_n(&m->mJobDone, __ATOMIC_ACQUIRE))
        return;
    m->mStarted = true;
    __atomic_store_n(&m->mBusy, true, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobState, m->mJobTotal, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobCount, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobDone, false, __ATOMIC_RELEASE);
    __atomic_store_n(&m->mJobFlag, false, __ATOMIC_RELEASE);
    PushJob1A7B60(*gJobQueue1A7B60, m->mJob);
}
