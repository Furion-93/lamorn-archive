// Marks a cached query as done and, while its owner has nothing pending, refills the cached 0x60-byte
// result from a source object (virtual slot 6). Names are guesses.
#include "types.h"

struct QueryResult1177134 {
    f64 mValues[10];  // 0x00
    u64 mUnk50[2];    // 0x50
};

class QuerySource1177134 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual QueryResult1177134 Query(const void* key);  // +0x30
};

struct QueryOwner1177134 {
    u8 _00[0x30];
    u8 mKey[0x48];   // 0x30
    s32 mPending;    // 0x78
};

struct CachedQuery1177134 {
    u8 _00[8];
    QueryOwner1177134* mOwner;  // 0x08
    u8 _10[0x40 - 0x10];
    QueryResult1177134 mResult; // 0x40
    bool mDone;                 // 0xA0

    void Refresh(QuerySource1177134* src);  // 0x7101177134
};

// 0x7101177134
void CachedQuery1177134::Refresh(QuerySource1177134* src) {  // hot 1
    mDone = true;
    if (mOwner->mPending == 0) {
        QueryResult1177134 r = src->Query(mOwner->mKey);
        mResult.mValues[0] = r.mValues[0];
        mResult.mValues[1] = r.mValues[1];
        mResult.mValues[2] = r.mValues[2];
        mResult.mValues[3] = r.mValues[3];
        mResult.mValues[4] = r.mValues[4];
        mResult.mValues[5] = r.mValues[5];
        mResult.mValues[6] = r.mValues[6];
        mResult.mValues[7] = r.mValues[7];
        mResult.mValues[8] = r.mValues[8];
        mResult.mValues[9] = r.mValues[9];
        mResult.mUnk50[1] = r.mUnk50[1];
        mResult.mUnk50[0] = r.mUnk50[0];
    }
}
