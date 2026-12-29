// CommandOption's copy constructor (RegisterCommandOptions calls it as C1).
#include "render/CommandOptions.h"
#include "util/Atomic.h"

// 0x710085BFEC
CommandOption::CommandOption(const CommandOption& other) {
    mName.mData = other.mName.mData;
    mName.mBuffer = other.mName.mBuffer;
    mName.mLength = other.mName.mLength;
    if (mName.mBuffer)
        AddCount(&mName.mBuffer->refCount);
    mShortName.mData = other.mShortName.mData;
    mShortName.mBuffer = other.mShortName.mBuffer;
    mShortName.mLength = other.mShortName.mLength;
    if (mShortName.mBuffer)
        AddCount(&mShortName.mBuffer->refCount);
    mId = other.mId;
}
