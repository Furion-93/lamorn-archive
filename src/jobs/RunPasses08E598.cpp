// build-flags: -fno-builtin-memcpy
// Draws what is to be seen in a view: everybody who has something to draw in it gets a call. A deferred view is drawn
// by a job, which is queued here and waits for the uploads of the view. 0x710011C840 is a variant for another pass.
// Names are guesses.
// Status M: equiv REAL-EQUAL with tools/synth/RunPasses08E598.py; only the wait paths of the spin locks stay
// uncovered (a lock is never held in one thread). The original is bigger (its back-off loops are copied).
#include "jobs/Job.h"
#include "render/DrawCall.h"
#include "util/SharedHandle.h"

struct JobQueueSystem;
extern JobQueueSystem** gJobSystem __asm__("g_710182C830");  // 0x710182C830

struct Obj090100;
struct Obj90BA4;
struct JobRef090500;
struct Handle08F240;

void Init90BA4(Obj90BA4* self, u8* a1, u8* a2);                        // 0x7100090BA4
JobHandle FlushHandle090100(Obj090100* self, u64 a1, u64 a2, u64 a3);  // 0x7100090100
void AddDependency(JobRef090500* self, const JobHandle* dependency) __asm__("fn_7100090500");         // 0x7100090500
SharedHandle* AssignHandle(SharedHandle* self, const SharedHandle* other) __asm__("fn_710008FBF0");  // 0x710008FBF0
Handle08F240* CopyAssign08F240(Handle08F240* self, const Handle08F240* other);                       // 0x710008F240
void PushJob(JobQueueSystem* system, void* job) __asm__("Fn_71000C1350");                            // 0x71000C1350
void SetJobState(JobQueueSystem* system, void* job, u64 state) __asm__("Fn_710008F360");             // 0x710008F360
void Finish(void* owner, RenderDrawContext* ctx) __asm__("Fn_71000CB270");                           // 0x71000CB270
void Attach(void* object, void* handle) __asm__("Fn_710008EE10");                                    // 0x710008EE10
void DestroyJobHandle(void* handle) __asm__("_ZN9JobHandleD1Ev");                                    // 0x710008EC10

// somebody who draws in views
class ViewDrawer {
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
    virtual void Draw(u64 owner, RenderDrawContext* ctx, DrawView* view, ViewDrawerEntry* entry);       // +0x58
    virtual void DrawFirst(u64 owner, RenderDrawContext* ctx, DrawView* view, ViewDrawerEntry* entry);  // +0x60
    virtual void DrawLast(u64 owner, RenderDrawContext* ctx, DrawView* view, ViewDrawerEntry* entry);   // +0x68
    virtual void DrawOther(u64 owner, RenderDrawContext* ctx, DrawView* view, ViewDrawerEntry* entry);  // +0x70
};

struct PassCallbacks {
    void (*mAtEnd)(u64 owner, RenderDrawContext* ctx, DrawView* view, u64 user);  // 0x00
    void (*mAtPhase)(u64 owner, RenderDrawContext* ctx, DrawView* view, u32 isEnd, u32 phase, u64 user);  // 0x08
    u64 mUser;                                                                    // 0x10
};

// what is to be done
struct ViewPass {
    typedef void (ViewDrawer::*DrawFunction)(u64, RenderDrawContext*, DrawView*, ViewDrawerEntry*);

    // everybody in the list draws
    template <DrawFunction Function>
    [[gnu::always_inline]] void Run(ViewDrawerList* list) {
        for (ViewDrawerEntry *entry = list->mEntries, *end = entry + list->mCount; entry != end; ++entry)
            (entry->mDrawer->*Function)(mOwner, mContext, mView, entry);
    }

    u64 mOwner;                   // 0x00
    RenderDrawContext* mContext;  // 0x08
    DrawView* mView;              // 0x10
    s32 mUnk3B8;                  // 0x18, for DrawView
    s32 mKind;                    // 0x1C, for DrawView
    PassCallbacks* mCallbacks;    // 0x20, may be null
};
static_assert(sizeof(ViewPass) == 0x28);

class PassListener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify();  // +0x10
};

struct PassListenerEntry {
    u64 mUnk00;
    PassListener* mListener;  // 0x08
};

// draws a deferred view
struct PassJob {
    u8 _00[0x18];
    void* mJob;                     // 0x18
    s32 mNumListeners;              // 0x20
    PassListenerEntry* mListeners;  // 0x28
    u8 _30[8];
    SharedHandle mHandle;           // 0x38
    void* mOwner;                   // 0x48
    u8 _50[8];
    ViewPass mPass;                 // 0x58
    u8 _80[0x98 - 0x80];
    s32 mIsDone[2];                 // 0x98
};

// an empty handle on the static control block, released inline
struct LocalHandle {
    [[gnu::always_inline]] LocalHandle() {
        gNullSharedControl.AddRef();  // inline AddRef
        mControl = &gNullSharedControl;
        mObject = nullptr;
    }
    [[gnu::always_inline]] ~LocalHandle() {
        mControl->mLock.Lock();
        if (--mControl->mStrongCount == 0) {
            mObject = nullptr;
            mControl->mLock.Unlock();
            mControl->DestroyObject();
        } else {
            mControl->mLock.Unlock();
        }
        mControl->mLock.Lock();
        if (--mControl->mWeakCount == 0)
            delete mControl;
        else
            mControl->mLock.Unlock();
    }

    SharedControl* mControl;
    void* mObject;
};

// an empty job handle, released out of line
struct LocalJobHandle {
    [[gnu::always_inline]] LocalJobHandle() {
        gNullSharedControl.AddRef();  // inline AddRef
        mControl = &gNullSharedControl;
        mJob = nullptr;
    }
    ~LocalJobHandle() { DestroyJobHandle(this); }

    SharedControl* mControl;
    void* mJob;
};

// makes the job wait for the uploads when both exist; both handles stay empty otherwise
struct UploadDependency {
    [[gnu::always_inline]] UploadDependency(PassJob* self, const JobHandle& uploads) {
        if (self->mHandle.mObject && uploads.mJob) {
            AddDependency((JobRef090500*)&self->mHandle, &uploads);
            AssignHandle((SharedHandle*)&mWaiting, &self->mHandle);
            CopyAssign08F240((Handle08F240*)&mUploads, (const Handle08F240*)&uploads);
        }
    }

    LocalHandle mWaiting;
    LocalJobHandle mUploads;
};

[[gnu::always_inline]] static inline void QueueJob(PassJob* self, ViewPass* pass, UploadDependency& dependency) {
    void* job = self->mJob;
    PushJob(*gJobSystem, job);
    SetJobState(*gJobSystem, job, 9);
    Finish(self->mOwner, pass->mContext);
    if (dependency.mWaiting.mObject)
        Attach(dependency.mWaiting.mObject, &dependency.mUploads);
}

[[gnu::always_inline]] static inline void ResetJob(PassJob* self) {
    for (PassListenerEntry *entry = self->mListeners, *end = entry + self->mNumListeners; entry != end; ++entry)
        entry->mListener->Notify();
    __atomic_store_n(&self->mIsDone[0], 0, __ATOMIC_RELEASE);
    __atomic_store_n(&self->mIsDone[1], 0, __ATOMIC_RELEASE);
}

[[gnu::always_inline]] static inline JobHandle StartUploads(PassJob* self, ViewPass* pass) {
    return FlushHandle090100((Obj090100*)pass->mView->mUploads, (u64)self->mOwner, pass->mOwner, (u64)pass->mView);
}

// a view that is not deferred: the uploads right here, with the matrices of the view up to date
[[gnu::always_inline]] static inline void Upload(ViewPass* pass) {
    DrawView* view = pass->mView;
    if (!view->mNumUploads)
        return;
    RenderDrawContext* ctx = pass->mContext;
    if (gUsesSecondView) {
        if (ctx->matricesIndex != 1)
            ctx->SelectMatrices(1);
        UpdateMatrices(&ctx->matrices[1]);
    }
    if (ctx->matricesIndex)
        ctx->SelectMatrices(0);
    UpdateMatrices(&ctx->matrices[0]);
    u32 count = view->mNumUploads;
    for (u32 i = 0; i != count; i++)
        Init90BA4((Obj90BA4*)&view->mUploadEntries[i], (u8*)ctx, (u8*)view);
}

[[gnu::always_inline]] static inline void RunCallbacks(ViewPass* pass) {
    PassCallbacks* callbacks = pass->mCallbacks;
    if (!callbacks)
        return;
    if (callbacks->mAtPhase) {
        callbacks->mAtPhase(pass->mOwner, pass->mContext, pass->mView, false, 2, callbacks->mUser);
        callbacks = pass->mCallbacks;
        callbacks->mAtPhase(pass->mOwner, pass->mContext, pass->mView, true, 2, callbacks->mUser);
        callbacks = pass->mCallbacks;
    }
    if (callbacks->mAtEnd)
        callbacks->mAtEnd(pass->mOwner, pass->mContext, pass->mView, callbacks->mUser);
}

void DrawInView(PassJob* self, ViewPass* pass) __asm__("Fn_710008E598");

// 0x710008E598
void DrawInView(PassJob* self, ViewPass* pass) {
    DrawView* view = pass->mView;
    if (view->mFlags & DrawView::kIsDeferred) {
        memcpy(&self->mPass, pass, sizeof(ViewPass));
        ResetJob(self);
        JobHandle uploads = StartUploads(self, pass);
        UploadDependency dependency(self, uploads);
        QueueJob(self, pass, dependency);
    } else {
        DrawView::PassKind old = view->SetPassKind(pass->mKind, pass->mUnk3B8);
        Upload(pass);
        if (pass->mView->mFirstDrawers.mCount)
            pass->Run<&ViewDrawer::DrawFirst>(&pass->mView->mFirstDrawers);
        if (pass->mView->mDrawers.mCount)
            pass->Run<&ViewDrawer::Draw>(&pass->mView->mDrawers);
        RunCallbacks(pass);
        view->mKind = old.mKind;
        view->mUnk3B8 = old.mUnk3B8;
    }

    view = pass->mView;
    if (view->mLastDrawers.mCount) {
        ViewDrawerList last = view->mLastDrawers;
        DrawView::PassKind old = view->SetPassKind(pass->mKind, pass->mUnk3B8);
        pass->Run<&ViewDrawer::DrawLast>(&last);
        view->mKind = old.mKind;
        view->mUnk3B8 = old.mUnk3B8;
    }
}

void DrawOtherInView(PassJob* self, ViewPass* pass) __asm__("Fn_710011C840");

// The same for ViewDrawer::DrawOther. There are no callbacks and nobody who draws last, and the job always gets the
// pass.
// 0x710011C840
void DrawOtherInView(PassJob* self, ViewPass* pass) {
    memcpy(&self->mPass, pass, sizeof(ViewPass));
    DrawView* view = pass->mView;
    if (view->mFlags & DrawView::kIsDeferred) {
        ResetJob(self);
        // the handle of the uploads is released right away
        UploadDependency dependency(self, StartUploads(self, pass));
        QueueJob(self, pass, dependency);
        return;
    }
    DrawView::PassKind old = view->SetPassKind(pass->mKind, pass->mUnk3B8);
    Upload(pass);
    if (pass->mView->mFirstDrawers.mCount)
        pass->Run<&ViewDrawer::DrawOther>(&pass->mView->mFirstDrawers);
    if (pass->mView->mDrawers.mCount)
        pass->Run<&ViewDrawer::DrawOther>(&pass->mView->mDrawers);
    view->mKind = old.mKind;
    view->mUnk3B8 = old.mUnk3B8;
}
