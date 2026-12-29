// Move assignment of NamedEntry (ShutdownStepA resets gDefaultEntry with it).
#include "shutdown/Shutdown.h"
#include "util/Atomic.h"
#include "util/InlineFree.h"

// 0x7100DDB000
NamedEntry& NamedEntry::operator=(NamedEntry&& other) {  // hot
    mId = other.mId;
    if (mName.mBuffer) {
        if (DropCount(&mName.mBuffer->refCount) == 0)  // cold
            Free(mName.mBuffer);
    }
    mName.mData = other.mName.mData;
    mName.mBuffer = other.mName.mBuffer;
    mName.mLength = other.mName.mLength;
    other.mName.mData = "";
    other.mName.mBuffer = nullptr;
    other.mName.mLength = 0;
    mUnk20 = other.mUnk20;
    mUnk28 = other.mUnk28;
    return *this;
}
