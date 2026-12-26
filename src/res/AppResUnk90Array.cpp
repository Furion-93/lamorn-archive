// ~AppResUnk90Array (see res/AppResources.h).
#include "res/AppResources.h"

// 0x7100376460
AppResUnk90Array::~AppResUnk90Array() {  // hot
    AppResUnk90* item = *(AppResUnk90* volatile*)&mItems;  // read before the count
    if (s64 n = mCount) {
#pragma nounroll
        for (AppResUnk90* end = item + n; item != end; ++item)
            item->~AppResUnk90();
        item = mItems;
    }
    if (item)
        HeapFree(item);  // cold
}
