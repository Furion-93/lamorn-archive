// Resets an object and its three optional buffers (count cleared, both cursors back to the data).
// Names are guesses.
#include "types.h"

struct Buffer {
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
    u8 mFlagA;   // 0x38
    u8 unk39[0x1F];
    u8 mFlagB;   // 0x58
    u8 unk59[7];
    Buffer* mA;  // 0x60
    Buffer* mB;  // 0x68
    Buffer* mC;  // 0x70
};

void ResetBuffers(BufferSet29DA70* s) __asm__("_Z18ResetBuffers29DA70P15BufferSet29DA70");  // 0x710029DA70

// 0x710029DA70
void ResetBuffers(BufferSet29DA70* s) {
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
