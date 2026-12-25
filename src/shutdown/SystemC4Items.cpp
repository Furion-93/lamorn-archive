// The item array of SystemC4 (see SystemC4.cpp).
#include "util/String.h"

struct SystemC4Item {
    ~SystemC4Item();  // 0x7100D51230
    void* mUnk00;
};
struct SystemC4Items {
    ~SystemC4Items();  // 0x7100D511D4

    s32 mCount;
    s32 mCapacity;
    SystemC4Item* mItems;
};

// 0x7100D511D4
SystemC4Items::~SystemC4Items() {
    SystemC4Item* item = mItems;
    if (mCount != 0) {
        for (SystemC4Item* end = item + mCount; item != end; ++item)
            item->~SystemC4Item();
        item = mItems;
    }
    Free(item);
}
