// Move construction of a record: a 0x28-byte header copied, two self-linked members moved, a 17-byte
// tail copied. Names are guesses.
#include "main/Module.h"
#include "types.h"

struct SelfLinked5F1C20;
void MoveSelfLinked5F1C20(SelfLinked5F1C20* dst, SelfLinked5F1C20* src);  // 0x71005F1C20

struct Record495A30 {
    u8 mHead[0x28];
    u8 mLinkA[0x30];  // 0x28, SelfLinked5F1C20
    u8 mLinkB[0x30];  // 0x58, SelfLinked5F1C20
    u64 mUnk88;       // 0x88
    u64 mUnk90;       // 0x90
    u8 mUnk98;        // 0x98
};

void MoveRecord495A30(Record495A30* dst, Record495A30* src);  // 0x7100495A30

// 0x7100495A30
void MoveRecord495A30(Record495A30* dst, Record495A30* src) {
    CopyBytes(dst->mHead, src->mHead, sizeof(dst->mHead));
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mLinkA, (SelfLinked5F1C20*)src->mLinkA);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mLinkB, (SelfLinked5F1C20*)src->mLinkB);
    u64 a = src->mUnk88;
    u64 b = src->mUnk90;
    dst->mUnk98 = src->mUnk98;
    dst->mUnk88 = a;
    dst->mUnk90 = b;
}
