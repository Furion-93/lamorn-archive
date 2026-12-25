// An object that forwards a flag to two listeners: the first gets it as is, the second gets it or-ed
// with "some child is not done". Names are guesses.
#include "types.h"

struct FlagSlot;

class IFlagListener {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnFlag(FlagSlot* slot, bool value);  // +0x10
};

struct FlagSlot {
    u64 unk00;
    IFlagListener* mListener;  // 0x08
};

struct FlagChild {
    u8 unk00[0x54];
    u16 mFlags;  // 0x54, bit 1: done
};

struct ChildFlagNotifier {
    u8 unk00[0x40];
    FlagSlot mOwnSlot;     // 0x40
    u8 unk50[0x30];
    FlagSlot mAnySlot;     // 0x80
    u8 unk90[0x38];
    FlagChild* mChildren[9];  // 0xC8

    [[gnu::always_inline]] bool HasPendingChild() const {
        for (FlagChild* child : mChildren)
            if (child && !(child->mFlags >> 1 & 1))
                return true;
        return false;
    }
    void SetFlag(bool value);  // 0x71001FC844
};

// 0x71001FC844
void ChildFlagNotifier::SetFlag(bool value) {
    if (IFlagListener* l = mOwnSlot.mListener)
        l->OnFlag(&mOwnSlot, value);
    bool any = value;
    if (!any)
        any = HasPendingChild();  // warm
    if (IFlagListener* l = mAnySlot.mListener)
        l->OnFlag(&mAnySlot, any);
}
