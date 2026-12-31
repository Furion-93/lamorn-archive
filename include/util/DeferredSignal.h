#pragma once
// A signal: calls the functions of all links (util/SignalLink.h) in its list. The list may not change meanwhile, so
// what is asked for during the calls goes into a deque of requests (chunks of 32) and is done when they are over.
// Names are guesses.
#include "game/EntityWorld.h"
#include "types.h"
#include "util/LinkedList.h"
#include "util/SignalLink.h"

struct SignalRequest {
    enum Kind : s32 {
        kSwitchOn = 0,  // SignalBase::SetActive
        kSwitchOff = 1,
        kAdd = 2,
    };

    SignalLink* mLink;  // 0x00
    s32 mKind;          // 0x08, Kind
};

struct SignalChunk {
    SignalChunk* mPrev;            // 0x00
    SignalChunk* mNext;            // 0x08
    SignalRequest mItems[32];      // 0x10
};
static_assert(sizeof(SignalChunk) == 0x210, "chunk");

using SignalChunkList = LinkedList<SignalChunk>;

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

struct DeferredSignal : SignalBase {
    u8 _08[0x38];
    SignalLink mEnds;    // 0x40, before the first and after the last link, of both lists
    bool mIsCalling;     // 0x80
    u8 _81[7];
    SignalDeque mQueue;  // 0x88
    u32 mCount;          // 0xC0, of requests
};
static_assert(__builtin_offsetof(DeferredSignal, mQueue) == 0x88, "queue");
static_assert(__builtin_offsetof(DeferredSignal, mCount) == 0xC0, "count");

[[gnu::always_inline]] inline void PushSignalRequest(DeferredSignal* s, SignalLink* link, s32 kind) {
    SignalDeque* q = &s->mQueue;
    if (q->mChunks.mHead == nullptr)
        PrependSignalChunk(q, &q->mChunks);
    SignalChunk* c = q->mEnd.mChunk;
    u64 i;
    if (c == nullptr) {
        c = q->mChunks.mHead;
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
                c = q->mChunks.mTail;
            }
            i = 0;
        }
        q->mEnd.mChunk = c;
        q->mEnd.mIndex = i;
    }
    c->mItems[i].mLink = link;
    c->mItems[i].mKind = kind;
    s->mCount++;
}

// adds the link to those that are on, as the last one
[[gnu::always_inline]] inline void SwitchOnLink(DeferredSignal* s, SignalLink* link) {
    if (!s->mIsCalling) {
        link->mNext = &s->mEnds;
        link->mPrevious = s->mEnds.mPrevious;
        s->mEnds.mPrevious = link;
        link->mPrevious->mNext = link;
    } else {
        PushSignalRequest(s, link, SignalRequest::kAdd);
    }
}

// AddLink (0x71001C2404) inline; `queue` is the function that this signal keeps requests with
[[gnu::always_inline]] inline void AddLinkTo(DeferredSignal* signal, SignalLink* link,
                                             void (*queue)(SignalDeque* queue, const SignalRequest* request)) {
    if (link->mSignal == signal)
        return;
    if (link->mSignal)
        link->mSignal->Remove(link);  // cold
    link->mSignal = signal;
    link->mNextOfAll = &signal->mEnds;
    link->mPreviousOfAll = signal->mEnds.mPreviousOfAll;
    signal->mEnds.mPreviousOfAll = link;
    link->mPreviousOfAll->mNextOfAll = link;
    if (signal->mIsCalling) {
        SignalRequest request = {link, SignalRequest::kAdd};  // cold
        queue(&signal->mQueue, &request);                     // cold
        return;                                               // cold
    }
    link->mNext = &signal->mEnds;
    link->mPrevious = signal->mEnds.mPrevious;
    signal->mEnds.mPrevious = link;
    link->mPrevious->mNext = link;
}

// carries out the requests that were made during the calls; `add` does the kAdd ones
template <typename Add>
[[gnu::always_inline]] inline void FlushSignalRequests(DeferredSignal* s, u32 count, Add add) {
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
        if (r.mKind == SignalRequest::kSwitchOn)
            s->SetActive(r.mLink, true);
        else if (r.mKind == SignalRequest::kSwitchOff)
            s->SetActive(r.mLink, false);
        else if (r.mKind == SignalRequest::kAdd)
            add(r.mLink);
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

// calls every link that is on with (ctx, v), then carries out the requests made meanwhile
[[gnu::always_inline]] inline void InvokeSignal(DeferredSignal* s, void* ctx, f32 v) {
    s->mIsCalling = true;
    for (SignalLink* link = s->mEnds.mNext; link != &s->mEnds; link = link->mNext)
        link->Call(ctx, v);
    u32 count = s->mCount;
    s->mIsCalling = false;
    FlushSignalRequests(s, count, [s](SignalLink* link) { SwitchOnLink(s, link); });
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
