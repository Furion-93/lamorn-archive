// Animation transition table entries read from a stream (the loader at 0x710089A83C calls this per
// entry). Names besides the "CAnimTransLink" allocation tag are guesses.
#include "game/PropertyStream.h"
#include "memory/Alloc.h"

struct CAnimTransLink {
    u16 mUnk0;
    u16 mUnk2;
    u16 mUnk4;
    u16 mUnk6 : 15;
    u16 mFlag6 : 1;
};
SIZE_ASSERT(CAnimTransLink, 8);

struct CAnimTrans {
    u32 mId;
    u16 mCount;
    u16 mFlagA : 1;
    u16 mFlagB : 15;
    CAnimTransLink* mLinks;

    void Read(CInputStream& in);  // 0x7100BA9A5C
};
SIZE_ASSERT(CAnimTrans, 0x10);

// 0x7100BA9A5C
void CAnimTrans::Read(CInputStream& in) {
    mId = ReadLongColdSwap(in);
    mCount = ReadShortInline(in);
    mFlagA = ReadBoolInline(in);
    mFlagB = ReadBoolInline(in);
    mLinks = nullptr;
    mLinks = (CAnimTransLink*)AllocTagged((u64)mCount * sizeof(CAnimTransLink), 0, 1, 8, "NA(0)",
                                          "CAnimTransLink");
    for (u64 i = 0; i < mCount; i++) {
        CAnimTransLink& link = mLinks[i];
        link.mUnk0 = ReadShortInline(in);
        link.mUnk2 = ReadShortInline(in);
        link.mUnk4 = ReadShortInline(in);
        link.mUnk6 = ReadShortInline(in);
        link.mFlag6 = ReadBoolInline(in);
    }
}
