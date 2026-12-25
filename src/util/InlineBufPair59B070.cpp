// Destructor of an object with two buffers that have inline storage (at +0x20 and +0x40); a heap
// buffer goes back through the global Free. Names are guesses.
#include "util/RefCounted.h"
#include "util/String.h"

struct InlineBufFree59B070 {
    u64 unk00;
    void* mPtr;     // 0x08
    u64 unk10;
    void* mBuffer;  // 0x18
};

struct BufPair59B070 {
    u8 unk00[0x20];
    InlineBufFree59B070 m20;  // 0x20
    InlineBufFree59B070 m40;  // 0x40

    ~BufPair59B070();  // 0x710059B070
};

// 0x710059B070
BufPair59B070::~BufPair59B070() {  // hot
    void* buffer = m40.mBuffer;
    if (m40.mPtr == buffer)
        m40.mPtr = &m40;
    else
        Free(buffer);  // warm 600
    buffer = m20.mBuffer;
    if (m20.mPtr == buffer)
        m20.mPtr = &m20;
    else
        Free(buffer);  // warm 600
}


struct RefBuf840088 {
    u8 unk00[0x30];
    TRef<RefCounted> mRef;      // 0x30
    InlineBufFree59B070 mBuf;   // 0x38

    ~RefBuf840088();  // 0x7100840088
};

// 0x7100840088
RefBuf840088::~RefBuf840088() {  // hot
    void* buffer = mBuf.mBuffer;
    if (mBuf.mPtr == buffer)
        mBuf.mPtr = &mBuf;
    else
        Free(buffer);  // warm 600
}  // inline ~TRef
