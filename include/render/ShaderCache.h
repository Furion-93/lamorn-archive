#pragma once
// The shader cache (0xE08 bytes, kept in an optional by RenderDeviceState.cpp). The first 0xDE0 bytes
// hold two fixed arrays of 0x68-byte entries (32 at 0x000, 2 at 0xD08); the constructor zeroes them
// as one block, so they stay raw bytes here and the destructor views them typed. Names are guesses.
#include "main/MainLoop.h"

// an object deleted through its vtable (slot 1: deleting destructor)
class IOwnedObject {
public:
    virtual void Unk00();
    virtual void Destroy();  // +0x08
};

// an entry: a resource handle and an optionally owned object
struct ShaderEntry {
    ~ShaderEntry() {
        if (mHasObject) {
            if (IOwnedObject* object = mObject) {
                mObject = nullptr;
                object->Destroy();
            }
        }
    }

    ResHandle mRes;          // 0x00
    u8 unk10[0x20];
    IOwnedObject* mObject;   // 0x30
    u8 mHasObject;           // 0x38
    u8 unk39[0x2F];
};
SIZE_ASSERT(ShaderEntry, 0x68);

template <int N>
struct ShaderEntryArray {
    void Destroy() {
        for (s32 i = 0; i < mCount; i++)
            mItems[i].~ShaderEntry();
    }

    s32 mCount;
    union {
        ShaderEntry mItems[N];
    };
};

struct ShaderCache {
    ShaderCache() : mData(), mUnkDE0(-1), mUnkDE8(0), mUnkDF0(0), mUnkDF8(0), mUnkE00(0) { Init(); }
    ~ShaderCache();  // 0x71009134B0
    void Init();     // 0x710091233C

    [[gnu::always_inline, gnu::nodebug]] ShaderEntryArray<32>* GetEntries32() {
        return reinterpret_cast<ShaderEntryArray<32>*>(mData);
    }
    [[gnu::always_inline, gnu::nodebug]] ShaderEntryArray<2>* GetEntries2() {
        return reinterpret_cast<ShaderEntryArray<2>*>(mData + 0xD08);
    }

    u8 mData[0xDE0];  // 0x000, ShaderEntryArray<32> at 0x000, ShaderEntryArray<2> at 0xD08
    s32 mUnkDE0;      // 0xDE0
    u64 mUnkDE8;      // 0xDE8, ResHandleArray (count, capacity, data)
    u64 mUnkDF0;      // 0xDF0
    u64 mUnkDF8;      // 0xDF8
    u64 mUnkE00;      // 0xE00, heap block
};
