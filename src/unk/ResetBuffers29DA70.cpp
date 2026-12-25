// Resets an object and its three optional buffers (count cleared, both cursors back to the data).
// Names are guesses.
#include "types.h"

struct Buffer29DA70 {
    u32 mCount;
    u8 mData[0x16C];   // 0x004
    u8* mRead;         // 0x170
    u8* mWrite;        // 0x178

    void Reset() {
        mCount = 0;
        mRead = mWrite = mData;
    }
};

struct BufferSet29DA70 {
    s32 mId;
    u8 unk04[0x34];
    u8 mFlagA;          // 0x38
    u8 unk39[0x1F];
    u8 mFlagB;          // 0x58
    u8 unk59[7];
    Buffer29DA70* mA;   // 0x60
    Buffer29DA70* mB;   // 0x68
    Buffer29DA70* mC;   // 0x70
};

void ResetBuffers29DA70(BufferSet29DA70* s);  // 0x710029DA70

// 0x710029DA70
void ResetBuffers29DA70(BufferSet29DA70* s) {
    s->mId = -1;
    s->mFlagA = 0;
    s->mFlagB = 0;
    if (s->mA)
        s->mA->Reset();
    if (s->mB)
        s->mB->Reset();  // cold
    if (s->mC)
        s->mC->Reset();
}
