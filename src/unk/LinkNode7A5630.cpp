// Adds a link of a component to a signal of its room: AddLink of util/SignalLink.h inline, with the changes that have
// to wait in a queue function of its own. Names are guesses.
#include "game/EntityComponent.h"
#include "types.h"
#include "util/DeferredSignal.h"
#include "world/Room.h"

void QueueSignalRequest(SignalDeque* queue, SignalRequest* request) __asm__("Fn_7100B24D54");

struct LinkingComponent : EntityComponent {
    void Add(SignalLink* link) __asm__("_ZN9Obj7A56304LinkEP10Node7A5630");  // 0x71007A5630
};

// 0x71007A5630
void LinkingComponent::Add(SignalLink* link) {  // hot 100000
    DeferredSignal* signal = (DeferredSignal*)mEntity->mRoom->mUnk0BC0;
    SignalBase* old = link->mSignal;
    if (old == signal)
        return;
    if (old != nullptr)  // count 50000
        old->Remove(link);  // count 1
    link->mSignal = signal;  // count 50000
    SignalLink* ends = &signal->mEnds;  // count 50000
    link->mNextOfAll = ends;  // count 50000
    link->mPreviousOfAll = ends->mPreviousOfAll;  // count 50000
    ends->mPreviousOfAll = link;  // count 50000
    link->mPreviousOfAll->mNextOfAll = link;  // count 50000
    if (signal->mIsCalling) {  // count 50000
        SignalDeque* queue = &signal->mQueue;  // count 2
        SignalRequest request = {link, SignalRequest::kAdd};  // count 2
        QueueSignalRequest(queue, &request);  // count 2
        return;  // count 2
    }
    link->mNext = ends;  // count 50000
    link->mPrevious = ends->mPrevious;  // count 50000
    ends->mPrevious = link;  // count 50000
    link->mPrevious->mNext = link;  // count 50000
}
