// CommandOption's copy constructor (RegisterCommandOptions calls it as C1).
#include "render/CommandOptions.h"

// 0x710085BFEC
CommandOption::CommandOption(const CommandOption& other) {
    mName.mData = other.mName.mData;
    mName.mBuffer = other.mName.mBuffer;
    mName.mLength = other.mName.mLength;
    if (mName.mBuffer)
        __atomic_add_fetch(&mName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    mShortName.mData = other.mShortName.mData;
    mShortName.mBuffer = other.mShortName.mBuffer;
    mShortName.mLength = other.mShortName.mLength;
    if (mShortName.mBuffer)
        __atomic_add_fetch(&mShortName.mBuffer->refCount, 1, __ATOMIC_SEQ_CST);
    mId = other.mId;
}
