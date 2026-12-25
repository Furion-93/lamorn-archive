// Frees the object's pooled tree and clears its counters; a registered object also removes its id record
// from the world's table. Names are guesses.
#include "types.h"

struct TreeNodeBE1E98;
struct TreePoolBE1E98;
// TreePool6C7D98::FreeTree
void FreeTreeBE1E98(TreePoolBE1E98* pool, TreeNodeBE1E98* node) __asm__("_ZN14TreePool6C7D988FreeTreeEP14TreeNode7E194C");
// RemoveIdRecord(IdRecordBucket*, const IdBucketKey*)
void RemoveIdRecordBE1E98(void* buckets, const void* key) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct WorldBE1E98 {
    u8 mUnk00[8];
    u8* mTables;  // 0x08
};

struct CtxBE1E98 {
    u8 mUnk00[0x10];
    WorldBE1E98* mWorld;  // 0x10
};

struct ObjBE1E98 {
    u8 mUnk00[0x90];
    u8 mKey[0x14];          // 0x90
    u8 mRegistered;         // 0xA4
    u8 mUnkA5[3];
    u8 mPool[0x14];         // 0xA8
    u32 mUnkBC;
    u32 mUnkC0;
    u32 mUnkC4;
    u32 mUnkC8;
    u32 mUnkCC;
    TreeNodeBE1E98* mRoot;  // 0xD0

    void Reset(CtxBE1E98* ctx);  // 0x7100BE1E98
};

// 0x7100BE1E98
void ObjBE1E98::Reset(CtxBE1E98* ctx) {  // hot
    if (mRoot)
        FreeTreeBE1E98((TreePoolBE1E98*)mPool, mRoot);
    mUnkBC = 0;
    mUnkC0 = 0;
    mUnkC4 = 0;
    mUnkC8 = 0;
    mUnkCC = 0;
    mRoot = nullptr;
    if (mRegistered)
        RemoveIdRecordBE1E98(*(u8**)(ctx->mWorld->mTables + 0x7F5D0) + 0x338, mKey);  // cold
    mRegistered = 0;
}
