// Looks up a shared resource by two keys: a table has the keys in one array and the resources in another, in the same
// order. The result is empty when there is none. Names are guesses.
#include "util/RefCounted.h"

// the same object, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

struct SharedResource {
    SharedResource() : mData(nullptr), mOwner(&gNullResourceDirect) { mOwner->AddRef(); }
    SharedResource(const SharedResource& other) : mData(other.mData), mOwner(other.mOwner) { mOwner->AddRef(); }

    void* mData;         // 0x00
    RefCounted* mOwner;  // 0x08
};

struct ResourceKey {
    u64 mKey;     // 0x00
    u32 mSubKey;  // 0x08
};

struct ResourceTable {
    u8 _000[0x5E8];
    s32 mCount;                  // 0x5E8
    ResourceKey* mKeys;          // 0x5F0
    u8 _5F8[8];
    SharedResource* mResources;  // 0x600
};

SharedResource FindResource(ResourceTable* table, u64 key, u32 subKey)
    __asm__("_Z16FindHandleD5F4E4P17HandleTableD5F4E4mj");  // 0x7100D5F4E4

// 0x7100D5F4E4
SharedResource FindResource(ResourceTable* table, u64 key, u32 subKey) {  // hot 1
    s32 count = table->mCount;
    if (count >= 1) {
        ResourceKey* keys = table->mKeys;
        for (s64 i = 0; i != count; i++) {
            if ((keys[i].mKey == key) & (keys[i].mSubKey == subKey))
                return table->mResources[i];
        }
    }
    return SharedResource();
}
