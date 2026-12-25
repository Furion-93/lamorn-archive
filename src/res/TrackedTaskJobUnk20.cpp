// ~TrackedTaskJobUnk20 (see res/AppResources.h).
#include "res/AppResources.h"

// 0x7100376300: releases the items from the back
TrackedTaskJobUnk20::~TrackedTaskJobUnk20() {
    for (s32 i = mItems.mCount; i != 0; --i) {
        AppResUnk90& item = mItems.mItems[i - 1];
        if (item.mUnk08) {
            ReleaseTaskItem(item.mUnk00);
            item.mUnk08 = 0;
        }
    }
}
