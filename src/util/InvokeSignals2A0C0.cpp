// Invocation of a DeferredSignal member (util/DeferredSignal.h, at +0xFC0) over a holder list with the
// frame time scaled by ctx's time scale. With an empty filter every link is called with (ctx, v);
// otherwise the filter is called with (link, ctx, v) for each of them. The link request is the
// LinkOrQueue of Fn_7100123EF4, inline in the second loop. Names are guesses.
#include "../shapes/LinkOrQueue.h"
#include "game/EntityWorld.h"
#include "util/DeferredSignal.h"
#include "util/Delegate.h"

void LinkOrQueue123EF4(u8* self, void** link) __asm__("Fn_7100123EF4");  // 0x7100123EF4
void QueueRequest(u8* queue, void* request) __asm__("Fn_710003CE70");  // 0x710003CE70

using SignalFilter = Delegate<void(SignalLink* link, u8* ctx, f32 v)>;

void InvokeSignals(SignalHolders* self, u8* ctx, SignalFilter* filter, f32 dt)
    __asm__("fn_710002A0C0");  // 0x710002A0C0

// 0x710002A0C0
void InvokeSignals(SignalHolders* self, u8* ctx, SignalFilter* filter, f32 dt) {
    f32 v = ((EntityWorld*)ctx)->mClock->mScale * dt;
    if (filter->mSelf == nullptr && filter->mFunction == nullptr && filter->mPlain == nullptr) {
        for (SignalHolderNode *n = self->mBegin, *end = self->mEnd; n != end; n = n->mNext) {
            DeferredSignal* s = n->GetSignal<0xFC0>();
            s->mIsCalling = true;
            for (SignalLink* link = s->mEnds.mNext; link != &s->mEnds; link = link->mNext)
                link->Call(ctx, v);
            u32 count = s->mCount;
            s->mIsCalling = false;
            FlushSignalRequests(s, count, [s](SignalLink* link) { LinkOrQueue123EF4((u8*)s, (void**)link); });
        }
    } else {
        for (SignalHolderNode *n = self->mBegin, *end = self->mEnd; n != end; n = n->mNext) {
            DeferredSignal* s = n->GetSignal<0xFC0>();
            s->mIsCalling = true;
            for (SignalLink* link = s->mEnds.mNext; link != &s->mEnds; link = link->mNext)
                (*filter)(link, ctx, v);
            u32 count = s->mCount;
            s->mIsCalling = false;
            FlushSignalRequests(s, count, [s](SignalLink* link) { LinkOrQueue<QueueRequest>((u8*)s, (void**)link); });
        }
    }
}
