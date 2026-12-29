// The three tickers of the LayoutList component: which of them run. Names are guesses.
#include "game/ComponentState.h"
#include "ui/LayoutList.h"

// Turns "update every tick" on or off. The first two tickers place the entries (only one of them is added), they also
// run while the list moves; the third one is only turned on here.
// M: clang sinks the two SetActive calls into one (with the ticker's offset in a register).
// 0x7100187F88
void RequestUpdate(LayoutList* list, StateContext* ctx, bool requested) {  // hot
    u8 flags = list->mFlags;
    list->mUpdateRequested = requested;
    bool update = false;
    const LayoutListProps* props = list->mProps;
    if (list->mMoving || requested || list->mUnk184 || (props->mUnk70 && props->mUnk71))
        update = list->mNumEntries != 0;
    if (list->mTickers[0].mSignal)
        list->mTickers[0].SetActive(IsActiveState(flags) ? update : false);  // warm 1
    else if (list->mTickers[1].mSignal)
        list->mTickers[1].SetActive(IsActiveState(flags) ? update : false);  // cold
    if ((list->mMoving | list->mUpdateRequested) && list->IsActive() && list->mNumEntries)
        list->mTickers[2].SetActive(true);  // cold
}
