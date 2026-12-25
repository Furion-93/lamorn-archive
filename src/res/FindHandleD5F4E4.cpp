// Looks up a resource handle by {key, sub key} in two parallel arrays; empty handle when missing.
// Names are guesses.
#include "util/RefCounted.h"

// the same object, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

struct HandleD5F4E4 {
    HandleD5F4E4() : mData(nullptr), mObj(&gNullResourceDirect) { mObj->AddRef(); }
    HandleD5F4E4(const HandleD5F4E4& o) : mData(o.mData), mObj(o.mObj) { mObj->AddRef(); }
    void* mData;
    RefCounted* mObj;
};

struct HandleKeyD5F4E4 {
    u64 mKey;
    u32 mSub;
};

struct HandleTableD5F4E4 {
    u8 mUnk00[0x5E8];
    s32 mCount;                  // 0x5E8
    HandleKeyD5F4E4* mKeys;      // 0x5F0
    u8 mUnk5F8[8];
    HandleD5F4E4* mHandles;      // 0x600
};

HandleD5F4E4 FindHandleD5F4E4(HandleTableD5F4E4* table, u64 key, u32 sub);  // 0x7100D5F4E4

// 0x7100D5F4E4
HandleD5F4E4 FindHandleD5F4E4(HandleTableD5F4E4* table, u64 key, u32 sub) {  // hot 1
    s32 count = table->mCount;
    if (count >= 1) {
        HandleKeyD5F4E4* keys = table->mKeys;
        for (s64 off = 0; off != (s64)count * 16; off += 16) {
            HandleKeyD5F4E4* k = (HandleKeyD5F4E4*)((u8*)keys + off);
            if ((k->mKey == key) & (k->mSub == sub))
                return *(HandleD5F4E4*)((u8*)table->mHandles + off);
        }
    }
    return HandleD5F4E4();
}
