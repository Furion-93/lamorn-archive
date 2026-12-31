// Frees the object's pooled tree and clears its counters; a registered object also removes its id record
// from the world's table. Names are guesses.
#include "util/TreePool.h"

// RemoveIdRecord(IdRecordBucket*, const IdBucketKey*)
void RemoveIdRecord(void* buckets, const void* key) __asm__("_Z14RemoveIdRecordP14IdRecordBucketPK11IdBucketKey");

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
    TreePool<0x1C0> mPool;  // 0xA8

    void Reset(Ctx* ctx) __asm__("_ZN9ObjBE1E985ResetEP9CtxBE1E98");  // 0x7100BE1E98
};

// 0x7100BE1E98
void Object::Reset(Ctx* ctx) {  // hot
    if (RBNode* root = mPool.mMap.mTree.root)
        FreeTree(&mPool, root);
    mPool.mMap.Clear();
    if (mRegistered)
        RemoveIdRecord(*(u8**)(ctx->mWorld->mTables + 0x7F5D0) + 0x338, mKey);  // cold
    mRegistered = 0;
}
