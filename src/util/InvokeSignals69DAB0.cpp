// Invocation of a DeferredSignal member (util/DeferredSignal.h, at +0x19C0) over a holder list with two
// arguments passed through; here the link request (Fn_710099A78C, LinkOrQueue) and the deque pop
// (fn_710069E200) stay calls. Names are guesses.
#include "util/DeferredSignal.h"

void LinkOrQueue99A78C(DeferredSignal* s, SignalNode* node) __asm__("Fn_710099A78C");  // 0x710099A78C
void PopSignalRequest69E200(SignalDeque* q) __asm__("fn_710069E200");                   // 0x710069E200

void InvokeSignals69DAB0(SignalHolders* self, u64 a, u64 b) __asm__("fn_710069DAB0");  // 0x710069DAB0

typedef void (SignalListener::*ListenerFn69DAB0)(u64 a, u64 b);

// 0x710069DAB0
void InvokeSignals69DAB0(SignalHolders* self, u64 a, u64 b) {
    for (SignalHolderNode* n = self->mBegin; n != self->mEnd; n = n->mNext) {
        DeferredSignal* s = (DeferredSignal*)(n->mHolder + 0x19C0);
        s->mBusy = 1;
        for (SignalNode* l = s->mList.mFirst; l != (SignalNode*)&s->mList; l = l->mNext)
            (l->mObj->*(ListenerFn69DAB0)l->mFn)(a, b);
        u32 count = s->mCount;
        s->mBusy = 0;
        if (count == 0)
            continue;
        SignalDeque* q = &s->mQueue;
        SignalPos end = q->mEnd;
        if (++end.mIndex == 32) {
            end.mChunk = end.mChunk->mNext;
            end.mIndex = 0;
        }
        for (SignalPos p = q->mBegin; p.mChunk != end.mChunk || p.mIndex != end.mIndex;) {
            SignalRequest& r = p.mChunk->mItems[p.mIndex];
            if (r.mKind == 0)
                s->Owner()->Release(r.mNode, true);
            else if (r.mKind == 1)
                s->Owner()->Release(r.mNode, false);
            else if (r.mKind == 2)
                LinkOrQueue99A78C(s, r.mNode);
            if (++p.mIndex == 32) {
                p.mChunk = p.mChunk->mNext;
                p.mIndex = 0;
            }
        }
        while (s->mCount != 0)
            PopSignalRequest69E200(q);
    }
}
