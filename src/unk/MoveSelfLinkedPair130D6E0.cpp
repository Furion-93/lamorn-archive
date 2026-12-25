// Move construction of self-linked members followed by copied bytes. Names are guesses.
#include "main/Module.h"

struct SelfLinked5F1C20;
void MoveSelfLinked5F1C20(SelfLinked5F1C20* dst, SelfLinked5F1C20* src);  // 0x71005F1C20

struct SelfLinkedPair130D6E0 {
    u8 mFirst[0x30];   // 0x00
    u8 mSecond[0x30];  // 0x30
    u8 mRest[0x58];    // 0x60
};

void MoveSelfLinkedPair130D6E0(SelfLinkedPair130D6E0* dst, SelfLinkedPair130D6E0* src);  // 0x710130D6E0

// 0x710130D6E0
void MoveSelfLinkedPair130D6E0(SelfLinkedPair130D6E0* dst, SelfLinkedPair130D6E0* src) {
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mFirst, (SelfLinked5F1C20*)src->mFirst);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mSecond, (SelfLinked5F1C20*)src->mSecond);
    CopyBytes(dst->mRest, src->mRest, sizeof(dst->mRest));
}

struct SelfLinkedQuad1240AC8 {
    u8 mLinked[4][0x30];  // 0x00
    u64 mA;               // 0xC0
    u32 mB;               // 0xC8
};

void MoveSelfLinkedQuad1240AC8(SelfLinkedQuad1240AC8* dst, SelfLinkedQuad1240AC8* src);  // 0x7101240AC8

// 0x7101240AC8
void MoveSelfLinkedQuad1240AC8(SelfLinkedQuad1240AC8* dst, SelfLinkedQuad1240AC8* src) {
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mLinked[0], (SelfLinked5F1C20*)src->mLinked[0]);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mLinked[1], (SelfLinked5F1C20*)src->mLinked[1]);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mLinked[2], (SelfLinked5F1C20*)src->mLinked[2]);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mLinked[3], (SelfLinked5F1C20*)src->mLinked[3]);
    u64 a = src->mA;
    u32 b = src->mB;
    dst->mB = b;
    dst->mA = a;
}

struct HeadEFCFDC {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u32 mC;  // 0x10

    HeadEFCFDC& operator=(const HeadEFCFDC& o) {
        u64 a = o.mA;
        u64 b = o.mB;
        u32 c = o.mC;
        mC = c;
        mA = a;
        mB = b;
        return *this;
    }
};

struct ElemEFCFDC {
    HeadEFCFDC mHead;   // 0x00
    u8 mLinked[0x30];   // 0x18
    u8 mFlag;           // 0x48
};

struct ElemPairEFCFDC {
    ElemEFCFDC mElems[2];
};

void MoveElemPairEFCFDC(ElemPairEFCFDC* dst, ElemPairEFCFDC* src);  // 0x7100EFCFDC

// 0x7100EFCFDC
void MoveElemPairEFCFDC(ElemPairEFCFDC* dst, ElemPairEFCFDC* src) {
    dst->mElems[0].mHead = src->mElems[0].mHead;
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mElems[0].mLinked, (SelfLinked5F1C20*)src->mElems[0].mLinked);
    dst->mElems[0].mFlag = src->mElems[0].mFlag;
    dst->mElems[1].mHead = src->mElems[1].mHead;
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mElems[1].mLinked, (SelfLinked5F1C20*)src->mElems[1].mLinked);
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
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mFirst, (SelfLinked5F1C20*)src->mFirst);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mSecond, (SelfLinked5F1C20*)src->mSecond);
    dst->mTail = src->mTail;
}

// SmallArrayPair90BB78's move constructor (src/util/SmallArrayPairMove90BB78.cpp)
void MoveSmallArrayPair90BB78(void* dst, void* src) __asm__("_ZN20SmallArrayPair90BB78C1ERS_");

struct SelfLinkedArrays5A29EC {
    u8 mArrays[0x108];  // 0x000, SmallArrayPair90BB78
    u8 mFirst[0x30];    // 0x108
    u8 mSecond[0x30];   // 0x138
    u32 mValue;         // 0x168
    u8 mFlag;           // 0x16C
};

void MoveSelfLinkedArrays5A29EC(SelfLinkedArrays5A29EC* dst, SelfLinkedArrays5A29EC* src);  // 0x71005A29EC

// 0x71005A29EC
void MoveSelfLinkedArrays5A29EC(SelfLinkedArrays5A29EC* dst, SelfLinkedArrays5A29EC* src) {
    MoveSmallArrayPair90BB78(dst->mArrays, src->mArrays);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mFirst, (SelfLinked5F1C20*)src->mFirst);
    MoveSelfLinked5F1C20((SelfLinked5F1C20*)dst->mSecond, (SelfLinked5F1C20*)src->mSecond);
    u32 value = src->mValue;
    u8 flag = src->mFlag;
    dst->mFlag = flag;
    dst->mValue = value;
}
