#pragma once
// How the data of an asset gets into memory. The loading thread (0x7100D4ED00) works through a list of LoadTasks:
// each opens the asset's file (AssetFile) and runs an AssetLoad, a small state machine that reads the file, unpacks it
// and lets the kind of the asset build its object from the bytes. What comes out goes into the asset's payload
// (game/AssetRef.h). Names are guesses.
#include "game/AssetAcquire.h"
#include "game/InputStream.h"
#include "util/Allocator.h"
#include "util/RefCounted.h"

// AssetKey, with what is known of it: the request (res/AssetRequest.h) and how its memory is allocated
struct AssetLoadKey {
    s32 mKind;              // 0x00, four letters; also the id of the allocator scope
    u32 mAsset[4];          // 0x04, GUID
    u32 mSceneKey[4];       // 0x14, GUID
    u8 _24[4];
    Allocator* mAllocator;  // 0x28
};
SIZE_ASSERT(AssetLoadKey, 0x30);

// a read that is on its way
struct AsyncRead {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual bool IsDone();  // +0x18
};
// a shared pointer to one (returned through x8: not trivially copyable)
struct AsyncReadPtr {
    ~AsyncReadPtr() {}

    AsyncRead* mPtr;
    RefCounted* mOwner;
};

// the file of an asset; it may be packed
struct AssetFile {
    virtual ~AssetFile();
    virtual void V10();
    virtual AsyncReadPtr ReadWithPriority(void* dst, u64 size, u32 unk3, void* unk4, u32 priority);  // +0x18
    virtual void V20();
    virtual AsyncReadPtr Read(void* dst, u64 size);  // +0x28
    virtual void V30();
    virtual void V38();
    virtual u64 GetSize();        // +0x40, of the unpacked data
    virtual u64 GetStoredSize();  // +0x48, the same when it is not packed
    virtual u64 GetPadding();     // +0x50, room between the two so that unpacking in place works
    virtual void V58();
    virtual void V60();
    virtual u64 GetAlignment();  // +0x68
};

// an object that the caller owns when mOwned is set (returned through x8)
struct LoadedObject {
    ~LoadedObject() {}

    bool mOwned;
    void* mObject;
};

typedef LoadedObject CreateAssetFn(AssetLoadKey* key, CInputStream* in, void* source, void* unused);

// a buffer that is freed when mOwned is set
struct OwnedBuffer {
    bool mOwned;  // 0x00
    u8* mData;    // 0x08
};
void MoveBuffer(OwnedBuffer* self, OwnedBuffer* other) __asm__("Fn_7100821E40");  // 0x7100821E40

// loads one asset, step by step
struct AssetLoad {
    enum State : u32 {
        kStart = 0,
        kReadingPacked = 1,
        kReading = 2,
        kUnpacking = 3,
        kCreate = 4,
    };

    u8 _00[8];
    u32 mState;              // 0x08
    u8 _0C[4];
    OwnedBuffer mBuffer;     // 0x10
    AsyncReadPtr mRead;      // 0x20
    CreateAssetFn* mCreate;  // 0x30, from the kind of the asset
    s32 mUnpackJob;          // 0x38, index in gUnpackJobs; -1: none
};
OFFSET_ASSERT(AssetLoad, mUnpackJob, 0x38);

struct OptionalTime {
    f32 mSeconds;
    u8 mIsSet;  // the whole byte is tested
};
