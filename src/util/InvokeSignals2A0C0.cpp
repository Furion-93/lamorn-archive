// Invocation of a DeferredSignal member (util/DeferredSignal.h, at +0xFC0) over a holder list with the
// frame time scaled by ctx's time scale. With an empty filter every listener is called with (ctx, v);
// otherwise the filter is called with (listener, ctx, v) for each of them. The link request is the
// LinkOrQueue of Fn_7100123EF4, inline in the second loop. Names are guesses.
#include "../shapes/LinkOrQueue.h"
#include "game/EntityWorld.h"
#include "util/DeferredSignal.h"

void LinkOrQueue123EF4(u8* self, void** node) __asm__("Fn_7100123EF4");   // 0x7100123EF4
void QueueRequest3CE70(u8* queue, void* request) __asm__("Fn_710003CE70");  // 0x710003CE70

struct SignalFilter {
    SignalListener* mObj;                                         // 0x00
    void (SignalListener::*mFn)(SignalNode* node, u8* ctx, f32 v);  // 0x08
    void* mExtra;                                                 // 0x18
};

void InvokeSignals(SignalHolders* self, u8* ctx, SignalFilter* filter, f32 dt)
    __asm__("fn_710002A0C0");  // 0x710002A0C0

// the requests made during the invocation; Link carries out a link request
template <class Link>
[[gnu::always_inline]] inline void Flush(DeferredSignal* s, u32 count, Link link) {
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
            link(r.mNode);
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

// 0x710002A0C0
void InvokeSignals(SignalHolders* self, u8* ctx, SignalFilter* filter, f32 dt) {
    f32 v = ((EntityWorld*)ctx)->mClock->mScale * dt;
    if (filter->mObj == nullptr && filter->mFn == nullptr && filter->mExtra == nullptr) {
        for (SignalHolderNode *n = self->mBegin, *end = self->mEnd; n != end; n = n->mNext) {
            DeferredSignal* s = (DeferredSignal*)(n->mHolder + 0xFC0);
            s->mBusy = 1;
            for (SignalNode* l = s->mList.mFirst; l != (SignalNode*)&s->mList; l = l->mNext)
                (l->mObj->*l->mFn)(ctx, v);
            u32 count = s->mCount;
            s->mBusy = 0;
            Flush(s, count, [s](SignalNode* node) { LinkOrQueue123EF4((u8*)s, (void**)node); });
        }
    } else {
        for (SignalHolderNode *n = self->mBegin, *end = self->mEnd; n != end; n = n->mNext) {
            DeferredSignal* s = (DeferredSignal*)(n->mHolder + 0xFC0);
            s->mBusy = 1;
            for (SignalNode* l = s->mList.mFirst; l != (SignalNode*)&s->mList; l = l->mNext)
                (filter->mObj->*filter->mFn)(l, ctx, v);
            u32 count = s->mCount;
            s->mBusy = 0;
            Flush(s, count, [s](SignalNode* node) { LinkOrQueue<QueueRequest3CE70>((u8*)s, (void**)node); });
        }
    }
}
