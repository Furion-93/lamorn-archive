// The loading thread goes once through its list of tasks. The source of a task's asset is looked up when it is another
// one than before, the asset's file is opened, a load is made for the kind of the asset, and the load takes a step. A
// task that is finished writes its object, or why there is none, into the payload of the asset and is deleted; the
// others stay for the next time. Names are guesses.
// Status M: registers and block layout differ (size 0xAC8, original 0xA88). Hand-made states
// (tools/synth/ProcessRequestsD4EE94.py, equiv --real --no-step-in): REAL-EQUAL 78 %/78 % in 36 states (also
// taken locks); a wrong error code, a wrong done state and a broken unlink are caught (DIFFERENT).
#include "res/AssetLoading.h"
#include "util/RefCounted.h"
#include "util/SharedHandle.h"

namespace nn::os {
struct Tick {
    u64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

WeakHandle FindAssetSource(s32 slot);  // 0x710001A3BC
SharedHandle* AssignShared(SharedHandle* self, const SharedHandle* other)
    __asm__("_Z18AssignShared49B170P12SharedHandlePKS_");  // 0x710049B170
void AssignWeak(WeakHandle* self, const WeakHandle* other) __asm__("fn_7100B7AF98");
void FreeGameMemory(void* ptr) __asm__("Fn_71000FBF14");  // 0x71000FBF14

// a strong handle from a weak one; an empty one (on the shared empty control block) when the object is gone
static inline SharedHandle LockSource(const WeakHandle& weak) {
    SharedControl* control = weak.mControl;
    control->mLock.Lock();
    if (control->mStrongCount >= 1) {
        control->mWeakCount++;
        control->mStrongCount++;
        control->mLock.Unlock();
        return SharedHandle(control, weak.mObject);
    }
    control->mLock.Unlock();
    gNullSharedControl.AddRef();
    return SharedHandle(&gNullSharedControl, nullptr);
}

struct AssetFilePtr {
    AssetFile* mPtr;
    void Reset(AssetFile* p) {
        AssetFile* old = mPtr;
        if (old != p) {
            mPtr = p;
            if (old)
                delete old;
        }
    }
    ~AssetFilePtr() {
        if (AssetFile* p = mPtr) {
            mPtr = nullptr;
            delete p;
        }
    }
};

// a shared pointer to the load
struct AssetLoadPtr {
    AssetLoad* mPtr;
    RefCounted* mOwner;
    AssetLoadPtr& operator=(AssetLoadPtr&& other) {
        if (mPtr != other.mPtr) {
            mOwner->Release();
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gNullResource;
            other.mOwner->AddRef();
        }
        return *this;
    }
    ~AssetLoadPtr() { mOwner->Release(); }
};

struct LoadTask {
    LoadTask* mPrev;          // 0x00
    LoadTask* mNext;          // 0x08
    AssetLoadKey mKey;        // 0x10
    s32 mSourceSlot;          // 0x40, see FindAssetSource
    u8 _44[0x50 - 0x44];
    TRef<RefCounted> mOwner;  // 0x50
    AssetFilePtr mFile;       // 0x58
    AssetLoadPtr mLoad;       // 0x60
    AssetPayload* mPayload;   // 0x70

    static void operator delete(void* p) { FreeGameMemory(p); }
};

struct StepResult {
    bool mOwned;   // 0x00
    void* mValue;  // 0x08
    bool mHas;     // 0x10

    void* Take() {
        if (mOwned) {
            mOwned = false;
            return mValue;
        }
        return nullptr;
    }
    ~StepResult() {
        if (mHas && mOwned && mValue)
            delete (AssetFile*)mValue;
    }
};

class LoadingThread;
AssetLoadPtr MakeAssetLoad(LoadingThread* self, u32 key) __asm__("_Z10InitB63080P9ObjB63080j");  // 0x7100B63080

class LoadingThread {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual StepResult Step(const AssetLoadKey* key, AssetSource* source, void* unused);  // 0x80

    u8 _08[0xC8 - 0x08];
    LoadTask* mFirst;     // 0xC8
    LoadTask* mEnd;       // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mPending;         // 0xE8
    u8 _EC[0x140 - 0xEC];
    s32 mFinished;        // 0x140, atomic
    u8 _144[0x149 - 0x144];
    bool mStopped;        // 0x149
    u8 _14A[0x1D8 - 0x14A];
    s32 mLastSourceSlot;  // 0x1D8
    u8 _1DC[4];
    WeakHandle mSource;   // 0x1E0

    void Finish(LoadTask* task) {
        LoadTask* next = task->mNext;
        if (mFirst == task)
            mFirst = next;
        task->mPrev->mNext = task->mNext;
        task->mNext->mPrev = task->mPrev;
        delete task;
        mPending--;
        __atomic_add_fetch(&mFinished, 1, __ATOMIC_SEQ_CST);
    }
    void Fail(LoadTask* task, u8 error) {
        AssetPayload* payload = task->mPayload;
        payload->mResult = AssetPayload::kFailed;
        payload->mError = error;
        payload->mState = AssetPayload::kFinished;
        Finish(task);
    }

    void StepTasks() __asm__("_ZN12LoaderD4EE9415ProcessRequestsEv");  // 0x7100D4EE94
};

// 0x7100D4EE94
void LoadingThread::StepTasks() {
    if (mStopped || !mPending)
        return;
    SharedHandle source = LockSource(mSource);
    for (LoadTask *task = mFirst, *next; task != mEnd; task = next) {
        nn::os::GetSystemTick();
        if (!source.mObject) {
            if (mLastSourceSlot != task->mSourceSlot) {
                WeakHandle found = FindAssetSource(task->mSourceSlot);
                AssignWeak(&mSource, &found);
                mLastSourceSlot = task->mSourceSlot;
            }
            SharedHandle locked = LockSource(mSource);
            AssignShared(&source, &locked);
        }
        next = task->mNext;
        if (!source.mObject) {
            Fail(task, AssetPayload::kNoSource);
            continue;
        }
        AssetSource* src = (AssetSource*)source.mObject;
        if (!task->mFile.mPtr) {
            task->mFile.Reset(src->GetFiles()->Open(&task->mKey));
            if (!task->mFile.mPtr) {
                Fail(task, AssetPayload::kNoFile);
                continue;
            }
        }
        if (!task->mLoad.mPtr) {
            task->mLoad = MakeAssetLoad(this, task->mKey.mKind);
            if (!task->mLoad.mPtr) {
                Fail(task, AssetPayload::kUnknownKind);
                continue;
            }
        }
        StepResult result = Step(&task->mKey, src, nullptr);
        if (!result.mHas) {
            Fail(task, AssetPayload::kLoadFailed);
            continue;
        }
        if (!result.mValue)
            continue;
        task->mFile.Reset(nullptr);
        AssetPayload* payload = task->mPayload;
        payload->mObject = (IObject*)result.Take();
        payload->mResult = AssetPayload::kLoaded;
        payload->mError = AssetPayload::kNoError;
        payload->mState = AssetPayload::kFinished;
        Finish(task);
    }
}
