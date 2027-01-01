// Move assignment of NamedEntry (ShutdownStepA resets gDefaultEntry with it).
#include "shutdown/Shutdown.h"
#include "util/Atomic.h"
#include "util/InlineFree.h"

// 0x7100DDB000
NamedEntry& NamedEntry::operator=(NamedEntry&& other) {
    mId = other.mId;
    if (mName.mBuffer) {
        if (DropCount(&mName.mBuffer->refCount) == 0)  // cold
            Free(mName.mBuffer);
    }
    mName.mData = other.mName.mData;
    mName.mBuffer = other.mName.mBuffer;
    mName.mLength = other.mName.mLength;
    other.mName.mData = "";
    auto field20 = other.mUnk20;
    auto field28 = other.mUnk28;
    other.mName.mBuffer = nullptr;
    other.mName.mLength = 0;
    mUnk20 = field20;
    mUnk28 = field28;
    return *this;
}
