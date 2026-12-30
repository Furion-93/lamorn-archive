// FsBufferList (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// 0x7100D3F090
void FsBufferList::Remove(FsBuffer* buffer) {  // hot 1000
    Unlink(buffer);  // inline Unlink
}

// 0x7100D3EFC4
void FsBufferList::Clear() {
    FsBuffer* buffer = mHead;
    while (buffer) {
        FsBuffer* next = buffer ? buffer->mNext : nullptr;
        Unlink(buffer);
        buffer = next;
    }
}
