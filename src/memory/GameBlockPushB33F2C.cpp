// Bump-allocates a three-word record from a chain of game memory blocks, appending a bigger block when
// none has room (work3). Names are guesses.
#include "memory/GameBlock.h"
#include "util/Opaque.h"

struct BlockChain {
    GameBlock* mFirst;  // 0x00
};

struct Record {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u64 mC;  // 0x10
};

Record* PushRecord(BlockChain* chain, u64 b, u64 a, u64 c)
    __asm__("_Z16PushRecordB33F2CP16BlockChainB33F2Cmmm");  // 0x7100B33F2C

// M: block order of the rare paths and the record address is formed with a pre-indexed stp
// 0x7100B33F2C
[[gnu::cold]] Record* PushRecord(BlockChain* chain, u64 b, u64 a, u64 c) {  // hot
    GameBlock* blk = chain->mFirst;
    s32 used = blk->mUsed;
    s32 end = used + (s32)sizeof(Record);
    u8* p;
    if (end <= blk->mCapacity) {
        p = (u8*)blk + used;
        blk->mUsed = end;
    } else {
        s32 total = 0;  // warm 10
        for (;;) {  // warm 10
            GameBlock* next = blk->mNext;  // warm 10
            total = blk->mCapacity + total + (s32)sizeof(Record);  // warm 10
            if (!next) {  // warm 10
                next = AllocGameBlock(total, sizeof(Record));  // warm 1
                blk->mNext = next;  // warm 1
            }  // warm 1
            blk = next;  // warm 10
            used = blk->mUsed;  // warm 10
            end = used + (s32)sizeof(Record);  // warm 10
            if (end <= blk->mCapacity) {  // warm 10
                p = (u8*)blk + used;  // warm 5
                blk->mUsed = end;  // warm 5
                __asm__ volatile("");  // warm 5
                break;  // warm 5
            }
        }  // warm 10
    }
    Record* r = (Record*)(Opaque(p) + 0x10);
    r->mA = a;
    r->mB = b;
    r->mC = c;
    return r;
}
