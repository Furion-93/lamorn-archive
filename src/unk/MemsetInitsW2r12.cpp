// Small initializers that clear a block with a real memset call (work2, round 12). Names are guesses.
#include "types.h"
#include "main/Module.h"

// --- 0x710099A554: 0x46 zeroed bytes and an index
// m: the original sets up w2 before w1 for the memset call.
struct Bytes {
    u8 mBytes[0x46];
    Bytes() { FillBytes(mBytes, 0, sizeof(mBytes)); }
};
struct Block99A554 {
    Bytes mBytes;     // 0x00
    u8 _pad46[2];
    s32 mIndex = -1;  // 0x48

    Block99A554();  // 0x710099A554
};

// 0x710099A554
Block99A554::Block99A554() {}

// --- 0x710091BCA0: allocates the "REND" block and clears it
void* StaticAlloc(size_t size);  // 0x710097CDD0

struct RendBlock {
    u32 mMagic;        // 0x00, "REND"
    u8 mData[0x94];    // 0x04
};
extern RendBlock* gRendBlock __asm__("g_710182CB00");  // 0x710182CB00

void CreateRendBlock() __asm__("_Z21CreateRendBlock91BCA0v");  // 0x710091BCA0

// m: the original sets up w2 before w1 for the memset call.
// 0x710091BCA0
void CreateRendBlock() {
    RendBlock* b = (RendBlock*)StaticAlloc(sizeof(RendBlock));
    gRendBlock = b;
    if (!b)
        return;
    b->mMagic = 0x444E4552;
    FillBytes(b->mData, 0, sizeof(b->mData));
}

