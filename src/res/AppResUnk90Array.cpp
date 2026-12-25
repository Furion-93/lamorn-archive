// ~AppResUnk90Array (see res/AppResources.h).
#include "res/AppResources.h"

// 0x7100376460
AppResUnk90Array::~AppResUnk90Array() {
    AppResUnk90* item = mItems;
    if (mCount != 0) {
        for (AppResUnk90* end = item + mCount; item != end; ++item)
            item->~AppResUnk90();
    }
    if (mItems)
        HeapFree(mItems);
}
