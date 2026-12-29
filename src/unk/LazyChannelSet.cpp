// An owner of lazily created 0x78-byte objects of a few kinds (vtables 0x710178EC98, 0x710178EC30,
// 0x710178ED68), allocated from game memory. Names are guesses.
#include "memory/SmallAllocator.h"
#include "unk/LazyObject.h"

class LazyObject0 : public LazyObjectBase {
public:
    LazyObject0() : LazyObjectBase(0) {
        for (u64& v : unk10)
            v = 0;
    }
    ~LazyObject0() override;
};

class LazyObject2 : public LazyObjectBase {
public:
    LazyObject2() : LazyObjectBase(2) {
        for (u64& v : unk10)
            v = 0;
    }
    ~LazyObject2() override;
};

class LazyObject4 : public LazyObjectBase {
public:
    LazyObject4() : LazyObjectBase(4) {
        for (u64& v : unk10)
            v = 0;
    }
    ~LazyObject4() override;
};

// 0x71001AE970
LazyObjectBase* LazyObjectOwner::Get(s32 kind, u64 index) {
    if (kind == 0) {
        if (LazyObjectBase* obj = mObject0)
            return obj;
        return ResetTo(mObject0, new LazyObject0());  // cold
    }
    if (kind == 2) {                                   // warm
        if (LazyObjectBase* obj = mObject2)            // warm
            return obj;                                // warm
        return ResetTo(mObject2, new LazyObject2());   // warm
    }
    if (kind == 4) {                                   // warm
        if (LazyObjectBase* obj = mObject4)            // warm
            return obj;                                // warm
        return ResetTo(mObject4, new LazyObject4());   // warm
    }
    if (kind == 3)                                     // warm
        return mObjects3[(u16)index];                  // warm
    return nullptr;                                    // warm
}

void HandleByKind(LazyObjectOwner* owner, const u32* handle, u64 index);  // 0x71001AE934

// 0x71001AE934: the object of the handle's kind (bits 26-28) handles it
void HandleByKind(LazyObjectOwner* owner, const u32* handle, u64 index) {
    owner->Get((*handle >> 26) & 7, index)->Handle(owner, handle);
}

void SetLazyObject(LazyObjectOwner* owner, s32 kind, s32 a, s32 b, void* arg)
    __asm__("_Z19SetLazyObjectDDD7B8P15LazyObjectOwneriiiPv");  // 0x7100DDD7B8

// 0x7100DDD7B8
void SetLazyObject(LazyObjectOwner* owner, s32 kind, s32 a, s32 b, void* arg) {
    owner->Get(kind, kNoIndex)->Set(kind, a, b, arg);
}
