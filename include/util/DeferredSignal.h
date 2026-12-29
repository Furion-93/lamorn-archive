#pragma once
// A signal whose listener list may not change while it is being invoked: link and release requests
// made meanwhile go into a deque of {node, kind} records (chunks of 32, 0x210 bytes each) and are
// carried out once the invocation is over. LinkOrQueue (src/shapes/LinkOrQueue.h) is its link
// request. Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"

struct SignalListener;

struct SignalNode {
    SignalNode* mNext;  // 0x00
    u8 _08[8];
    SignalNode* mPrev;  // 0x10
    u8 _18[0x10];
    SignalListener* mObj;                         // 0x28
    void (SignalListener::*mFn)(void* ctx, f32 v);  // 0x30
};
static_assert(__builtin_offsetof(SignalNode, mFn) == 0x30, "fn");

// the list head: the sentinel's mNext / mPrev
struct SignalList {
    SignalNode* mFirst;  // 0x00
    u8 _08[8];
    SignalNode* mLast;   // 0x10
    u8 _18[8];
    void* mLastOwned;    // 0x20, end of the list of all listeners, see Ticker::mAllLinks
    u8 _28[0x18];
};

struct SignalRequest {
    enum Kind : s32 {
        kReleaseTrue = 0,  // SignalOwner::Release with flag true
        kReleaseFalse = 1,
        kLink = 2,
    };

    SignalNode* mNode;  // 0x00
    s32 mKind;          // 0x08, Kind
    u8 _0C[4];
};

struct SignalChunk {
    SignalChunk* mPrev;            // 0x00
    SignalChunk* mNext;            // 0x08
    SignalRequest mItems[32];      // 0x10
};
static_assert(sizeof(SignalChunk) == 0x210, "chunk");

struct SignalChunkList {
    SignalChunk* mFirst;  // 0x00
    SignalChunk* mLast;   // 0x08
    u64 mCount;           // 0x10
};

struct SignalPos {
    SignalChunk* mChunk;
    u64 mIndex;
};

struct SignalDeque {
    SignalPos mBegin;         // 0x00
    SignalPos mEnd;           // 0x10, the last record (inclusive)
    SignalChunkList mChunks;  // 0x20
};

// new chunk as the last / first one of list
void AppendSignalChunk(SignalDeque* self, SignalChunkList* list) __asm__("Fn_71002411E0");   // 0x71002411E0
void PrependSignalChunk(SignalDeque* self, SignalChunkList* list) __asm__("fn_71002413D4");  // 0x71002413D4

struct SignalOwner {
    virtual void V0();
    virtual void V1();
    virtual void Release(SignalNode* node, bool flag);  // vtable +0x10
};

struct DeferredSignal {
    const void* mOwnerVtable;  // 0x00: the signal is a SignalOwner (Owner())
    u8 _08[0x38];
    SignalList mList;      // 0x40
    u8 mBusy;              // 0x80
    u8 _81[7];
    SignalDeque mQueue;    // 0x88
    u32 mCount;            // 0xC0

    // through a pointer: a member object of known type would be devirtualized
    SignalOwner* Owner() { return (SignalOwner*)this; }
};
static_assert(__builtin_offsetof(DeferredSignal, mQueue) == 0x88, "queue");
static_assert(__builtin_offsetof(DeferredSignal, mCount) == 0xC0, "count");

[[gnu::always_inline]] inline void PushSignalRequest(DeferredSignal* s, SignalNode* node, s32 kind) {
    SignalDeque* q = &s->mQueue;
    if (q->mChunks.mFirst == nullptr)
        PrependSignalChunk(q, &q->mChunks);
    SignalChunk* c = q->mEnd.mChunk;
    u64 i;
    if (c == nullptr) {
        c = q->mChunks.mFirst;
        q->mEnd.mIndex = 0;
        q->mEnd.mChunk = c;
        q->mBegin = q->mEnd;
        i = 0;
    } else {
        i = q->mEnd.mIndex + 1;
        if (i == 32) {
            c = c->mNext;
            if (c == nullptr) {
                AppendSignalChunk(q, &q->mChunks);
                c = q->mChunks.mLast;
            }
            i = 0;
        }
        q->mEnd.mChunk = c;
        q->mEnd.mIndex = i;
    }
    c->mItems[i].mNode = node;
    c->mItems[i].mKind = kind;
    s->mCount++;
}

[[gnu::always_inline]] inline void LinkSignalNode(DeferredSignal* s, SignalNode* node) {
    if (!s->mBusy) {
        node->mNext = (SignalNode*)&s->mList;
        node->mPrev = s->mList.mLast;
        s->mList.mLast = node;
        node->mPrev->mNext = node;
    } else {
        PushSignalRequest(s, node, SignalRequest::kLink);
    }
}

[[gnu::always_inline]] inline void FlushSignalRequests(DeferredSignal* s, u32 count) {
    if (count == 0)
        return;
    SignalDeque* q = &s->mQueue;
    SignalPos end = q->mEnd;
    if (++end.mIndex == 32) {
        end.mChunk = end.mChunk->mNext;
        end.mIndex = 0;
    }
    for (SignalPos p = q->mBegin; p.mChunk != end.mChunk || p.mIndex != end.mIndex;) {
        SignalRequest& r = p.mChunk->mItems[p.mIndex];
        if (r.mKind == SignalRequest::kReleaseTrue)
            s->Owner()->Release(r.mNode, true);
        else if (r.mKind == SignalRequest::kReleaseFalse)
            s->Owner()->Release(r.mNode, false);
        else if (r.mKind == SignalRequest::kLink)
            LinkSignalNode(s, r.mNode);
        if (++p.mIndex == 32) {
            p.mChunk = p.mChunk->mNext;
            p.mIndex = 0;
        }
    }
    while (s->mCount != 0) {
        s->mCount--;
        if (q->mBegin.mChunk == q->mEnd.mChunk && q->mBegin.mIndex == q->mEnd.mIndex) {
            q->mBegin = {nullptr, 0};
            q->mEnd = {nullptr, 0};
        } else if (++q->mBegin.mIndex == 32) {
            q->mBegin.mChunk = q->mBegin.mChunk->mNext;
            q->mBegin.mIndex = 0;
        }
    }
}

// calls every listener with (ctx, v), then carries out the requests made meanwhile
[[gnu::always_inline]] inline void InvokeSignal(DeferredSignal* s, void* ctx, f32 v) {
    s->mBusy = 1;
    for (SignalNode* n = s->mList.mFirst; n != (SignalNode*)&s->mList; n = n->mNext)
        (n->mObj->*n->mFn)(ctx, v);
    u32 count = s->mCount;
    s->mBusy = 0;
    FlushSignalRequests(s, count);
}

// a list of holders, each with a DeferredSignal at Offset
struct SignalHolderNode {
    u8 _00[8];
    SignalHolderNode* mNext;  // 0x08
    u8* mHolder;              // 0x10

    template <u32 Offset>
    [[gnu::always_inline, gnu::nodebug]] DeferredSignal* GetSignal() const {
        return (DeferredSignal*)(mHolder + Offset);
    }
};

struct SignalHolders {
    u8 _00[0x30];
    SignalHolderNode* mBegin;  // 0x30
    SignalHolderNode* mEnd;    // 0x38
};

// ctx is the world
template <u32 Offset>
[[gnu::always_inline]] inline void InvokeScaledSignals(SignalHolders* self, u8* ctx, f32 dt) {
    SignalHolderNode* n = self->mBegin;
    SignalHolderNode* end = self->mEnd;
    if (n == end)
        return;
    f32 v = ((EntityWorld*)ctx)->mClock->mScale * dt;
    do {
        InvokeSignal(n->GetSignal<Offset>(), ctx, v);
        n = n->mNext;
    } while (n != end);
}
