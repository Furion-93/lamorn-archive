// An owner of lazily created 0x78-byte objects of a few kinds (vtables 0x710178EC98, 0x710178EC30,
// 0x710178ED68), allocated from game memory. Names are guesses.
#include "memory/SmallAllocator.h"

struct LazyObjectParams {
    s32 mValues[6];
};

struct LazyObjectOwner;

class LazyObjectBase {
public:
    explicit LazyObjectBase(u32 kind)
        : mKind(kind), mIndex(0xFFFF), unk40(0),
          mParams{0x3D, 0x11, 0x1E, 0x1C, 0xD, 0}, mIds{-1, -1, -1, -1, -1}, mEnabled(true) {}
    virtual ~LazyObjectBase();  // +0x08 (deleting)
    virtual void Unk10();
    virtual void Unk18();
    virtual void Set(s32 kind, s32 a, s32 b, void* arg);  // +0x20
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Handle(LazyObjectOwner* owner, const u32* handle);  // +0x48

    static void* operator new(size_t size) { return AllocGameMemory((s32)size, 1, 0x23, nullptr); }

    u32 mKind;     // 0x08
    u16 mIndex;    // 0x0C
    u64 unk10[6];  // 0x10, set up by the kinds
    u32 unk40;
    LazyObjectParams mParams;  // 0x44
    s32 mIds[5];               // 0x5C
    bool mEnabled;  // 0x70
};
static_assert(sizeof(LazyObjectBase) == 0x78);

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

template <typename T>
[[gnu::always_inline]] inline LazyObjectBase* ResetTo(LazyObjectBase*& slot, T* ptr) {
    LazyObjectBase* old = slot;
    if (old != ptr) {
        slot = ptr;
        if (old)
            delete old;
    }
    return slot;
}

struct LazyObjectOwner {
    u8 unk00[0x68];
    LazyObjectBase* mObject2;    // 0x68
    LazyObjectBase* mObject0;    // 0x70
    u8 unk78[8];
    LazyObjectBase** mObjects3;  // 0x80, by index
    LazyObjectBase* mObject4;    // 0x88

    LazyObjectBase* Get(s32 kind, u64 index);  // 0x71001AE970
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
    owner->Get(kind, 0xFFFF)->Set(kind, a, b, arg);
}
