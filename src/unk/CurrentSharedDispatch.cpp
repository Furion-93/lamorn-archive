// Forwards a call to the currently selected entry of a list of shared objects (none when the index is
// negative). Names are guesses.
#include "util/SharedPtr.h"

class SharedHandler {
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
    virtual void Handle(void* a, void* b);  // +0x48
};

struct SharedHandlerList {
    u8 unk00[0xA8];
    TSharedPtr<SharedHandler>* mEntries;  // 0xA8
    u8 unkB0[0x1C];
    s32 mCurrent;                         // 0xCC, -1 = none

    TSharedPtr<SharedHandler> Current() const {
        if (mCurrent < 0)
            return TSharedPtr<SharedHandler>();
        return mEntries[mCurrent];
    }

    void Dispatch(void* a, void* b);  // 0x71002410D4
};

// M: the original keeps the empty case inline (mCurrent >= 0 out of line), saves x19-x21 first and
// reads the index as u32 the second time
// 0x71002410D4
void SharedHandlerList::Dispatch(void* a, void* b) {
    if (!Current().mPtr)
        return;
    TSharedPtr<SharedHandler> handler = mEntries[mCurrent];
    handler.mPtr->Handle(a, b);
}
