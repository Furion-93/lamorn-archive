#pragma once
// An object that is made when it is asked for the first time, with its parameters and its owner. Names are guesses.
#include "memory/GameMemory.h"
#include "memory/SmallAllocator.h"
#include "types.h"

static constexpr u16 kNoIndex = 0xFFFF;  // the object is the only one of its kind

struct LazyObjectOwner;

struct LazyObjectParams {
    s32 mValues[6];
};

class LazyObjectBase {
public:
    explicit LazyObjectBase(u32 kind)
        : mKind(kind), mIndex(kNoIndex), unk40(0),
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

    static void* operator new(size_t size) { return AllocGameMemory((s32)size, kZeroed, 0x23, nullptr); }

    u32 mKind;     // 0x08
    u16 mIndex;    // 0x0C
    u64 unk10[6];  // 0x10, set up by the kinds
    u32 unk40;
    LazyObjectParams mParams;  // 0x44
    s32 mIds[5];               // 0x5C
    bool mEnabled;  // 0x70
};

static_assert(sizeof(LazyObjectBase) == 0x78);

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

    LazyObjectBase* Get(s32 kind, u64 index);  // LazyChannelSet.cpp
};
