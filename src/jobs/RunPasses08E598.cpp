// build-flags: -fno-builtin-memcpy
// Runs the passes of a render node for one context, or (when the node is deferred, bit 7 of +0x78) records
// the context in the pass job and queues that job. Direct run: the node's slot (+0x3B4/+0x3B8) is switched
// to the context's for the run; an active handle object (+0x1C8) first updates the context's two draw
// lists (the second slot only while the global flag 0x7101831E84 is set) and its 0x40-byte entries; then
// the visitors of the lists at +0xD0 and +0x90 run (vtable +0x60 / +0x58) and the context's callbacks
// (begin/end for both phases, then the final one). Deferred: the job (self) copies the context, notifies its
// listeners, clears its two done flags, takes the node's handle (FlushHandle090100), depends on it, is
// pushed to the job system and set to state 9. In both cases the visitors at +0x190 run last (+0x68) with
// the slot switched again. 0x710011C840 is a variant of it. Names are guesses.
// Status M: equiv REAL-EQUAL with tools/synth/RunPasses08E598.py; only the wait paths of the spin locks stay
// uncovered (a lock is never held in one thread). The original is bigger (its back-off loops are copied).
#include "jobs/Job.h"
#include "util/SharedHandle.h"

extern "C" void* memcpy(void* dst, const void* src, size_t n);

extern const u8 gUseSlot08E598 __asm__("g_7101831E84");  // 0x7101831E84
struct JobQueue08E598;
extern JobQueue08E598** gJobSystem08E598 __asm__("g_710182C830");  // 0x710182C830

struct Node08E598;
struct Ctx08E598;
struct Obj090100;
struct Obj90BA4;
struct JobRef090500;
struct Handle08F240;

void UpdateDrawList(void* list) __asm__("Fn_7100013A74");  // 0x7100013A74
void Init90BA4(Obj90BA4* self, u8* a1, u8* a2);  // 0x7100090BA4
JobHandle FlushHandle090100(Obj090100* self, u64 a1, u64 a2, u64 a3);  // 0x7100090100
void AddDependency090500(JobRef090500* self, const JobHandle* dep) __asm__("fn_7100090500");  // 0x7100090500
SharedHandle* SharedHandleAssign08FBF0(SharedHandle* self, const SharedHandle* other)
    __asm__("fn_710008FBF0");  // 0x710008FBF0
Handle08F240* CopyAssign08F240(Handle08F240* self, const Handle08F240* other);  // 0x710008F240
void PushJob08E598(JobQueue08E598* queue, void* job) __asm__("Fn_71000C1350");  // 0x71000C1350
void SetJobState08E598(JobQueue08E598* queue, void* job, u64 state) __asm__("Fn_710008F360");  // 0x710008F360
void Finish08E598(void* owner, void* drawCtx) __asm__("Fn_71000CB270");  // 0x71000CB270
void Attach08E598(void* object, void* handle) __asm__("Fn_710008EE10");  // 0x710008EE10
void DestroyJobHandle08E598(void* handle) __asm__("_ZN9JobHandleD1Ev");  // 0x710008EC10

struct PassEntry08E598;

class PassVisitor08E598 {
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
    virtual void RunLate(u64 a0, void* drawCtx, Node08E598* node, PassEntry08E598* entry);   // +0x58
    virtual void RunEarly(u64 a0, void* drawCtx, Node08E598* node, PassEntry08E598* entry);  // +0x60
    virtual void RunPost(u64 a0, void* drawCtx, Node08E598* node, PassEntry08E598* entry);   // +0x68
    virtual void RunOther(u64 a0, void* drawCtx, Node08E598* node, PassEntry08E598* entry);  // +0x70
};

struct PassEntry08E598 {
    PassVisitor08E598* mVisitor;  // 0x00
    u8 _08[0x28];
};
static_assert(sizeof(PassEntry08E598) == 0x30);

struct PassList08E598 {
    s32 mCount;
    u8 _04[4];
    PassEntry08E598* mEntries;
};

struct Callbacks08E598 {
    void (*mFinal)(u64 a0, void* drawCtx, Node08E598* node, u64 user);                     // 0x00
    void (*mPhase)(u64 a0, void* drawCtx, Node08E598* node, u32 end, u32 kind, u64 user);  // 0x08
    u64 mUser;                                                                            // 0x10
};

struct Ctx08E598 {
    u64 mUnk00;               // 0x00
    u8* mDrawCtx;             // 0x08
    Node08E598* mNode;        // 0x10
    s32 mSlotB;               // 0x18
    s32 mSlotA;               // 0x1C
    Callbacks08E598* mCallbacks;  // 0x20
};
static_assert(sizeof(Ctx08E598) == 0x28);

struct Entry40 {
    u8 _00[0x40];
};

struct Node08E598 {
    u8 _00[0x78];
    u8 mFlags;                 // 0x78, bit 7: deferred
    u8 _79[0x90 - 0x79];
    PassList08E598 mLate;      // 0x90
    u8 _A0[0xD0 - 0xA0];
    PassList08E598 mEarly;     // 0xD0
    u8 _E0[0x190 - 0xE0];
    PassList08E598 mPost;      // 0x190
    u8 _1A0[0x1C8 - 0x1A0];
    u8 mHandleObj[0x10];       // 0x1C8, an Obj090100
    u32 mActive;               // 0x1D8, its mActive
    u8 _1DC[0x1F8 - 0x1DC];
    Entry40* mEntries;         // 0x1F8, mActive of them
    u8 _200[0x3B4 - 0x200];
    s32 mSlotA;                // 0x3B4
    s32 mSlotB;                // 0x3B8
};

class Listener08E598 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify();  // +0x10
};

struct ListenerSlot08E598 {
    u64 mUnk00;
    Listener08E598* mListener;  // 0x08
};

struct PassJob08E598 {
    u8 _00[0x18];
    void* mJob;                        // 0x18
    s32 mListenerCount;                // 0x20
    u8 _24[4];
    ListenerSlot08E598* mListeners;    // 0x28
    u8 _30[8];
    SharedHandle mDep;                 // 0x38
    void* mOwner;                      // 0x48
    u8 _50[8];
    Ctx08E598 mCtx;                    // 0x58
    u8 _80[0x98 - 0x80];
    s32 mDoneA;                        // 0x98
    s32 mDoneB;                        // 0x9C
};

// an empty handle on the static control block, released inline
struct LocalHandle08E598 {
    [[gnu::always_inline]] LocalHandle08E598() {
        gNullSharedControl.AddRef();  // inline AddRef
        mControl = &gNullSharedControl;
        mObject = nullptr;
    }
    [[gnu::always_inline]] ~LocalHandle08E598() {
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
struct LocalJobHandle08E598 {
    [[gnu::always_inline]] LocalJobHandle08E598() {
        gNullSharedControl.AddRef();  // inline AddRef
        mControl = &gNullSharedControl;
        mJob = nullptr;
    }
    ~LocalJobHandle08E598() { DestroyJobHandle08E598(this); }

    SharedControl* mControl;
    void* mJob;
};

// the dependency on the node's handle: the job depends on it when both are set (both handles stay empty otherwise)
struct DepPair08E598 {
    [[gnu::always_inline]] DepPair08E598(PassJob08E598* self, const JobHandle& handle) {
        if (self->mDep.mObject && handle.mJob) {
            AddDependency090500((JobRef090500*)&self->mDep, &handle);
            SharedHandleAssign08FBF0((SharedHandle*)&mDep, &self->mDep);
            CopyAssign08F240((Handle08F240*)&mJob, (const Handle08F240*)&handle);
        }
    }

    LocalHandle08E598 mDep;
    LocalJobHandle08E598 mJob;
};

// the deferred half: the job notifies its listeners, takes the node's handle and is queued
[[gnu::always_inline]] static inline void QueueJob(PassJob08E598* self, Ctx08E598* ctx, DepPair08E598& pair) {
    void* pass = self->mJob;
    PushJob08E598(*gJobSystem08E598, pass);
    SetJobState08E598(*gJobSystem08E598, pass, 9);
    Finish08E598(self->mOwner, ctx->mDrawCtx);
    if (pair.mDep.mObject)
        Attach08E598(pair.mDep.mObject, &pair.mJob);
}

[[gnu::always_inline]] static inline void ResetJob(PassJob08E598* self) {
    for (ListenerSlot08E598 *p = self->mListeners, *e = p + self->mListenerCount; p != e; ++p)
        p->mListener->Notify();
    __atomic_store_n(&self->mDoneA, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&self->mDoneB, 0, __ATOMIC_RELEASE);
}

[[gnu::always_inline]] static inline JobHandle NodeHandle(PassJob08E598* self, Ctx08E598* ctx) {
    return FlushHandle090100((Obj090100*)ctx->mNode->mHandleObj, (u64)self->mOwner, ctx->mUnk00, (u64)ctx->mNode);
}

// an active handle object first updates the context's draw lists and its entries
[[gnu::always_inline]] static inline void UpdateNode(Ctx08E598* ctx) {
    Node08E598* n = ctx->mNode;
    if (n->mActive) {
        u8* dc = ctx->mDrawCtx;
        if (gUseSlot08E598) {
            if (dc[0xC] != 1) {
                dc[0xC] = 1;
                dc[0x5A4] = 1;
            }
            UpdateDrawList(dc + 0x2DC);
        }
        if (dc[0xC]) {
            dc[0xC] = 0;
            dc[0x2D8] = 1;
        }
        UpdateDrawList(dc + 0x10);
        u32 count = n->mActive;
        for (u32 i = 0; i != count; i++)
            Init90BA4((Obj90BA4*)&n->mEntries[i], dc, (u8*)n);
    }
}

[[gnu::always_inline]] static inline void RunList(Ctx08E598* ctx, PassList08E598* list, int which) {
    for (PassEntry08E598 *e = list->mEntries, *end = e + list->mCount; e != end; ++e) {
        if (which == 0)
            e->mVisitor->RunEarly(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, e);
        else if (which == 1)
            e->mVisitor->RunLate(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, e);
        else if (which == 2)
            e->mVisitor->RunPost(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, e);
        else
            e->mVisitor->RunOther(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, e);
    }
}

void RunPasses08E598(PassJob08E598* self, Ctx08E598* ctx) __asm__("Fn_710008E598");

// 0x710008E598
void RunPasses08E598(PassJob08E598* self, Ctx08E598* ctx) {
    Node08E598* node = ctx->mNode;
    if (node->mFlags & 0x80) {
        memcpy(&self->mCtx, ctx, sizeof(Ctx08E598));
        ResetJob(self);
        JobHandle handle = NodeHandle(self, ctx);
        DepPair08E598 pair(self, handle);
        QueueJob(self, ctx, pair);
    } else {
        s32 slotA = node->mSlotA;
        node->mSlotA = ctx->mSlotA;
        s32 slotB = node->mSlotB;
        node->mSlotB = ctx->mSlotB;
        UpdateNode(ctx);
        if (ctx->mNode->mEarly.mCount)
            RunList(ctx, &ctx->mNode->mEarly, 0);
        if (ctx->mNode->mLate.mCount)
            RunList(ctx, &ctx->mNode->mLate, 1);
        if (Callbacks08E598* cb = ctx->mCallbacks) {
            if (cb->mPhase) {
                cb->mPhase(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, 0, 2, cb->mUser);
                cb = ctx->mCallbacks;
                cb->mPhase(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, 1, 2, cb->mUser);
                cb = ctx->mCallbacks;
            }
            if (cb->mFinal)
                cb->mFinal(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, cb->mUser);
        }
        node->mSlotA = slotA;
        node->mSlotB = slotB;
    }
    Node08E598* n = ctx->mNode;
    if (n->mPost.mCount) {
        PassEntry08E598* e = n->mPost.mEntries;
        s32 count = n->mPost.mCount;
        s32 slotA = n->mSlotA;
        s32 slotB = n->mSlotB;
        n->mSlotA = ctx->mSlotA;
        n->mSlotB = ctx->mSlotB;
        for (PassEntry08E598* end = e + count; e != end; ++e)
            e->mVisitor->RunPost(ctx->mUnk00, ctx->mDrawCtx, ctx->mNode, e);
        n->mSlotA = slotA;
        n->mSlotB = slotB;
    }
}

void RunOther11C840(PassJob08E598* self, Ctx08E598* ctx) __asm__("Fn_710011C840");

// The same with the context always copied into the job, both visitor lists through vtable +0x70 and no
// callbacks or late visitors.
// 0x710011C840
void RunOther11C840(PassJob08E598* self, Ctx08E598* ctx) {
    memcpy(&self->mCtx, ctx, sizeof(Ctx08E598));
    Node08E598* node = ctx->mNode;
    if (node->mFlags & 0x80) {
        ResetJob(self);
        DepPair08E598 pair(self, NodeHandle(self, ctx));  // the node's handle is released right away
        QueueJob(self, ctx, pair);
        return;
    }
    s32 slotA = node->mSlotA;
    node->mSlotA = ctx->mSlotA;
    s32 slotB = node->mSlotB;
    node->mSlotB = ctx->mSlotB;
    UpdateNode(ctx);
    if (ctx->mNode->mEarly.mCount)
        RunList(ctx, &ctx->mNode->mEarly, 3);
    if (ctx->mNode->mLate.mCount)
        RunList(ctx, &ctx->mNode->mLate, 3);
    node->mSlotA = slotA;
    node->mSlotB = slotB;
}
