// Frees the object's pooled tree and clears its counters; a registered object also removes its id record
// from the world's table. Names are guesses.
#include "types.h"

struct TreeNode;
struct TreePool;
// TreePool6C7D98::FreeTree
void FreeTreeBE1E98(TreePool* pool, TreeNode* node) __asm__("_ZN14TreePool6C7D988FreeTreeEP14TreeNode7E194C");
// RemoveIdRecord(IdRecordBucket*, const IdBucketKey*)
void RemoveIdRecordBE1E98(void* buckets, const void* key) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

struct World {
    u8 mUnk00[8];
    u8* mTables;  // 0x08
};

struct Ctx {
    u8 mUnk00[0x10];
    World* mWorld;  // 0x10
};

struct Object {
    u8 mUnk00[0x90];
    u8 mKey[0x14];    // 0x90
    u8 mRegistered;   // 0xA4
    u8 mUnkA5[3];
    u8 mPool[0x14];   // 0xA8
    u32 mUnkBC;
    u32 mUnkC0;
    u32 mUnkC4;
    u32 mUnkC8;
    u32 mUnkCC;
    TreeNode* mRoot;  // 0xD0

    void Reset(Ctx* ctx) __asm__("_ZN9ObjBE1E985ResetEP9CtxBE1E98");  // 0x7100BE1E98
};

// 0x7100BE1E98
void Object::Reset(Ctx* ctx) {  // hot
    if (mRoot)
        FreeTreeBE1E98((TreePool*)mPool, mRoot);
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
