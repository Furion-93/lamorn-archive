// Component kTypeMenuItemVariant (game/ComponentTypes.h).
// Component with a callback whose destructor clears a buffer it owns (only the destructor is
// known). Names are guesses.
#include "game/Component.h"

struct ComponentC41604 : Component {
    ~ComponentC41604();  // 0x7100C41604

    u64 _38;
    Callback callback;  // 0x40
    u8 _50[0x80 - 0x50];
    void* mData;        // 0x80
    u64 mUnk88;
    u64 mUnk90;
    u32 mUnk98;
    u32 mUnk9C;
};
OFFSET_ASSERT(ComponentC41604, mUnk9C, 0x9C);

// 0x7100C41604
ComponentC41604::~ComponentC41604() {
    mUnk9C = 0;
    mUnk88 = 0;
    mUnk90 = 0;
    if (mData) {
        HeapFree(mData);  // warm 10
        mData = nullptr;  // warm 10
    }
    mUnk98 = 0;
}
