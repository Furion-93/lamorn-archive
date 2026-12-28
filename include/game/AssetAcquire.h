#pragma once
// AcquireAsset's body: AssetRef::Get (0x7100058990) inlines it, AssetRef::Lock calls the out-of-line
// copy (0x71000AC830). The first lock of an asset marks it as loading, asks the asset's source (looked
// up by its pool slot) for a resource handle and passes both to gAssetPool. Names are guesses.
#include "game/AssetRef.h"
#include "main/MainLoop.h"
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"
#include "util/SharedHandle.h"

struct AssetFile;     // res/AssetLoading.h
struct AssetLoadKey;  // res/AssetLoading.h

class AssetFiles {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual AssetFile* Open(const AssetLoadKey* key);  // +0x10, null: it has no such asset
};

// the object behind an asset source's handle
class AssetSource {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    // the last reference to a pooled asset is gone: 0 = unload its payload
    virtual int Unk30(const AssetKey* key, AssetObject* asset);
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual AssetFiles* GetFiles();  // +0x60
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual u32 Unk80();  // the pool slot it is registered under
    virtual const ResHandle& GetHandle();  // +0x88
};

// the registered asset sources by pool slot (src/game/AssetSources.cpp)
WeakHandle FindAssetSource(s32 slot);  // 0x710001A3BC

[[gnu::always_inline]] inline void AcquireAssetInline(AssetObject* asset) {
    __atomic_add_fetch(&asset->mLockCount, 1, __ATOMIC_SEQ_CST);
    // placeholder payload while the asset loads
    static AssetPayload sLoading;
    AssetPayload* expected = nullptr;
    if (!__atomic_compare_exchange_n(&asset->mPayload, &expected, &sLoading, false, __ATOMIC_SEQ_CST,
                                     __ATOMIC_SEQ_CST))
        return;
    AllocFlagsScope scope(0x100);
    __atomic_store_n(&asset->mPayload, new (AllocTagged(0x10, 0, 1, 8, "NA(0)", nullptr)) AssetPayload(),
                     __ATOMIC_RELEASE);
    __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE)->mState = 1;
    ResHandle source;
    {
        SharedHandle handle = FindAssetSource(asset->mPoolSlot).Lock();
        if (AssetSource* object = (AssetSource*)handle.mObject) {
            const ResHandle& other = object->GetHandle();
            if (source.mData != other.mData) {
                source.mObj.ReleaseRef();
                source.mData = other.mData;
                source.mObj.mPtr = other.mObj.mPtr;
                source.mObj.mPtr->AddRef();
            }
        }
    }
    if (gAssetPool)
        gAssetPool->Load(&asset->mKey, asset->mPoolSlot, source,
                         __atomic_load_n(&asset->mPayload, __ATOMIC_ACQUIRE));
}
