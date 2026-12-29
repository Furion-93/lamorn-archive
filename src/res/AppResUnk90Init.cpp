// Creates the asset object behind an AppResUnk90 (an AssetRef): optional key copy, a payload around the
// source object, then the reference takes a lock. Names are guesses.
#include "game/AssetRef.h"
#include "main/Module.h"
#include "memory/Alloc.h"
#include "res/AppResources.h"
#include "util/Atomic.h"
#include "util/Opaque.h"

struct AppResUnk90Source;

// AssetPayload built around an existing object
struct Payload {
    explicit Payload(IObject* object) : mObject(object), mState(0), mResult(0), mError(0) {}
    static void* operator new(size_t, void* where) { return where; }

    IObject* mObject;
    volatile u16 mState : 16;
    volatile u8 mResult : 8;
    volatile u8 mError : 8;
};

void InitAppResUnk90(AppResUnk90* self, AppResUnk90Source* source, const AssetKey* key);  // 0x71009127B4

// M: the original zeroes the key tail with an overlapping 16-byte store at the end (stp xzr at +0x28).
// 0x71009127B4
void InitAppResUnk90(AppResUnk90* self, AppResUnk90Source* source, const AssetKey* key) {  // hot
    AssetObject* obj = AllocFor<AssetObject>();
    s32 none = Opaque(-1);
    obj->mRefCount = 0;
    obj->mLockCount = 0;
    if (key)
        CopyBytes(&obj->mKey, key, sizeof(AssetKey));  // warm 2
    else {
        *(s32*)&obj->mKey = none;
        __builtin_memset((s32*)&obj->mKey + 1, 0, 0x2C);
    }
    AssetPayload* payload;
    if (source) {
        Payload* p = new (HeapAlloc(0x10)) Payload((IObject*)source);
        p->mResult = AssetPayload::kLoaded;
        p->mError = AssetPayload::kNoError;
        p->mState = AssetPayload::kFinished;
        payload = (AssetPayload*)p;
    } else {
        payload = nullptr;  // warm 1
    }
    obj->mPayload = payload;
    obj->mPoolSlot = none;
    AssetRef* ref = (AssetRef*)self;
    ref->mObj = obj;
    ref->mLocked = 0;
    AddCountAcqRel(&obj->mRefCount);
    if (!ref->mLocked) {
        AcquireAsset(ref->mObj);
        ref->mLocked = 1;
    }
}
