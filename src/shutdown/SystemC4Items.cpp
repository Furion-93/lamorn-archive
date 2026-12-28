// The item array of SystemC4 (see SystemC4.cpp).
#include "util/String.h"
#include "shutdown/SystemC4.h"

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
