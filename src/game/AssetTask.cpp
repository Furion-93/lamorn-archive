// An object that keeps an asset locked together with a 32-byte payload. The vtable is reached through
// the GOT, so the class lives in another module. Names are guesses.
#include "game/AssetRef.h"
#include "util/RefCounted.h"
#include "util/Opaque.h"

// the same object, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

struct AssetRefWithValue {
    AssetRef mRef;  // 0x00
    u64 mValue;     // 0x10
};

struct AssetTaskPayload {
    u64 v[4];
};

// TSharedPtr's empty state, with the null owner addressed directly
struct DirectSharedPtr {
    void* mPtr;
    RefCounted* mOwner;
    DirectSharedPtr() : mPtr(nullptr), mOwner(Opaque(&gNullResourceDirect)) { mOwner->AddRef(); }
};

class ENGINE_API AssetTaskBase {
public:
    explicit AssetTaskBase(s32 kind) : mKind(kind), mUnk0C(1), mUnk10(0) {}
    virtual ~AssetTaskBase();

    s32 mKind;   // 0x08
    s32 mUnk0C;  // 0x0C
    u8 mUnk10;   // 0x10
};

class ENGINE_API AssetTask : public AssetTaskBase {
public:
    AssetTask(s32 kind, const AssetRefWithValue& asset, const AssetTaskPayload& payload);  // 0x710032648C
    ~AssetTask() override;

    AssetRef mRef;              // 0x18
    u64 mValue;                 // 0x28
    DirectSharedPtr mShared;    // 0x30
    AssetTaskPayload mPayload;  // 0x40
};

// m: the vtable store and this + 0x18 fold into a post-indexed str; registers differ
// 0x710032648C
AssetTask::AssetTask(s32 kind, const AssetRefWithValue& asset, const AssetTaskPayload& payload)
    : AssetTaskBase(kind), mRef(asset.mRef), mValue(asset.mValue), mPayload(payload) {
    if (!mRef.mLocked) {
        AcquireAsset(mRef.mObj);  // hot
        mRef.mLocked = 1;
    }
}
