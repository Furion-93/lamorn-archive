// Resets a large state object: clears counters, frees two buffers and deletes the owned helper
// (its destructor frees its own buffer; written out here). Names are guesses.
#include "util/Heap.h"

struct Helper {
    u8 mUnk00[0x570];
    void* mBuffer;  // 0x570
};

struct State {
    void Reset() __asm__("_ZN11State4D65E05ResetEv");  // 0x71004D65E0

    u64 mUnk00;
    Helper* mHelper;  // 0x08
    u8 mUnk10[0x18 - 0x10];
    u32 mUnk18;
    u8 mUnk1C[0xB20 - 0x1C];
    u32 mUnkB20;
    u8 mUnkB24[0xB28 - 0xB24];
    u32 mUnkB28;
    u8 mUnkB2C[0xB70 - 0xB2C];
    u32 mUnkB70;
    u8 mUnkB74[0xB78 - 0xB74];
    void* mBufferB78;  // 0xB78
    u8 mUnkB80[0xB88 - 0xB80];
    u64 mUnkB88;
    u8 mUnkB90[0xB94 - 0xB90];
    s32 mUnkB94;
    u8 mUnkB98[0xBA0 - 0xB98];
    void* mBufferBA0;  // 0xBA0
    u8 mUnkBA8[0xD0C - 0xBA8];
    u32 mUnkD0C;
    u8 mUnkD10;
};

// 0x71004D65E0
[[gnu::cold]] void State::Reset() {  // hot
    mUnk18 = 0;
    mUnkB20 = 0;
    mUnkB28 = 0;
    mUnkB70 = 0;
    mUnkB88 = 0;
    mUnkD0C = 0;
    mUnkD10 = 0;
    mUnkB94 = -1;
    if (mBufferBA0)
        HeapFree(mBufferBA0);  // cold
    if (mBufferB78)
        HeapFree(mBufferB78);  // cold
    if (Helper* helper = mHelper) {
        mHelper = nullptr;
        // the helper's destructor frees its buffer, then the helper goes back to its heap
        if (helper->mBuffer)
            HeapFree(helper->mBuffer);  // cold
        HeapFree(helper);
    }
}
