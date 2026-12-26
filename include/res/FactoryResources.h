#pragma once
// The objects the resource factories (src/res/Create*.cpp) make. Which fields are pointers, and who owns
// what they point at, comes from the destructors in the objects' vtables; names are guesses, fields whose
// use is not known are called mUnk<offset>. Offsets are those of the object, not of the shared block.
#include "memory/ThreadAlloc.h"
#include "shapes/MakeSharedValue.h"
#include "util/KeyedSharedPtr.h"

// a GOT vtable symbol is the start of the vtable; objects point behind its two header words
enum { kVtableHeader = 0x10 };

// what make_shared allocates: the reference count and the object behind it
template <typename T>
struct SharedBlock {
    const u8* mVtable;  // 0x00
    s32 mRefCount;      // 0x08
    T mObject;          // 0x10

    [[gnu::always_inline]] RefCounted* AsOwner() { return (RefCounted*)this; }
    [[gnu::always_inline]] ShapeShared AsShared() { return {(u8*)&mObject, (u8*)this}; }
};

// the start of most resources; members of the derived objects begin at 0x10 (mUnk08's padding stays)
struct ResourceHeader {
    const u8* mVtable;  // 0x00
    u32 mUnk08;         // 0x08
};
SIZE_ASSERT(ResourceHeader, 0x10);

// a shared pointer as a plain member: the factories fill it field by field
struct SharedMember {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    [[gnu::always_inline]] void SetEmpty(RefCounted* empty) {
        mPtr = nullptr;
        mOwner = empty;
        empty->AddRef();
    }
};

// a heap object that is only freed when mOwned is set
struct OptionalOwned {
    u8 mOwned;    // 0x00
    void* mPtr;   // 0x08
};

// ---- static description of a resource type, see ResourceTypeDesc.cpp
struct ResourceTypeDesc {
    const char* mName;  // 0x00, "MaterialResource"
    u32 mFourCC;        // 0x08
    s32 mIndex;         // 0x0C
    u32 mVersion;       // 0x10
    u32 mUnk14;         // 0x14, mVersion or a little more
    u64 mUnk18;         // 0x18
};
SIZE_ASSERT(ResourceTypeDesc, 0x20);

// ---- 'MTRL'
// a part of the material with a vtable of its own
struct MaterialPart {
    const u8* mVtable;     // 0x00
    u64 mUnk08;            // 0x08
    SharedMember mUnk10;   // 0x10
    SharedMember mUnk20;   // 0x20
    u8 mUnk30;             // 0x30
};

struct MaterialResource : ResourceHeader {
    AllocScope mAllocScope;  // 0x10, starts as kNoAllocScope (or another constant with the same bytes)
    void* mBuffer40;         // 0x40, owned
    void* mObject48;         // 0x48, owned, destroyed by 0x71003E4850
    u32 mUnk50;              // 0x50
    u32 mVersion;            // 0x54, ResourceTypeDesc::mVersion of 'MTRL'
    u64 mUnk58;              // 0x58
    u32 mUnk60;              // 0x60
    void* mBuffer68;         // 0x68, owned
    void* mBuffer70;         // 0x70, owned
    s32 mUnk78;              // 0x78
    u32 mUnk7C;              // 0x7C
    u32 mUnk80;              // 0x80, a member with a destructor (0x71003E4908) starts here
    u8 mUnk84;               // 0x84
    u64 mUnk88;              // 0x88
    u64 mUnk90;              // 0x90
    u64 mUnk98;              // 0x98
    u64 mUnkA0;              // 0xA0
    u64 mUnkA8;              // 0xA8
    s32 mUnkB0;              // 0xB0
    u8 _B4[4];
    u8 mUnkB8;               // 0xB8
    u8 _B9[3];
    u8 mUnkBC[0x228 - 0xBC]; // 0xBC, only the first byte is cleared
    void* mBuffer228;        // 0x228, not initialised: owned when mOwnsBuffer228 is set
    u8 mOwnsBuffer228;       // 0x230
    u64 mUnk238;             // 0x238
    MaterialPart mPart;      // 0x240
    u32 mUnk278;             // 0x278
};
OFFSET_ASSERT(MaterialResource, mAllocScope, 0x10);
OFFSET_ASSERT(MaterialResource, mVersion, 0x54);
OFFSET_ASSERT(MaterialResource, mBuffer68, 0x68);
OFFSET_ASSERT(MaterialResource, mUnk84, 0x84);
OFFSET_ASSERT(MaterialResource, mUnkA8, 0xA8);
OFFSET_ASSERT(MaterialResource, mUnkB8, 0xB8);
OFFSET_ASSERT(MaterialResource, mUnkBC, 0xBC);
OFFSET_ASSERT(MaterialResource, mBuffer228, 0x228);
OFFSET_ASSERT(MaterialResource, mUnk238, 0x238);
OFFSET_ASSERT(MaterialResource, mPart, 0x240);
SIZE_ASSERT(SharedBlock<MaterialResource>, 0x290);

// what the 'MTRL' factory returns: keeps the material
struct MaterialHolder {
    const u8* mVtable;       // 0x00
    SharedMember mUnk08;     // 0x08
    SharedMember mMaterial;  // 0x18
    u8 mCounted;             // 0x28, the destructor lowers the counter at 0x7101874BB8
};
SIZE_ASSERT(SharedBlock<MaterialHolder>, 0x40);

// ---- 'CMDL', 'SMDL'
struct ModelResource {
    const u8* mVtable;        // 0x00
    u64 mUnk08;               // 0x08
    u32 mUnk10;               // 0x10, a member with a destructor (0x710036B6E4) starts here
    u8 _14[4];
    u32 mUnk18;               // 0x18
    u8 mUnk1C[0x88 - 0x1C];   // 0x1C, the first 0x69 bytes are cleared
    u32 mUnk88;               // 0x88
    u8 mStorage8C[0xD0 - 0x8C];  // 0x8C, not initialised, mStorage points at it
    u64 mUnkD0;               // 0xD0
    u64 mUnkD8;               // 0xD8
    u8* mStorage;             // 0xE0
    s32 mUnkE8;               // 0xE8
    u32 mUnkEC[9];            // 0xEC
    u64 mUnk110;              // 0x110
    u64 mUnk118;              // 0x118
    u64 mUnk120;              // 0x120
    u64 mUnk128;              // 0x128
    u64 mUnk130;              // 0x130
    void* mData;              // 0x138, owned; handed to another object by 0x7100BA34E0
};
OFFSET_ASSERT(ModelResource, mUnk18, 0x18);
OFFSET_ASSERT(ModelResource, mUnk1C, 0x1C);
OFFSET_ASSERT(ModelResource, mUnk88, 0x88);
OFFSET_ASSERT(ModelResource, mStorage8C, 0x8C);
OFFSET_ASSERT(ModelResource, mUnkD0, 0xD0);
OFFSET_ASSERT(ModelResource, mStorage, 0xE0);
OFFSET_ASSERT(ModelResource, mUnkEC, 0xEC);
OFFSET_ASSERT(ModelResource, mUnk110, 0x110);
OFFSET_ASSERT(ModelResource, mData, 0x138);
SIZE_ASSERT(SharedBlock<ModelResource>, 0x150);

// what the 'CMDL' and 'SMDL' factories return: keeps the model
struct ModelHolder {
    const u8* mVtable;    // 0x00
    SharedMember mModel;  // 0x08
    SharedMember mUnk18;  // 0x18
    SharedMember mUnk28;  // 0x28
    void* mBuffer38;      // 0x38, owned
};
SIZE_ASSERT(SharedBlock<ModelHolder>, 0x50);

// ---- 'TXTR'
struct TextureResource {
    // the destructor releases the first mEntryCount of them
    struct Entry {
        SharedMember mUnk00;  // 0x00
        void* mBuffer10;      // 0x10, owned (freed for the first entry only)
        u64 mUnk18;           // 0x18
        u64 mUnk20;           // 0x20
    };

    const u8* mVtable;     // 0x00
    u8 mUnk08[0x10];       // 0x08, a shared pointer made by 0x710031FFC0
    s32 mEntryCount;       // 0x18
    Entry mEntries[3];     // 0x20, not initialised
    void* mBuffer98;       // 0x98, owned
    u8 mUnkA0[0x40];       // 0xA0, not initialised
    u8 mUnkE0;             // 0xE0
    u64 mUnkE8;            // 0xE8
};
OFFSET_ASSERT(TextureResource, mEntryCount, 0x18);
OFFSET_ASSERT(TextureResource, mEntries, 0x20);
OFFSET_ASSERT(TextureResource, mBuffer98, 0x98);
OFFSET_ASSERT(TextureResource, mUnkE0, 0xE0);
OFFSET_ASSERT(TextureResource, mUnkE8, 0xE8);
SIZE_ASSERT(SharedBlock<TextureResource>, 0x100);

// ---- 'LTPB'
struct LightProbeResource {
    const u8* mVtable;    // 0x00
    u8 mUnk08;            // 0x08
    SharedMember mUnk10;  // 0x10
    SharedMember mUnk20;  // 0x20
    void* mBuffer30;      // 0x30, owned
    u64 mUnk38;           // 0x38
};
OFFSET_ASSERT(LightProbeResource, mUnk10, 0x10);
OFFSET_ASSERT(LightProbeResource, mBuffer30, 0x30);
SIZE_ASSERT(SharedBlock<LightProbeResource>, 0x50);

// ---- 'MCON'
struct StaticMeshContainerResource : ResourceHeader {
    void* mBuffer10;      // 0x10, owned
    SharedMember mUnk18;  // 0x18
    s32 mUnk28;           // 0x28
    void* mObject30;      // 0x30, owned, destroyed by 0x710053FF80
};
OFFSET_ASSERT(StaticMeshContainerResource, mBuffer10, 0x10);
OFFSET_ASSERT(StaticMeshContainerResource, mUnk28, 0x28);
OFFSET_ASSERT(StaticMeshContainerResource, mObject30, 0x30);
SIZE_ASSERT(SharedBlock<StaticMeshContainerResource>, 0x48);

// ---- 'CHPR'
struct CharacterProjectResource : ResourceHeader {
    s32 mUnk10;               // 0x10
    u8 mUnk14[0x20];          // 0x14
    u64 mUnk38;               // 0x38
    OptionalOwned mBuffer40;  // 0x40
    OptionalOwned mObject50;  // 0x50, destroyed by 0x7100E650F8
    s32 mUnk60;               // 0x60
    OptionalOwned mObject68;  // 0x68, destroyed by 0x7100606AB4
};
OFFSET_ASSERT(CharacterProjectResource, mUnk10, 0x10);
OFFSET_ASSERT(CharacterProjectResource, mUnk14, 0x14);
OFFSET_ASSERT(CharacterProjectResource, mUnk38, 0x38);
OFFSET_ASSERT(CharacterProjectResource, mBuffer40, 0x40);
OFFSET_ASSERT(CharacterProjectResource, mUnk60, 0x60);
OFFSET_ASSERT(CharacterProjectResource, mObject68, 0x68);
SIZE_ASSERT(SharedBlock<CharacterProjectResource>, 0x88);

// ---- 'CSMP'
struct AudioSampleResource {
    const u8* mVtable;  // 0x00
    void* mObject08;    // 0x08, owned, destroyed by 0x71003E85D0
};
SIZE_ASSERT(SharedBlock<AudioSampleResource>, 0x20);
