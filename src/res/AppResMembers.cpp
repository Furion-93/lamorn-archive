// Member destructors of AppResUnk00 and AppResUnk18 (see res/AppResources.h).
#include "util/Opaque.h"
#include "res/AppResources.h"

namespace nn::os {
struct ReaderWriterLockType;
void FinalizeReaderWriterLock(ReaderWriterLockType* lock);
}  // namespace nn::os

// 0x7100E459CC
AppResUnk00Unk08::~AppResUnk00Unk08() {
    mControl->Lock();
    if (--mControl->mStrongCount == 0) {
        mObject = nullptr;  // cold
        mControl->mLock.Unlock();  // cold
        mControl->DestroyObject();  // cold
    } else {
        mControl->mLock.Unlock();  // cold
    }
    ReleaseWeak();  // cold
}

// 0x7100E45730
AppResUnk00Unk18::~AppResUnk00Unk18() {
    nn::os::FinalizeReaderWriterLock((nn::os::ReaderWriterLockType*)mLock);
    AppResUnk00Unk18Item* item = Opaque(mItems);
    for (s64 i = 0; i < mCount; ++i, ++item)
        item->~AppResUnk00Unk18Item();
}

// 0x710014D814
AppResUnk00UnkB0::~AppResUnk00UnkB0() {
    mControl->mLock.LockWarm();  // inline LockWarm
    if (--mControl->mWeakCount == 0) {
        delete mControl;  // cold
        mControl = nullptr;  // cold
    } else {
        mControl->mLock.Unlock();
    }
}

// 0x7100EA5BFC
AppResUnk18Unk48::~AppResUnk18Unk48() {
    AppResUnk18Unk48Item* item = mItems;
    if (mCount != 0) {
        for (AppResUnk18Unk48Item* end = item + mCount; item != end; ++item)  // cold
            item->~AppResUnk18Unk48Item();  // cold
        item = mItems;  // cold
    }
    Free(item);  // cold
}

// 0x7100EA5BAC
AppResUnk18Unk68::~AppResUnk18Unk68() {
    AppResUnk18Unk68Item* item = mItems;
    if (mCount != 0) {
        for (AppResUnk18Unk68Item* end = item + mCount; item != end; ++item)
            item->~AppResUnk18Unk68Item();
        item = mItems;
    }
    Free(item);
}

// 0x7100EA5084
AppResUnk18Unk90::~AppResUnk18Unk90() {}
