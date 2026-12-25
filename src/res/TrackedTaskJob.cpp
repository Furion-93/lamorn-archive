// TrackedTaskJob destructor (see res/TaskGroup.h).
#include "res/AppResources.h"
#include "res/TaskGroup.h"
#include "util/InlineFree.h"

// 0x7100376014
TrackedTaskJob::~TrackedTaskJob() {
    if (TrackedTaskJobUnk20* p = mUnk20) {
        mUnk20 = nullptr;
        delete p;
    }
    Free(mBuffer);
    for (AppResUnk90 *item = mItems, *end = mItems + mCount; item != end; ++item)
        item->~AppResUnk90();
    Free(mItems);
}
