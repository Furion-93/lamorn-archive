// Move construction of a record: a 0x28-byte header copied, two self-linked members moved, a 17-byte
// tail copied. Names are guesses.
#include "main/Module.h"
#include "types.h"

struct SelfLinked;
void MoveSelfLinked(SelfLinked* dst, SelfLinked* src)
    __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");  // 0x71005F1C20

struct Record {
    u8 mHead[0x28];
    u8 mLinkA[0x30];  // 0x28, SelfLinked
    u8 mLinkB[0x30];  // 0x58, SelfLinked
    u64 mUnk88;       // 0x88
    u64 mUnk90;       // 0x90
    u8 mUnk98;        // 0x98
};

void MoveRecord(Record* dst, Record* src) __asm__("_Z16MoveRecord495A30P12Record495A30S0_");  // 0x7100495A30

// 0x7100495A30
void MoveRecord(Record* dst, Record* src) {
    CopyBytes(dst->mHead, src->mHead, sizeof(dst->mHead));
    MoveSelfLinked((SelfLinked*)dst->mLinkA, (SelfLinked*)src->mLinkA);
    MoveSelfLinked((SelfLinked*)dst->mLinkB, (SelfLinked*)src->mLinkB);
    u64 a = src->mUnk88;
    u64 b = src->mUnk90;
    dst->mUnk98 = src->mUnk98;
    dst->mUnk88 = a;
    dst->mUnk90 = b;
}
