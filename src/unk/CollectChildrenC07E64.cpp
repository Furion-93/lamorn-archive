// Adds an object's child sources to a masked child set: in mode 1 (when enabled) its own child,
// a global shared one and an optional third; otherwise, when set up for it, a list's first child,
// another own child and a second global one; then a further child if it is active. The global
// children become usable once their asset is ready (AssetReady75D580::IsReady, inlined).
// Names are guesses.
// Status M: the original tests the flag before the mode (ccmp), keeps the global's address in x20 and
// spills the set around the rare IsReady path; the common exits come first there.
#include "unk/CollectChildrenC07E64.h"

struct ListItem {
    u8 _00[0x30];
    MaskedChild* mChild;  // 0x30
};

struct ChildOwner {
    u8 _000[0x260];
    MaskedChild* mExtra;     // 0x260
    u8 _268[0x450 - 0x268];
    u8 mUseList;             // 0x450 (bool)
    u8 _451[0x468 - 0x451];
    MaskedChild mListChild;  // 0x468
    u8 _488[0x4B8 - 0x488];
    s32 mItemCount;          // 0x4B8
    ListItem* mItems;        // 0x4C0
    u8 _4C8[0x4D0 - 0x4C8];
    u8 mUseOwn;              // 0x4D0 (bool)
    u8 _4D1[0x530 - 0x4D1];
    MaskedChild mOwnChild;   // 0x530
    u8 _550[0x5F8 - 0x550];
    s32 mThirdId;            // 0x5F8
    MaskedChild* mThird;     // 0x600

    void Collect(MaskedChildSet* set, s32 mode)
        __asm__("_ZN16ChildOwnerC07E647CollectEP14MaskedChildSeti");  // 0x7100C07E64
};

// 0x7100C07E64
void ChildOwner::Collect(MaskedChildSet* set, s32 mode) {  // hot
    if (mUseOwn && mode == 1) {
        if (g_71018AB9E8.mHas) {
            ReadyChildC07E64* ready = g_71018AB9E8.mPtr;
            if (ready->IsReady()) {
                if (MaskedChild* shared = ready->mOwner) {
                    set->Add(&mOwnChild);
                    set->Add(shared);
                    if (mThirdId != -1 && mThird)
                        set->Add(mThird);
                }
            }
        }
    } else if (mUseList) {
        if (g_71018F96C0.mHas) {
            ReadyChildC07E64* ready = g_71018F96C0.mPtr;
            if (ready->IsReady()) {
                if (MaskedChild* shared = ready->mOwner) {
                    if (mItemCount != 0) {
                        if (MaskedChild* first = mItems[0].mChild)
                            set->Add(first);
                    }
                    set->Add(&mListChild);
                    set->Add(shared);
                }
            }
        }
    }
    if (mExtra && mExtra->IsActive())
        set->AddLow(mExtra);
}
