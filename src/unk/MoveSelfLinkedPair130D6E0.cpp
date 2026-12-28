// Move construction of self-linked members followed by copied bytes. Names are guesses.
#include "main/Module.h"

struct SelfLinked;
void MoveSelfLinked(SelfLinked* dst, SelfLinked* src)
    __asm__("_Z20MoveSelfLinked5F1C20P16SelfLinked5F1C20S0_");  // 0x71005F1C20

struct SelfLinkedPair {
    u8 mFirst[0x30];   // 0x00
    u8 mSecond[0x30];  // 0x30
    u8 mRest[0x58];    // 0x60
};

void MoveSelfLinkedPair(SelfLinkedPair* dst, SelfLinkedPair* src)
    __asm__("_Z25MoveSelfLinkedPair130D6E0P21SelfLinkedPair130D6E0S0_");  // 0x710130D6E0

// 0x710130D6E0
void MoveSelfLinkedPair(SelfLinkedPair* dst, SelfLinkedPair* src) {
    MoveSelfLinked((SelfLinked*)dst->mFirst, (SelfLinked*)src->mFirst);
    MoveSelfLinked((SelfLinked*)dst->mSecond, (SelfLinked*)src->mSecond);
    CopyBytes(dst->mRest, src->mRest, sizeof(dst->mRest));
}

struct SelfLinkedQuad {
    u8 mLinked[4][0x30];  // 0x00
    u64 mA;               // 0xC0
    u32 mB;               // 0xC8
};

void MoveSelfLinkedQuad(SelfLinkedQuad* dst, SelfLinkedQuad* src)
    __asm__("_Z25MoveSelfLinkedQuad1240AC8P21SelfLinkedQuad1240AC8S0_");  // 0x7101240AC8

// 0x7101240AC8
void MoveSelfLinkedQuad(SelfLinkedQuad* dst, SelfLinkedQuad* src) {
    MoveSelfLinked((SelfLinked*)dst->mLinked[0], (SelfLinked*)src->mLinked[0]);
    MoveSelfLinked((SelfLinked*)dst->mLinked[1], (SelfLinked*)src->mLinked[1]);
    MoveSelfLinked((SelfLinked*)dst->mLinked[2], (SelfLinked*)src->mLinked[2]);
    MoveSelfLinked((SelfLinked*)dst->mLinked[3], (SelfLinked*)src->mLinked[3]);
    u64 a = src->mA;
    u32 b = src->mB;
    dst->mB = b;
    dst->mA = a;
}

struct Head {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u32 mC;  // 0x10

    Head& operator=(const Head& o) {
        u64 a = o.mA;
        u64 b = o.mB;
        u32 c = o.mC;
        mC = c;
        mA = a;
        mB = b;
        return *this;
    }
};

struct Elem {
    Head mHead;        // 0x00
    u8 mLinked[0x30];  // 0x18
    u8 mFlag;          // 0x48
};

struct ElemPair {
    Elem mElems[2];
};

void MoveElemPair(ElemPair* dst, ElemPair* src)
    __asm__("_Z18MoveElemPairEFCFDCP14ElemPairEFCFDCS0_");  // 0x7100EFCFDC

// 0x7100EFCFDC
void MoveElemPair(ElemPair* dst, ElemPair* src) {
    dst->mElems[0].mHead = src->mElems[0].mHead;
    MoveSelfLinked((SelfLinked*)dst->mElems[0].mLinked, (SelfLinked*)src->mElems[0].mLinked);
    dst->mElems[0].mFlag = src->mElems[0].mFlag;
    dst->mElems[1].mHead = src->mElems[1].mHead;
    MoveSelfLinked((SelfLinked*)dst->mElems[1].mLinked, (SelfLinked*)src->mElems[1].mLinked);
    dst->mElems[1].mFlag = src->mElems[1].mFlag;
}

struct SelfLinkedPair5B99E0 {
    u8 mHead[0x64];     // 0x00
    u8 _64[4];
    u8 mFirst[0x30];    // 0x68
    u8 mSecond[0x30];   // 0x98
    u64 mTail;          // 0xC8
};

void MoveSelfLinkedPair5B99E0(SelfLinkedPair5B99E0* dst, SelfLinkedPair5B99E0* src);  // 0x71005B99E0

// 0x71005B99E0
void MoveSelfLinkedPair5B99E0(SelfLinkedPair5B99E0* dst, SelfLinkedPair5B99E0* src) {
    CopyBytes(dst->mHead, src->mHead, sizeof(dst->mHead));
    MoveSelfLinked((SelfLinked*)dst->mFirst, (SelfLinked*)src->mFirst);
    MoveSelfLinked((SelfLinked*)dst->mSecond, (SelfLinked*)src->mSecond);
    dst->mTail = src->mTail;
}

// SmallArrayPair90BB78's move constructor (src/util/SmallArrayPairMove90BB78.cpp)
void MoveSmallArrayPair(void* dst, void* src) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");

struct SelfLinkedArrays {
    u8 mArrays[0x108];  // 0x000, SmallArrayPair90BB78
    u8 mFirst[0x30];    // 0x108
    u8 mSecond[0x30];   // 0x138
    u32 mValue;         // 0x168
    u8 mFlag;           // 0x16C
};

void MoveSelfLinkedArrays(SelfLinkedArrays* dst, SelfLinkedArrays* src)
    __asm__("_Z26MoveSelfLinkedArrays5A29ECP22SelfLinkedArrays5A29ECS0_");  // 0x71005A29EC

// 0x71005A29EC
void MoveSelfLinkedArrays(SelfLinkedArrays* dst, SelfLinkedArrays* src) {
    MoveSmallArrayPair(dst->mArrays, src->mArrays);
    MoveSelfLinked((SelfLinked*)dst->mFirst, (SelfLinked*)src->mFirst);
    MoveSelfLinked((SelfLinked*)dst->mSecond, (SelfLinked*)src->mSecond);
    u32 value = src->mValue;
    u8 flag = src->mFlag;
    dst->mFlag = flag;
    dst->mValue = value;
}
