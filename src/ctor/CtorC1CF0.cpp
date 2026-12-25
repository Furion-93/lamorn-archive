// Runs the queued work of every listed object (+0x30 list, nodes with the object at +0x10) that is enabled
// (+0x3ECF) and not paused (+0x3ED0): first the object's delegates (list at +0x1300, member-function pointers
// called with the argument, while +0x1340 is set), then the queued requests of its block queue (+0x1348, 32
// entries per block): kind 0 / 1 tell the handler at +0x12C0 (vcall +0x10) to start / stop a value, kind 2 hands
// the value to Fn_7100AFBC50. The queue is emptied afterwards (fn_71000C35FC per entry). Names are guesses.
// Status M: rewritten over the gen_ctor draft; equiv with hand-made states (tools/synth/FnC1CF0.py, --real
// --no-step-in): REAL-EQUAL 100 %/99 %; --mutate 24: 22 different.
#include "types.h"

struct DelegateObjC1CF0 {};

struct DelegateNodeC1CF0 {
    DelegateNodeC1CF0* mNext;                     // 0x00
    u8 _08[0x28 - 0x8];
    DelegateObjC1CF0* mObj;                       // 0x28
    void (DelegateObjC1CF0::*mFn)(u64 arg);       // 0x30
};

struct RequestC1CF0 {
    u64 mValue;  // 0x00
    u32 mKind;   // 0x08
    u8 _0C[4];
};

struct BlockC1CF0 {
    u8 _00[8];
    BlockC1CF0* mNext;          // 0x08
    RequestC1CF0 mItems[0x20];  // 0x10
};

struct QueueC1CF0 {
    BlockC1CF0* mFirstBlock;  // 0x00
    u64 mFirst;               // 0x08
    BlockC1CF0* mLastBlock;   // 0x10
    u64 mLast;                // 0x18, the last entry (inclusive)
    u8 _20[0x38 - 0x20];
    u32 mCount;               // 0x38
};

class HandlerC1CF0 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Set(u64 value, bool on);  // 0x10
};

struct WorkerC1CF0 {
    u8 _0000[0x12C0];
    u8 mHandler[8];                 // 0x12C0, a HandlerC1CF0 (its type is not known here)
    u8 _12C8[0x1300 - 0x12C8];
    DelegateNodeC1CF0 mDelegates;   // 0x1300, the list's sentinel (first node in mNext)
    bool mRunning;                  // 0x1340
    u8 _1341[7];
    QueueC1CF0 mQueue;              // 0x1348
    u8 _1388[0x3ECF - 0x1388];
    bool mEnabled;                  // 0x3ECF
    bool mPaused;                   // 0x3ED0
};
static_assert(__builtin_offsetof(WorkerC1CF0, mQueue) == 0x1348);
static_assert(__builtin_offsetof(WorkerC1CF0, mEnabled) == 0x3ECF);

struct WorkerNodeC1CF0 {
    u8 _00[8];
    WorkerNodeC1CF0* mNext;  // 0x08
    WorkerC1CF0* mWorker;    // 0x10
};

struct ObjC1CF0 {
    u8 _00[0x30];
    WorkerNodeC1CF0* mFirst;  // 0x30
    WorkerNodeC1CF0* mEnd;    // 0x38
};

void PassValueC1CF0(HandlerC1CF0* handler, u64 value) __asm__("Fn_7100AFBC50");  // 0x7100AFBC50
void PopFrontC1CF0(QueueC1CF0* q) __asm__("fn_71000C35FC");                      // 0x71000C35FC

void Fn_71000C1CF0(ObjC1CF0* self, u64 arg) __asm__("Fn_71000C1CF0");

// 0x71000C1CF0
void Fn_71000C1CF0(ObjC1CF0* self, u64 arg) {
    for (WorkerNodeC1CF0* n = self->mFirst; n != self->mEnd; n = n->mNext) {
        WorkerC1CF0* w = n->mWorker;
        if (!w->mEnabled || w->mPaused)
            continue;
        w->mRunning = true;
        for (DelegateNodeC1CF0* d = w->mDelegates.mNext; d != &w->mDelegates; d = d->mNext)
            (d->mObj->*d->mFn)(arg);
        w->mRunning = false;
        HandlerC1CF0* h = (HandlerC1CF0*)w->mHandler;
        QueueC1CF0& q = w->mQueue;
        BlockC1CF0* blk = q.mLastBlock;
        u64 end = q.mLast;
        BlockC1CF0* it = blk;
        u64 i = end;
        if (q.mCount != 0) {
            end = q.mLast + 1;
            it = q.mFirstBlock;
            i = q.mFirst;
            if (end == 0x20) {
                blk = blk->mNext;
                end = 0;
            }
        }
        while (it != blk || i != end) {
            RequestC1CF0& r = it->mItems[i];
            if (r.mKind == 0)
                h->Set(r.mValue, true);
            else if (r.mKind == 1)
                h->Set(r.mValue, false);
            else if (r.mKind == 2)
                PassValueC1CF0(h, r.mValue);
            if (++i == 0x20) {
                it = it->mNext;
                i = 0;
            }
        }
        while (q.mCount != 0)
            PopFrontC1CF0(&q);
    }
}
