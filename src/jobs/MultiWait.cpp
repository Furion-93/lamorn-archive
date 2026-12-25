// MultiWait destructor (render/RenderDevice.h).
#include "render/RenderDevice.h"

// 0x7100D3484C
MultiWait::~MultiWait() {
    nn::os::MultiWaitType* multiWait = &mMultiWait;
    nn::os::UnlinkAllMultiWaitHolder(multiWait);
    for (u32 i = 0; i < mCount; ++i)
        nn::os::FinalizeMultiWaitHolder(&mHolders[i]);
    mCount = 0;
    nn::os::FinalizeMultiWait(multiWait);
}
