#pragma once
// Reference to a loaded asset: the shared asset object plus a "locked" flag (the reference keeps the
// payload loaded). Layout from AssetRef::Lock (0x71000AC7F0) and the destructor (0x7100019F00); names
// are guesses.
#include "types.h"

class IObject {
public:
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

// the loaded data of an asset (heap block)
struct AssetPayload {
    enum State : u16 { kLoading = 1, kReleased = 7, kFinished = 8 };
    enum Result : u8 { kNoResult = 0, kLoaded = 1, kFailed = 2 };
    enum Error : u8 { kNoError = 0, kNoSource = 1, kNoFile = 4, kUnknownKind = 5, kLoadFailed = 6 };

    AssetPayload() : mObject(nullptr), mState(0), mResult(0), mError(0) {}
    static void* operator new(size_t, void* where) { return where; }

    IObject* mObject;          // 0x00
    volatile u16 mState : 16;  // 0x08
    volatile u8 mResult : 8;   // 0x0A
    volatile u8 mError : 8;    // 0x0B, why it failed
};

struct AssetKey {
    u8 unk00[0x30];
};

// keeps payloads of pooled assets alive (0x710182C7F0)
struct ResHandle;
class AssetPool {
public:
    virtual void Unk00();
    virtual void Unk08();
    // start loading the payload of an asset (source: the handle the asset's source provided)
    virtual void Load(const AssetKey* key, s32 slot, const ResHandle& source, AssetPayload* payload);  // +0x10
    virtual void Release(const AssetKey* key, s32 slot, AssetPayload* payload);  // +0x18
};
extern AssetPool* gAssetPool;  // 0x710182C7F0

struct AssetObject {
    ~AssetObject();  // 0x7100D4E698

    s32 mRefCount;                    // 0x00, references (ReleaseAssetObject)
    s32 mLockCount;                   // 0x04
    AssetKey mKey;                    // 0x08
    AssetPayload* volatile mPayload;  // 0x38
    s32 mPoolSlot;                    // 0x40, >= 1: the payload belongs to gAssetPool
};

void AcquireAsset(AssetObject* asset);      // 0x71000AC830, the first lock starts loading the payload
[[gnu::noinline]] void UnloadPayload(AssetObject* asset);      // 0x710001A7B0, takes the payload away and frees it (no state change)
bool ReleaseAssetObject(AssetObject* asset);  // 0x710001A110, true when the last reference went away

#include "util/Heap.h"

// hand the payload back: to the pool for pooled assets, otherwise destroy and free it
[[gnu::always_inline]] inline void FreePayload(AssetObject* asset, AssetPayload* payload) {
    if (asset->mPoolSlot >= 1) {
        gAssetPool->Release(&asset->mKey, asset->mPoolSlot, payload);  // cold
    } else {
        if (payload->mObject)
            payload->mObject->Destroy();  // cold
        HeapFree(payload);
    }
}

class AssetRef {
public:
    AssetRef(const AssetRef& other);  // 0x7100047F30
    AssetRef(AssetRef&& other);       // 0x710069BBC0
    // 0x7100019F00 (src/auto thunks call it by its placeholder name)
    ~AssetRef() __asm__("Fn_7100019F00");

    AssetRef& operator=(const AssetRef& other);  // 0x7100289754
    AssetRef& operator=(AssetRef&& other);       // 0x71001C5738

    void Lock();              // 0x71000AC7F0
    [[gnu::noinline]] void ReleaseObject();  // 0x710028989C, drops the object reference (destroys it when last)
    struct AssetData* Get();  // 0x7100058990, Lock (with AcquireAsset inline), then the payload's object

    AssetObject* mObj;  // 0x00
    u8 mLocked;         // 0x08
};
